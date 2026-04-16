# Function: `DeleteItem`

> **Qualified Name:** `CQuadTreeNode::DeleteItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3790` |
| **Signature** | `void DeleteItem(CQuadTreeNode * this, void * p_vData, CRect * bb)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x5f3790` .. `0x5f3917` |

## Function Metadata

**Comment:**

QuadTree.cpp:480
DWARF DIE: a695e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteItem(CQuadTreeNode * this, void * p_vData, CRect * bb)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f3790
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: void DeleteItem(CQuadTreeNode * this, void * p_vData, CRect * bb)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_delete @ 0x3310b0 | CPtrNodeSingleLink
 * CALLEE: DeleteItem @ 0x5f3790 | CQuadTreeNode
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: CRect * | CRect
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 */

/* QuadTree.cpp:480
   DWARF DIE: a695e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteItem(CQuadTreeNode * this, void * p_vData, CRect * bb) */

void __thiscall CQuadTreeNode::DeleteItem(CQuadTreeNode *this,void *p_vData,CRect *bb)

{
  CPtrNode **ppCVar1;
  CPtrNode *pCVar2;
  float *pfVar3;
  CPtrNode *pCVar4;
  CPtrNode *pVoid;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float local_48;
  float local_44;
  
                    /* Unresolved local var: bool bFound@[???]
                       Unresolved local var: CPtrNode * p_LinkNode@[???] */
                    /* Begin: inline CPtrNodeSingleLink * GetHeadPtr(CPtrListSingleLink * this) */
  pCVar2 = (this->m_DataItems).super_CPtrList.m_pHead;
  for (pCVar4 = pCVar2; pCVar4 != (CPtrNode *)0x0; pCVar4 = pCVar4->m_pNext) {
    if (pCVar4->m_pVoid == p_vData) {
      pCVar4 = (CPtrNode *)0x0;
      pVoid = pCVar2;
      goto LAB_005f37e0;
    }
  }
  goto LAB_005f3824;
  while (ppCVar1 = &pVoid->m_pNext, pCVar4 = pVoid, pVoid = *ppCVar1, *ppCVar1 != (CPtrNode *)0x0) {
LAB_005f37e0:
                    /* Begin: inline void Remove(CPtrListSingleLink * this, void * pPtr)
                       Unresolved local var: CPtrNodeSingleLink * pNode@[???]
                       Unresolved local var: CPtrNodeSingleLink * pPrev@[???] */
    if (pVoid->m_pVoid == p_vData) {
                    /* Begin: inline void Remove(CPtrNodeSingleLink * this, CPtrListSingleLink *
                       list, CPtrNodeSingleLink * pPrev) */
      if (pCVar2 == pVoid) {
        (this->m_DataItems).super_CPtrList.m_pHead = pCVar2->m_pNext;
      }
      else if (pCVar4 != (CPtrNode *)0x0) {
        pCVar4->m_pNext = pVoid->m_pNext;
      }
      CPtrNodeSingleLink::operator_delete(pVoid);
      break;
    }
  }
LAB_005f3824:
  uVar5 = 0;
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???] */
  do {
                    /* Begin: inline bool InSector(CQuadTreeNode * this, CRect * bb, int32
                       sectorIndex) */
    local_44 = (this->m_rect).top;
    local_48 = (this->m_rect).bottom;
    fVar7 = (this->m_rect).left;
    fVar6 = (this->m_rect).right;
    if (this->m_Depth == 0) goto LAB_005f38f4;
    switch(uVar5 & 0xffffffff) {
    case 0:
      pfVar3 = &local_48;
      break;
    case 1:
      pfVar3 = &local_48;
      goto LAB_005f3898;
    case 2:
      pfVar3 = &local_44;
      break;
    case 3:
      pfVar3 = &local_44;
LAB_005f3898:
      fVar7 = (fVar7 + fVar6) * 0.5;
      goto LAB_005f38a0;
    default:
      goto switchD_005f3870_default;
    }
    fVar6 = (fVar7 + fVar6) * 0.5;
LAB_005f38a0:
    *pfVar3 = (local_44 + local_48) * 0.5;
switchD_005f3870_default:
                    /* Begin: inline bool DoesIntersect(CRect * this, CRect * r) */
    if ((((fVar7 <= bb->right) && (bb->left <= fVar6)) && (local_48 <= bb->top)) &&
       (bb->bottom <= local_44)) {
      DeleteItem(this->mp_Children[uVar5],p_vData,bb);
    }
LAB_005f38f4:
    uVar5 = uVar5 + 1;
    if (uVar5 == 4) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f37ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8)` | Load value from memory address |
| 1 | `0x5f37ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f37ac` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f37ac` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f37b8` | **INT_NOTEQUAL** | `(unique, 0x1000015b, 1)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5f37b8` | **CBRANCH** | `` | `(ram, 0x5f3824, 1), (unique, 0x1000015b, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5f37b8` | **MULTIEQUAL** | `(unique, 0x10000153, 8)` | `(unique, 0x100001bc, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5f37b8` | **COPY** | `(unique, 0x100001bc, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 8 | `0x5f37c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 9 | `0x5f37c0` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f37c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 11 | `0x5f37c8` | **CBRANCH** | `` | `(ram, 0x5f37d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5f37cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5f37cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f37d8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x5f37dc` | **COPY** | `(unique, 0x1000019c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 16 | `0x5f37dc` | **COPY** | `(unique, 0x100001ac, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 17 | `0x5f37e0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000019c, 8), (unique, 0x100001a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5f37e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100001ac, 8), (unique, 0x100001b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5f37e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 20 | `0x5f37e4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f37e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 22 | `0x5f37ec` | **CBRANCH** | `` | `(ram, 0x5f3800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5f37f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x5f37f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5f37f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x5f37f8` | **CBRANCH** | `` | `(ram, 0x5f37e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5f37f8` | **COPY** | `(unique, 0x100001a4, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 28 | `0x5f37f8` | **COPY** | `(unique, 0x100001b4, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 29 | `0x5f3800` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 30 | `0x5f3804` | **CBRANCH** | `` | `(ram, 0x5f3818, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5f3808` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x5f3808` | **CBRANCH** | `` | `(ram, 0x5f3820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5f380c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x5f380c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f3810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 36 | `0x5f3810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5f3814` | **BRANCH** | `` | `(ram, 0x5f3820, 1)` | Unconditional jump to target address |
| 38 | `0x5f3818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x5f3818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5f381c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (register, 0x4040, 8)` | Store value to memory address |
| 41 | `0x5f381c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5f381c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5f381c` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5f3820` | **CALL** | `` | `(ram, 0x3310b0, 8), (register, 0x4050, 8)` | Direct function call |
| 45 | `0x5f3828` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x5f3838` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x5f3838` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5f3838` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5f3838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5f383c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x5f383c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5f383c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5f3840` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 54 | `0x5f3840` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5f3840` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5f3844` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x5f3844` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5f3844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5f384c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x5f384c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5f3850` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 62 | `0x5f3850` | **CBRANCH** | `` | `(ram, 0x5f38f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5f385c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x40b0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 64 | `0x5f3870` | **BRANCHIND** | `` | `(register, 0x4050, 8)` | Indirect (computed) branch; target from register/memory |
| 65 | `0x5f3874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5f3878` | **BRANCH** | `` | `(ram, 0x5f3888, 1)` | Unconditional jump to target address |
| 67 | `0x5f387c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5f3880` | **BRANCH** | `` | `(ram, 0x5f3898, 1)` | Unconditional jump to target address |
| 69 | `0x5f3884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5f3888` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 71 | `0x5f3888` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5f388c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 73 | `0x5f3890` | **BRANCH** | `` | `(ram, 0x5f38a0, 1)` | Unconditional jump to target address |
| 74 | `0x5f3894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5f3898` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 76 | `0x5f3898` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5f389c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 78 | `0x5f38a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 79 | `0x5f38a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5f38a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5f38a0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5f38a4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 83 | `0x5f38a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4)` | Store value to memory address |
| 84 | `0x5f38a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5f38a8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x48f00, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5f38ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x5f38ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5f38ac` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5f38ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5f38ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5f38ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5f38b4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 93 | `0x5f38b4` | **CBRANCH** | `` | `(ram, 0x5f38f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5f38b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 95 | `0x5f38b8` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5f38bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 97 | `0x5f38c0` | **CBRANCH** | `` | `(ram, 0x5f38f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5f38c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x5f38c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5f38d0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 101 | `0x5f38d0` | **CBRANCH** | `` | `(ram, 0x5f38f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5f38d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x5f38d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5f38dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point less-than-or-equal |
| 105 | `0x5f38e0` | **CBRANCH** | `` | `(ram, 0x5f38f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5f38e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x5f38e4` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5f38e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000143, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x5f38f0` | **CALL** | `` | `(ram, 0x5f3790, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 110 | `0x5f38f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5f38f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5f38f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 113 | `0x5f38f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 114 | `0x5f38fc` | **CBRANCH** | `` | `(ram, 0x5f3838, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x5f3914` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVoid | (unique, 0x100001ac, 8) | ? | — | 631 | 966 | 335 |
| pVoid | (unique, 0x100001b4, 8) | ? | — | 631 | 967 | 336 |
| pVoid | (register, 0x4050, 8) | ? | — | 328 | 965 | 637 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 255 | 638 | 383 |
| uVar5 | (register, 0x40b0, 8) | ? | — | 121 | 963 | 842 |
| uVar5 | (register, 0x40b0, 8) | ? | — | 59 | 638 | 579 |
| fVar6 | (register, 0x5000, 4) | ? | — | 647 | 811 | 164 |
| fVar6 | (register, 0x5000, 4) | ? | — | 646 | 647 | 1 |
| fVar6 | (register, 0x5000, 4) | ? | — | 92 | 647 | 555 |
| fVar6 | (register, 0x5000, 4) | ? | — | 388 | 646 | 258 |
| fVar7 | (register, 0x5020, 4) | ? | — | 167 | 682 | 515 |
| fVar7 | (register, 0x5020, 4) | ? | — | 681 | 682 | 1 |
| fVar7 | (register, 0x5020, 4) | ? | — | 359 | 681 | 322 |
| fVar7 | (register, 0x5020, 4) | ? | — | 86 | 682 | 596 |
| ppCVar1 | (unique, 0xc200, 8) | ? | — | 319 | 928 | 609 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 35 | 968 | 933 |
| pfVar3 | (unique, 0x23700, 8) | ? | — | 612 | 946 | 334 |
| pfVar3 | (unique, 0x23700, 8) | ? | — | 612 | 944 | 332 |
| pfVar3 | (unique, 0x23700, 8) | ? | — | 615 | 945 | 330 |
| pfVar3 | (unique, 0x23700, 8) | ? | — | 615 | 943 | 328 |
| pfVar3 | (register, 0x4040, 8) | ? | — | 375 | 613 | 238 |
| pfVar3 | (register, 0x4040, 8) | ? | — | 612 | 613 | 1 |
| pfVar3 | (register, 0x4040, 8) | ? | — | 613 | 615 | 2 |
| pCVar4 | (unique, 0x10000153, 8) | ? | — | 38 | 954 | 916 |
| pCVar4 | (unique, 0x1000019c, 8) | ? | — | 623 | 964 | 341 |
| pCVar4 | (unique, 0x100001a4, 8) | ? | — | 623 | 965 | 342 |
| pCVar4 | (unique, 0x100001bc, 8) | ? | — | 954 | 968 | 14 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 54 | 954 | 900 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 334 | 930 | 596 |
| p_vData | (register, 0x4008, 8) | ? | — | 47 | 312 | 265 |
| bb | (register, 0x4010, 8) | ? | — | 251 | 950 | 699 |
| local_44 | (unique, 0x48f00, 4) | ? | — | 80 | 846 | 766 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 843 | 846 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 823 | 846 | 23 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 842 | 842 | 0 |
| local_48 | (unique, 0x48f00, 4) | ? | — | 83 | 839 | 756 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 836 | 839 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 215 | 839 | 624 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 835 | 835 | 0 |
| this | (register, 0x4000, 8) | ? | — | 923 | 952 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| p_vData | void * | 1 |
| bb | CRect * | 1 |
| this | CQuadTreeNode * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVoid | (register, 0x4050, 8) | 0x5f37e0 | PTRSUB@0x5f37e4, INT_EQUAL@0x5f3800, PTRSUB@0x5f380c, CALL@0x5f3820, PTRSUB@0x5f37f0, C... |
| uVar5 | (register, 0x40b0, 8) | 0x5f3838 | INT_AND@0x5f385c, PTRADD@0x5f38e4, INT_ADD@0x5f38f4 |
| fVar6 | (register, 0x5000, 4) | 0x5f38ac | FLOAT_LESSEQUAL@0x5f38bc |
| fVar6 | (register, 0x5000, 4) | 0x5f38a0 | MULTIEQUAL@0x5f38ac |
| fVar7 | (register, 0x5020, 4) | 0x5f38ac | FLOAT_LESSEQUAL@0x5f38b4 |
| fVar7 | (register, 0x5020, 4) | 0x5f38a0 | MULTIEQUAL@0x5f38ac |
| pfVar3 | (register, 0x4040, 8) | 0x5f38a0 | STORE@0x5f38a8 |
| pfVar3 | (register, 0x4040, 8) | 0x5f3898 | MULTIEQUAL@0x5f38a0 |
| pfVar3 | (register, 0x4040, 8) | 0x5f3888 | MULTIEQUAL@0x5f38a0 |
| pCVar4 | (unique, 0x10000153, 8) | 0x5f37b8 | INT_NOTEQUAL@0x5f37b8, PTRSUB@0x5f37c0, PTRSUB@0x5f37cc |
| pCVar4 | (register, 0x4048, 8) | 0x5f37e0 | INT_NOTEQUAL@0x5f3808, PTRSUB@0x5f3810 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5f38ac | FLOAT_LESSEQUAL@0x5f38dc, INDIRECT@0x5f38f0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x5f38ac | FLOAT_LESSEQUAL@0x5f38d0, INDIRECT@0x5f38f0 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 114

## Decompiler AST

Nodes: 262 | Edges: 261

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f3790 | — |
| block_1 | BlockNode | B1 | 0x5f37b8 | — |
| block_2 | BlockNode | B2 | 0x5f37c0 | — |
| block_3 | BlockNode | B3 | 0x5f37d8 | — |
| block_4 | BlockNode | B4 | 0x5f37e0 | — |
| block_5 | BlockNode | B5 | 0x5f3800 | — |
| block_6 | BlockNode | B6 | 0x5f3818 | — |
| block_7 | BlockNode | B7 | 0x5f3808 | — |
| block_8 | BlockNode | B8 | 0x5f380c | — |
| block_9 | BlockNode | B9 | 0x5f3820 | — |
| block_10 | BlockNode | B10 | 0x5f37f0 | — |
| block_11 | BlockNode | B11 | 0x5f37cc | — |
| block_12 | BlockNode | B12 | 0x5f3824 | — |
| block_13 | BlockNode | B13 | 0x5f3838 | — |
| block_14 | BlockNode | B14 | 0x5f3854 | — |
| block_15 | BlockNode | B15 | 0x5f3894 | — |
| block_16 | BlockNode | B16 | 0x5f3884 | — |
| block_17 | BlockNode | B17 | 0x5f387c | — |
| block_18 | BlockNode | B18 | 0x5f3898 | — |
| block_19 | BlockNode | B19 | 0x5f3874 | — |
| block_20 | BlockNode | B20 | 0x5f3888 | — |
| block_21 | BlockNode | B21 | 0x5f38a0 | — |
| block_22 | BlockNode | B22 | 0x5f38ac | — |
| block_23 | BlockNode | B23 | 0x5f38b8 | — |
| block_24 | BlockNode | B24 | 0x5f38c4 | — |
| block_25 | BlockNode | B25 | 0x5f38d4 | — |
| block_26 | BlockNode | B26 | 0x5f38e4 | — |
| block_27 | BlockNode | B27 | 0x5f38f4 | — |
| block_28 | BlockNode | B28 | 0x5f3900 | — |
| stmt_0 | StmtNode | load | 0x5f37ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f37ac | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f37ac | 2 |
| expr_5 | ExprNode | (unique, 0x10000063, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f37ac | 3 |
| expr_7 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f37b8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000015b, 1) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5f37b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x5f3824, 1), (unique, 0x1000015b, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f37b8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100001bc, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f37b8 | 7 |
| expr_15 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5f37c0 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f37c0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f37c4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5f37c8 | 11 |
| expr_23 | ExprNode | None (ram, 0x5f37d8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5f37cc | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f37cc | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f37d8 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f37dc | 15 |
| expr_31 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f37dc | 16 |
| expr_33 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f37e0 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x1000019c, 8), (unique, 0x100001a4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f37e0 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (unique, 0x100001ac, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5f37e4 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f37e4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f37e8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5f37ec | 22 |
| expr_45 | ExprNode | None (ram, 0x5f3800, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x5f37f0 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f37f0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f37f8 | 25 |
| expr_51 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x5f37f8 | 26 |
| expr_53 | ExprNode | None (ram, 0x5f37e0, 1), (unique, 0x31400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f37f8 | 27 |
| expr_55 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4050, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f37f8 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4050, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f3800 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x5f3804 | 30 |
| expr_61 | ExprNode | None (ram, 0x5f3818, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f3808 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x5f3808 | 32 |
| expr_65 | ExprNode | None (ram, 0x5f3820, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x5f380c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f380c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5f3810 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f3810 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5f3814 | 37 |
| expr_75 | ExprNode | None (ram, 0x5f3820, 1) | — | — |
| stmt_76 | StmtNode | load | 0x5f3818 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f3818 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x5f381c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f381c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f381c | 42 |
| expr_85 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f381c | 43 |
| expr_87 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | call | 0x5f3820 | 44 |
| expr_89 | ExprNode | None (ram, 0x3310b0, 8), (register, 0x4050, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f3828 | 45 |
| expr_91 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5f3838 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f3838 | 47 |
| expr_95 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f3838 | 48 |
| expr_97 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f3838 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bb, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x5f383c | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f383c | 51 |
| expr_103 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f383c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cb, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5f3840 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f3840 | 54 |
| expr_109 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f3840 | 55 |
| expr_111 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x5f3844 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f3844 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f3844 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e3, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | load | 0x5f384c | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f384c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f3850 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x5f3850 | 62 |
| expr_125 | ExprNode | None (ram, 0x5f38f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f385c | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (register, 0x40b0, 8), (const, 0xffffffff, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x5f3870 | 64 |
| expr_129 | ExprNode | None (register, 0x4050, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f3874 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x5f3878 | 66 |
| expr_133 | ExprNode | None (ram, 0x5f3888, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f387c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x5f3880 | 68 |
| expr_137 | ExprNode | None (ram, 0x5f3898, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f3884 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f3888 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f3888 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f388c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x5f3890 | 73 |
| expr_147 | ExprNode | None (ram, 0x5f38a0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f3894 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f3898 | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f3898 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f389c | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f38a0 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f38a0 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f38a0 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f38a0 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f38a4 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_166 | StmtNode | store | 0x5f38a8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f38a8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x177, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f38a8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x48f00, 4), (const, 0x177, 4) | — | — |
| stmt_172 | StmtNode | load | 0x5f38ac | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f38ac | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f38ac | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f38ac | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x5f38ac | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x5f38ac | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f38b4 | 92 |
| expr_185 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x5f38b4 | 93 |
| expr_187 | ExprNode | None (ram, 0x5f38f4, 1), (unique, 0x2800, 1) | — | — |
| stmt_188 | StmtNode | load | 0x5f38b8 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f38b8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000123, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f38bc | 96 |
| expr_193 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x5f38c0 | 97 |
| expr_195 | ExprNode | None (ram, 0x5f38f4, 1), (register, 0x100, 1) | — | — |
| stmt_196 | StmtNode | load | 0x5f38c8 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f38c8 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f38d0 | 100 |
| expr_201 | ExprNode | (unique, 0x2800, 1) (stack, 0xffffffffffffffb8, 4), (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x5f38d0 | 101 |
| expr_203 | ExprNode | None (ram, 0x5f38f4, 1), (unique, 0x2800, 1) | — | — |
| stmt_204 | StmtNode | load | 0x5f38d8 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f38d8 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f38dc | 104 |
| expr_209 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x5f38e0 | 105 |
| expr_211 | ExprNode | None (ram, 0x5f38f4, 1), (register, 0x100, 1) | — | — |
| stmt_212 | StmtNode | load | 0x5f38e4 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f38e4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f38e4 | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000143, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_218 | StmtNode | call | 0x5f38f0 | 109 |
| expr_219 | ExprNode | None (ram, 0x5f3790, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_220 | StmtNode | assignment | 0x5f38f0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xfb, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f38f0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xfb, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f38f4 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f38f8 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x5f38fc | 114 |
| expr_229 | ExprNode | None (ram, 0x5f3838, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | return | 0x5f3914 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f37ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015c, 8) | exact |
| 1 | 0x5f37ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5f37ac | (unique, 0x10000063, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f37ac | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5f37b8 | (unique, 0x1000015b, 1) = int_notequal((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 1) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f37b8 | if ((unique, 0x1000015b, 1)) goto (ram, 0x5f3824, 1) |  | (ram, 0x5f3824, 1), (unique, 0x1000015b, 1) | inferred |
| 6 | 0x5f37b8 | (unique, 0x10000153, 8) = phi((unique, 0x100001bc, 8), (register, 0x4048, 8)) | (unique, 0x10000153, 8) | (unique, 0x100001bc, 8), (register, 0x4048, 8) | inferred |
| 7 | 0x5f37b8 | (unique, 0x100001bc, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001bc, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x5f37c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 9 | 0x5f37c0 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5f37c4 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x5f37c8 | if ((register, 0x108, 1)) goto (ram, 0x5f37d8, 1) |  | (ram, 0x5f37d8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x5f37cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5f37cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5f37d8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x5f37dc | (unique, 0x1000019c, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000019c, 8) | (register, 0x4048, 8) | inferred |
| 16 | 0x5f37dc | (unique, 0x100001ac, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001ac, 8) | (register, 0x4040, 8) | inferred |
| 17 | 0x5f37e0 | (register, 0x4048, 8) = phi((unique, 0x1000019c, 8), (unique, 0x100001a4, 8)) | (register, 0x4048, 8) | (unique, 0x1000019c, 8), (unique, 0x100001a4, 8) | inferred |
| 18 | 0x5f37e0 | (register, 0x4050, 8) = phi((unique, 0x100001ac, 8), (unique, 0x100001b4, 8)) | (register, 0x4050, 8) | (unique, 0x100001ac, 8), (unique, 0x100001b4, 8) | inferred |
| 19 | 0x5f37e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 20 | 0x5f37e4 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5f37e8 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x5f37ec | if ((register, 0x108, 1)) goto (ram, 0x5f3800, 1) |  | (ram, 0x5f3800, 1), (register, 0x108, 1) | inferred |
| 23 | 0x5f37f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x5f37f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 25 | 0x5f37f8 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5f37f8 | if ((unique, 0x31400, 1)) goto (ram, 0x5f37e0, 1) |  | (ram, 0x5f37e0, 1), (unique, 0x31400, 1) | inferred |
| 27 | 0x5f37f8 | (unique, 0x100001a4, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001a4, 8) | (register, 0x4050, 8) | inferred |
| 28 | 0x5f37f8 | (unique, 0x100001b4, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001b4, 8) | (register, 0x4050, 8) | inferred |
| 29 | 0x5f3800 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |
| 30 | 0x5f3804 | if ((register, 0x108, 1)) goto (ram, 0x5f3818, 1) |  | (ram, 0x5f3818, 1), (register, 0x108, 1) | inferred |
| 31 | 0x5f3808 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5f3808 | if ((unique, 0x31600, 1)) goto (ram, 0x5f3820, 1) |  | (ram, 0x5f3820, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x5f380c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x5f380c | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 35 | 0x5f3810 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 36 | 0x5f3810 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 37 | 0x5f3814 | branch((ram, 0x5f3820, 1)) |  | (ram, 0x5f3820, 1) | inferred |
| 38 | 0x5f3818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x5f3818 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 40 | 0x5f381c | *((unique, 0x1000016c, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (register, 0x4040, 8) | exact |
| 41 | 0x5f381c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 42 | 0x5f381c | (unique, 0x100000ab, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5f381c | (unique, 0x1000016c, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5f3820 | (ram, 0x3310b0, 8)((register, 0x4050, 8)) |  | (ram, 0x3310b0, 8), (register, 0x4050, 8) | inferred |
| 45 | 0x5f3828 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x5f3838 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x5f3838 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x5f3838 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5f3838 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bb, 8), (const, 0x4, 8) | inferred |
| 50 | 0x5f383c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x5f383c | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5f383c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cb, 8), (const, 0xc, 8) | inferred |
| 53 | 0x5f3840 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 54 | 0x5f3840 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5f3840 | (unique, 0x10000184, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5f3844 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x5f3844 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5f3844 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e3, 8), (const, 0x8, 8) | inferred |
| 59 | 0x5f384c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x5f384c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 61 | 0x5f3850 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 62 | 0x5f3850 | if ((unique, 0x31500, 1)) goto (ram, 0x5f38f4, 1) |  | (ram, 0x5f38f4, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x5f385c | (register, 0x4050, 8) = int_and((register, 0x40b0, 8), (const, 0xffffffff, 8)) | (register, 0x4050, 8) | (register, 0x40b0, 8), (const, 0xffffffff, 8) | inferred |
| 64 | 0x5f3870 | goto *((register, 0x4050, 8)) |  | (register, 0x4050, 8) | inferred |
| 65 | 0x5f3874 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 66 | 0x5f3878 | branch((ram, 0x5f3888, 1)) |  | (ram, 0x5f3888, 1) | inferred |
| 67 | 0x5f387c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 68 | 0x5f3880 | branch((ram, 0x5f3898, 1)) |  | (ram, 0x5f3898, 1) | inferred |
| 69 | 0x5f3884 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 70 | 0x5f3888 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x5f3888 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x5f388c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 73 | 0x5f3890 | branch((ram, 0x5f38a0, 1)) |  | (ram, 0x5f38a0, 1) | inferred |
| 74 | 0x5f3894 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 75 | 0x5f3898 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x5f3898 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x5f389c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 78 | 0x5f38a0 | (register, 0x5040, 4) = float_add((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x5040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 79 | 0x5f38a0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 80 | 0x5f38a0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x5f38a0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x5f38a4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 83 | 0x5f38a8 | *((register, 0x4040, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5040, 4) | exact |
| 84 | 0x5f38a8 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x177, 4) | inferred |
| 85 | 0x5f38a8 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x48f00, 4), (const, 0x177, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x48f00, 4), (const, 0x177, 4) | inferred |
| 86 | 0x5f38ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x5f38ac | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x5f38ac | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 89 | 0x5f38ac | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 90 | 0x5f38ac | (stack, 0xffffffffffffffbc, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 91 | 0x5f38ac | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 92 | 0x5f38b4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 93 | 0x5f38b4 | if ((unique, 0x2800, 1)) goto (ram, 0x5f38f4, 1) |  | (ram, 0x5f38f4, 1), (unique, 0x2800, 1) | inferred |
| 94 | 0x5f38b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 95 | 0x5f38b8 | (unique, 0x10000123, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5f38bc | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x5f38c0 | if ((register, 0x100, 1)) goto (ram, 0x5f38f4, 1) |  | (ram, 0x5f38f4, 1), (register, 0x100, 1) | inferred |
| 98 | 0x5f38c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x5f38c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 100 | 0x5f38d0 | (unique, 0x2800, 1) = float_lessequal((stack, 0xffffffffffffffb8, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffffb8, 4), (register, 0x5020, 4) | inferred |
| 101 | 0x5f38d0 | if ((unique, 0x2800, 1)) goto (ram, 0x5f38f4, 1) |  | (ram, 0x5f38f4, 1), (unique, 0x2800, 1) | inferred |
| 102 | 0x5f38d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x5f38d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 104 | 0x5f38dc | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 105 | 0x5f38e0 | if ((register, 0x100, 1)) goto (ram, 0x5f38f4, 1) |  | (ram, 0x5f38f4, 1), (register, 0x100, 1) | inferred |
| 106 | 0x5f38e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x5f38e4 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 108 | 0x5f38e4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000143, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000143, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 109 | 0x5f38f0 | (ram, 0x5f3790, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x5f3790, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 110 | 0x5f38f0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfb, 4) | inferred |
| 111 | 0x5f38f0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xfb, 4) | inferred |
| 112 | 0x5f38f4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 113 | 0x5f38f8 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 114 | 0x5f38fc | if ((register, 0x108, 1)) goto (ram, 0x5f3838, 1) |  | (ram, 0x5f3838, 1), (register, 0x108, 1) | inferred |
| 115 | 0x5f3914 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3790\n0x5f37b8"]
    BB1["Block 1\n0x5f37b8\n0x5f37b8"]
    BB2["Block 2\n0x5f37c0\n0x5f37c8"]
    BB3["Block 3\n0x5f37d8\n0x5f37dc"]
    BB4["Block 4\n0x5f37e0\n0x5f37ec"]
    BB5["Block 5\n0x5f3800\n0x5f3804"]
    BB6["Block 6\n0x5f3818\n0x5f381c"]
    BB7["Block 7\n0x5f3808\n0x5f3808"]
    BB8["Block 8\n0x5f380c\n0x5f3814"]
    BB9["Block 9\n0x5f3820\n0x5f3820"]
    BB10["Block 10\n0x5f37f0\n0x5f37f8"]
    BB11["Block 11\n0x5f37cc\n0x5f37d0"]
    BB12["Block 12\n0x5f3824\n0x5f3834"]
    BB13["Block 13\n0x5f3838\n0x5f3850"]
    BB14["Block 14\n0x5f3854\n0x5f3870"]
    BB15["Block 15\n0x5f3894\n0x5f3894"]
    BB16["Block 16\n0x5f3884\n0x5f3884"]
    BB17["Block 17\n0x5f387c\n0x5f3880"]
    BB18["Block 18\n0x5f3898\n0x5f389c"]
    BB19["Block 19\n0x5f3874\n0x5f3878"]
    BB20["Block 20\n0x5f3888\n0x5f3890"]
    BB21["Block 21\n0x5f38a0\n0x5f38a8"]
    BB22["Block 22\n0x5f38ac\n0x5f38b4"]
    BB23["Block 23\n0x5f38b8\n0x5f38c0"]
    BB24["Block 24\n0x5f38c4\n0x5f38d0"]
    BB25["Block 25\n0x5f38d4\n0x5f38e0"]
    BB26["Block 26\n0x5f38e4\n0x5f38f0"]
    BB27["Block 27\n0x5f38f4\n0x5f38fc"]
    BB28["Block 28\n0x5f3900\n0x5f3914"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB4
    BB11 -->|"fallthrough"| BB1
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB27
    BB14 -->|"switch case"| BB19
    BB14 -->|"switch case"| BB17
    BB14 -->|"switch case"| BB16
    BB14 -->|"switch case"| BB15
    BB14 -->|"switch case"| BB22
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB13
    BB27 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3790 | 0x5f37b8 | 0 | 1 |
| 1 | 0x5f37b8 | 0x5f37b8 | 2 | 2 |
| 2 | 0x5f37c0 | 0x5f37c8 | 1 | 2 |
| 3 | 0x5f37d8 | 0x5f37dc | 1 | 1 |
| 4 | 0x5f37e0 | 0x5f37ec | 2 | 2 |
| 5 | 0x5f3800 | 0x5f3804 | 1 | 2 |
| 6 | 0x5f3818 | 0x5f381c | 1 | 1 |
| 7 | 0x5f3808 | 0x5f3808 | 1 | 2 |
| 8 | 0x5f380c | 0x5f3814 | 1 | 1 |
| 9 | 0x5f3820 | 0x5f3820 | 3 | 1 |
| 10 | 0x5f37f0 | 0x5f37f8 | 1 | 2 |
| 11 | 0x5f37cc | 0x5f37d0 | 1 | 1 |
| 12 | 0x5f3824 | 0x5f3834 | 3 | 1 |
| 13 | 0x5f3838 | 0x5f3850 | 2 | 2 |
| 14 | 0x5f3854 | 0x5f3870 | 1 | 5 |
| 15 | 0x5f3894 | 0x5f3894 | 1 | 1 |
| 16 | 0x5f3884 | 0x5f3884 | 1 | 1 |
| 17 | 0x5f387c | 0x5f3880 | 1 | 1 |
| 18 | 0x5f3898 | 0x5f389c | 2 | 1 |
| 19 | 0x5f3874 | 0x5f3878 | 1 | 1 |
| 20 | 0x5f3888 | 0x5f3890 | 2 | 1 |
| 21 | 0x5f38a0 | 0x5f38a8 | 2 | 1 |
| 22 | 0x5f38ac | 0x5f38b4 | 2 | 2 |
| 23 | 0x5f38b8 | 0x5f38c0 | 1 | 2 |
| 24 | 0x5f38c4 | 0x5f38d0 | 1 | 2 |
| 25 | 0x5f38d4 | 0x5f38e0 | 1 | 2 |
| 26 | 0x5f38e4 | 0x5f38f0 | 1 | 1 |
| 27 | 0x5f38f4 | 0x5f38fc | 6 | 2 |
| 28 | 0x5f3900 | 0x5f3914 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3790\n0x5f37bb"]
    BB1["Block 1\n0x5f37bc\n0x5f37bf"]
    BB2["Block 2\n0x5f37c0\n0x5f37cb"]
    BB3["Block 3\n0x5f37cc\n0x5f37d3"]
    BB4["Block 4\n0x5f37d4\n0x5f37d7"]
    BB5["Block 5\n0x5f37d8\n0x5f37df"]
    BB6["Block 6\n0x5f37e0\n0x5f37ef"]
    BB7["Block 7\n0x5f37f0\n0x5f37fb"]
    BB8["Block 8\n0x5f37fc\n0x5f37ff"]
    BB9["Block 9\n0x5f3800\n0x5f3807"]
    BB10["Block 10\n0x5f3808\n0x5f380b"]
    BB11["Block 11\n0x5f380c\n0x5f3817"]
    BB12["Block 12\n0x5f3818\n0x5f381f"]
    BB13["Block 13\n0x5f3820\n0x5f3823"]
    BB14["Block 14\n0x5f3824\n0x5f3837"]
    BB15["Block 15\n0x5f3838\n0x5f3853"]
    BB16["Block 16\n0x5f3854\n0x5f385b"]
    BB17["Block 17\n0x5f385c\n0x5f386f"]
    BB18["Block 18\n0x5f3870\n0x5f3873"]
    BB19["Block 19\n0x5f3874\n0x5f387b"]
    BB20["Block 20\n0x5f387c\n0x5f3883"]
    BB21["Block 21\n0x5f3884\n0x5f3887"]
    BB22["Block 22\n0x5f3888\n0x5f3893"]
    BB23["Block 23\n0x5f3894\n0x5f3897"]
    BB24["Block 24\n0x5f3898\n0x5f389f"]
    BB25["Block 25\n0x5f38a0\n0x5f38ab"]
    BB26["Block 26\n0x5f38ac\n0x5f38b7"]
    BB27["Block 27\n0x5f38b8\n0x5f38c3"]
    BB28["Block 28\n0x5f38c4\n0x5f38d3"]
    BB29["Block 29\n0x5f38d4\n0x5f38e3"]
    BB30["Block 30\n0x5f38e4\n0x5f38f3"]
    BB31["Block 31\n0x5f38f4\n0x5f38ff"]
    BB32["Block 32\n0x5f3900\n0x5f3917"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB31
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"COMPUTED JUMP"| BB19
    BB18 -->|"COMPUTED JUMP"| BB20
    BB18 -->|"COMPUTED JUMP"| BB21
    BB18 -->|"COMPUTED JUMP"| BB23
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL CALL"| BB0
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB15
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f3790 | 0x5f37bb | 11 |
| 1 | 0x5f37bc | 0x5f37bf | 1 |
| 2 | 0x5f37c0 | 0x5f37cb | 3 |
| 3 | 0x5f37cc | 0x5f37d3 | 2 |
| 4 | 0x5f37d4 | 0x5f37d7 | 1 |
| 5 | 0x5f37d8 | 0x5f37df | 2 |
| 6 | 0x5f37e0 | 0x5f37ef | 4 |
| 7 | 0x5f37f0 | 0x5f37fb | 3 |
| 8 | 0x5f37fc | 0x5f37ff | 1 |
| 9 | 0x5f3800 | 0x5f3807 | 2 |
| 10 | 0x5f3808 | 0x5f380b | 1 |
| 11 | 0x5f380c | 0x5f3817 | 3 |
| 12 | 0x5f3818 | 0x5f381f | 2 |
| 13 | 0x5f3820 | 0x5f3823 | 1 |
| 14 | 0x5f3824 | 0x5f3837 | 5 |
| 15 | 0x5f3838 | 0x5f3853 | 7 |
| 16 | 0x5f3854 | 0x5f385b | 2 |
| 17 | 0x5f385c | 0x5f386f | 5 |
| 18 | 0x5f3870 | 0x5f3873 | 1 |
| 19 | 0x5f3874 | 0x5f387b | 2 |
| 20 | 0x5f387c | 0x5f3883 | 2 |
| 21 | 0x5f3884 | 0x5f3887 | 1 |
| 22 | 0x5f3888 | 0x5f3893 | 3 |
| 23 | 0x5f3894 | 0x5f3897 | 1 |
| 24 | 0x5f3898 | 0x5f389f | 2 |
| 25 | 0x5f38a0 | 0x5f38ab | 3 |
| 26 | 0x5f38ac | 0x5f38b7 | 3 |
| 27 | 0x5f38b8 | 0x5f38c3 | 3 |
| 28 | 0x5f38c4 | 0x5f38d3 | 4 |
| 29 | 0x5f38d4 | 0x5f38e3 | 4 |
| 30 | 0x5f38e4 | 0x5f38f3 | 4 |
| 31 | 0x5f38f4 | 0x5f38ff | 3 |
| 32 | 0x5f3900 | 0x5f3917 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 5 | 9 |
| 4 | 10 |
| 2 | 11 |
| 1 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 14 | 18 |
| 14 | 19 |
| 14 | 20 |
| 14 | 21 |
| 14 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 13 | 27 |
| 27 | 28 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 14 | — | 5 | 0..4 | 19, 17, 16, 15, 22 | out_edges=5 |
| jump_table_candidate | 14 | 0x5f3870 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | p_vData | void * |
| parameter | bb | CRect * |
| parameter | this | CQuadTreeNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| call_arg | callee: (ram, 0x3310b0, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x5f3790, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteItem["DeleteItem"]
    DeleteItem_caller["DeleteItem"]
    DeleteItem_caller --> DeleteItem
    operator_delete_callee["operator_delete"]
    DeleteItem -->|"call"| operator_delete_callee
    DeleteItem_callee["DeleteItem"]
    DeleteItem -->|"call"| DeleteItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteItem` | `CQuadTreeNode` | `0x5f3790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_delete` | `CPtrNodeSingleLink` | `0x3310b0` | `0x5f3820` | No | Yes | operator_delete |
| `DeleteItem` | `CQuadTreeNode` | `0x5f3790` | `0x5f38f0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879318` | — | — | INDIRECTION | No | Yes |
| `0x8d2ef8` | — | — | DATA | No | Yes |
| `0x5f38f0` | CQuadTreeNode::DeleteItem | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CQuadTreeNode::DeleteItem | CQuadTreeNode | WRITE | Yes | Yes |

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

