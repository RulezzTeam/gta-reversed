# Function: `Flush`

> **Qualified Name:** `CPtrListSingleLink::Flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f2978` |
| **Signature** | `void Flush(CPtrListSingleLink * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPtrListSingleLink` |
| **Class** | `CPtrListSingleLink` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x5f2978` .. `0x5f29fb` |

## Function Metadata

**Comment:**

PtrList.cpp:27
DWARF DIE: a65852
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Flush(CPtrListSingleLink * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f2978
 * Qualified namespace: CPtrListSingleLink
 * Class / struct (namespace): CPtrListSingleLink
 * Signature: void Flush(CPtrListSingleLink * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPtrNode * * | CPtrNode
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: CPtrNodeSingleLinkPool * | CPtrNodeSingleLinkPool
 * TYPE: CPtrListSingleLink * | CPtrListSingleLink
 * TYPE: long | long
 */

/* PtrList.cpp:27
   DWARF DIE: a65852
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Flush(CPtrListSingleLink * this) */

void __thiscall CPtrListSingleLink::Flush(CPtrListSingleLink *this)

{
  long lVar1;
  CPtrNodeSingleLinkPool *pCVar2;
  CPtrNode *pCVar3;
  int iVar4;
  ulong uVar5;
  CPtrNode *pCVar6;
  CPtrNode *pCVar7;
  CPtrNode **ppCVar8;
  
                    /* Unresolved local var: CPtrNodeSingleLink * pNode@[???] */
  pCVar6 = (this->super_CPtrList).m_pHead;
  pCVar7 = pCVar6;
  if (pCVar6 == (CPtrNode *)0x0) {
    return;
  }
  do {
    pCVar3 = pCVar6->m_pNext;
    ppCVar8 = (CPtrNode **)this;
                    /* Begin: inline void Remove(CPtrNodeSingleLink * this, CPtrListSingleLink *
                       list)
                       Unresolved local var: CPtrNodeSingleLink * pPrev@[???] */
    while (pCVar7 != pCVar6) {
      if (pCVar7 == (CPtrNode *)0x0) goto LAB_005f2998;
      ppCVar8 = &pCVar7->m_pNext;
      pCVar7 = *ppCVar8;
    }
    *ppCVar8 = pCVar3;
LAB_005f2998:
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CPtrNodeSingleLink * pOldNode@[???]
                       Begin: inline void operator_delete(void * pVoid) */
    pCVar2 = CPools::ms_pPtrNodeSingleLinkPool;
                    /* Begin: inline void Delete(CPool<CPtrNodeSingleLink,_CPtrNodeSingleLink> *
                       this, CPtrNodeSingleLink * pT)
                       Unresolved local var: int32 index@[???] */
    uVar5 = (long)pCVar6 - (long)CPools::ms_pPtrNodeSingleLinkPool->m_aStorage;
    lVar1 = (long)(uVar5 * 0x10000000) >> 0x20;
                    /* Begin: inline void SetIsFree(CPool<CPtrNodeSingleLink,_CPtrNodeSingleLink> *
                       this, int32 index, bool bIsFree) */
    CPools::ms_pPtrNodeSingleLinkPool->m_aFlags[lVar1] =
         CPools::ms_pPtrNodeSingleLinkPool->m_aFlags[lVar1] | 0x80;
    iVar4 = (int)(uVar5 >> 4);
    if (iVar4 < pCVar2->m_nFreeIndex) {
      pCVar2->m_nFreeIndex = iVar4;
    }
    if (pCVar3 == (CPtrNode *)0x0) {
      return;
    }
    pCVar6 = pCVar3;
    pCVar7 = (this->super_CPtrList).m_pHead;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f2978` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 1 | `0x5f2978` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f2978` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f297c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x5f297c` | **CBRANCH** | `` | `(ram, 0x5f29f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5f297c` | **COPY** | `(unique, 0x100000b3, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 6 | `0x5f2994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (register, 0x4048, 8)` | Store value to memory address |
| 7 | `0x5f2994` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5f2998` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5f2998` | **COPY** | `(unique, 0x1000009b, 8)` | `(ram, 0xcc3ba0, 8)` | Direct copy/assignment of a value |
| 10 | `0x5f299c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 11 | `0x5f299c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 12 | `0x5f299c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5f299c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f29a0` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x100000cb, 8), (unique, 0x100000d3, 8)` | Integer subtraction |
| 15 | `0x5f29a0` | **CAST** | `(unique, 0x100000cb, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 16 | `0x5f29a0` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 17 | `0x5f29a4` | **INT_MULT** | `(unique, 0x6bc00, 8)` | `(register, 0x4050, 8), (const, 0x10000000, 8)` | Integer multiplication |
| 18 | `0x5f29a4` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000db, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 19 | `0x5f29a4` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 20 | `0x5f29a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5f29a8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x5f29ac` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 23 | `0x5f29b0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 24 | `0x5f29b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5f29b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 26 | `0x5f29b4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5f29b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x5f29b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f29bc` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x5f29c0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 31 | `0x5f29c0` | **CBRANCH** | `` | `(ram, 0x5f29c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5f29c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 33 | `0x5f29c4` | **INDIRECT** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5f29c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f29c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x5f29c8` | **CBRANCH** | `` | `(ram, 0x5f29f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5f29c8` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5f29cc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 39 | `0x5f29cc` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5f29cc` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5f29d0` | **COPY** | `(unique, 0x100000a3, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 42 | `0x5f29d0` | **COPY** | `(unique, 0x100000ab, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 43 | `0x5f29d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x5f29d4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100000a3, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5f29d4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100000ab, 8), (unique, 0x100000b3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5f29d4` | **MULTIEQUAL** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5f29d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5f29d8` | **INT_NOTEQUAL** | `(unique, 0x10000088, 1)` | `(unique, 0x10000091, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 49 | `0x5f29dc` | **CBRANCH** | `` | `(ram, 0x5f2990, 1), (unique, 0x10000088, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5f29dc` | **MULTIEQUAL** | `(unique, 0x10000089, 8)` | `(unique, 0x100000bb, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5f29dc` | **MULTIEQUAL** | `(unique, 0x10000091, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5f29dc` | **COPY** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000c3, 8)` | Direct copy/assignment of a value |
| 53 | `0x5f29dc` | **CAST** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 54 | `0x5f29e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x5f29e0` | **CBRANCH** | `` | `(ram, 0x5f2998, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5f29e8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 57 | `0x5f29e8` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x10000091, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5f29f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x5f29f8` | **COPY** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8)` | Direct copy/assignment of a value |
| 60 | `0x5f29f8` | **COPY** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8)` | Direct copy/assignment of a value |
| 61 | `0x5f29f8` | **COPY** | `(ram, 0xcc3ba0, 8)` | `(ram, 0xcc3ba0, 8)` | Direct copy/assignment of a value |
| 62 | `0x5f29f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppCVar8 | (unique, 0x10000089, 8) | ? | — | 39 | 264 | 225 |
| ppCVar8 | (unique, 0x100000bb, 8) | ? | — | 264 | 275 | 11 |
| ppCVar8 | (register, 0x4060, 8) | ? | — | 25 | 264 | 239 |
| pCVar6 | (unique, 0x100000a3, 8) | ? | — | 205 | 272 | 67 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 15 | 277 | 262 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 1 | 274 | 273 |
| pCVar7 | (unique, 0x10000091, 8) | ? | — | 15 | 265 | 250 |
| pCVar7 | (unique, 0x100000ab, 8) | ? | — | 207 | 273 | 66 |
| pCVar7 | (unique, 0x100000b3, 8) | ? | — | 207 | 274 | 67 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 207 | 265 | 58 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 25 | 265 | 240 |
| iVar4 | (register, 0x4050, 4) | ? | — | 84 | 202 | 118 |
| uVar5 | (register, 0x4050, 8) | ? | — | 48 | 62 | 14 |
| pCVar2 | (unique, 0x1000009b, 8) | ? | — | 254 | 271 | 17 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 10 | 272 | 262 |
| this | (register, 0x4000, 8) | ? | — | 251 | 276 | 25 |
| lVar1 | (unique, 0x6bc00, 8) | ? | — | 54 | 69 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPtrListSingleLink * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppCVar8 | (unique, 0x10000089, 8) | 0x5f29dc | STORE@0x5f2994 |
| pCVar6 | (register, 0x4050, 8) | 0x5f29d4 | PTRSUB@0x5f29d4, INT_NOTEQUAL@0x5f29d8, CAST@0x5f29a0 |
| pCVar7 | (unique, 0x10000091, 8) | 0x5f29dc | INT_NOTEQUAL@0x5f29d8, INT_EQUAL@0x5f29e0, PTRSUB@0x5f29e8 |
| pCVar7 | (register, 0x4058, 8) | 0x5f29d4 | MULTIEQUAL@0x5f29dc |

### SSA Def-Use Graph

Nodes: 17 | Edges: 48

## Decompiler AST

Nodes: 139 | Edges: 138

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f2978 | — |
| block_1 | BlockNode | B1 | 0x5f29d4 | — |
| block_2 | BlockNode | B2 | 0x5f29dc | — |
| block_3 | BlockNode | B3 | 0x5f29e0 | — |
| block_4 | BlockNode | B4 | 0x5f29e4 | — |
| block_5 | BlockNode | B5 | 0x5f2994 | — |
| block_6 | BlockNode | B6 | 0x5f2998 | — |
| block_7 | BlockNode | B7 | 0x5f29c4 | — |
| block_8 | BlockNode | B8 | 0x5f29c8 | — |
| block_9 | BlockNode | B9 | 0x5f29f8 | — |
| block_10 | BlockNode | B10 | 0x5f29cc | — |
| block_11 | BlockNode | B11 | 0x5f29f8 | — |
| stmt_0 | StmtNode | load | 0x5f2978 | 0 |
| expr_1 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f2978 | 1 |
| expr_3 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f2978 | 2 |
| expr_5 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f297c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5f297c | 4 |
| expr_9 | ExprNode | None (ram, 0x5f29f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f297c | 5 |
| expr_11 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4058, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5f2994 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f2994 | 7 |
| expr_15 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f2998 | 8 |
| expr_17 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f2998 | 9 |
| expr_19 | ExprNode | (unique, 0x1000009b, 8) (ram, 0xcc3ba0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x5f299c | 10 |
| expr_21 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5f299c | 11 |
| expr_23 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f299c | 12 |
| expr_25 | ExprNode | (unique, 0x1000003e, 8) (ram, 0xcc3ba0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f299c | 13 |
| expr_27 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3ba0, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f29a0 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (unique, 0x100000cb, 8), (unique, 0x100000d3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f29a0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4050, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f29a0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x48400, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f29a4 | 17 |
| expr_35 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4050, 8), (const, 0x10000000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f29a4 | 18 |
| expr_37 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000db, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f29a4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000db, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f29a8 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5f29a8 | 21 |
| expr_43 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f29ac | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f29b0 | 23 |
| expr_47 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f29b4 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | store | 0x5f29b4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f29b4 | 26 |
| expr_53 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | load | 0x5f29b8 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f29b8 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x14, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f29bc | 29 |
| expr_59 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f29c0 | 30 |
| expr_61 | ExprNode | (unique, 0x2b00, 1) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x5f29c0 | 31 |
| expr_63 | ExprNode | None (ram, 0x5f29c8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_64 | StmtNode | store | 0x5f29c4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f29c4 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (const, 0x57, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f29c4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x14, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f29c8 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5f29c8 | 36 |
| expr_73 | ExprNode | None (ram, 0x5f29f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f29c8 | 37 |
| expr_75 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x5f29cc | 38 |
| expr_77 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f29cc | 39 |
| expr_79 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f29cc | 40 |
| expr_81 | ExprNode | (unique, 0x10000080, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f29d0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4048, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f29d0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4058, 8) | — | — |
| stmt_86 | StmtNode | load | 0x5f29d4 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f29d4 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (unique, 0x100000a3, 8), (register, 0x4058, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f29d4 | 45 |
| expr_91 | ExprNode | (register, 0x4058, 8) (unique, 0x100000ab, 8), (unique, 0x100000b3, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f29d4 | 46 |
| expr_93 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f29d4 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f29d8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000088, 1) (unique, 0x10000091, 8), (register, 0x4050, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x5f29dc | 49 |
| expr_99 | ExprNode | None (ram, 0x5f2990, 1), (unique, 0x10000088, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f29dc | 50 |
| expr_101 | ExprNode | (unique, 0x10000089, 8) (unique, 0x100000bb, 8), (register, 0x4060, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f29dc | 51 |
| expr_103 | ExprNode | (unique, 0x10000091, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f29dc | 52 |
| expr_105 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f29dc | 53 |
| expr_107 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f29e0 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x5f29e0 | 55 |
| expr_111 | ExprNode | None (ram, 0x5f2998, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x5f29e8 | 56 |
| expr_113 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f29e8 | 57 |
| expr_115 | ExprNode | (register, 0x4060, 8) (unique, 0x10000091, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | return | 0x5f29f8 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f29f8 | 59 |
| expr_119 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f29f8 | 60 |
| expr_121 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f29f8 | 61 |
| expr_123 | ExprNode | (ram, 0xcc3ba0, 8) (ram, 0xcc3ba0, 8) | — | — |
| stmt_124 | StmtNode | return | 0x5f29f8 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f2978 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 1 | 0x5f2978 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f2978 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f297c | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5f297c | if ((unique, 0x31600, 1)) goto (ram, 0x5f29f8, 1) |  | (ram, 0x5f29f8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5f297c | (unique, 0x100000b3, 8) = copy((register, 0x4058, 8)) | (unique, 0x100000b3, 8) | (register, 0x4058, 8) | inferred |
| 6 | 0x5f2994 | *((unique, 0x10000089, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (register, 0x4048, 8) | exact |
| 7 | 0x5f2994 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x27, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x27, 4) | inferred |
| 8 | 0x5f2998 | (ram, 0xcc3ba0, 8) = phi((ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | inferred |
| 9 | 0x5f2998 | (unique, 0x1000009b, 8) = copy((ram, 0xcc3ba0, 8)) | (unique, 0x1000009b, 8) | (ram, 0xcc3ba0, 8) | inferred |
| 10 | 0x5f299c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 11 | 0x5f299c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 12 | 0x5f299c | (unique, 0x1000003e, 8) = ptrsub((ram, 0xcc3ba0, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (ram, 0xcc3ba0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5f299c | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3ba0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3ba0, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5f29a0 | (register, 0x4050, 8) = (unique, 0x100000cb, 8) - (unique, 0x100000d3, 8) | (register, 0x4050, 8) | (unique, 0x100000cb, 8), (unique, 0x100000d3, 8) | exact |
| 15 | 0x5f29a0 | (unique, 0x100000cb, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000cb, 8) | (register, 0x4050, 8) | inferred |
| 16 | 0x5f29a0 | (unique, 0x100000d3, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000d3, 8) | (unique, 0x48400, 8) | inferred |
| 17 | 0x5f29a4 | (unique, 0x6bc00, 8) = int_mult((register, 0x4050, 8), (const, 0x10000000, 8)) | (unique, 0x6bc00, 8) | (register, 0x4050, 8), (const, 0x10000000, 8) | inferred |
| 18 | 0x5f29a4 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000db, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000db, 8), (const, 0x20, 8) | inferred |
| 19 | 0x5f29a4 | (unique, 0x100000db, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000db, 8) | (unique, 0x6bc00, 8) | inferred |
| 20 | 0x5f29a8 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 21 | 0x5f29a8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x5f29ac | (register, 0x4050, 8) = int_right((register, 0x4050, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 23 | 0x5f29b0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 24 | 0x5f29b4 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 25 | 0x5f29b4 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 26 | 0x5f29b4 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x46, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x46, 4) | inferred |
| 27 | 0x5f29b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x5f29b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x14, 8) | inferred |
| 29 | 0x5f29bc | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 30 | 0x5f29c0 | (unique, 0x2b00, 1) = int_sless((register, 0x4050, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 31 | 0x5f29c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5f29c8, 1) |  | (ram, 0x5f29c8, 1), (unique, 0x2b00, 1) | inferred |
| 32 | 0x5f29c4 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 33 | 0x5f29c4 | (ram, 0xcc3ba0, 8) = indirect((ram, 0xcc3ba0, 8), (const, 0x57, 4)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (const, 0x57, 4) | inferred |
| 34 | 0x5f29c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x14, 8) | inferred |
| 35 | 0x5f29c8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5f29c8 | if ((unique, 0x31600, 1)) goto (ram, 0x5f29f8, 1) |  | (ram, 0x5f29f8, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x5f29c8 | (ram, 0xcc3ba0, 8) = phi((ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | inferred |
| 38 | 0x5f29cc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 39 | 0x5f29cc | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5f29cc | (unique, 0x10000080, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5f29d0 | (unique, 0x100000a3, 8) = copy((register, 0x4048, 8)) | (unique, 0x100000a3, 8) | (register, 0x4048, 8) | inferred |
| 42 | 0x5f29d0 | (unique, 0x100000ab, 8) = copy((register, 0x4058, 8)) | (unique, 0x100000ab, 8) | (register, 0x4058, 8) | inferred |
| 43 | 0x5f29d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x5f29d4 | (register, 0x4050, 8) = phi((unique, 0x100000a3, 8), (register, 0x4058, 8)) | (register, 0x4050, 8) | (unique, 0x100000a3, 8), (register, 0x4058, 8) | inferred |
| 45 | 0x5f29d4 | (register, 0x4058, 8) = phi((unique, 0x100000ab, 8), (unique, 0x100000b3, 8)) | (register, 0x4058, 8) | (unique, 0x100000ab, 8), (unique, 0x100000b3, 8) | inferred |
| 46 | 0x5f29d4 | (ram, 0xcc3ba0, 8) = phi((ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8), (ram, 0xcc3ba0, 8) | inferred |
| 47 | 0x5f29d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 48 | 0x5f29d8 | (unique, 0x10000088, 1) = int_notequal((unique, 0x10000091, 8), (register, 0x4050, 8)) | (unique, 0x10000088, 1) | (unique, 0x10000091, 8), (register, 0x4050, 8) | inferred |
| 49 | 0x5f29dc | if ((unique, 0x10000088, 1)) goto (ram, 0x5f2990, 1) |  | (ram, 0x5f2990, 1), (unique, 0x10000088, 1) | inferred |
| 50 | 0x5f29dc | (unique, 0x10000089, 8) = phi((unique, 0x100000bb, 8), (register, 0x4060, 8)) | (unique, 0x10000089, 8) | (unique, 0x100000bb, 8), (register, 0x4060, 8) | inferred |
| 51 | 0x5f29dc | (unique, 0x10000091, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (unique, 0x10000091, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 52 | 0x5f29dc | (unique, 0x100000bb, 8) = copy((unique, 0x100000c3, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000c3, 8) | inferred |
| 53 | 0x5f29dc | (unique, 0x100000c3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x5f29e0 | (unique, 0x31600, 1) = int_equal((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5f29e0 | if ((unique, 0x31600, 1)) goto (ram, 0x5f2998, 1) |  | (ram, 0x5f2998, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x5f29e8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 57 | 0x5f29e8 | (register, 0x4060, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x8, 8)) | (register, 0x4060, 8) | (unique, 0x10000091, 8), (const, 0x8, 8) | inferred |
| 58 | 0x5f29f8 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x5f29f8 | (ram, 0xcc3ba0, 8) = copy((ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8) | inferred |
| 60 | 0x5f29f8 | (ram, 0xcc3ba0, 8) = copy((ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8) | inferred |
| 61 | 0x5f29f8 | (ram, 0xcc3ba0, 8) = copy((ram, 0xcc3ba0, 8)) | (ram, 0xcc3ba0, 8) | (ram, 0xcc3ba0, 8) | inferred |
| 62 | 0x5f29f8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2978\n0x5f297c"]
    BB1["Block 1\n0x5f29d4\n0x5f29dc"]
    BB2["Block 2\n0x5f29dc\n0x5f29dc"]
    BB3["Block 3\n0x5f29e0\n0x5f29e0"]
    BB4["Block 4\n0x5f29e4\n0x5f29f0"]
    BB5["Block 5\n0x5f2994\n0x5f2994"]
    BB6["Block 6\n0x5f2998\n0x5f29c0"]
    BB7["Block 7\n0x5f29c4\n0x5f29c4"]
    BB8["Block 8\n0x5f29c8\n0x5f29c8"]
    BB9["Block 9\n0x5f29f8\n0x5f29f8"]
    BB10["Block 10\n0x5f29cc\n0x5f29d0"]
    BB11["Block 11\n0x5f29f8\n0x5f29f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB2
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f2978 | 0x5f297c | 0 | 2 |
| 1 | 0x5f29d4 | 0x5f29dc | 2 | 1 |
| 2 | 0x5f29dc | 0x5f29dc | 2 | 2 |
| 3 | 0x5f29e0 | 0x5f29e0 | 1 | 2 |
| 4 | 0x5f29e4 | 0x5f29f0 | 1 | 1 |
| 5 | 0x5f2994 | 0x5f2994 | 1 | 1 |
| 6 | 0x5f2998 | 0x5f29c0 | 2 | 2 |
| 7 | 0x5f29c4 | 0x5f29c4 | 1 | 1 |
| 8 | 0x5f29c8 | 0x5f29c8 | 2 | 2 |
| 9 | 0x5f29f8 | 0x5f29f8 | 1 | 0 |
| 10 | 0x5f29cc | 0x5f29d0 | 1 | 1 |
| 11 | 0x5f29f8 | 0x5f29f8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5f2978\n0x5f297f"]
    BB1["Block 1\n0x5f2980\n0x5f298f"]
    BB2["Block 2\n0x5f2990\n0x5f2993"]
    BB3["Block 3\n0x5f2994\n0x5f2997"]
    BB4["Block 4\n0x5f2998\n0x5f29c3"]
    BB5["Block 5\n0x5f29c4\n0x5f29c7"]
    BB6["Block 6\n0x5f29c8\n0x5f29cb"]
    BB7["Block 7\n0x5f29cc\n0x5f29d3"]
    BB8["Block 8\n0x5f29d4\n0x5f29df"]
    BB9["Block 9\n0x5f29e0\n0x5f29e3"]
    BB10["Block 10\n0x5f29e4\n0x5f29f3"]
    BB11["Block 11\n0x5f29f4\n0x5f29f7"]
    BB12["Block 12\n0x5f29f8\n0x5f29fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f2978 | 0x5f297f | 2 |
| 1 | 0x5f2980 | 0x5f298f | 4 |
| 2 | 0x5f2990 | 0x5f2993 | 1 |
| 3 | 0x5f2994 | 0x5f2997 | 1 |
| 4 | 0x5f2998 | 0x5f29c3 | 11 |
| 5 | 0x5f29c4 | 0x5f29c7 | 1 |
| 6 | 0x5f29c8 | 0x5f29cb | 1 |
| 7 | 0x5f29cc | 0x5f29d3 | 2 |
| 8 | 0x5f29d4 | 0x5f29df | 3 |
| 9 | 0x5f29e0 | 0x5f29e3 | 1 |
| 10 | 0x5f29e4 | 0x5f29f3 | 4 |
| 11 | 0x5f29f4 | 0x5f29f7 | 1 |
| 12 | 0x5f29f8 | 0x5f29fb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPtrListSingleLink * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Flush["Flush"]
    Flush_caller["Flush"]
    Flush_caller --> Flush
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Flush` | `CPtrListSingleLink` | `0x32f930` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948d48` | — | — | DATA | No | Yes |
| `0x32f93c` | CPtrListSingleLink::Flush | CPtrListSingleLink | COMPUTED_CALL | Yes | Yes |
| `0x879280` | — | — | INDIRECTION | No | Yes |
| `0x8d2ca8` | — | — | DATA | No | Yes |

## Class Context: `CPtrListSingleLink`

```mermaid
classDiagram
    class CPtrListSingleLink {
        CPtrList super_CPtrList
        Flush()
        Flush()
    }
    note "No inheritance relations found"
```

