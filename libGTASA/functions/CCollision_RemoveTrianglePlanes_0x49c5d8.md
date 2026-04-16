# Function: `RemoveTrianglePlanes`

> **Qualified Name:** `CCollision::RemoveTrianglePlanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c5d8` |
| **Signature** | `void RemoveTrianglePlanes(CCollisionData * pColData)` |
| **Return Type** | `void` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x49c5d8` .. `0x49c647` |

## Function Metadata

**Comment:**

Collision.cpp:1012
DWARF DIE: 49d67e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49c5d8
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: void RemoveTrianglePlanes(CCollisionData * pColData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLinkPtr @ 0x31cb30 | CCollisionData
 * CALLEE: RemoveTrianglePlanes @ 0x330900 | CCollisionData
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CLink<CCollisionData_*> * | CLink<CCollisionData_*>
 */

/* Collision.cpp:1012
   DWARF DIE: 49d67e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCollision::RemoveTrianglePlanes(CCollisionData *pColData)

{
  CLink<CCollisionData_*> *pCVar1;
  
                    /* Unresolved local var: CLink<CCollisionData_*> * pLink@[???] */
  if (pColData->m_pTrianglePlaneArray != (CColTrianglePlane *)0x0) {
    pCVar1 = CCollisionData::GetLinkPtr(pColData);
                    /* Begin: inline void Remove(CLinkList<CCollisionData_*> * this,
                       CLink<CCollisionData_*> * pLink)
                       Begin: inline void Remove(CLink<CCollisionData_*> * this) */
                    /* Begin: inline void Insert(CLink<CCollisionData_*> * this,
                       CLink<CCollisionData_*> * pLink) */
    pCVar1->m_pNext->m_pPrev = pCVar1->m_pPrev;
    pCVar1->m_pPrev->m_pNext = pCVar1->m_pNext;
    pCVar1->m_pNext = ms_colModelCache.m_firstFreeLink.m_pNext;
    (ms_colModelCache.m_firstFreeLink.m_pNext)->m_pPrev = pCVar1;
    pCVar1->m_pPrev = &ms_colModelCache.m_firstFreeLink;
    ms_colModelCache.m_firstFreeLink.m_pNext = pCVar1;
    CCollisionData::RemoveTrianglePlanes(pColData);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c5e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x49c5e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49c5ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x49c5ec` | **CBRANCH** | `` | `(ram, 0x49c63c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x49c5f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cb30, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x49c5f4` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x49c5f8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x49c5f8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 8 | `0x49c5f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49c5f8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x49c600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 11 | `0x49c600` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x49c600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49c604` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 14 | `0x49c604` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 15 | `0x49c604` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49c604` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49c60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 18 | `0x49c60c` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x49c60c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49c618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72f00, 8)` | Store value to memory address |
| 21 | `0x49c618` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x49c618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49c620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 24 | `0x49c620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa72f00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x49c624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000001b, 8)` | Store value to memory address |
| 26 | `0x49c624` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xa72ec0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49c624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x49c624` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0x10000013, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49c638` | **CALL** | `` | `(ram, 0x330900, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x49c638` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x49c638` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(unique, 0x1000007b, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x49c638` | **COPY** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8)` | Direct copy/assignment of a value |
| 33 | `0x49c638` | **COPY** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 34 | `0x49c644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x49c644` | **COPY** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pColData | (register, 0x4000, 8) | ? | — | 23 | 124 | 101 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 23 | 135 | 112 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pColData | CCollisionData * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49c5d8 | — |
| block_1 | BlockNode | B1 | 0x49c63c | — |
| block_2 | BlockNode | B2 | 0x49c5f0 | — |
| stmt_0 | StmtNode | load | 0x49c5e8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49c5e8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49c5ec | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x49c5ec | 3 |
| expr_7 | ExprNode | None (ram, 0x49c63c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x49c5f4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31cb30, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49c5f4 | 5 |
| expr_11 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x17, 4) | — | — |
| stmt_12 | StmtNode | load | 0x49c5f8 | 6 |
| expr_13 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x49c5f8 | 7 |
| expr_15 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49c5f8 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49c5f8 | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | store | 0x49c600 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49c600 | 11 |
| expr_23 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x20, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x49c600 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x49c604 | 13 |
| expr_27 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_28 | StmtNode | load | 0x49c604 | 14 |
| expr_29 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49c604 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49c604 | 16 |
| expr_33 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | store | 0x49c60c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x49c60c | 18 |
| expr_37 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x2a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x49c60c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | store | 0x49c618 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72f00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49c618 | 21 |
| expr_43 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x35, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x49c618 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | store | 0x49c620 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x49c620 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (ram, 0xa72f00, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x49c624 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49c624 | 26 |
| expr_53 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xa72ec0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49c624 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49c624 | 28 |
| expr_57 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x10000013, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | call | 0x49c638 | 29 |
| expr_59 | ExprNode | None (ram, 0x330900, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | return | 0x49c638 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49c638 | 31 |
| expr_63 | ExprNode | (ram, 0xa72f00, 8) (unique, 0x1000007b, 8), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x49c638 | 32 |
| expr_65 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49c638 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | return | 0x49c644 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49c644 | 35 |
| expr_71 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c5e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x49c5e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x49c5ec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49c5ec | if ((unique, 0x31600, 1)) goto (ram, 0x49c63c, 1) |  | (ram, 0x49c63c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x49c5f4 | (register, 0x4000, 8) = (ram, 0x31cb30, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31cb30, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x49c5f4 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x17, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x17, 4) | inferred |
| 6 | 0x49c5f8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x49c5f8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 8 | 0x49c5f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x49c5f8 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x49c600 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 11 | 0x49c600 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x20, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x20, 4) | inferred |
| 12 | 0x49c600 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | inferred |
| 13 | 0x49c604 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 14 | 0x49c604 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 15 | 0x49c604 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x49c604 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x49c60c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 18 | 0x49c60c | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x2a, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x2a, 4) | inferred |
| 19 | 0x49c60c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 20 | 0x49c618 | *((unique, 0xc200, 8)) = (ram, 0xa72f00, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72f00, 8) | exact |
| 21 | 0x49c618 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x35, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x35, 4) | inferred |
| 22 | 0x49c618 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x49c620 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 24 | 0x49c620 | (unique, 0xc200, 8) = ptrsub((ram, 0xa72f00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa72f00, 8), (const, 0x8, 8) | inferred |
| 25 | 0x49c624 | *((unique, 0xc200, 8)) = (unique, 0x1000001b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000001b, 8) | exact |
| 26 | 0x49c624 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xa72ec0, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xa72ec0, 8) | inferred |
| 27 | 0x49c624 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x49c624 | (unique, 0x1000001b, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x30, 8)) | (unique, 0x1000001b, 8) | (unique, 0x10000013, 8), (const, 0x30, 8) | inferred |
| 29 | 0x49c638 | (ram, 0x330900, 8)((register, 0x4000, 8)) |  | (ram, 0x330900, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x49c638 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x49c638 | (ram, 0xa72f00, 8) = indirect((unique, 0x1000007b, 8), (const, 0x48, 4)) | (ram, 0xa72f00, 8) | (unique, 0x1000007b, 8), (const, 0x48, 4) | inferred |
| 32 | 0x49c638 | (ram, 0xa72f00, 8) = copy((ram, 0xa72f00, 8)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8) | inferred |
| 33 | 0x49c638 | (unique, 0x1000007b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x49c644 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x49c644 | (ram, 0xa72f00, 8) = copy((ram, 0xa72f00, 8)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x49c5d8\n0x49c5ec"]
    BB1["Block 1\n0x49c63c\n0x49c644"]
    BB2["Block 2\n0x49c5f0\n0x49c638"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c5d8 | 0x49c5ec | 0 | 2 |
| 1 | 0x49c63c | 0x49c644 | 1 | 0 |
| 2 | 0x49c5f0 | 0x49c638 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x49c5d8\n0x49c5ef"]
    BB1["Block 1\n0x49c5f0\n0x49c63b"]
    BB2["Block 2\n0x49c63c\n0x49c647"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49c5d8 | 0x49c5ef | 6 |
| 1 | 0x49c5f0 | 0x49c63b | 19 |
| 2 | 0x49c63c | 0x49c647 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pColData | CCollisionData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cb30, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330900, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveTrianglePlanes["RemoveTrianglePlanes"]
    RemoveTrianglePlanes_caller["RemoveTrianglePlanes"]
    RemoveTrianglePlanes_caller --> RemoveTrianglePlanes
    GetLinkPtr_callee["GetLinkPtr"]
    RemoveTrianglePlanes -->|"call"| GetLinkPtr_callee
    RemoveTrianglePlanes_callee["RemoveTrianglePlanes"]
    RemoveTrianglePlanes -->|"call"| RemoveTrianglePlanes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveTrianglePlanes` | `CCollision` | `0x322ca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLinkPtr` | `CCollisionData` | `0x31cb30` | `0x49c5f4` | No | Yes | GetLinkPtr |
| `RemoveTrianglePlanes` | `CCollisionData` | `0x330900` | `0x49c638` | No | Yes | RemoveTrianglePlanes |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942700` | — | — | DATA | No | Yes |
| `0x322cac` | CCollision::RemoveTrianglePlanes | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870d80` | — | — | INDIRECTION | No | Yes |
| `0x8b0e48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCollision::RemoveTrianglePlanes | CCollision | WRITE | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

