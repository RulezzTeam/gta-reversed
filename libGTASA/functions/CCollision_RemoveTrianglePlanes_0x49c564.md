# Function: `RemoveTrianglePlanes`

> **Qualified Name:** `CCollision::RemoveTrianglePlanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c564` |
| **Signature** | `void RemoveTrianglePlanes(CColModel * pModel)` |
| **Return Type** | `void` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x49c564` .. `0x49c5d7` |

## Function Metadata

**Comment:**

Collision.cpp:1004
DWARF DIE: 49d5a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49c564
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: void RemoveTrianglePlanes(CColModel * pModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLinkPtr @ 0x31cb30 | CCollisionData
 * CALLEE: RemoveTrianglePlanes @ 0x330900 | CCollisionData
 * TYPE: CColModel * | CColModel
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CLink<CCollisionData_*> * | CLink<CCollisionData_*>
 */

/* Collision.cpp:1004
   DWARF DIE: 49d5a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCollision::RemoveTrianglePlanes(CColModel *pModel)

{
  CLink<CCollisionData_*> *pCVar1;
  CCollisionData *this;
  
                    /* Unresolved local var: CCollisionData * pColData@[???] */
  this = pModel->m_pColData;
                    /* Begin: inline void RemoveTrianglePlanes(CCollisionData * pColData)
                       Unresolved local var: CLink<CCollisionData_*> * pLink@[???] */
  if ((this != (CCollisionData *)0x0) && (this->m_pTrianglePlaneArray != (CColTrianglePlane *)0x0))
  {
    pCVar1 = CCollisionData::GetLinkPtr(this);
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
    CCollisionData::RemoveTrianglePlanes(this);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c570` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x49c570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49c574` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x49c574` | **CBRANCH** | `` | `(ram, 0x49c5cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x49c578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x49c578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49c57c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x49c57c` | **CBRANCH** | `` | `(ram, 0x49c5cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x49c584` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cb30, 8), (register, 0x4098, 8)` | Direct function call |
| 9 | `0x49c584` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x49c588` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11 | `0x49c588` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 12 | `0x49c588` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x49c588` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x49c590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 15 | `0x49c590` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x49c590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x49c594` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18 | `0x49c594` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 19 | `0x49c594` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x49c594` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49c59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 22 | `0x49c59c` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x49c59c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x49c5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72f00, 8)` | Store value to memory address |
| 25 | `0x49c5a8` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x49c5a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49c5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 28 | `0x49c5b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa72f00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x49c5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000001c, 8)` | Store value to memory address |
| 30 | `0x49c5b4` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0xa72ec0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x49c5b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x49c5b4` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000014, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x49c5c8` | **CALL** | `` | `(ram, 0x330900, 8), (register, 0x4098, 8)` | Direct function call |
| 34 | `0x49c5c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x49c5c8` | **INDIRECT** | `(ram, 0xa72f00, 8)` | `(unique, 0x10000084, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x49c5c8` | **COPY** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8)` | Direct copy/assignment of a value |
| 37 | `0x49c5c8` | **COPY** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x49c5d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x49c5d4` | **COPY** | `(ram, 0xa72f00, 8)` | `(ram, 0xa72f00, 8)` | Direct copy/assignment of a value |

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
| pModel | (register, 0x4000, 8) | ? | — | 131 | 131 | 0 |
| this | (register, 0x4098, 8) | ? | — | 17 | 132 | 115 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 26 | 143 | 117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pModel | CColModel * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 15

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49c564 | — |
| block_1 | BlockNode | B1 | 0x49c578 | — |
| block_2 | BlockNode | B2 | 0x49c5cc | — |
| block_3 | BlockNode | B3 | 0x49c580 | — |
| stmt_0 | StmtNode | load | 0x49c570 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49c570 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49c574 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x49c574 | 3 |
| expr_7 | ExprNode | None (ram, 0x49c5cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x49c578 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49c578 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49c57c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x49c57c | 7 |
| expr_15 | ExprNode | None (ram, 0x49c5cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x49c584 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31cb30, 8), (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49c584 | 9 |
| expr_19 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x1a, 4) | — | — |
| stmt_20 | StmtNode | load | 0x49c588 | 10 |
| expr_21 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x49c588 | 11 |
| expr_23 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49c588 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49c588 | 13 |
| expr_27 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | store | 0x49c590 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x49c590 | 15 |
| expr_31 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x23, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x49c590 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x49c594 | 17 |
| expr_35 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | load | 0x49c594 | 18 |
| expr_37 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49c594 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49c594 | 20 |
| expr_41 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | store | 0x49c59c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49c59c | 22 |
| expr_45 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x2d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x49c59c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | store | 0x49c5a8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72f00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49c5a8 | 25 |
| expr_51 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8), (const, 0x38, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x49c5a8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | store | 0x49c5b0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49c5b0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (ram, 0xa72f00, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x49c5b4 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000001c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x49c5b4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0xa72ec0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x49c5b4 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49c5b4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000014, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | call | 0x49c5c8 | 33 |
| expr_67 | ExprNode | None (ram, 0x330900, 8), (register, 0x4098, 8) | — | — |
| stmt_68 | StmtNode | return | 0x49c5c8 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49c5c8 | 35 |
| expr_71 | ExprNode | (ram, 0xa72f00, 8) (unique, 0x10000084, 8), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49c5c8 | 36 |
| expr_73 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x49c5c8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x49c5d4 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49c5d4 | 39 |
| expr_79 | ExprNode | (ram, 0xa72f00, 8) (ram, 0xa72f00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c570 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x49c570 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x49c574 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 3 | 0x49c574 | if ((unique, 0x31600, 1)) goto (ram, 0x49c5cc, 1) |  | (ram, 0x49c5cc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x49c578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x49c578 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 6 | 0x49c57c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x49c57c | if ((unique, 0x31600, 1)) goto (ram, 0x49c5cc, 1) |  | (ram, 0x49c5cc, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x49c584 | (register, 0x4000, 8) = (ram, 0x31cb30, 8)((register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x31cb30, 8), (register, 0x4098, 8) | inferred |
| 9 | 0x49c584 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x1a, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x1a, 4) | inferred |
| 10 | 0x49c588 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 11 | 0x49c588 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 12 | 0x49c588 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x49c588 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x49c590 | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 15 | 0x49c590 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x23, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x23, 4) | inferred |
| 16 | 0x49c590 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | inferred |
| 17 | 0x49c594 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 18 | 0x49c594 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 19 | 0x49c594 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x49c594 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 21 | 0x49c59c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 22 | 0x49c59c | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x2d, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x2d, 4) | inferred |
| 23 | 0x49c59c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 24 | 0x49c5a8 | *((unique, 0xc200, 8)) = (ram, 0xa72f00, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xa72f00, 8) | exact |
| 25 | 0x49c5a8 | (ram, 0xa72f00, 8) = indirect((ram, 0xa72f00, 8), (const, 0x38, 4)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8), (const, 0x38, 4) | inferred |
| 26 | 0x49c5a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 27 | 0x49c5b0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 28 | 0x49c5b0 | (unique, 0xc200, 8) = ptrsub((ram, 0xa72f00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa72f00, 8), (const, 0x8, 8) | inferred |
| 29 | 0x49c5b4 | *((unique, 0xc200, 8)) = (unique, 0x1000001c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000001c, 8) | exact |
| 30 | 0x49c5b4 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0xa72ec0, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0xa72ec0, 8) | inferred |
| 31 | 0x49c5b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x49c5b4 | (unique, 0x1000001c, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x30, 8)) | (unique, 0x1000001c, 8) | (unique, 0x10000014, 8), (const, 0x30, 8) | inferred |
| 33 | 0x49c5c8 | (ram, 0x330900, 8)((register, 0x4098, 8)) |  | (ram, 0x330900, 8), (register, 0x4098, 8) | inferred |
| 34 | 0x49c5c8 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x49c5c8 | (ram, 0xa72f00, 8) = indirect((unique, 0x10000084, 8), (const, 0x4b, 4)) | (ram, 0xa72f00, 8) | (unique, 0x10000084, 8), (const, 0x4b, 4) | inferred |
| 36 | 0x49c5c8 | (ram, 0xa72f00, 8) = copy((ram, 0xa72f00, 8)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8) | inferred |
| 37 | 0x49c5c8 | (unique, 0x10000084, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x49c5d4 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x49c5d4 | (ram, 0xa72f00, 8) = copy((ram, 0xa72f00, 8)) | (ram, 0xa72f00, 8) | (ram, 0xa72f00, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49c564\n0x49c574"]
    BB1["Block 1\n0x49c578\n0x49c57c"]
    BB2["Block 2\n0x49c5cc\n0x49c5d4"]
    BB3["Block 3\n0x49c580\n0x49c5c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c564 | 0x49c574 | 0 | 2 |
| 1 | 0x49c578 | 0x49c57c | 1 | 2 |
| 2 | 0x49c5cc | 0x49c5d4 | 2 | 0 |
| 3 | 0x49c580 | 0x49c5c8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49c564\n0x49c577"]
    BB1["Block 1\n0x49c578\n0x49c57f"]
    BB2["Block 2\n0x49c580\n0x49c5cb"]
    BB3["Block 3\n0x49c5cc\n0x49c5d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49c564 | 0x49c577 | 5 |
| 1 | 0x49c578 | 0x49c57f | 2 |
| 2 | 0x49c580 | 0x49c5cb | 19 |
| 3 | 0x49c5cc | 0x49c5d7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pModel | CColModel * |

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
| `RemoveTrianglePlanes` | `CCollision` | `0x327de0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLinkPtr` | `CCollisionData` | `0x31cb30` | `0x49c584` | No | Yes | GetLinkPtr |
| `RemoveTrianglePlanes` | `CCollisionData` | `0x330900` | `0x49c5c8` | No | Yes | RemoveTrianglePlanes |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944fa0` | — | — | DATA | No | Yes |
| `0x327dec` | CCollision::RemoveTrianglePlanes | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870d78` | — | — | INDIRECTION | No | Yes |
| `0x8b0e28` | — | — | DATA | No | Yes |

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

