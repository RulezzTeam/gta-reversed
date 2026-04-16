# Function: `FreeStaticMatrix`

> **Qualified Name:** `CPlaceable::FreeStaticMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ec4cc` |
| **Signature** | `void FreeStaticMatrix(CPlaceable * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlaceable` |
| **Class** | `CPlaceable` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x5ec4cc` .. `0x5ec503` |

## Function Metadata

**Comment:**

Placeable.cpp:578
DWARF DIE: a373d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void FreeStaticMatrix(CPlaceable * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ec4cc
 * Qualified namespace: CPlaceable
 * Class / struct (namespace): CPlaceable
 * Signature: void FreeStaticMatrix(CPlaceable * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: CMatrixLink * | CMatrixLink
 */

/* Placeable.cpp:578
   DWARF DIE: a373d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void FreeStaticMatrix(CPlaceable * this) */

void __thiscall CPlaceable::FreeStaticMatrix(CPlaceable *this)

{
  CMatrixLink *pCVar1;
  
                    /* Unresolved local var: CMatrixLink * pLink@[???] */
  pCVar1 = (CMatrixLink *)this->m_pMat;
                    /* Begin: inline void MoveToList1(CMatrixLinkList * this, CMatrixLink * pLink)
                       Begin: inline void Insert(CMatrixLink * this, CMatrixLink * pLink) */
                    /* Begin: inline void Remove(CMatrixLink * this) */
  pCVar1->m_pNext->m_pPrev = pCVar1->m_pPrev;
  pCVar1->m_pPrev->m_pNext = pCVar1->m_pNext;
  pCVar1->m_pNext = gMatrixList.m_firstLink1.m_pNext;
  (gMatrixList.m_firstLink1.m_pNext)->m_pPrev = pCVar1;
  pCVar1->m_pPrev = &gMatrixList.m_firstLink1;
  gMatrixList.m_firstLink1.m_pNext = pCVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ec4cc` | **LOAD** | `(unique, 0x10000058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5ec4cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ec4cc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 3 | `0x5ec4d4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x5ec4d4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 5 | `0x5ec4d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ec4d4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5ec4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 8 | `0x5ec4d8` | **INDIRECT** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5ec4d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ec4dc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11 | `0x5ec4dc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 12 | `0x5ec4dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ec4dc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ec4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 15 | `0x5ec4e4` | **INDIRECT** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5ec4e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5ec4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc38b8, 8)` | Store value to memory address |
| 18 | `0x5ec4ec` | **INDIRECT** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5ec4ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5ec4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 21 | `0x5ec4f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc38b8, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5ec4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000060, 8)` | Store value to memory address |
| 23 | `0x5ec4f8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xcc3858, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5ec4f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5ec4f8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x5ec4fc` | **COPY** | `(ram, 0xcc38b8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 27 | `0x5ec500` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x5ec500` | **COPY** | `(ram, 0xcc38b8, 8)` | `(ram, 0xcc38b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 42 | 42 | 0 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 28 | 52 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlaceable * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ec4cc | — |
| stmt_0 | StmtNode | load | 0x5ec4cc | 0 |
| expr_1 | ExprNode | (unique, 0x10000058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ec4cc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ec4cc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000058, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5ec4d4 | 3 |
| expr_7 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5ec4d4 | 4 |
| expr_9 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ec4d4 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ec4d4 | 6 |
| expr_13 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_14 | StmtNode | store | 0x5ec4d8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ec4d8 | 8 |
| expr_17 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8), (const, 0xa, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ec4d8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x58, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5ec4dc | 10 |
| expr_21 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5ec4dc | 11 |
| expr_23 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ec4dc | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ec4dc | 13 |
| expr_27 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5ec4e4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ec4e4 | 15 |
| expr_31 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8), (const, 0x14, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ec4e4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x60, 8) | — | — |
| stmt_34 | StmtNode | store | 0x5ec4ec | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc38b8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ec4ec | 18 |
| expr_37 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8), (const, 0x18, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ec4ec | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5ec4f4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ec4f4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc38b8, 8), (const, 0x58, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5ec4f8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000060, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ec4f8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xcc3858, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ec4f8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ec4f8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ec4fc | 26 |
| expr_53 | ExprNode | (ram, 0xcc38b8, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | return | 0x5ec500 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ec500 | 28 |
| expr_57 | ExprNode | (ram, 0xcc38b8, 8) (ram, 0xcc38b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ec4cc | (unique, 0x10000058, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5ec4cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x5ec4cc | (register, 0x4040, 8) = cast((unique, 0x10000058, 8)) | (register, 0x4040, 8) | (unique, 0x10000058, 8) | inferred |
| 3 | 0x5ec4d4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x5ec4d4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 5 | 0x5ec4d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 6 | 0x5ec4d4 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 7 | 0x5ec4d8 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 8 | 0x5ec4d8 | (ram, 0xcc38b8, 8) = indirect((ram, 0xcc38b8, 8), (const, 0xa, 4)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8), (const, 0xa, 4) | inferred |
| 9 | 0x5ec4d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x58, 8) | inferred |
| 10 | 0x5ec4dc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 11 | 0x5ec4dc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 12 | 0x5ec4dc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 13 | 0x5ec4dc | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 14 | 0x5ec4e4 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 15 | 0x5ec4e4 | (ram, 0xcc38b8, 8) = indirect((ram, 0xcc38b8, 8), (const, 0x14, 4)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8), (const, 0x14, 4) | inferred |
| 16 | 0x5ec4e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x60, 8) | inferred |
| 17 | 0x5ec4ec | *((unique, 0xc200, 8)) = (ram, 0xcc38b8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xcc38b8, 8) | exact |
| 18 | 0x5ec4ec | (ram, 0xcc38b8, 8) = indirect((ram, 0xcc38b8, 8), (const, 0x18, 4)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8), (const, 0x18, 4) | inferred |
| 19 | 0x5ec4ec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 20 | 0x5ec4f4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 21 | 0x5ec4f4 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc38b8, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (ram, 0xcc38b8, 8), (const, 0x58, 8) | inferred |
| 22 | 0x5ec4f8 | *((unique, 0xc200, 8)) = (unique, 0x10000060, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000060, 8) | exact |
| 23 | 0x5ec4f8 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xcc3858, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xcc3858, 8) | inferred |
| 24 | 0x5ec4f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 25 | 0x5ec4f8 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 4)) | (unique, 0x10000060, 8) | (unique, 0x10000000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x5ec4fc | (ram, 0xcc38b8, 8) = copy((register, 0x4040, 8)) | (ram, 0xcc38b8, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x5ec500 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x5ec500 | (ram, 0xcc38b8, 8) = copy((ram, 0xcc38b8, 8)) | (ram, 0xcc38b8, 8) | (ram, 0xcc38b8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec4cc\n0x5ec500"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ec4cc | 0x5ec500 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec4cc\n0x5ec503"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ec4cc | 0x5ec503 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlaceable * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879050` | — | — | INDIRECTION | No | Yes |
| `0x8d2450` | — | — | DATA | No | Yes |

## Class Context: `CPlaceable`

```mermaid
classDiagram
    class CPlaceable {
        _func_int * * _vptr$CPlaceable
        CSimpleTransform m_transform
        CMatrix * m_pMat
        AllocateStaticMatrix()
        IsWithinArea()
        ~CPlaceable()
        SetMatrix()
        AllocateMatrix()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930088`
