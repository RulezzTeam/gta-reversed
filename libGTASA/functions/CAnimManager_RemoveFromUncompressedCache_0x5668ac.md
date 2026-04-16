# Function: `RemoveFromUncompressedCache`

> **Qualified Name:** `CAnimManager::RemoveFromUncompressedCache`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5668ac` |
| **Signature** | `void RemoveFromUncompressedCache(CAnimBlendHierarchy * pAnim)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x5668ac` .. `0x5668ef` |

## Function Metadata

**Comment:**

AnimManager.cpp:138
DWARF DIE: 844e5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5668ac
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void RemoveFromUncompressedCache(CAnimBlendHierarchy * pAnim)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CLink<CAnimBlendHierarchy_*> * | CLink<CAnimBlendHierarchy_*>
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

/* AnimManager.cpp:138
   DWARF DIE: 844e5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAnimManager::RemoveFromUncompressedCache(CAnimBlendHierarchy *pAnim)

{
  CLink<CAnimBlendHierarchy_*> *pCVar1;
  
                    /* Unresolved local var: CLink<CAnimBlendHierarchy_*> * pLink@[???] */
  pCVar1 = pAnim->m_pLink;
  if (pCVar1 != (CLink<CAnimBlendHierarchy_*> *)0x0) {
                    /* Begin: inline void Remove(CLinkList<CAnimBlendHierarchy_*> * this,
                       CLink<CAnimBlendHierarchy_*> * pLink)
                       Begin: inline void Remove(CLink<CAnimBlendHierarchy_*> * this) */
                    /* Begin: inline void Insert(CLink<CAnimBlendHierarchy_*> * this,
                       CLink<CAnimBlendHierarchy_*> * pLink) */
    pCVar1->m_pNext->m_pPrev = pCVar1->m_pPrev;
    pCVar1->m_pPrev->m_pNext = pCVar1->m_pNext;
    pCVar1->m_pNext = ms_animCache.m_firstFreeLink.m_pNext;
    (ms_animCache.m_firstFreeLink.m_pNext)->m_pPrev = pCVar1;
    pCVar1->m_pPrev = &ms_animCache.m_firstFreeLink;
    ms_animCache.m_firstFreeLink.m_pNext = pCVar1;
    pAnim->m_pLink = (CLink<CAnimBlendHierarchy_*> *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5668ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5668ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5668b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5668b0` | **CBRANCH** | `` | `(ram, 0x5668ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5668b4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x5668b4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 6 | `0x5668b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5668b4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5668bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 9 | `0x5668bc` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5668bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5668c0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12 | `0x5668c0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 13 | `0x5668c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5668c0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5668c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 16 | `0x5668c8` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5668c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5668d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xca88f0, 8)` | Store value to memory address |
| 19 | `0x5668d4` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5668d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5668dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 22 | `0x5668dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xca88f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5668e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000009, 8)` | Store value to memory address |
| 24 | `0x5668e0` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(const, 0x0, 8), (const, 0xca88b0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5668e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5668e0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x10000001, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5668e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x5668e8` | **INDIRECT** | `(ram, 0xca88f0, 8)` | `(unique, 0x10000071, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5668e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5668e8` | **COPY** | `(unique, 0x10000071, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 31 | `0x5668ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x5668ec` | **COPY** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8)` | Direct copy/assignment of a value |
| 33 | `0x5668ec` | **MULTIEQUAL** | `(ram, 0xca88f0, 8)` | `(ram, 0xca88f0, 8), (ram, 0xca88f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 85 | 84 |
| pAnim | (register, 0x4000, 8) | ? | — | 73 | 84 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnim | CAnimBlendHierarchy * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5668ac | — |
| block_1 | BlockNode | B1 | 0x5668b4 | — |
| block_2 | BlockNode | B2 | 0x5668ec | — |
| stmt_0 | StmtNode | load | 0x5668ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5668ac | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5668b0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5668b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x5668ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5668b4 | 4 |
| expr_9 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5668b4 | 5 |
| expr_11 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5668b4 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5668b4 | 7 |
| expr_15 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5668bc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5668bc | 9 |
| expr_19 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0xc, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5668bc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5668c0 | 11 |
| expr_23 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5668c0 | 12 |
| expr_25 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5668c0 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5668c0 | 14 |
| expr_29 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5668c8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5668c8 | 16 |
| expr_33 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x16, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5668c8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | store | 0x5668d4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xca88f0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5668d4 | 19 |
| expr_39 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (const, 0x21, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5668d4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5668dc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5668dc | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (ram, 0xca88f0, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | store | 0x5668e0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000009, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5668e0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000001, 8) (const, 0x0, 8), (const, 0xca88b0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5668e0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5668e0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000001, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | store | 0x5668e8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5668e8 | 28 |
| expr_57 | ExprNode | (ram, 0xca88f0, 8) (unique, 0x10000071, 8), (const, 0x2c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5668e8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5668e8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000071, 8) (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | return | 0x5668ec | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5668ec | 32 |
| expr_65 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5668ec | 33 |
| expr_67 | ExprNode | (ram, 0xca88f0, 8) (ram, 0xca88f0, 8), (ram, 0xca88f0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5668ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5668ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x5668b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5668b0 | if ((unique, 0x31600, 1)) goto (ram, 0x5668ec, 1) |  | (ram, 0x5668ec, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5668b4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x5668b4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 6 | 0x5668b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x5668b4 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 8 | 0x5668bc | *((unique, 0xc200, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48400, 8) | exact |
| 9 | 0x5668bc | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0xc, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0xc, 4) | inferred |
| 10 | 0x5668bc | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x8, 8) | inferred |
| 11 | 0x5668c0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 12 | 0x5668c0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 13 | 0x5668c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5668c0 | (unique, 0x48500, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 15 | 0x5668c8 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 16 | 0x5668c8 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x16, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x16, 4) | inferred |
| 17 | 0x5668c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x10, 8) | inferred |
| 18 | 0x5668d4 | *((unique, 0xc200, 8)) = (ram, 0xca88f0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xca88f0, 8) | exact |
| 19 | 0x5668d4 | (ram, 0xca88f0, 8) = indirect((ram, 0xca88f0, 8), (const, 0x21, 4)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (const, 0x21, 4) | inferred |
| 20 | 0x5668d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 21 | 0x5668dc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 22 | 0x5668dc | (unique, 0xc200, 8) = ptrsub((ram, 0xca88f0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xca88f0, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5668e0 | *((unique, 0xc200, 8)) = (unique, 0x10000009, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000009, 8) | exact |
| 24 | 0x5668e0 | (unique, 0x10000001, 8) = ptrsub((const, 0x0, 8), (const, 0xca88b0, 8)) | (unique, 0x10000001, 8) | (const, 0x0, 8), (const, 0xca88b0, 8) | inferred |
| 25 | 0x5668e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5668e0 | (unique, 0x10000009, 8) = ptrsub((unique, 0x10000001, 8), (const, 0x30, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000001, 8), (const, 0x30, 8) | inferred |
| 27 | 0x5668e8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 28 | 0x5668e8 | (ram, 0xca88f0, 8) = indirect((unique, 0x10000071, 8), (const, 0x2c, 4)) | (ram, 0xca88f0, 8) | (unique, 0x10000071, 8), (const, 0x2c, 4) | inferred |
| 29 | 0x5668e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x5668e8 | (unique, 0x10000071, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000071, 8) | (register, 0x4040, 8) | inferred |
| 31 | 0x5668ec | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x5668ec | (ram, 0xca88f0, 8) = copy((ram, 0xca88f0, 8)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8) | inferred |
| 33 | 0x5668ec | (ram, 0xca88f0, 8) = phi((ram, 0xca88f0, 8), (ram, 0xca88f0, 8)) | (ram, 0xca88f0, 8) | (ram, 0xca88f0, 8), (ram, 0xca88f0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5668ac\n0x5668b0"]
    BB1["Block 1\n0x5668b4\n0x5668e8"]
    BB2["Block 2\n0x5668ec\n0x5668ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5668ac | 0x5668b0 | 0 | 2 |
| 1 | 0x5668b4 | 0x5668e8 | 1 | 1 |
| 2 | 0x5668ec | 0x5668ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5668ac\n0x5668b3"]
    BB1["Block 1\n0x5668b4\n0x5668eb"]
    BB2["Block 2\n0x5668ec\n0x5668ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5668ac | 0x5668b3 | 2 |
| 1 | 0x5668b4 | 0x5668eb | 14 |
| 2 | 0x5668ec | 0x5668ef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnim | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveFromUncompressedCache["RemoveFromUncompressedCache"]
    RemoveFromUncompressedCache_caller["RemoveFromUncompressedCache"]
    RemoveFromUncompressedCache_caller --> RemoveFromUncompressedCache
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveFromUncompressedCache` | `CAnimManager` | `0x323f10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943038` | — | — | DATA | No | Yes |
| `0x323f1c` | CAnimManager::RemoveFromUncompressedCache | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875eb8` | — | — | INDIRECTION | No | Yes |
| `0x8c5908` | — | — | DATA | No | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

