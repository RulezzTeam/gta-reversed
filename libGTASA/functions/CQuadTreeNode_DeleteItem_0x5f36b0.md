# Function: `DeleteItem`

> **Qualified Name:** `CQuadTreeNode::DeleteItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f36b0` |
| **Signature** | `void DeleteItem(CQuadTreeNode * this, void * p_vData)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x5f36b0` .. `0x5f378f` |

## Function Metadata

**Comment:**

QuadTree.cpp:443
DWARF DIE: a694f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteItem(CQuadTreeNode * this, void * p_vData)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f36b0
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: void DeleteItem(CQuadTreeNode * this, void * p_vData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteItem @ 0x5f36b0 | CQuadTreeNode
 * CALLEE: operator_delete @ 0x3310b0 | CPtrNodeSingleLink
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 * TYPE: void * | void
 */

/* QuadTree.cpp:443
   DWARF DIE: a694f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteItem(CQuadTreeNode * this, void * p_vData) */

void __thiscall CQuadTreeNode::DeleteItem(CQuadTreeNode *this,void *p_vData)

{
  CPtrNode **ppCVar1;
  CQuadTreeNode *this_00;
  CPtrNode *pCVar2;
  CPtrNode *pCVar3;
  CPtrNode *pVoid;
  
code_r0x005f36b0:
                    /* Unresolved local var: bool bFound@[???]
                       Unresolved local var: CPtrNode * p_LinkNode@[???] */
                    /* Begin: inline CPtrNodeSingleLink * GetHeadPtr(CPtrListSingleLink * this) */
  pCVar2 = (this->m_DataItems).super_CPtrList.m_pHead;
  for (pCVar3 = pCVar2; pCVar3 != (CPtrNode *)0x0; pCVar3 = pCVar3->m_pNext) {
    if (pCVar3->m_pVoid == p_vData) {
      pCVar3 = (CPtrNode *)0x0;
      pVoid = pCVar2;
      goto LAB_005f36f0;
    }
  }
  goto LAB_005f370c;
  while (ppCVar1 = &pVoid->m_pNext, pCVar3 = pVoid, pVoid = *ppCVar1, *ppCVar1 != (CPtrNode *)0x0) {
LAB_005f36f0:
                    /* Begin: inline void Remove(CPtrListSingleLink * this, void * pPtr)
                       Unresolved local var: CPtrNodeSingleLink * pNode@[???]
                       Unresolved local var: CPtrNodeSingleLink * pPrev@[???] */
    if (pVoid->m_pVoid == p_vData) {
                    /* Begin: inline void Remove(CPtrNodeSingleLink * this, CPtrListSingleLink *
                       list, CPtrNodeSingleLink * pPrev) */
      if (pCVar2 == pVoid) {
        (this->m_DataItems).super_CPtrList.m_pHead = pCVar2->m_pNext;
      }
      else if (pCVar3 != (CPtrNode *)0x0) {
        pCVar3->m_pNext = pVoid->m_pNext;
      }
      CPtrNodeSingleLink::operator_delete(pVoid);
      this_00 = this->mp_Children[0];
      goto joined_r0x005f3788;
    }
  }
LAB_005f370c:
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this_00 = this->mp_Children[0];
joined_r0x005f3788:
  if (this_00 != (CQuadTreeNode *)0x0) {
    DeleteItem(this_00,p_vData);
  }
  if (this->mp_Children[1] != (CQuadTreeNode *)0x0) {
    DeleteItem(this->mp_Children[1],p_vData);
  }
  if (this->mp_Children[2] != (CQuadTreeNode *)0x0) {
    DeleteItem(this->mp_Children[2],p_vData);
  }
  this = this->mp_Children[3];
  if (this == (CQuadTreeNode *)0x0) {
    return;
  }
  goto code_r0x005f36b0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f36b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1 | `0x5f36c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 2 | `0x5f36c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f36c0` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f36c0` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5f36c8` | **INT_NOTEQUAL** | `(unique, 0x100000e1, 1)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x5f36c8` | **CBRANCH** | `` | `(ram, 0x5f370c, 1), (unique, 0x100000e1, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5f36c8` | **MULTIEQUAL** | `(unique, 0x100000d9, 8)` | `(unique, 0x1000013d, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5f36c8` | **COPY** | `(unique, 0x1000013d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 9 | `0x5f36d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 10 | `0x5f36d0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f36d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 12 | `0x5f36d8` | **CBRANCH** | `` | `(ram, 0x5f36e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5f36dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x5f36dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5f36e8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x5f36ec` | **COPY** | `(unique, 0x1000011d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 17 | `0x5f36ec` | **COPY** | `(unique, 0x1000012d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 18 | `0x5f36f0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000011d, 8), (unique, 0x10000125, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5f36f0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000012d, 8), (unique, 0x10000135, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x5f36f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 21 | `0x5f36f4` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5f36f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 23 | `0x5f36fc` | **CBRANCH** | `` | `(ram, 0x5f3760, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5f3700` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x5f3700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f3708` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x5f3708` | **CBRANCH** | `` | `(ram, 0x5f36f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5f3708` | **COPY** | `(unique, 0x10000125, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 29 | `0x5f3708` | **COPY** | `(unique, 0x10000135, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 30 | `0x5f370c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x5f370c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5f3718` | **CALL** | `` | `(ram, 0x5f36b0, 8), (unique, 0x10000114, 8), (register, 0x4008, 8)` | Direct function call |
| 33 | `0x5f371c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x5f371c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f371c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000079, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x5f3720` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x5f3720` | **CBRANCH** | `` | `(ram, 0x5f372c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5f3728` | **CALL** | `` | `(ram, 0x5f36b0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 39 | `0x5f372c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x5f372c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5f372c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5f3730` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x5f3730` | **CBRANCH** | `` | `(ram, 0x5f373c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x5f3738` | **CALL** | `` | `(ram, 0x5f36b0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 45 | `0x5f373c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x5f373c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5f373c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000099, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5f3740` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x5f3740` | **CBRANCH** | `` | `(ram, 0x5f3754, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5f375c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x5f3760` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 52 | `0x5f3764` | **CBRANCH** | `` | `(ram, 0x5f3778, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5f3768` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x5f3768` | **CBRANCH** | `` | `(ram, 0x5f3780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5f376c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x5f376c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5f3770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 58 | `0x5f3770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5f3774` | **BRANCH** | `` | `(ram, 0x5f3780, 1)` | Unconditional jump to target address |
| 60 | `0x5f3778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x5f3778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5f377c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (register, 0x4040, 8)` | Store value to memory address |
| 63 | `0x5f377c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5f377c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5f377c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5f3780` | **CALL** | `` | `(ram, 0x3310b0, 8), (register, 0x4050, 8)` | Direct function call |
| 67 | `0x5f3784` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x5f3784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5f3788` | **INT_NOTEQUAL** | `(unique, 0x1000011c, 1)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x5f3788` | **CBRANCH** | `` | `(ram, 0x5f3714, 1), (unique, 0x1000011c, 1)` | Conditional branch based on boolean condition |
| 71 | `0x5f3788` | **MULTIEQUAL** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (unique, 0x100000d9, 8) | ? | — | 23 | 424 | 401 |
| pCVar3 | (unique, 0x1000011d, 8) | ? | — | 336 | 436 | 100 |
| pCVar3 | (unique, 0x10000125, 8) | ? | — | 336 | 437 | 101 |
| pCVar3 | (unique, 0x1000013d, 8) | ? | — | 424 | 440 | 16 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 39 | 424 | 385 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 128 | 419 | 291 |
| pVoid | (unique, 0x1000012d, 8) | ? | — | 348 | 438 | 90 |
| pVoid | (unique, 0x10000135, 8) | ? | — | 348 | 439 | 91 |
| pVoid | (register, 0x4050, 8) | ? | — | 122 | 437 | 315 |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 114 | 410 | 296 |
| this_00 | (unique, 0x10000114, 8) | ? | — | 49 | 434 | 385 |
| this_00 | (register, 0x4000, 8) | ? | — | 138 | 434 | 296 |
| this_00 | (register, 0x4000, 8) | ? | — | 44 | 434 | 390 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 21 | 440 | 419 |
| this | (register, 0x4000, 8) | ? | — | 308 | 423 | 115 |
| this | (register, 0x4000, 8) | ? | — | 308 | 308 | 0 |
| this | (register, 0x4000, 8) | ? | — | 65 | 308 | 243 |
| p_vData | (register, 0x4008, 8) | ? | — | 32 | 107 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuadTreeNode * | 3 |
| p_vData | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x100000d9, 8) | 0x5f36c8 | INT_NOTEQUAL@0x5f36c8, PTRSUB@0x5f36d0, PTRSUB@0x5f36dc |
| pCVar3 | (register, 0x4048, 8) | 0x5f36f0 | INT_NOTEQUAL@0x5f3768, PTRSUB@0x5f3770 |
| pVoid | (register, 0x4050, 8) | 0x5f36f0 | PTRSUB@0x5f36f4, INT_EQUAL@0x5f3760, PTRSUB@0x5f376c, CALL@0x5f3780, PTRSUB@0x5f3700, C... |
| this_00 | (unique, 0x10000114, 8) | 0x5f3788 | INT_NOTEQUAL@0x5f3788, CALL@0x5f3718 |
| this | (register, 0x4000, 8) | 0x5f36b0 | PTRSUB@0x5f36c0, PTRSUB@0x5f377c, PTRSUB@0x5f3784, PTRSUB@0x5f370c, PTRSUB@0x5f371c, PT... |

### SSA Def-Use Graph

Nodes: 18 | Edges: 57

## Decompiler AST

Nodes: 167 | Edges: 166

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f36b0 | — |
| block_1 | BlockNode | B1 | 0x5f36b0 | — |
| block_2 | BlockNode | B2 | 0x5f36c8 | — |
| block_3 | BlockNode | B3 | 0x5f36d0 | — |
| block_4 | BlockNode | B4 | 0x5f36e8 | — |
| block_5 | BlockNode | B5 | 0x5f36f0 | — |
| block_6 | BlockNode | B6 | 0x5f3760 | — |
| block_7 | BlockNode | B7 | 0x5f3778 | — |
| block_8 | BlockNode | B8 | 0x5f3768 | — |
| block_9 | BlockNode | B9 | 0x5f376c | — |
| block_10 | BlockNode | B10 | 0x5f3780 | — |
| block_11 | BlockNode | B11 | 0x5f3700 | — |
| block_12 | BlockNode | B12 | 0x5f36dc | — |
| block_13 | BlockNode | B13 | 0x5f370c | — |
| block_14 | BlockNode | B14 | 0x5f3788 | — |
| block_15 | BlockNode | B15 | 0x5f3714 | — |
| block_16 | BlockNode | B16 | 0x5f371c | — |
| block_17 | BlockNode | B17 | 0x5f3724 | — |
| block_18 | BlockNode | B18 | 0x5f372c | — |
| block_19 | BlockNode | B19 | 0x5f3734 | — |
| block_20 | BlockNode | B20 | 0x5f373c | — |
| block_21 | BlockNode | B21 | 0x5f3754 | — |
| stmt_0 | StmtNode | assignment | 0x5f36b0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5f36c0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f36c0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f36c0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000049, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f36c0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f36c8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e1, 1) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5f36c8 | 6 |
| expr_13 | ExprNode | None (ram, 0x5f370c, 1), (unique, 0x100000e1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f36c8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x1000013d, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f36c8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5f36d0 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f36d0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000051, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f36d4 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5f36d8 | 12 |
| expr_25 | ExprNode | None (ram, 0x5f36e8, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5f36dc | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f36dc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d9, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f36e8 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f36ec | 16 |
| expr_33 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f36ec | 17 |
| expr_35 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f36f0 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x1000011d, 8), (unique, 0x10000125, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f36f0 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (unique, 0x1000012d, 8), (unique, 0x10000135, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5f36f4 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f36f4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000061, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f36f8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x5f36fc | 23 |
| expr_47 | ExprNode | None (ram, 0x5f3760, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x5f3700 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f3700 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f3708 | 26 |
| expr_53 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x5f3708 | 27 |
| expr_55 | ExprNode | None (ram, 0x5f36f0, 1), (unique, 0x31400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f3708 | 28 |
| expr_57 | ExprNode | (unique, 0x10000125, 8) (register, 0x4050, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f3708 | 29 |
| expr_59 | ExprNode | (unique, 0x10000135, 8) (register, 0x4050, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5f370c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f370c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | call | 0x5f3718 | 32 |
| expr_65 | ExprNode | None (ram, 0x5f36b0, 8), (unique, 0x10000114, 8), (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5f371c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f371c | 34 |
| expr_69 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f371c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000079, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f3720 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5f3720 | 37 |
| expr_75 | ExprNode | None (ram, 0x5f372c, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x5f3728 | 38 |
| expr_77 | ExprNode | None (ram, 0x5f36b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5f372c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f372c | 40 |
| expr_81 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f372c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f3730 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x5f3730 | 43 |
| expr_87 | ExprNode | None (ram, 0x5f373c, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x5f3738 | 44 |
| expr_89 | ExprNode | None (ram, 0x5f36b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5f373c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f373c | 46 |
| expr_93 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f373c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000099, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f3740 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x5f3740 | 49 |
| expr_99 | ExprNode | None (ram, 0x5f3754, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | return | 0x5f375c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f3760 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x5f3764 | 52 |
| expr_105 | ExprNode | None (ram, 0x5f3778, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f3768 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x5f3768 | 54 |
| expr_109 | ExprNode | None (ram, 0x5f3780, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x5f376c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f376c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | store | 0x5f3770 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f3770 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x5f3774 | 59 |
| expr_119 | ExprNode | None (ram, 0x5f3780, 1) | — | — |
| stmt_120 | StmtNode | load | 0x5f3778 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f3778 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | store | 0x5f377c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f377c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f377c | 64 |
| expr_129 | ExprNode | (unique, 0x100000c9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f377c | 65 |
| expr_131 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | call | 0x5f3780 | 66 |
| expr_133 | ExprNode | None (ram, 0x3310b0, 8), (register, 0x4050, 8) | — | — |
| stmt_134 | StmtNode | load | 0x5f3784 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f3784 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f3788 | 69 |
| expr_139 | ExprNode | (unique, 0x1000011c, 1) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x5f3788 | 70 |
| expr_141 | ExprNode | None (ram, 0x5f3714, 1), (unique, 0x1000011c, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f3788 | 71 |
| expr_143 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f36b0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x5f36c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 2 | 0x5f36c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x5f36c0 | (unique, 0x10000049, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5f36c0 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f36c8 | (unique, 0x100000e1, 1) = int_notequal((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 1) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5f36c8 | if ((unique, 0x100000e1, 1)) goto (ram, 0x5f370c, 1) |  | (ram, 0x5f370c, 1), (unique, 0x100000e1, 1) | inferred |
| 7 | 0x5f36c8 | (unique, 0x100000d9, 8) = phi((unique, 0x1000013d, 8), (register, 0x4048, 8)) | (unique, 0x100000d9, 8) | (unique, 0x1000013d, 8), (register, 0x4048, 8) | inferred |
| 8 | 0x5f36c8 | (unique, 0x1000013d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000013d, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x5f36d0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 10 | 0x5f36d0 | (unique, 0x10000051, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5f36d4 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x5f36d8 | if ((register, 0x108, 1)) goto (ram, 0x5f36e8, 1) |  | (ram, 0x5f36e8, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5f36dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x5f36dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d9, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5f36e8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x5f36ec | (unique, 0x1000011d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000011d, 8) | (register, 0x4048, 8) | inferred |
| 17 | 0x5f36ec | (unique, 0x1000012d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000012d, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x5f36f0 | (register, 0x4048, 8) = phi((unique, 0x1000011d, 8), (unique, 0x10000125, 8)) | (register, 0x4048, 8) | (unique, 0x1000011d, 8), (unique, 0x10000125, 8) | inferred |
| 19 | 0x5f36f0 | (register, 0x4050, 8) = phi((unique, 0x1000012d, 8), (unique, 0x10000135, 8)) | (register, 0x4050, 8) | (unique, 0x1000012d, 8), (unique, 0x10000135, 8) | inferred |
| 20 | 0x5f36f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 21 | 0x5f36f4 | (unique, 0x10000061, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5f36f8 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x5f36fc | if ((register, 0x108, 1)) goto (ram, 0x5f3760, 1) |  | (ram, 0x5f3760, 1), (register, 0x108, 1) | inferred |
| 24 | 0x5f3700 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x5f3700 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5f3708 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5f3708 | if ((unique, 0x31400, 1)) goto (ram, 0x5f36f0, 1) |  | (ram, 0x5f36f0, 1), (unique, 0x31400, 1) | inferred |
| 28 | 0x5f3708 | (unique, 0x10000125, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000125, 8) | (register, 0x4050, 8) | inferred |
| 29 | 0x5f3708 | (unique, 0x10000135, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000135, 8) | (register, 0x4050, 8) | inferred |
| 30 | 0x5f370c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x5f370c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x5f3718 | (ram, 0x5f36b0, 8)((unique, 0x10000114, 8), (register, 0x4008, 8)) |  | (ram, 0x5f36b0, 8), (unique, 0x10000114, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x5f371c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x5f371c | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x5f371c | (unique, 0xc200, 8) = ptradd((unique, 0x10000079, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000079, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 36 | 0x5f3720 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5f3720 | if ((unique, 0x31600, 1)) goto (ram, 0x5f372c, 1) |  | (ram, 0x5f372c, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x5f3728 | (ram, 0x5f36b0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5f36b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 39 | 0x5f372c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x5f372c | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 41 | 0x5f372c | (unique, 0xc200, 8) = ptradd((unique, 0x10000089, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 42 | 0x5f3730 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5f3730 | if ((unique, 0x31600, 1)) goto (ram, 0x5f373c, 1) |  | (ram, 0x5f373c, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x5f3738 | (ram, 0x5f36b0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x5f36b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x5f373c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x5f373c | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 47 | 0x5f373c | (unique, 0xc200, 8) = ptradd((unique, 0x10000099, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000099, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 48 | 0x5f3740 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5f3740 | if ((unique, 0x31600, 1)) goto (ram, 0x5f3754, 1) |  | (ram, 0x5f3754, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x5f375c | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x5f3760 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |
| 52 | 0x5f3764 | if ((register, 0x108, 1)) goto (ram, 0x5f3778, 1) |  | (ram, 0x5f3778, 1), (register, 0x108, 1) | inferred |
| 53 | 0x5f3768 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5f3768 | if ((unique, 0x31600, 1)) goto (ram, 0x5f3780, 1) |  | (ram, 0x5f3780, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x5f376c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x5f376c | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 57 | 0x5f3770 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 58 | 0x5f3770 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 59 | 0x5f3774 | branch((ram, 0x5f3780, 1)) |  | (ram, 0x5f3780, 1) | inferred |
| 60 | 0x5f3778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x5f3778 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 62 | 0x5f377c | *((unique, 0x1000010b, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (register, 0x4040, 8) | exact |
| 63 | 0x5f377c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 64 | 0x5f377c | (unique, 0x100000c9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5f377c | (unique, 0x1000010b, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5f3780 | (ram, 0x3310b0, 8)((register, 0x4050, 8)) |  | (ram, 0x3310b0, 8), (register, 0x4050, 8) | inferred |
| 67 | 0x5f3784 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x5f3784 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 69 | 0x5f3788 | (unique, 0x1000011c, 1) = int_notequal((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 1) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5f3788 | if ((unique, 0x1000011c, 1)) goto (ram, 0x5f3714, 1) |  | (ram, 0x5f3714, 1), (unique, 0x1000011c, 1) | inferred |
| 71 | 0x5f3788 | (unique, 0x10000114, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x5f36b0\n0x5f36b0"]
    BB1["Block 1\n0x5f36b0\n0x5f36c8"]
    BB2["Block 2\n0x5f36c8\n0x5f36c8"]
    BB3["Block 3\n0x5f36d0\n0x5f36d8"]
    BB4["Block 4\n0x5f36e8\n0x5f36ec"]
    BB5["Block 5\n0x5f36f0\n0x5f36fc"]
    BB6["Block 6\n0x5f3760\n0x5f3764"]
    BB7["Block 7\n0x5f3778\n0x5f377c"]
    BB8["Block 8\n0x5f3768\n0x5f3768"]
    BB9["Block 9\n0x5f376c\n0x5f3774"]
    BB10["Block 10\n0x5f3780\n0x5f3788"]
    BB11["Block 11\n0x5f3700\n0x5f3708"]
    BB12["Block 12\n0x5f36dc\n0x5f36e0"]
    BB13["Block 13\n0x5f370c\n0x5f3710"]
    BB14["Block 14\n0x5f3788\n0x5f3788"]
    BB15["Block 15\n0x5f3714\n0x5f3718"]
    BB16["Block 16\n0x5f371c\n0x5f3720"]
    BB17["Block 17\n0x5f3724\n0x5f3728"]
    BB18["Block 18\n0x5f372c\n0x5f3730"]
    BB19["Block 19\n0x5f3734\n0x5f3738"]
    BB20["Block 20\n0x5f373c\n0x5f3740"]
    BB21["Block 21\n0x5f3754\n0x5f375c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB5
    BB12 -->|"fallthrough"| BB2
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB1
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f36b0 | 0x5f36b0 | 0 | 1 |
| 1 | 0x5f36b0 | 0x5f36c8 | 2 | 1 |
| 2 | 0x5f36c8 | 0x5f36c8 | 2 | 2 |
| 3 | 0x5f36d0 | 0x5f36d8 | 1 | 2 |
| 4 | 0x5f36e8 | 0x5f36ec | 1 | 1 |
| 5 | 0x5f36f0 | 0x5f36fc | 2 | 2 |
| 6 | 0x5f3760 | 0x5f3764 | 1 | 2 |
| 7 | 0x5f3778 | 0x5f377c | 1 | 1 |
| 8 | 0x5f3768 | 0x5f3768 | 1 | 2 |
| 9 | 0x5f376c | 0x5f3774 | 1 | 1 |
| 10 | 0x5f3780 | 0x5f3788 | 3 | 1 |
| 11 | 0x5f3700 | 0x5f3708 | 1 | 2 |
| 12 | 0x5f36dc | 0x5f36e0 | 1 | 1 |
| 13 | 0x5f370c | 0x5f3710 | 2 | 1 |
| 14 | 0x5f3788 | 0x5f3788 | 2 | 2 |
| 15 | 0x5f3714 | 0x5f3718 | 1 | 1 |
| 16 | 0x5f371c | 0x5f3720 | 2 | 2 |
| 17 | 0x5f3724 | 0x5f3728 | 1 | 1 |
| 18 | 0x5f372c | 0x5f3730 | 2 | 2 |
| 19 | 0x5f3734 | 0x5f3738 | 1 | 1 |
| 20 | 0x5f373c | 0x5f3740 | 2 | 2 |
| 21 | 0x5f3754 | 0x5f375c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x5f36b0\n0x5f36cb"]
    BB1["Block 1\n0x5f36cc\n0x5f36cf"]
    BB2["Block 2\n0x5f36d0\n0x5f36db"]
    BB3["Block 3\n0x5f36dc\n0x5f36e3"]
    BB4["Block 4\n0x5f36e4\n0x5f36e7"]
    BB5["Block 5\n0x5f36e8\n0x5f36ef"]
    BB6["Block 6\n0x5f36f0\n0x5f36ff"]
    BB7["Block 7\n0x5f3700\n0x5f370b"]
    BB8["Block 8\n0x5f370c\n0x5f3713"]
    BB9["Block 9\n0x5f3714\n0x5f371b"]
    BB10["Block 10\n0x5f371c\n0x5f3723"]
    BB11["Block 11\n0x5f3724\n0x5f372b"]
    BB12["Block 12\n0x5f372c\n0x5f3733"]
    BB13["Block 13\n0x5f3734\n0x5f373b"]
    BB14["Block 14\n0x5f373c\n0x5f3743"]
    BB15["Block 15\n0x5f3744\n0x5f3753"]
    BB16["Block 16\n0x5f3754\n0x5f375f"]
    BB17["Block 17\n0x5f3760\n0x5f3767"]
    BB18["Block 18\n0x5f3768\n0x5f376b"]
    BB19["Block 19\n0x5f376c\n0x5f3777"]
    BB20["Block 20\n0x5f3778\n0x5f377f"]
    BB21["Block 21\n0x5f3780\n0x5f378b"]
    BB22["Block 22\n0x5f378c\n0x5f378f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL CALL"| BB0
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL CALL"| BB0
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL CALL"| BB0
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB0
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB9
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f36b0 | 0x5f36cb | 7 |
| 1 | 0x5f36cc | 0x5f36cf | 1 |
| 2 | 0x5f36d0 | 0x5f36db | 3 |
| 3 | 0x5f36dc | 0x5f36e3 | 2 |
| 4 | 0x5f36e4 | 0x5f36e7 | 1 |
| 5 | 0x5f36e8 | 0x5f36ef | 2 |
| 6 | 0x5f36f0 | 0x5f36ff | 4 |
| 7 | 0x5f3700 | 0x5f370b | 3 |
| 8 | 0x5f370c | 0x5f3713 | 2 |
| 9 | 0x5f3714 | 0x5f371b | 2 |
| 10 | 0x5f371c | 0x5f3723 | 2 |
| 11 | 0x5f3724 | 0x5f372b | 2 |
| 12 | 0x5f372c | 0x5f3733 | 2 |
| 13 | 0x5f3734 | 0x5f373b | 2 |
| 14 | 0x5f373c | 0x5f3743 | 2 |
| 15 | 0x5f3744 | 0x5f3753 | 4 |
| 16 | 0x5f3754 | 0x5f375f | 3 |
| 17 | 0x5f3760 | 0x5f3767 | 2 |
| 18 | 0x5f3768 | 0x5f376b | 1 |
| 19 | 0x5f376c | 0x5f3777 | 3 |
| 20 | 0x5f3778 | 0x5f377f | 2 |
| 21 | 0x5f3780 | 0x5f378b | 3 |
| 22 | 0x5f378c | 0x5f378f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 6 | 10 |
| 5 | 11 |
| 3 | 12 |
| 2 | 13 |
| 2 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuadTreeNode * |
| parameter | p_vData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f36b0, 8) |
| call_arg | callee: (ram, 0x5f36b0, 8) |
| call_arg | callee: (ram, 0x5f36b0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| call_arg | callee: (ram, 0x3310b0, 8) |

## Call Graph

```mermaid
flowchart LR
    DeleteItem["DeleteItem"]
    DeleteItem_caller["DeleteItem"]
    DeleteItem_caller --> DeleteItem
    DeleteItem_caller["DeleteItem"]
    DeleteItem_caller --> DeleteItem
    DeleteItem_callee["DeleteItem"]
    DeleteItem -->|"call"| DeleteItem_callee
    DeleteItem_callee["DeleteItem"]
    DeleteItem -->|"call"| DeleteItem_callee
    DeleteItem_callee["DeleteItem"]
    DeleteItem -->|"call"| DeleteItem_callee
    operator_delete_callee["operator_delete"]
    DeleteItem -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteItem` | `CQuadTreeNode` | `0x5f36b0` |
| `DeleteItem` | `CQuadTreeNode` | `0x3226e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteItem` | `CQuadTreeNode` | `0x5f36b0` | `0x5f3718` | No | No |  |
| `DeleteItem` | `CQuadTreeNode` | `0x5f36b0` | `0x5f3728` | No | No |  |
| `DeleteItem` | `CQuadTreeNode` | `0x5f36b0` | `0x5f3738` | No | No |  |
| `operator_delete` | `CPtrNodeSingleLink` | `0x3310b0` | `0x5f3780` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942420` | — | — | DATA | No | Yes |
| `0x3226ec` | CQuadTreeNode::DeleteItem | CQuadTreeNode | COMPUTED_CALL | Yes | Yes |
| `0x879310` | — | — | INDIRECTION | No | Yes |
| `0x8d2ed8` | — | — | DATA | No | Yes |
| `0x5f3718` | CQuadTreeNode::DeleteItem | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3728` | CQuadTreeNode::DeleteItem | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3738` | CQuadTreeNode::DeleteItem | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3750` | CQuadTreeNode::DeleteItem | CQuadTreeNode | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CQuadTreeNode::DeleteItem | CQuadTreeNode | WRITE | Yes | Yes |

## Class Context: `CQuadTreeNode`

```mermaid
classDiagram
    class CQuadTreeNode {
        CRect m_rect
        CPtrListSingleLink m_DataItems
        CQuadTreeNode *[4] mp_Children
        Int32 m_Depth
        GetAllMatching()
        AddItem()
        DeleteItem()
        operator_new()
        operator_delete()
    }
    note "No inheritance relations found"
```

