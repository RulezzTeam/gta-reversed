# Function: `Shutdown`

> **Qualified Name:** `CCollision::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c374` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x49c374` .. `0x49c3d7` |

## Function Metadata

**Comment:**

Collision.cpp:822
DWARF DIE: 49d293
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49c374
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveTrianglePlanes @ 0x330900 | CCollisionData
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: Shutdown @ 0x3238d0 | CColStore
 * TYPE: CLinkList<CCollisionData_*> * | CLinkList<CCollisionData_*>
 * TYPE: CCollisionData * | CCollisionData
 */

/* Collision.cpp:822
   DWARF DIE: 49d293
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCollision::Shutdown(void)

{
  CCollisionData *this;
  CLinkList<CCollisionData_*> *pCVar1;
  
                    /* Unresolved local var: CLink<CCollisionData_*> * pNextLink@[???] */
                    /* Begin: inline CLink<CCollisionData_*> * GetPrevious(CLink<CCollisionData_*> *
                       this) */
  pCVar1 = (CLinkList<CCollisionData_*> *)ms_colModelCache.m_lastLink.m_pPrev;
  if ((CLinkList<CCollisionData_*> *)ms_colModelCache.m_lastLink.m_pPrev != &ms_colModelCache) {
    do {
      while (this = (pCVar1->m_firstLink).item, this != (CCollisionData *)0x0) {
        CCollisionData::RemoveTrianglePlanes(this);
        pCVar1 = (CLinkList<CCollisionData_*> *)(pCVar1->m_firstLink).m_pPrev;
        if (pCVar1 == &ms_colModelCache) goto LAB_0049c3bc;
      }
      pCVar1 = (CLinkList<CCollisionData_*> *)(pCVar1->m_firstLink).m_pPrev;
    } while (pCVar1 != &ms_colModelCache);
  }
LAB_0049c3bc:
                    /* Begin: inline void Shutdown(CLinkList<CCollisionData_*> * this) */
  if (ms_colModelCache.m_pStore != (CLink<CCollisionData_*> *)0x0) {
    operator_delete__(ms_colModelCache.m_pStore);
  }
  ms_colModelCache.m_pStore = (CLink<CCollisionData_*> *)0x0;
  CColStore::Shutdown();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c38c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000aa, 8), (unique, 0x10000037, 8)` | Integer inequality comparison (!=) |
| 1 | `0x49c38c` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xa72ec0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x49c38c` | **CAST** | `(unique, 0x100000aa, 8)` | `(ram, 0xa72ee0, 8)` | Type cast without changing bit representation |
| 3 | `0x49c390` | **CBRANCH** | `` | `(ram, 0x49c3a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x49c390` | **COPY** | `(unique, 0x100000a2, 8)` | `(unique, 0x100000b2, 8)` | Direct copy/assignment of a value |
| 5 | `0x49c390` | **CAST** | `(unique, 0x100000b2, 8)` | `(ram, 0xa72ee0, 8)` | Type cast without changing bit representation |
| 6 | `0x49c398` | **CALL** | `` | `(ram, 0x330900, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x49c398` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x49c398` | **INDIRECT** | `(ram, 0xa72f20, 8)` | `(ram, 0xa72f20, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x49c39c` | **LOAD** | `(unique, 0x100000c2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x49c39c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x49c39c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x49c39c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 13 | `0x49c3a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (unique, 0x1000003f, 8)` | Integer equality comparison (==) |
| 14 | `0x49c3a0` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xa72ec0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x49c3a4` | **CBRANCH** | `` | `(ram, 0x49c3bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x49c3a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 17 | `0x49c3a8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100000a2, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x49c3a8` | **MULTIEQUAL** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x49c3a8` | **MULTIEQUAL** | `(ram, 0xa72f20, 8)` | `(ram, 0xa72f20, 8), (ram, 0xa72f20, 8), (ram, 0xa72f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x49c3a8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x49c3a8` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x49c3ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x49c3ac` | **CBRANCH** | `` | `(ram, 0x49c398, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x49c3b0` | **LOAD** | `(unique, 0x100000ba, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x49c3b0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x49c3b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49c3b0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 28 | `0x49c3b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (unique, 0x10000047, 8)` | Integer inequality comparison (!=) |
| 29 | `0x49c3b4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xa72ec0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x49c3b8` | **CBRANCH** | `` | `(ram, 0x49c3a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x49c3bc` | **MULTIEQUAL** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x49c3bc` | **MULTIEQUAL** | `(ram, 0xa72f20, 8)` | `(ram, 0xa72f20, 8), (ram, 0xa72f20, 8), (ram, 0xa72f20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x49c3c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa72f20, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x49c3c0` | **CBRANCH** | `` | `(ram, 0x49c3c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x49c3c4` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xa72f20, 8)` | Direct function call |
| 36 | `0x49c3c4` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x49c3c4` | **INDIRECT** | `(ram, 0xa72f20, 8)` | `(ram, 0xa72f20, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x49c3c8` | **COPY** | `(ram, 0xa72f20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x49c3c8` | **MULTIEQUAL** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x49c3d4` | **CALL** | `` | `(ram, 0x3238d0, 8)` | Direct function call |
| 41 | `0x49c3d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x49c3d4` | **INDIRECT** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x49c3d4` | **COPY** | `(ram, 0xa72ee0, 8)` | `(ram, 0xa72ee0, 8)` | Direct copy/assignment of a value |
| 44 | `0x49c3d4` | **INDIRECT** | `(ram, 0xa72f20, 8)` | `(ram, 0xa72f20, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x49c3d4` | **COPY** | `(ram, 0xa72f20, 8)` | `(ram, 0xa72f20, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x100000a2, 8) | ? | — | 161 | 227 | 66 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 161 | 223 | 62 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 70 | 230 | 160 |
| pCVar1 | (register, 0x40a0, 8) | ? | — | 85 | 231 | 146 |
| this | (register, 0x4000, 8) | ? | — | 61 | 78 | 17 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x40a0, 8) | 0x49c3a8 | PTRSUB@0x49c3a8, PTRSUB@0x49c3b0, PTRSUB@0x49c39c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49c374 | — |
| block_1 | BlockNode | B1 | 0x49c3a8 | — |
| block_2 | BlockNode | B2 | 0x49c3b0 | — |
| block_3 | BlockNode | B3 | 0x49c398 | — |
| block_4 | BlockNode | B4 | 0x49c3bc | — |
| block_5 | BlockNode | B5 | 0x49c3c4 | — |
| block_6 | BlockNode | B6 | 0x49c3c8 | — |
| stmt_0 | StmtNode | assignment | 0x49c38c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (unique, 0x100000aa, 8), (unique, 0x10000037, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x49c38c | 1 |
| expr_3 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xa72ec0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49c38c | 2 |
| expr_5 | ExprNode | (unique, 0x100000aa, 8) (ram, 0xa72ee0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x49c390 | 3 |
| expr_7 | ExprNode | None (ram, 0x49c3a8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x49c390 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49c390 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b2, 8) (ram, 0xa72ee0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x49c398 | 6 |
| expr_13 | ExprNode | None (ram, 0x330900, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x49c398 | 7 |
| expr_15 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x4e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x49c398 | 8 |
| expr_17 | ExprNode | (ram, 0xa72f20, 8) (ram, 0xa72f20, 8), (const, 0x4e, 4) | — | — |
| stmt_18 | StmtNode | load | 0x49c39c | 9 |
| expr_19 | ExprNode | (unique, 0x100000c2, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49c39c | 10 |
| expr_21 | ExprNode | (unique, 0x1000006a, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x49c39c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006a, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49c39c | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49c3a0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (unique, 0x1000003f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49c3a0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xa72ec0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x49c3a4 | 15 |
| expr_31 | ExprNode | None (ram, 0x49c3bc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x49c3a8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49c3a8 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000a2, 8), (register, 0x40a0, 8), (regist... | — | — |
| stmt_36 | StmtNode | assignment | 0x49c3a8 | 18 |
| expr_37 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x49c3a8 | 19 |
| expr_39 | ExprNode | (ram, 0xa72f20, 8) (ram, 0xa72f20, 8), (ram, 0xa72f20, 8), (ram, 0xa72f20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x49c3a8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000057, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49c3a8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49c3ac | 22 |
| expr_45 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x49c3ac | 23 |
| expr_47 | ExprNode | None (ram, 0x49c398, 1), (unique, 0x31400, 1) | — | — |
| stmt_48 | StmtNode | load | 0x49c3b0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ba, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49c3b0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000082, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x49c3b0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49c3b0 | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x49c3b4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (unique, 0x10000047, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49c3b4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xa72ec0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x49c3b8 | 30 |
| expr_61 | ExprNode | None (ram, 0x49c3a8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x49c3bc | 31 |
| expr_63 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x49c3bc | 32 |
| expr_65 | ExprNode | (ram, 0xa72f20, 8) (ram, 0xa72f20, 8), (ram, 0xa72f20, 8), (ram, 0xa72f20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49c3c0 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (ram, 0xa72f20, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x49c3c0 | 34 |
| expr_69 | ExprNode | None (ram, 0x49c3c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x49c3c4 | 35 |
| expr_71 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xa72f20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x49c3c4 | 36 |
| expr_73 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x29, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49c3c4 | 37 |
| expr_75 | ExprNode | (ram, 0xa72f20, 8) (ram, 0xa72f20, 8), (const, 0x29, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x49c3c8 | 38 |
| expr_77 | ExprNode | (ram, 0xa72f20, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49c3c8 | 39 |
| expr_79 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x49c3d4 | 40 |
| expr_81 | ExprNode | None (ram, 0x3238d0, 8) | — | — |
| stmt_82 | StmtNode | return | 0x49c3d4 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x49c3d4 | 42 |
| expr_85 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8), (const, 0x3a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49c3d4 | 43 |
| expr_87 | ExprNode | (ram, 0xa72ee0, 8) (ram, 0xa72ee0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x49c3d4 | 44 |
| expr_89 | ExprNode | (ram, 0xa72f20, 8) (ram, 0xa72f20, 8), (const, 0x3a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x49c3d4 | 45 |
| expr_91 | ExprNode | (ram, 0xa72f20, 8) (ram, 0xa72f20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c38c | (register, 0x108, 1) = int_notequal((unique, 0x100000aa, 8), (unique, 0x10000037, 8)) | (register, 0x108, 1) | (unique, 0x100000aa, 8), (unique, 0x10000037, 8) | inferred |
| 1 | 0x49c38c | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xa72ec0, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xa72ec0, 8) | inferred |
| 2 | 0x49c38c | (unique, 0x100000aa, 8) = cast((ram, 0xa72ee0, 8)) | (unique, 0x100000aa, 8) | (ram, 0xa72ee0, 8) | inferred |
| 3 | 0x49c390 | if ((register, 0x108, 1)) goto (ram, 0x49c3a8, 1) |  | (ram, 0x49c3a8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x49c390 | (unique, 0x100000a2, 8) = copy((unique, 0x100000b2, 8)) | (unique, 0x100000a2, 8) | (unique, 0x100000b2, 8) | inferred |
| 5 | 0x49c390 | (unique, 0x100000b2, 8) = cast((ram, 0xa72ee0, 8)) | (unique, 0x100000b2, 8) | (ram, 0xa72ee0, 8) | inferred |
| 6 | 0x49c398 | (ram, 0x330900, 8)((register, 0x4000, 8)) |  | (ram, 0x330900, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x49c398 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x4e, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x4e, 4) | inferred |
| 8 | 0x49c398 | (ram, 0xa72f20, 8) = indirect((ram, 0xa72f20, 8), (const, 0x4e, 4)) | (ram, 0xa72f20, 8) | (ram, 0xa72f20, 8), (const, 0x4e, 4) | inferred |
| 9 | 0x49c39c | (unique, 0x100000c2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000c2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x49c39c | (unique, 0x1000006a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x49c39c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006a, 8), (const, 0x8, 8) | inferred |
| 12 | 0x49c39c | (register, 0x40a0, 8) = cast((unique, 0x100000c2, 8)) | (register, 0x40a0, 8) | (unique, 0x100000c2, 8) | inferred |
| 13 | 0x49c3a0 | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (unique, 0x1000003f, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (unique, 0x1000003f, 8) | inferred |
| 14 | 0x49c3a0 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xa72ec0, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xa72ec0, 8) | inferred |
| 15 | 0x49c3a4 | if ((register, 0x108, 1)) goto (ram, 0x49c3bc, 1) |  | (ram, 0x49c3bc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x49c3a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 17 | 0x49c3a8 | (register, 0x40a0, 8) = phi((unique, 0x100000a2, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x100000a2, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 18 | 0x49c3a8 | (ram, 0xa72ee0, 8) = phi((ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8) | inferred |
| 19 | 0x49c3a8 | (ram, 0xa72f20, 8) = phi((ram, 0xa72f20, 8), (ram, 0xa72f20, 8), (ram, 0xa72f20, 8)) | (ram, 0xa72f20, 8) | (ram, 0xa72f20, 8), (ram, 0xa72f20, 8), (ram, 0xa72f20, 8) | inferred |
| 20 | 0x49c3a8 | (unique, 0x10000057, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x49c3a8 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 22 | 0x49c3ac | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x49c3ac | if ((unique, 0x31400, 1)) goto (ram, 0x49c398, 1) |  | (ram, 0x49c398, 1), (unique, 0x31400, 1) | inferred |
| 24 | 0x49c3b0 | (unique, 0x100000ba, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000ba, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x49c3b0 | (unique, 0x10000082, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x49c3b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 27 | 0x49c3b0 | (register, 0x40a0, 8) = cast((unique, 0x100000ba, 8)) | (register, 0x40a0, 8) | (unique, 0x100000ba, 8) | inferred |
| 28 | 0x49c3b4 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (unique, 0x10000047, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (unique, 0x10000047, 8) | inferred |
| 29 | 0x49c3b4 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xa72ec0, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xa72ec0, 8) | inferred |
| 30 | 0x49c3b8 | if ((register, 0x108, 1)) goto (ram, 0x49c3a8, 1) |  | (ram, 0x49c3a8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x49c3bc | (ram, 0xa72ee0, 8) = phi((ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8) | inferred |
| 32 | 0x49c3bc | (ram, 0xa72f20, 8) = phi((ram, 0xa72f20, 8), (ram, 0xa72f20, 8), (ram, 0xa72f20, 8)) | (ram, 0xa72f20, 8) | (ram, 0xa72f20, 8), (ram, 0xa72f20, 8), (ram, 0xa72f20, 8) | inferred |
| 33 | 0x49c3c0 | (unique, 0x31600, 1) = int_notequal((ram, 0xa72f20, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa72f20, 8), (const, 0x0, 8) | inferred |
| 34 | 0x49c3c0 | if ((unique, 0x31600, 1)) goto (ram, 0x49c3c8, 1) |  | (ram, 0x49c3c8, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x49c3c4 | (ram, 0x31de60, 8)((ram, 0xa72f20, 8)) |  | (ram, 0x31de60, 8), (ram, 0xa72f20, 8) | inferred |
| 36 | 0x49c3c4 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x29, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x29, 4) | inferred |
| 37 | 0x49c3c4 | (ram, 0xa72f20, 8) = indirect((ram, 0xa72f20, 8), (const, 0x29, 4)) | (ram, 0xa72f20, 8) | (ram, 0xa72f20, 8), (const, 0x29, 4) | inferred |
| 38 | 0x49c3c8 | (ram, 0xa72f20, 8) = copy((const, 0x0, 8)) | (ram, 0xa72f20, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x49c3c8 | (ram, 0xa72ee0, 8) = phi((ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (ram, 0xa72ee0, 8) | inferred |
| 40 | 0x49c3d4 | (ram, 0x3238d0, 8)() |  | (ram, 0x3238d0, 8) | inferred |
| 41 | 0x49c3d4 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x49c3d4 | (ram, 0xa72ee0, 8) = indirect((ram, 0xa72ee0, 8), (const, 0x3a, 4)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8), (const, 0x3a, 4) | inferred |
| 43 | 0x49c3d4 | (ram, 0xa72ee0, 8) = copy((ram, 0xa72ee0, 8)) | (ram, 0xa72ee0, 8) | (ram, 0xa72ee0, 8) | inferred |
| 44 | 0x49c3d4 | (ram, 0xa72f20, 8) = indirect((ram, 0xa72f20, 8), (const, 0x3a, 4)) | (ram, 0xa72f20, 8) | (ram, 0xa72f20, 8), (const, 0x3a, 4) | inferred |
| 45 | 0x49c3d4 | (ram, 0xa72f20, 8) = copy((ram, 0xa72f20, 8)) | (ram, 0xa72f20, 8) | (ram, 0xa72f20, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x49c374\n0x49c390"]
    BB1["Block 1\n0x49c3a8\n0x49c3ac"]
    BB2["Block 2\n0x49c3b0\n0x49c3b8"]
    BB3["Block 3\n0x49c398\n0x49c3a4"]
    BB4["Block 4\n0x49c3bc\n0x49c3c0"]
    BB5["Block 5\n0x49c3c4\n0x49c3c4"]
    BB6["Block 6\n0x49c3c8\n0x49c3d4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c374 | 0x49c390 | 0 | 2 |
| 1 | 0x49c3a8 | 0x49c3ac | 3 | 2 |
| 2 | 0x49c3b0 | 0x49c3b8 | 1 | 2 |
| 3 | 0x49c398 | 0x49c3a4 | 1 | 2 |
| 4 | 0x49c3bc | 0x49c3c0 | 3 | 2 |
| 5 | 0x49c3c4 | 0x49c3c4 | 1 | 1 |
| 6 | 0x49c3c8 | 0x49c3d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x49c374\n0x49c393"]
    BB1["Block 1\n0x49c394\n0x49c397"]
    BB2["Block 2\n0x49c398\n0x49c3a7"]
    BB3["Block 3\n0x49c3a8\n0x49c3af"]
    BB4["Block 4\n0x49c3b0\n0x49c3bb"]
    BB5["Block 5\n0x49c3bc\n0x49c3c3"]
    BB6["Block 6\n0x49c3c4\n0x49c3c7"]
    BB7["Block 7\n0x49c3c8\n0x49c3d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49c374 | 0x49c393 | 8 |
| 1 | 0x49c394 | 0x49c397 | 1 |
| 2 | 0x49c398 | 0x49c3a7 | 4 |
| 3 | 0x49c3a8 | 0x49c3af | 2 |
| 4 | 0x49c3b0 | 0x49c3bb | 3 |
| 5 | 0x49c3bc | 0x49c3c3 | 2 |
| 6 | 0x49c3c4 | 0x49c3c7 | 1 |
| 7 | 0x49c3c8 | 0x49c3d7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330900, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x3238d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    RemoveTrianglePlanes_callee["RemoveTrianglePlanes"]
    Shutdown -->|"call"| RemoveTrianglePlanes_callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CCollision` | `0x323520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveTrianglePlanes` | `CCollisionData` | `0x330900` | `0x49c398` | No | Yes | RemoveTrianglePlanes |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x49c3c4` | No | Yes | operator.delete[] |
| `Shutdown` | `CColStore` | `0x3238d0` | `0x49c3d4` | No | Yes | Shutdown |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942b40` | — | — | DATA | No | Yes |
| `0x32352c` | CCollision::Shutdown | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870d50` | — | — | INDIRECTION | No | Yes |
| `0x8b0d90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCollision::Shutdown | CCollision | WRITE | Yes | Yes |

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

