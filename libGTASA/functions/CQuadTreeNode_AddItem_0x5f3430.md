# Function: `AddItem`

> **Qualified Name:** `CQuadTreeNode::AddItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3430` |
| **Signature** | `void AddItem(CQuadTreeNode * this, void * p_vData, CRect * bb)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadTreeNode` |
| **Class** | `CQuadTreeNode` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 160 |
| **Body Range** | `0x5f3430` .. `0x5f36af` |

## Function Metadata

**Comment:**

QuadTree.cpp:395
DWARF DIE: a69266
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddItem(CQuadTreeNode * this, void * p_vData, CRect * bb)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f3430
 * Qualified namespace: CQuadTreeNode
 * Class / struct (namespace): CQuadTreeNode
 * Signature: void AddItem(CQuadTreeNode * this, void * p_vData, CRect * bb)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddItem @ 0x5f3430 | CQuadTreeNode
 * CALLEE: operator_new @ 0x327400 | CPtrNodeSingleLink
 * TYPE: float | float
 * TYPE: CRect * | CRect
 * TYPE: void * | void
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CQuadTreeNode * | CQuadTreeNode
 * TYPE: CPool<CQuadTreeNode,_CQuadTreeNode> * | CPool<CQuadTreeNode,_CQuadTreeNode>
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* QuadTree.cpp:395
   DWARF DIE: a69266
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddItem(CQuadTreeNode * this, void * p_vData, CRect * bb) */

void __thiscall CQuadTreeNode::AddItem(CQuadTreeNode *this,void *p_vData,CRect *bb)

{
  int iVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  bool bVar5;
  CPool<CQuadTreeNode,_CQuadTreeNode> *pCVar6;
  CQuadTreeNode *this_00;
  CPtrNode *pCVar7;
  int iVar8;
  float *pfVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_58;
  float local_54;
  
  iVar8 = this->m_Depth;
  if (iVar8 == 0) {
                    /* Begin: inline CPtrNodeSingleLink * Add(CPtrListSingleLink * this, void *
                       pPtr) */
    pCVar7 = CPtrNodeSingleLink::operator_new(0x10);
    pCVar7->m_pVoid = p_vData;
                    /* Begin: inline void Add(CPtrNodeSingleLink * this, CPtrListSingleLink * list)
                        */
    pCVar7->m_pNext = (this->m_DataItems).super_CPtrList.m_pHead;
    (this->m_DataItems).super_CPtrList.m_pHead = pCVar7;
    return;
  }
  uVar10 = 0;
  do {
    pCVar6 = ms_pQuadTreeNodePool;
                    /* Begin: inline bool InSector(CQuadTreeNode * this, CRect * bb, int32
                       sectorIndex) */
    fVar2 = (this->m_rect).top;
    fVar11 = (this->m_rect).left;
    fVar3 = (this->m_rect).bottom;
    fVar12 = (this->m_rect).right;
    if (iVar8 == 0) goto LAB_005f3504;
    fVar14 = fVar11;
    fVar13 = fVar12;
    local_58 = fVar3;
    local_54 = fVar2;
    switch(uVar10 & 0xffffffff) {
    case 0:
      pfVar9 = &local_58;
      break;
    case 1:
      pfVar9 = &local_58;
      goto LAB_005f357c;
    case 2:
      pfVar9 = &local_54;
      break;
    case 3:
      pfVar9 = &local_54;
LAB_005f357c:
      fVar14 = (fVar11 + fVar12) * 0.5;
      goto LAB_005f3588;
    default:
      goto switchD_005f3550_default;
    }
    fVar13 = (fVar11 + fVar12) * 0.5;
LAB_005f3588:
    *pfVar9 = (fVar2 + fVar3) * 0.5;
switchD_005f3550_default:
                    /* Begin: inline bool DoesIntersect(CRect * this, CRect * r) */
    if ((((bb->right < fVar14) || (fVar13 < bb->left)) || (bb->top < local_58)) ||
       (local_54 < bb->bottom)) goto LAB_005f3504;
    this_00 = this->mp_Children[uVar10];
    if (this_00 != (CQuadTreeNode *)0x0) goto LAB_005f34f8;
    local_58 = fVar3;
    local_54 = fVar2;
    switch(uVar10 & 0xffffffff) {
    case 0:
      fVar12 = (fVar11 + fVar12) * 0.5;
      pfVar9 = &local_58;
      break;
    case 1:
      fVar11 = (fVar11 + fVar12) * 0.5;
      pfVar9 = &local_58;
      break;
    case 2:
      fVar12 = (fVar11 + fVar12) * 0.5;
      goto LAB_005f3628;
    case 3:
      fVar11 = (fVar11 + fVar12) * 0.5;
LAB_005f3628:
      pfVar9 = &local_54;
      break;
    default:
      goto switchD_005f35f0_default;
    }
    *pfVar9 = (fVar2 + fVar3) * 0.5;
switchD_005f35f0_default:
    bVar5 = false;
    iVar1 = ms_pQuadTreeNodePool->m_nSize;
    iVar8 = ms_pQuadTreeNodePool->m_nFreeIndex;
    do {
      iVar8 = iVar8 + 1;
      pCVar6->m_nFreeIndex = iVar8;
      if (iVar8 == iVar1) {
        pCVar6->m_nFreeIndex = 0;
        if (bVar5) {
          this_00 = (CQuadTreeNode *)0x0;
          goto LAB_005f34c0;
        }
        iVar8 = 0;
        bVar5 = true;
      }
                    /* Begin: inline bool GetIsFree(CPool<CQuadTreeNode,_CQuadTreeNode> * this,
                       int32 index) */
      bVar4 = pCVar6->m_aFlags[iVar8];
    } while (-1 < (char)bVar4);
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: CRect newBB@[???]
                       Begin: inline void * operator_new(size_t nSize)
                       Begin: inline CQuadTreeNode * New(CPool<CQuadTreeNode,_CQuadTreeNode> * this)
                       Unresolved local var: bool wrap@[???]
                       Begin: inline void SetIsFree(CPool<CQuadTreeNode,_CQuadTreeNode> * this,
                       int32 index, bool bIsFree) */
    pCVar6->m_aFlags[iVar8] = bVar4 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CQuadTreeNode,_CQuadTreeNode> * this,
                       int32 index) */
    bVar4 = pCVar6->m_aFlags[pCVar6->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CQuadTreeNode,_CQuadTreeNode> * this,
                       int32 index, int32 nReference) */
    pCVar6->m_aFlags[pCVar6->m_nFreeIndex] = bVar4 & 0x80 | bVar4 + 1 & 0x7f;
    this_00 = (CQuadTreeNode *)(pCVar6->m_aStorage + pCVar6->m_nFreeIndex);
LAB_005f34c0:
    iVar8 = this->m_Depth;
                    /* Begin: inline void CQuadTreeNode(CQuadTreeNode * this, CRect * bb, Int32
                       Depth) */
    (this_00->m_rect).left = fVar11;
    (this_00->m_rect).right = fVar12;
    (this_00->m_rect).top = local_54;
    (this_00->m_DataItems).super_CPtrList.m_pHead = (CPtrNode *)0x0;
    this_00->m_Depth = iVar8 + -1;
                    /* Begin: lexical_block_1_0_1_1
                       Unresolved local var: Int32 i@[???] */
    this_00->mp_Children[3] = (CQuadTreeNode *)0x0;
    this_00->mp_Children[2] = (CQuadTreeNode *)0x0;
    this_00->mp_Children[1] = (CQuadTreeNode *)0x0;
    this_00->mp_Children[0] = (CQuadTreeNode *)0x0;
    (this_00->m_rect).bottom = local_58;
    this->mp_Children[uVar10] = this_00;
LAB_005f34f8:
    AddItem(this_00,p_vData,bb);
LAB_005f3504:
    uVar10 = uVar10 + 1;
    if (uVar10 == 4) {
      return;
    }
    iVar8 = this->m_Depth;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f3454` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5f3454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f3460` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x5f3460` | **CBRANCH** | `` | `(ram, 0x5f3678, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f3474` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x5f3484` | **BRANCH** | `` | `(ram, 0x5f3514, 1)` | Unconditional jump to target address |
| 6 | `0x5f3488` | **INT_AND** | `(unique, 0x74900, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 7 | `0x5f348c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5f348c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 9 | `0x5f348c` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5f3490` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5f3490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f3494` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x5f3494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5f3494` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x5f3494` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x5f3498` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5f3498` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x5f349c` | **INT_ADD** | `(unique, 0x10000076, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 19 | `0x5f34a4` | **INT_AND** | `(unique, 0x10000073, 1)` | `(unique, 0x10000076, 1), (const, 0x7f, 1)` | Bitwise AND |
| 20 | `0x5f34a4` | **INT_AND** | `(unique, 0x10000072, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 21 | `0x5f34a4` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000072, 1), (unique, 0x10000073, 1)` | Bitwise OR |
| 22 | `0x5f34a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5f34a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 24 | `0x5f34a8` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f34ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 26 | `0x5f34ac` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f34b0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x5f34b0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x5f34b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5f34b4` | **PTRADD** | `(unique, 0x1000031d, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5f34b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000031d, 8)` | Type cast without changing bit representation |
| 32 | `0x5f34b8` | **BRANCH** | `` | `(ram, 0x5f34c0, 1)` | Unconditional jump to target address |
| 33 | `0x5f34bc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x5f34c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x5f34c0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5f34c0` | **MULTIEQUAL** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5f34c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5f34c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000258, 8), (register, 0x5000, 4)` | Store value to memory address |
| 39 | `0x5f34c4` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5f34c4` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5f34c4` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5f34cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 43 | `0x5f34cc` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5f34cc` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5f34cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5f34d0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 47 | `0x5f34d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffac, 4)` | Store value to memory address |
| 48 | `0x5f34d8` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5f34d8` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5f34d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5f34e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x5f34e0` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5f34e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5f34e0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5f34e0` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5f34e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 57 | `0x5f34e4` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5f34e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5f34e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x5f34e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x5f34e8` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5f34e8` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5f34e8` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5f34e8` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5f34e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ff, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x5f34e8` | **PTRADD** | `(unique, 0x10000012, 8)` | `(unique, 0x1000010f, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x5f34ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 8)` | Store value to memory address |
| 68 | `0x5f34ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 69 | `0x5f34ec` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5f34ec` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5f34ec` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5f34ec` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5f34ec` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000127, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5f34f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4)` | Store value to memory address |
| 75 | `0x5f34f0` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5f34f0` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5f34f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000137, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5f34f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8)` | Store value to memory address |
| 79 | `0x5f34f4` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5f34f8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5f34f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5f34f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5f34f8` | **MULTIEQUAL** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5f3500` | **CALL** | `` | `(ram, 0x5f3430, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 85 | `0x5f3500` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5f3500` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5f3500` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5f3504` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 89 | `0x5f3504` | **MULTIEQUAL** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5f3508` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 91 | `0x5f350c` | **CBRANCH** | `` | `(ram, 0x5f3690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x5f3510` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x5f3510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5f3514` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x5f3514` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5f3514` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5f3514` | **MULTIEQUAL** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5f3514` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5f3514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5f3514` | **COPY** | `(unique, 0x100002e0, 8)` | `(ram, 0xcc3d10, 8)` | Direct copy/assignment of a value |
| 101 | `0x5f3518` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8)` | Load value from memory address |
| 102 | `0x5f3518` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5f3518` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5f351c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x5f351c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5f351c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000167, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5f3520` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x5f3520` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5f3520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5f3528` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 111 | `0x5f3528` | **CBRANCH** | `` | `(ram, 0x5f3504, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5f3544` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 113 | `0x5f3550` | **BRANCHIND** | `` | `(register, 0x4040, 8)` | Indirect (computed) branch; target from register/memory |
| 114 | `0x5f3550` | **COPY** | `(unique, 0x100002f0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 115 | `0x5f3550` | **COPY** | `(unique, 0x100002f4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 116 | `0x5f3550` | **COPY** | `(unique, 0x10000308, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 117 | `0x5f3550` | **COPY** | `(unique, 0x10000318, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 118 | `0x5f3554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5f3558` | **BRANCH** | `` | `(ram, 0x5f3568, 1)` | Unconditional jump to target address |
| 120 | `0x5f355c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5f3560` | **BRANCH** | `` | `(ram, 0x5f357c, 1)` | Unconditional jump to target address |
| 122 | `0x5f3564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5f3568` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 124 | `0x5f3568` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5f356c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 126 | `0x5f3574` | **BRANCH** | `` | `(ram, 0x5f3588, 1)` | Unconditional jump to target address |
| 127 | `0x5f3578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5f357c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 129 | `0x5f357c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5f3580` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 131 | `0x5f3584` | **COPY** | `(unique, 0x100002e8, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 132 | `0x5f3588` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 133 | `0x5f3588` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5f3588` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x100002e8, 4), (unique, 0x100002f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5f3588` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100002f4, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x5f358c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 137 | `0x5f3590` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 138 | `0x5f3590` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000308, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5f3590` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000318, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5f3594` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x5f3594` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x100002f0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5f3594` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100002f4, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5f3594` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000308, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5f3594` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000318, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5f3594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5f359c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 147 | `0x5f359c` | **CBRANCH** | `` | `(ram, 0x5f3504, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 148 | `0x5f35a0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001af, 8)` | Load value from memory address |
| 149 | `0x5f35a0` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5f35a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 151 | `0x5f35a8` | **CBRANCH** | `` | `(ram, 0x5f3504, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 152 | `0x5f35b0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x5f35b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5f35b8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point less-than |
| 155 | `0x5f35b8` | **CBRANCH** | `` | `(ram, 0x5f3504, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 156 | `0x5f35c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x5f35c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5f35c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffac, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 159 | `0x5f35c8` | **CBRANCH** | `` | `(ram, 0x5f3504, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 160 | `0x5f35d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 161 | `0x5f35d0` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5f35d0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001d7, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x5f35d4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 164 | `0x5f35d4` | **CBRANCH** | `` | `(ram, 0x5f34f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 165 | `0x5f35e4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x40b0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 166 | `0x5f35f0` | **BRANCHIND** | `` | `(register, 0x4048, 8)` | Indirect (computed) branch; target from register/memory |
| 167 | `0x5f35f0` | **COPY** | `(unique, 0x10000304, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 168 | `0x5f35f0` | **COPY** | `(unique, 0x10000314, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 169 | `0x5f35f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 170 | `0x5f35f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 171 | `0x5f35fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5f3600` | **BRANCH** | `` | `(ram, 0x5f362c, 1)` | Unconditional jump to target address |
| 173 | `0x5f3604` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 174 | `0x5f3608` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 175 | `0x5f360c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5f3610` | **BRANCH** | `` | `(ram, 0x5f362c, 1)` | Unconditional jump to target address |
| 177 | `0x5f3614` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 178 | `0x5f3618` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 179 | `0x5f361c` | **BRANCH** | `` | `(ram, 0x5f3628, 1)` | Unconditional jump to target address |
| 180 | `0x5f3620` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 181 | `0x5f3624` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 182 | `0x5f3628` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5f3628` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5f3628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5f362c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 186 | `0x5f362c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5f362c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5f362c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5f3630` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 190 | `0x5f3634` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5040, 4)` | Store value to memory address |
| 191 | `0x5f3634` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000300, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5f3634` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000310, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5f3634` | **COPY** | `(unique, 0x10000300, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 194 | `0x5f3634` | **COPY** | `(unique, 0x10000310, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 195 | `0x5f3638` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5f3638` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5f3638` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000304, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5f3638` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000314, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5f363c` | **COPY** | `(unique, 0x1000008e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 200 | `0x5f3640` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 201 | `0x5f3640` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 202 | `0x5f3640` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3d10, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5f3640` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3d10, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5f3644` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 205 | `0x5f3644` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48000, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5f3644` | **MULTIEQUAL** | `(unique, 0x1000008b, 1)` | `(unique, 0x1000008e, 1), (unique, 0x1000008c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5f3644` | **MULTIEQUAL** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5f3648` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 209 | `0x5f364c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 210 | `0x5f364c` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5f364c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5f3650` | **CBRANCH** | `` | `(ram, 0x5f3664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x5f3654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 214 | `0x5f3654` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5f3654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5f3658` | **CBRANCH** | `` | `(ram, 0x5f34bc, 1), (unique, 0x1000008b, 1)` | Conditional branch based on boolean condition |
| 217 | `0x5f365c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 218 | `0x5f3660` | **COPY** | `(unique, 0x1000008d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 219 | `0x5f3664` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x5f3664` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5f3664` | **MULTIEQUAL** | `(unique, 0x1000008c, 1)` | `(unique, 0x1000008b, 1), (unique, 0x1000008d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5f3664` | **MULTIEQUAL** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5f3664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5f3668` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 225 | `0x5f3668` | **INT_SEXT** | `(register, 0x4070, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 226 | `0x5f366c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x5f366c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 228 | `0x5f3670` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000031c, 1)` | Signed integer less-than (<) |
| 229 | `0x5f3670` | **CBRANCH** | `` | `(ram, 0x5f3644, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 230 | `0x5f3670` | **CAST** | `(unique, 0x1000031c, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 231 | `0x5f367c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327400, 8), (const, 0x10, 8)` | Direct function call |
| 232 | `0x5f367c` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5f3680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8), (register, 0x4008, 8)` | Store value to memory address |
| 234 | `0x5f3680` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5f3680` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5f3684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 237 | `0x5f3684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5f3684` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5f3684` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5f3688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 241 | `0x5f3688` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5f3688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5f368c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 244 | `0x5f368c` | **INDIRECT** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5f368c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5f368c` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5f368c` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5f3690` | **COPY** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8)` | Direct copy/assignment of a value |
| 249 | `0x5f36ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 250 | `0x5f36ac` | **COPY** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8)` | Direct copy/assignment of a value |
| 251 | `0x5f36ac` | **COPY** | `(ram, 0xcc3d10, 8)` | `(ram, 0xcc3d10, 8)` | Direct copy/assignment of a value |
| 252 | `0x5f36ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (unique, 0x10000300, 4) | ? | — | 1715 | 1971 | 256 |
| local_58 | (unique, 0x10000304, 4) | ? | — | 1716 | 1972 | 256 |
| local_58 | (unique, 0x10000308, 4) | ? | — | 1714 | 1973 | 259 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1713 | 1717 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1713 | 1713 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1714 | 1719 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 209 | 1719 | 1510 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1715 | 1716 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 430 | 1717 | 1287 |
| local_54 | (unique, 0x10000310, 4) | ? | — | 1725 | 1975 | 250 |
| local_54 | (unique, 0x10000314, 4) | ? | — | 1726 | 1976 | 250 |
| local_54 | (unique, 0x10000318, 4) | ? | — | 1724 | 1977 | 253 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1723 | 1727 | 4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1723 | 1723 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1724 | 1729 | 5 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1669 | 1729 | 60 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1725 | 1726 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 416 | 1727 | 1311 |
| bb | (register, 0x4010, 8) | ? | — | 436 | 1920 | 1484 |
| p_vData | (register, 0x4008, 8) | ? | — | 436 | 503 | 67 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 501 | 1955 | 1454 |
| this_00 | (unique, 0x24100, 8) | ? | — | 1104 | 1979 | 875 |
| this_00 | (register, 0x4000, 8) | ? | — | 436 | 1105 | 669 |
| this_00 | (register, 0x4000, 8) | ? | — | 246 | 1105 | 859 |
| this_00 | (register, 0x4000, 8) | ? | — | 432 | 1903 | 1471 |
| this_00 | (register, 0x4000, 8) | ? | — | 498 | 1104 | 606 |
| pCVar6 | (unique, 0x100002e0, 8) | ? | — | 1883 | 1964 | 81 |
| bVar5 | (unique, 0x1000008b, 1) | ? | — | 323 | 1847 | 1524 |
| bVar5 | (unique, 0x1000008c, 1) | ? | — | 1846 | 1847 | 1 |
| bVar5 | (unique, 0x1000008d, 1) | ? | — | 1847 | 1848 | 1 |
| bVar5 | (unique, 0x1000008e, 1) | ? | — | 1846 | 1849 | 3 |
| bVar4 | (unique, 0x4a300, 1) | ? | — | 359 | 375 | 16 |
| bVar4 | (unique, 0x4b700, 1) | ? | — | 334 | 1978 | 1644 |
| fVar3 | (unique, 0x48f00, 4) | ? | — | 80 | 1973 | 1893 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 71 | 1977 | 1906 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 289 | 307 | 18 |
| this | (register, 0x4000, 8) | ? | — | 1882 | 1936 | 54 |
| fVar14 | (unique, 0x100002e8, 4) | ? | — | 1616 | 1965 | 349 |
| fVar14 | (unique, 0x100002f0, 4) | ? | — | 1616 | 1967 | 351 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 161 | 1617 | 1456 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 1616 | 1617 | 1 |
| fVar13 | (unique, 0x100002f4, 4) | ? | — | 1623 | 1968 | 345 |
| fVar13 | (register, 0x5080, 4) | ? | — | 1623 | 1646 | 23 |
| fVar13 | (register, 0x5080, 4) | ? | — | 1623 | 1624 | 1 |
| fVar13 | (register, 0x5080, 4) | ? | — | 554 | 1624 | 1070 |
| fVar12 | (register, 0x5020, 4) | ? | — | 407 | 1306 | 899 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1305 | 1306 | 1 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1304 | 1305 | 1 |
| fVar12 | (register, 0x5020, 4) | ? | — | 83 | 1968 | 1885 |
| fVar12 | (register, 0x5020, 4) | ? | — | 613 | 1304 | 691 |
| fVar12 | (register, 0x5020, 4) | ? | — | 642 | 1305 | 663 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1612 | 1613 | 1 |
| fVar11 | (register, 0x5000, 4) | ? | — | 584 | 1612 | 1028 |
| fVar11 | (register, 0x5000, 4) | ? | — | 402 | 1600 | 1198 |
| fVar11 | (register, 0x5000, 4) | ? | — | 74 | 1967 | 1893 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1600 | 1613 | 13 |
| fVar11 | (register, 0x5000, 4) | ? | — | 624 | 1613 | 989 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 440 | 1228 | 788 |
| uVar10 | (register, 0x40b0, 8) | ? | — | 125 | 1952 | 1827 |
| uVar10 | (register, 0x40b0, 8) | ? | — | 49 | 1228 | 1179 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 1124 | 1916 | 792 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 1124 | 1914 | 790 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 1127 | 1915 | 788 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 1127 | 1913 | 786 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 1139 | 1927 | 788 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 1139 | 1926 | 787 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 1139 | 1925 | 786 |
| pfVar9 | (register, 0x4040, 8) | ? | — | 541 | 1125 | 584 |
| pfVar9 | (register, 0x4040, 8) | ? | — | 1124 | 1125 | 1 |
| pfVar9 | (register, 0x4040, 8) | ? | — | 1125 | 1127 | 2 |
| pfVar9 | (register, 0x4048, 8) | ? | — | 607 | 1139 | 532 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 299 | 1688 | 1389 |
| iVar8 | (unique, 0x48000, 4) | ? | — | 292 | 1687 | 1395 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 38 | 1589 | 1551 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 456 | 1589 | 1133 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 399 | 408 | 9 |
| iVar8 | (register, 0x4040, 4) | ? | — | 94 | 1589 | 1495 |
| iVar8 | (register, 0x4058, 4) | ? | — | 299 | 1687 | 1388 |
| iVar8 | (register, 0x4058, 4) | ? | — | 1687 | 1963 | 276 |
| iVar8 | (register, 0x4058, 4) | ? | — | 1688 | 1689 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bb | CRect * | 1 |
| p_vData | void * | 1 |
| this | CQuadTreeNode * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x5f34f8 | INDIRECT@0x5f3500 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x5f3594 | FLOAT_LESS@0x5f35b8, MULTIEQUAL@0x5f34f8 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x5f3638 | STORE@0x5f34f0, MULTIEQUAL@0x5f34f8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x5f34f8 | INDIRECT@0x5f3500 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x5f3594 | FLOAT_LESS@0x5f35c4, MULTIEQUAL@0x5f34f8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x5f3638 | STORE@0x5f34d8, MULTIEQUAL@0x5f34f8 |
| this_00 | (register, 0x4000, 8) | 0x5f34f8 | CALL@0x5f3500 |
| this_00 | (register, 0x4000, 8) | 0x5f34c0 | PTRSUB@0x5f34c4, PTRSUB@0x5f34cc, PTRSUB@0x5f34d8, PTRSUB@0x5f34e0, PTRSUB@0x5f34e4, PT... |
| bVar5 | (unique, 0x1000008b, 1) | 0x5f3644 | CBRANCH@0x5f3658, MULTIEQUAL@0x5f3664 |
| bVar5 | (unique, 0x1000008c, 1) | 0x5f3664 | MULTIEQUAL@0x5f3644 |
| fVar14 | (register, 0x50a0, 4) | 0x5f3594 | FLOAT_LESS@0x5f359c |
| fVar14 | (register, 0x50a0, 4) | 0x5f3588 | MULTIEQUAL@0x5f3594 |
| fVar13 | (register, 0x5080, 4) | 0x5f3594 | FLOAT_LESS@0x5f35a4 |
| fVar13 | (register, 0x5080, 4) | 0x5f3588 | MULTIEQUAL@0x5f3594 |
| fVar12 | (register, 0x5020, 4) | 0x5f3638 | STORE@0x5f34cc |
| fVar12 | (register, 0x5020, 4) | 0x5f362c | MULTIEQUAL@0x5f3638 |
| fVar12 | (register, 0x5020, 4) | 0x5f3628 | MULTIEQUAL@0x5f362c |
| fVar11 | (register, 0x5000, 4) | 0x5f3628 | MULTIEQUAL@0x5f362c |
| fVar11 | (register, 0x5000, 4) | 0x5f3638 | STORE@0x5f34c4 |
| fVar11 | (register, 0x5000, 4) | 0x5f362c | MULTIEQUAL@0x5f3638 |
| uVar10 | (register, 0x40b0, 8) | 0x5f3514 | INT_AND@0x5f3544, PTRADD@0x5f35d0, INT_AND@0x5f35e4, INT_ADD@0x5f3504 |
| pfVar9 | (register, 0x4040, 8) | 0x5f3588 | STORE@0x5f3590 |
| pfVar9 | (register, 0x4040, 8) | 0x5f357c | MULTIEQUAL@0x5f3588 |
| pfVar9 | (register, 0x4040, 8) | 0x5f3568 | MULTIEQUAL@0x5f3588 |
| pfVar9 | (register, 0x4048, 8) | 0x5f362c | STORE@0x5f3634 |
| iVar8 | (register, 0x4040, 4) | 0x5f3514 | INT_EQUAL@0x5f3528 |
| iVar8 | (register, 0x4058, 4) | 0x5f3644 | INT_ADD@0x5f3644 |
| iVar8 | (register, 0x4058, 4) | 0x5f3664 | MULTIEQUAL@0x5f3644, INT_SEXT@0x5f3668, INT_SEXT@0x5f3668 |

### SSA Def-Use Graph

Nodes: 80 | Edges: 235

## Decompiler AST

Nodes: 543 | Edges: 542

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f3430 | — |
| block_1 | BlockNode | B1 | 0x5f3678 | — |
| block_2 | BlockNode | B2 | 0x5f3464 | — |
| block_3 | BlockNode | B3 | 0x5f3514 | — |
| block_4 | BlockNode | B4 | 0x5f352c | — |
| block_5 | BlockNode | B5 | 0x5f3578 | — |
| block_6 | BlockNode | B6 | 0x5f3564 | — |
| block_7 | BlockNode | B7 | 0x5f355c | — |
| block_8 | BlockNode | B8 | 0x5f357c | — |
| block_9 | BlockNode | B9 | 0x5f3554 | — |
| block_10 | BlockNode | B10 | 0x5f3568 | — |
| block_11 | BlockNode | B11 | 0x5f3588 | — |
| block_12 | BlockNode | B12 | 0x5f3594 | — |
| block_13 | BlockNode | B13 | 0x5f35a0 | — |
| block_14 | BlockNode | B14 | 0x5f35ac | — |
| block_15 | BlockNode | B15 | 0x5f35bc | — |
| block_16 | BlockNode | B16 | 0x5f35cc | — |
| block_17 | BlockNode | B17 | 0x5f35d8 | — |
| block_18 | BlockNode | B18 | 0x5f3620 | — |
| block_19 | BlockNode | B19 | 0x5f3614 | — |
| block_20 | BlockNode | B20 | 0x5f3628 | — |
| block_21 | BlockNode | B21 | 0x5f3604 | — |
| block_22 | BlockNode | B22 | 0x5f35f4 | — |
| block_23 | BlockNode | B23 | 0x5f362c | — |
| block_24 | BlockNode | B24 | 0x5f3638 | — |
| block_25 | BlockNode | B25 | 0x5f3644 | — |
| block_26 | BlockNode | B26 | 0x5f3654 | — |
| block_27 | BlockNode | B27 | 0x5f34bc | — |
| block_28 | BlockNode | B28 | 0x5f365c | — |
| block_29 | BlockNode | B29 | 0x5f3664 | — |
| block_30 | BlockNode | B30 | 0x5f3488 | — |
| block_31 | BlockNode | B31 | 0x5f34c0 | — |
| block_32 | BlockNode | B32 | 0x5f34f8 | — |
| block_33 | BlockNode | B33 | 0x5f3504 | — |
| block_34 | BlockNode | B34 | 0x5f3690 | — |
| block_35 | BlockNode | B35 | 0x5f3510 | — |
| stmt_0 | StmtNode | load | 0x5f3454 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f3454 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f3460 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5f3460 | 3 |
| expr_7 | ExprNode | None (ram, 0x5f3678, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f3474 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5f3484 | 5 |
| expr_11 | ExprNode | None (ram, 0x5f3514, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f3488 | 6 |
| expr_13 | ExprNode | (unique, 0x74900, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f348c | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_16 | StmtNode | store | 0x5f348c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f348c | 9 |
| expr_19 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x15d, 4) | — | — |
| stmt_20 | StmtNode | load | 0x5f3490 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f3490 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e0, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5f3494 | 12 |
| expr_25 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f3494 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e0, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f3494 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f3494 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f3498 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | load | 0x5f3498 | 17 |
| expr_35 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f349c | 18 |
| expr_37 | ExprNode | (unique, 0x10000076, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f34a4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000073, 1) (unique, 0x10000076, 1), (const, 0x7f, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f34a4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000072, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f34a4 | 21 |
| expr_43 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000072, 1), (unique, 0x10000073, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f34a8 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_46 | StmtNode | store | 0x5f34a8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f34a8 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x17f, 4) | — | — |
| stmt_50 | StmtNode | load | 0x5f34ac | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f34ac | 26 |
| expr_53 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5f34b0 | 27 |
| expr_55 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f34b0 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f34b0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e0, 8), (const, 0x14, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f34b4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_62 | StmtNode | assignment | 0x5f34b4 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000031d, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x5f34b8 | 32 |
| expr_65 | ExprNode | None (ram, 0x5f34c0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f34bc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5f34c0 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f34c0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f34c0 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f34c0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5f34c4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000258, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f34c4 | 39 |
| expr_79 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x192, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f34c4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f34c4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x5f34cc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f34cc | 43 |
| expr_87 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x197, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f34cc | 44 |
| expr_89 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f34cc | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c7, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f34d0 | 46 |
| expr_93 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_94 | StmtNode | store | 0x5f34d8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f34d8 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x1a0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f34d8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f34d8 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d7, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | store | 0x5f34e0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f34e0 | 52 |
| expr_105 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x1a6, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f34e0 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f34e0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ef, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f34e0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000270, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x5f34e4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f34e4 | 57 |
| expr_115 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x1a8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f34e4 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_118 | StmtNode | store | 0x5f34e8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x5f34e8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f34e8 | 61 |
| expr_123 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x295, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f34e8 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x296, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f34e8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f34e8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f34e8 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ff, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f34e8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000012, 8) (unique, 0x1000010f, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_134 | StmtNode | store | 0x5f34ec | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x5f34ec | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f34ec | 69 |
| expr_139 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x298, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f34ec | 70 |
| expr_141 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x299, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f34ec | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f34ec | 72 |
| expr_145 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f34ec | 73 |
| expr_147 | ExprNode | (unique, 0x1000001a, 8) (unique, 0x10000127, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_148 | StmtNode | store | 0x5f34f0 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f34f0 | 75 |
| expr_151 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x1ae, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f34f0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f34f0 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000137, 8), (const, 0xc, 8) | — | — |
| stmt_156 | StmtNode | store | 0x5f34f4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f34f4 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x1b0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f34f8 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f34f8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x5f34f8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x5f34f8 | 83 |
| expr_167 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8) | — | — |
| stmt_168 | StmtNode | call | 0x5f3500 | 84 |
| expr_169 | ExprNode | None (ram, 0x5f3430, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_170 | StmtNode | assignment | 0x5f3500 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1b4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f3500 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1b4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f3500 | 87 |
| expr_175 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x1b4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f3504 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f3504 | 89 |
| expr_179 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)... | — | — |
| stmt_180 | StmtNode | assignment | 0x5f3508 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x5f350c | 91 |
| expr_183 | ExprNode | None (ram, 0x5f3690, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | load | 0x5f3510 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f3510 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_188 | StmtNode | load | 0x5f3514 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f3514 | 95 |
| expr_191 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f3514 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f3514 | 97 |
| expr_195 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f3514 | 98 |
| expr_197 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f3514 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f3514 | 100 |
| expr_201 | ExprNode | (unique, 0x100002e0, 8) (ram, 0xcc3d10, 8) | — | — |
| stmt_202 | StmtNode | load | 0x5f3518 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002a0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f3518 | 102 |
| expr_205 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f3518 | 103 |
| expr_207 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x5f351c | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f351c | 105 |
| expr_211 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f351c | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000167, 8), (const, 0xc, 8) | — | — |
| stmt_214 | StmtNode | load | 0x5f3520 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f3520 | 108 |
| expr_217 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f3520 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f3528 | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x5f3528 | 111 |
| expr_223 | ExprNode | None (ram, 0x5f3504, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f3544 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (register, 0x40b0, 8), (const, 0xffffffff, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x5f3550 | 113 |
| expr_227 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f3550 | 114 |
| expr_229 | ExprNode | (unique, 0x100002f0, 4) (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f3550 | 115 |
| expr_231 | ExprNode | (unique, 0x100002f4, 4) (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f3550 | 116 |
| expr_233 | ExprNode | (unique, 0x10000308, 4) (unique, 0x48f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f3550 | 117 |
| expr_235 | ExprNode | (unique, 0x10000318, 4) (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f3554 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x5f3558 | 119 |
| expr_239 | ExprNode | None (ram, 0x5f3568, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f355c | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x5f3560 | 121 |
| expr_243 | ExprNode | None (ram, 0x5f357c, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f3564 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f3568 | 123 |
| expr_247 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f3568 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f356c | 125 |
| expr_251 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x5f3574 | 126 |
| expr_253 | ExprNode | None (ram, 0x5f3588, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f3578 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f357c | 128 |
| expr_257 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f357c | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f3580 | 130 |
| expr_261 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f3584 | 131 |
| expr_263 | ExprNode | (unique, 0x100002e8, 4) (register, 0x50a0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f3588 | 132 |
| expr_265 | ExprNode | (register, 0x50c0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f3588 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f3588 | 134 |
| expr_269 | ExprNode | (register, 0x50a0, 4) (unique, 0x100002e8, 4), (unique, 0x100002f0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f3588 | 135 |
| expr_271 | ExprNode | (register, 0x5080, 4) (unique, 0x100002f4, 4), (register, 0x5080, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f358c | 136 |
| expr_273 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_274 | StmtNode | store | 0x5f3590 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x50c0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f3590 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000308, 4), (const, 0x21d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f3590 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x10000318, 4), (const, 0x21d, 4) | — | — |
| stmt_280 | StmtNode | load | 0x5f3594 | 140 |
| expr_281 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f3594 | 141 |
| expr_283 | ExprNode | (register, 0x50a0, 4) (unique, 0x100002f0, 4), (register, 0x50a0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5f3594 | 142 |
| expr_285 | ExprNode | (register, 0x5080, 4) (unique, 0x100002f4, 4), (register, 0x5080, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f3594 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000308, 4), (stack, 0xfffffffffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x5f3594 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x10000318, 4), (stack, 0xfffffffffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x5f3594 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f359c | 146 |
| expr_293 | ExprNode | (unique, 0x2800, 1) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x5f359c | 147 |
| expr_295 | ExprNode | None (ram, 0x5f3504, 1), (unique, 0x2800, 1) | — | — |
| stmt_296 | StmtNode | load | 0x5f35a0 | 148 |
| expr_297 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100001af, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f35a0 | 149 |
| expr_299 | ExprNode | (unique, 0x100001af, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f35a4 | 150 |
| expr_301 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x5f35a8 | 151 |
| expr_303 | ExprNode | None (ram, 0x5f3504, 1), (register, 0x100, 1) | — | — |
| stmt_304 | StmtNode | load | 0x5f35b0 | 152 |
| expr_305 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f35b0 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f35b8 | 154 |
| expr_309 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x5f35b8 | 155 |
| expr_311 | ExprNode | None (ram, 0x5f3504, 1), (unique, 0x2800, 1) | — | — |
| stmt_312 | StmtNode | load | 0x5f35c0 | 156 |
| expr_313 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f35c0 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f35c4 | 158 |
| expr_317 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffffac, 4), (register, 0x50a0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x5f35c8 | 159 |
| expr_319 | ExprNode | None (ram, 0x5f3504, 1), (register, 0x100, 1) | — | — |
| stmt_320 | StmtNode | load | 0x5f35d0 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f35d0 | 161 |
| expr_323 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f35d0 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (unique, 0x100001d7, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_326 | StmtNode | assignment | 0x5f35d4 | 163 |
| expr_327 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x5f35d4 | 164 |
| expr_329 | ExprNode | None (ram, 0x5f34f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5f35e4 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (register, 0x40b0, 8), (const, 0xffffffff, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x5f35f0 | 166 |
| expr_333 | ExprNode | None (register, 0x4048, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f35f0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000304, 4) (unique, 0x48f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5f35f0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000314, 4) (unique, 0x48f00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f35f4 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f35f8 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f35fc | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x5f3600 | 172 |
| expr_345 | ExprNode | None (ram, 0x5f362c, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f3604 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f3608 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f360c | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x5f3610 | 176 |
| expr_353 | ExprNode | None (ram, 0x5f362c, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f3614 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5f3618 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x5f361c | 179 |
| expr_359 | ExprNode | None (ram, 0x5f3628, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5f3620 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f3624 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5f3628 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5f3628 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5f3628 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f362c | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5f362c | 186 |
| expr_373 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_374 | StmtNode | assignment | 0x5f362c | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_376 | StmtNode | assignment | 0x5f362c | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_378 | StmtNode | assignment | 0x5f3630 | 189 |
| expr_379 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_380 | StmtNode | store | 0x5f3634 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5040, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5f3634 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000300, 4), (const, 0x25f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5f3634 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x10000310, 4), (const, 0x25f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5f3634 | 193 |
| expr_387 | ExprNode | (unique, 0x10000300, 4) (unique, 0x48f00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5f3634 | 194 |
| expr_389 | ExprNode | (unique, 0x10000310, 4) (unique, 0x48f00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5f3638 | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f3638 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5f3638 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000304, 4), (stack, 0xfffffffffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x5f3638 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x10000314, 4), (stack, 0xfffffffffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x5f363c | 199 |
| expr_399 | ExprNode | (unique, 0x1000008e, 1) (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | load | 0x5f3640 | 200 |
| expr_401 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_402 | StmtNode | load | 0x5f3640 | 201 |
| expr_403 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5f3640 | 202 |
| expr_405 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3d10, 8), (const, 0x10, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f3640 | 203 |
| expr_407 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3d10, 8), (const, 0x14, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5f3644 | 204 |
| expr_409 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f3644 | 205 |
| expr_411 | ExprNode | (register, 0x4058, 4) (unique, 0x48000, 4), (register, 0x4058, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f3644 | 206 |
| expr_413 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x1000008e, 1), (unique, 0x1000008c, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f3644 | 207 |
| expr_415 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f3648 | 208 |
| expr_417 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_418 | StmtNode | store | 0x5f364c | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f364c | 210 |
| expr_421 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x139, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f364c | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e0, 8), (const, 0x14, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x5f3650 | 212 |
| expr_425 | ExprNode | None (ram, 0x5f3664, 1), (register, 0x108, 1) | — | — |
| stmt_426 | StmtNode | store | 0x5f3654 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f3654 | 214 |
| expr_429 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (const, 0x13e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5f3654 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e0, 8), (const, 0x14, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x5f3658 | 216 |
| expr_433 | ExprNode | None (ram, 0x5f34bc, 1), (unique, 0x1000008b, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x5f365c | 217 |
| expr_435 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5f3660 | 218 |
| expr_437 | ExprNode | (unique, 0x1000008d, 1) (const, 0x1, 1) | — | — |
| stmt_438 | StmtNode | load | 0x5f3664 | 219 |
| expr_439 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5f3664 | 220 |
| expr_441 | ExprNode | (register, 0x4058, 4) (unique, 0x22f00, 4), (register, 0x4058, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5f3664 | 221 |
| expr_443 | ExprNode | (unique, 0x1000008c, 1) (unique, 0x1000008b, 1), (unique, 0x1000008d, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x5f3664 | 222 |
| expr_445 | ExprNode | (ram, 0xcc3d10, 8) (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5f3664 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e0, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5f3668 | 224 |
| expr_449 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5f3668 | 225 |
| expr_451 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5f366c | 226 |
| expr_453 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_454 | StmtNode | load | 0x5f366c | 227 |
| expr_455 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5f3670 | 228 |
| expr_457 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000031c, 1) | — | — |
| stmt_458 | StmtNode | branch | 0x5f3670 | 229 |
| expr_459 | ExprNode | None (ram, 0x5f3644, 1), (unique, 0x30c00, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x5f3670 | 230 |
| expr_461 | ExprNode | (unique, 0x1000031c, 1) (unique, 0x4b700, 1) | — | — |
| stmt_462 | StmtNode | call | 0x5f367c | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f3454 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5f3454 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x5f3460 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x5f3460 | if ((unique, 0x31500, 1)) goto (ram, 0x5f3678, 1) |  | (ram, 0x5f3678, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5f3474 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x5f3484 | branch((ram, 0x5f3514, 1)) |  | (ram, 0x5f3514, 1) | inferred |
| 6 | 0x5f3488 | (unique, 0x74900, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x74900, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 7 | 0x5f348c | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 8 | 0x5f348c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 9 | 0x5f348c | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x15d, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x15d, 4) | inferred |
| 10 | 0x5f3490 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5f3490 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e0, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5f3494 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x5f3494 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e0, 8), (const, 0x14, 8) | inferred |
| 14 | 0x5f3494 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 15 | 0x5f3494 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 16 | 0x5f3498 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 17 | 0x5f3498 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x5f349c | (unique, 0x10000076, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000076, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 19 | 0x5f34a4 | (unique, 0x10000073, 1) = int_and((unique, 0x10000076, 1), (const, 0x7f, 1)) | (unique, 0x10000073, 1) | (unique, 0x10000076, 1), (const, 0x7f, 1) | inferred |
| 20 | 0x5f34a4 | (unique, 0x10000072, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000072, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 21 | 0x5f34a4 | (unique, 0x74900, 1) = int_or((unique, 0x10000072, 1), (unique, 0x10000073, 1)) | (unique, 0x74900, 1) | (unique, 0x10000072, 1), (unique, 0x10000073, 1) | inferred |
| 22 | 0x5f34a8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 23 | 0x5f34a8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 24 | 0x5f34a8 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x17f, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x17f, 4) | inferred |
| 25 | 0x5f34ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 26 | 0x5f34ac | (unique, 0x100000a7, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5f34b0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x5f34b0 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 29 | 0x5f34b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e0, 8), (const, 0x14, 8) | inferred |
| 30 | 0x5f34b4 | (unique, 0x1000031d, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x1000031d, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 31 | 0x5f34b4 | (unique, 0x24100, 8) = cast((unique, 0x1000031d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000031d, 8) | inferred |
| 32 | 0x5f34b8 | branch((ram, 0x5f34c0, 1)) |  | (ram, 0x5f34c0, 1) | inferred |
| 33 | 0x5f34bc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x5f34c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x5f34c0 | (register, 0x4000, 8) = phi((unique, 0x24100, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x5f34c0 | (ram, 0xcc3d10, 8) = phi((ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8) | inferred |
| 37 | 0x5f34c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 38 | 0x5f34c4 | *((unique, 0x10000258, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000258, 8), (register, 0x5000, 4) | exact |
| 39 | 0x5f34c4 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x192, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x192, 4) | inferred |
| 40 | 0x5f34c4 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5f34c4 | (unique, 0x10000258, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5f34cc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 43 | 0x5f34cc | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x197, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x197, 4) | inferred |
| 44 | 0x5f34cc | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5f34cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c7, 8), (const, 0x8, 8) | inferred |
| 46 | 0x5f34d0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 47 | 0x5f34d8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffac, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffac, 4) | exact |
| 48 | 0x5f34d8 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x1a0, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x1a0, 4) | inferred |
| 49 | 0x5f34d8 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5f34d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d7, 8), (const, 0x4, 8) | inferred |
| 51 | 0x5f34e0 | *((unique, 0x10000270, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 8) | exact |
| 52 | 0x5f34e0 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x1a6, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x1a6, 4) | inferred |
| 53 | 0x5f34e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x5f34e0 | (unique, 0x100000ef, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5f34e0 | (unique, 0x10000270, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5f34e4 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 57 | 0x5f34e4 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x1a8, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x1a8, 4) | inferred |
| 58 | 0x5f34e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 59 | 0x5f34e8 | *((unique, 0x10000012, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (const, 0x0, 8) | exact |
| 60 | 0x5f34e8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 61 | 0x5f34e8 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x295, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x295, 4) | inferred |
| 62 | 0x5f34e8 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x296, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x296, 4) | inferred |
| 63 | 0x5f34e8 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 64 | 0x5f34e8 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x5f34e8 | (unique, 0xcb00, 8) = ptradd((unique, 0x100000ff, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ff, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 66 | 0x5f34e8 | (unique, 0x10000012, 8) = ptradd((unique, 0x1000010f, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (unique, 0x1000010f, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 67 | 0x5f34ec | *((unique, 0x1000001a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 8) | exact |
| 68 | 0x5f34ec | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 69 | 0x5f34ec | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x298, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x298, 4) | inferred |
| 70 | 0x5f34ec | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x299, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x299, 4) | inferred |
| 71 | 0x5f34ec | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 72 | 0x5f34ec | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 73 | 0x5f34ec | (unique, 0x1000001a, 8) = ptradd((unique, 0x10000127, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000127, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5f34f0 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffa8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffa8, 4) | exact |
| 75 | 0x5f34f0 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x1ae, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x1ae, 4) | inferred |
| 76 | 0x5f34f0 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5f34f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000137, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000137, 8), (const, 0xc, 8) | inferred |
| 78 | 0x5f34f4 | *((register, 0x4040, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 79 | 0x5f34f4 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x1b0, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x1b0, 4) | inferred |
| 80 | 0x5f34f8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x5f34f8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 82 | 0x5f34f8 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 83 | 0x5f34f8 | (ram, 0xcc3d10, 8) = phi((ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8) | inferred |
| 84 | 0x5f3500 | (ram, 0x5f3430, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x5f3430, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 85 | 0x5f3500 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b4, 4) | inferred |
| 86 | 0x5f3500 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1b4, 4) | inferred |
| 87 | 0x5f3500 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x1b4, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x1b4, 4) | inferred |
| 88 | 0x5f3504 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 89 | 0x5f3504 | (ram, 0xcc3d10, 8) = phi((ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8), (ram, 0... | inferred |
| 90 | 0x5f3508 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 91 | 0x5f350c | if ((register, 0x108, 1)) goto (ram, 0x5f3690, 1) |  | (ram, 0x5f3690, 1), (register, 0x108, 1) | inferred |
| 92 | 0x5f3510 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x5f3510 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 94 | 0x5f3514 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x5f3514 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 96 | 0x5f3514 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 97 | 0x5f3514 | (ram, 0xcc3d10, 8) = phi((ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8) | inferred |
| 98 | 0x5f3514 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5f3514 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8), (const, 0x4, 8) | inferred |
| 100 | 0x5f3514 | (unique, 0x100002e0, 8) = copy((ram, 0xcc3d10, 8)) | (unique, 0x100002e0, 8) | (ram, 0xcc3d10, 8) | inferred |
| 101 | 0x5f3518 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002a0, 8) | exact |
| 102 | 0x5f3518 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5f3518 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5f351c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x5f351c | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5f351c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000167, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000167, 8), (const, 0xc, 8) | inferred |
| 107 | 0x5f3520 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x5f3520 | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5f3520 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 110 | 0x5f3528 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 111 | 0x5f3528 | if ((unique, 0x31500, 1)) goto (ram, 0x5f3504, 1) |  | (ram, 0x5f3504, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x5f3544 | (register, 0x4040, 8) = int_and((register, 0x40b0, 8), (const, 0xffffffff, 8)) | (register, 0x4040, 8) | (register, 0x40b0, 8), (const, 0xffffffff, 8) | inferred |
| 113 | 0x5f3550 | goto *((register, 0x4040, 8)) |  | (register, 0x4040, 8) | inferred |
| 114 | 0x5f3550 | (unique, 0x100002f0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002f0, 4) | (register, 0x5000, 4) | inferred |
| 115 | 0x5f3550 | (unique, 0x100002f4, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002f4, 4) | (register, 0x5020, 4) | inferred |
| 116 | 0x5f3550 | (unique, 0x10000308, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000308, 4) | (unique, 0x48f00, 4) | inferred |
| 117 | 0x5f3550 | (unique, 0x10000318, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000318, 4) | (unique, 0x48f00, 4) | inferred |
| 118 | 0x5f3554 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 119 | 0x5f3558 | branch((ram, 0x5f3568, 1)) |  | (ram, 0x5f3568, 1) | inferred |
| 120 | 0x5f355c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 121 | 0x5f3560 | branch((ram, 0x5f357c, 1)) |  | (ram, 0x5f357c, 1) | inferred |
| 122 | 0x5f3564 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 123 | 0x5f3568 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 124 | 0x5f3568 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 125 | 0x5f356c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 126 | 0x5f3574 | branch((ram, 0x5f3588, 1)) |  | (ram, 0x5f3588, 1) | inferred |
| 127 | 0x5f3578 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 128 | 0x5f357c | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x5f357c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 130 | 0x5f3580 | (register, 0x50a0, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 131 | 0x5f3584 | (unique, 0x100002e8, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100002e8, 4) | (register, 0x50a0, 4) | inferred |
| 132 | 0x5f3588 | (register, 0x50c0, 4) = float_add((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x50c0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 133 | 0x5f3588 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 134 | 0x5f3588 | (register, 0x50a0, 4) = phi((unique, 0x100002e8, 4), (unique, 0x100002f0, 4)) | (register, 0x50a0, 4) | (unique, 0x100002e8, 4), (unique, 0x100002f0, 4) | inferred |
| 135 | 0x5f3588 | (register, 0x5080, 4) = phi((unique, 0x100002f4, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x100002f4, 4), (register, 0x5080, 4) | inferred |
| 136 | 0x5f358c | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 137 | 0x5f3590 | *((register, 0x4040, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x50c0, 4) | exact |
| 138 | 0x5f3590 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000308, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000308, 4), (const, 0x21d, 4) | inferred |
| 139 | 0x5f3590 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x10000318, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x10000318, 4), (const, 0x21d, 4) | inferred |
| 140 | 0x5f3594 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x5f3594 | (register, 0x50a0, 4) = phi((unique, 0x100002f0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x100002f0, 4), (register, 0x50a0, 4) | inferred |
| 142 | 0x5f3594 | (register, 0x5080, 4) = phi((unique, 0x100002f4, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x100002f4, 4), (register, 0x5080, 4) | inferred |
| 143 | 0x5f3594 | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x10000308, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000308, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 144 | 0x5f3594 | (stack, 0xffffffffffffffac, 4) = phi((unique, 0x10000318, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x10000318, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 145 | 0x5f3594 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 146 | 0x5f359c | (unique, 0x2800, 1) = float_less((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x2800, 1) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 147 | 0x5f359c | if ((unique, 0x2800, 1)) goto (ram, 0x5f3504, 1) |  | (ram, 0x5f3504, 1), (unique, 0x2800, 1) | inferred |
| 148 | 0x5f35a0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100001af, 8) | exact |
| 149 | 0x5f35a0 | (unique, 0x100001af, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5f35a4 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 151 | 0x5f35a8 | if ((register, 0x100, 1)) goto (ram, 0x5f3504, 1) |  | (ram, 0x5f3504, 1), (register, 0x100, 1) | inferred |
| 152 | 0x5f35b0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x5f35b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 154 | 0x5f35b8 | (unique, 0x2800, 1) = float_less((register, 0x50a0, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 155 | 0x5f35b8 | if ((unique, 0x2800, 1)) goto (ram, 0x5f3504, 1) |  | (ram, 0x5f3504, 1), (unique, 0x2800, 1) | inferred |
| 156 | 0x5f35c0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x5f35c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 158 | 0x5f35c4 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffffac, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffac, 4), (register, 0x50a0, 4) | inferred |
| 159 | 0x5f35c8 | if ((register, 0x100, 1)) goto (ram, 0x5f3504, 1) |  | (ram, 0x5f3504, 1), (register, 0x100, 1) | inferred |
| 160 | 0x5f35d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 161 | 0x5f35d0 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 162 | 0x5f35d0 | (register, 0x4040, 8) = ptradd((unique, 0x100001d7, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100001d7, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 163 | 0x5f35d4 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5f35d4 | if ((unique, 0x31400, 1)) goto (ram, 0x5f34f8, 1) |  | (ram, 0x5f34f8, 1), (unique, 0x31400, 1) | inferred |
| 165 | 0x5f35e4 | (register, 0x4048, 8) = int_and((register, 0x40b0, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x40b0, 8), (const, 0xffffffff, 8) | inferred |
| 166 | 0x5f35f0 | goto *((register, 0x4048, 8)) |  | (register, 0x4048, 8) | inferred |
| 167 | 0x5f35f0 | (unique, 0x10000304, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000304, 4) | (unique, 0x48f00, 4) | inferred |
| 168 | 0x5f35f0 | (unique, 0x10000314, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000314, 4) | (unique, 0x48f00, 4) | inferred |
| 169 | 0x5f35f4 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 170 | 0x5f35f8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 171 | 0x5f35fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 172 | 0x5f3600 | branch((ram, 0x5f362c, 1)) |  | (ram, 0x5f362c, 1) | inferred |
| 173 | 0x5f3604 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 174 | 0x5f3608 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 175 | 0x5f360c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 176 | 0x5f3610 | branch((ram, 0x5f362c, 1)) |  | (ram, 0x5f362c, 1) | inferred |
| 177 | 0x5f3614 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 178 | 0x5f3618 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 179 | 0x5f361c | branch((ram, 0x5f3628, 1)) |  | (ram, 0x5f3628, 1) | inferred |
| 180 | 0x5f3620 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 181 | 0x5f3624 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 182 | 0x5f3628 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 183 | 0x5f3628 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 184 | 0x5f3628 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 185 | 0x5f362c | (register, 0x5040, 4) = float_add((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x5040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 186 | 0x5f362c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 187 | 0x5f362c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 188 | 0x5f362c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x5f3630 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 190 | 0x5f3634 | *((register, 0x4048, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5040, 4) | exact |
| 191 | 0x5f3634 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000300, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000300, 4), (const, 0x25f, 4) | inferred |
| 192 | 0x5f3634 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x10000310, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x10000310, 4), (const, 0x25f, 4) | inferred |
| 193 | 0x5f3634 | (unique, 0x10000300, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000300, 4) | (unique, 0x48f00, 4) | inferred |
| 194 | 0x5f3634 | (unique, 0x10000310, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000310, 4) | (unique, 0x48f00, 4) | inferred |
| 195 | 0x5f3638 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 196 | 0x5f3638 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x5f3638 | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x10000304, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000304, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 198 | 0x5f3638 | (stack, 0xffffffffffffffac, 4) = phi((unique, 0x10000314, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x10000314, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 199 | 0x5f363c | (unique, 0x1000008e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000008e, 1) | (const, 0x0, 1) | inferred |
| 200 | 0x5f3640 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 201 | 0x5f3640 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 202 | 0x5f3640 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3d10, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3d10, 8), (const, 0x10, 8) | inferred |
| 203 | 0x5f3640 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3d10, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3d10, 8), (const, 0x14, 8) | inferred |
| 204 | 0x5f3644 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 205 | 0x5f3644 | (register, 0x4058, 4) = phi((unique, 0x48000, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48000, 4), (register, 0x4058, 4) | inferred |
| 206 | 0x5f3644 | (unique, 0x1000008b, 1) = phi((unique, 0x1000008e, 1), (unique, 0x1000008c, 1)) | (unique, 0x1000008b, 1) | (unique, 0x1000008e, 1), (unique, 0x1000008c, 1) | inferred |
| 207 | 0x5f3644 | (ram, 0xcc3d10, 8) = phi((ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8) | inferred |
| 208 | 0x5f3648 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 209 | 0x5f364c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 210 | 0x5f364c | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x139, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x139, 4) | inferred |
| 211 | 0x5f364c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e0, 8), (const, 0x14, 8) | inferred |
| 212 | 0x5f3650 | if ((register, 0x108, 1)) goto (ram, 0x5f3664, 1) |  | (ram, 0x5f3664, 1), (register, 0x108, 1) | inferred |
| 213 | 0x5f3654 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 214 | 0x5f3654 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x13e, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x13e, 4) | inferred |
| 215 | 0x5f3654 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e0, 8), (const, 0x14, 8) | inferred |
| 216 | 0x5f3658 | if ((unique, 0x1000008b, 1)) goto (ram, 0x5f34bc, 1) |  | (ram, 0x5f34bc, 1), (unique, 0x1000008b, 1) | inferred |
| 217 | 0x5f365c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 218 | 0x5f3660 | (unique, 0x1000008d, 1) = copy((const, 0x1, 1)) | (unique, 0x1000008d, 1) | (const, 0x1, 1) | inferred |
| 219 | 0x5f3664 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x5f3664 | (register, 0x4058, 4) = phi((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 221 | 0x5f3664 | (unique, 0x1000008c, 1) = phi((unique, 0x1000008b, 1), (unique, 0x1000008d, 1)) | (unique, 0x1000008c, 1) | (unique, 0x1000008b, 1), (unique, 0x1000008d, 1) | inferred |
| 222 | 0x5f3664 | (ram, 0xcc3d10, 8) = phi((ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (ram, 0xcc3d10, 8) | inferred |
| 223 | 0x5f3664 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e0, 8), (const, 0x8, 8) | inferred |
| 224 | 0x5f3668 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 225 | 0x5f3668 | (register, 0x4070, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4070, 8) | (register, 0x4058, 4) | inferred |
| 226 | 0x5f366c | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 227 | 0x5f366c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 228 | 0x5f3670 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000031c, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000031c, 1) | inferred |
| 229 | 0x5f3670 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f3644, 1) |  | (ram, 0x5f3644, 1), (unique, 0x30c00, 1) | inferred |
| 230 | 0x5f3670 | (unique, 0x1000031c, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000031c, 1) | (unique, 0x4b700, 1) | inferred |
| 231 | 0x5f367c | (register, 0x4000, 8) = (ram, 0x327400, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x327400, 8), (const, 0x10, 8) | inferred |
| 232 | 0x5f367c | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x1f5, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x1f5, 4) | inferred |
| 233 | 0x5f3680 | *((unique, 0x100002c0, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c0, 8), (register, 0x4008, 8) | exact |
| 234 | 0x5f3680 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x1f7, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x1f7, 4) | inferred |
| 235 | 0x5f3680 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x5f3684 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 237 | 0x5f3684 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 238 | 0x5f3684 | (unique, 0x1000022f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 239 | 0x5f3684 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 240 | 0x5f3688 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 241 | 0x5f3688 | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x1fb, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x1fb, 4) | inferred |
| 242 | 0x5f3688 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 243 | 0x5f368c | *((unique, 0x100002d8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100002d8, 8), (register, 0x4000, 8) | exact |
| 244 | 0x5f368c | (ram, 0xcc3d10, 8) = indirect((ram, 0xcc3d10, 8), (const, 0x1fd, 4)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8), (const, 0x1fd, 4) | inferred |
| 245 | 0x5f368c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 246 | 0x5f368c | (unique, 0x10000247, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 247 | 0x5f368c | (unique, 0x100002d8, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 248 | 0x5f3690 | (ram, 0xcc3d10, 8) = copy((ram, 0xcc3d10, 8)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8) | inferred |
| 249 | 0x5f36ac | return  |  | (const, 0x0, 8) | inferred |
| 250 | 0x5f36ac | (ram, 0xcc3d10, 8) = copy((ram, 0xcc3d10, 8)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8) | inferred |
| 251 | 0x5f36ac | (ram, 0xcc3d10, 8) = copy((ram, 0xcc3d10, 8)) | (ram, 0xcc3d10, 8) | (ram, 0xcc3d10, 8) | inferred |
| 252 | 0x5f36ac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3430\n0x5f3460"]
    BB1["Block 1\n0x5f3678\n0x5f36ac"]
    BB2["Block 2\n0x5f3464\n0x5f3484"]
    BB3["Block 3\n0x5f3514\n0x5f3528"]
    BB4["Block 4\n0x5f352c\n0x5f3550"]
    BB5["Block 5\n0x5f3578\n0x5f3578"]
    BB6["Block 6\n0x5f3564\n0x5f3564"]
    BB7["Block 7\n0x5f355c\n0x5f3560"]
    BB8["Block 8\n0x5f357c\n0x5f3584"]
    BB9["Block 9\n0x5f3554\n0x5f3558"]
    BB10["Block 10\n0x5f3568\n0x5f3574"]
    BB11["Block 11\n0x5f3588\n0x5f3590"]
    BB12["Block 12\n0x5f3594\n0x5f359c"]
    BB13["Block 13\n0x5f35a0\n0x5f35a8"]
    BB14["Block 14\n0x5f35ac\n0x5f35b8"]
    BB15["Block 15\n0x5f35bc\n0x5f35c8"]
    BB16["Block 16\n0x5f35cc\n0x5f35d4"]
    BB17["Block 17\n0x5f35d8\n0x5f35f0"]
    BB18["Block 18\n0x5f3620\n0x5f3624"]
    BB19["Block 19\n0x5f3614\n0x5f361c"]
    BB20["Block 20\n0x5f3628\n0x5f3628"]
    BB21["Block 21\n0x5f3604\n0x5f3610"]
    BB22["Block 22\n0x5f35f4\n0x5f3600"]
    BB23["Block 23\n0x5f362c\n0x5f3634"]
    BB24["Block 24\n0x5f3638\n0x5f3640"]
    BB25["Block 25\n0x5f3644\n0x5f3650"]
    BB26["Block 26\n0x5f3654\n0x5f3658"]
    BB27["Block 27\n0x5f34bc\n0x5f34bc"]
    BB28["Block 28\n0x5f365c\n0x5f3660"]
    BB29["Block 29\n0x5f3664\n0x5f3670"]
    BB30["Block 30\n0x5f3488\n0x5f3674"]
    BB31["Block 31\n0x5f34c0\n0x5f34f4"]
    BB32["Block 32\n0x5f34f8\n0x5f3500"]
    BB33["Block 33\n0x5f3504\n0x5f350c"]
    BB34["Block 34\n0x5f3690\n0x5f36ac"]
    BB35["Block 35\n0x5f3510\n0x5f3510"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB33
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB12
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB33
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB33
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB33
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB33
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB32
    BB17 -->|"switch case"| BB22
    BB17 -->|"switch case"| BB21
    BB17 -->|"switch case"| BB19
    BB17 -->|"switch case"| BB18
    BB17 -->|"switch case"| BB24
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB25
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3430 | 0x5f3460 | 0 | 2 |
| 1 | 0x5f3678 | 0x5f36ac | 1 | 0 |
| 2 | 0x5f3464 | 0x5f3484 | 1 | 1 |
| 3 | 0x5f3514 | 0x5f3528 | 2 | 2 |
| 4 | 0x5f352c | 0x5f3550 | 1 | 5 |
| 5 | 0x5f3578 | 0x5f3578 | 1 | 1 |
| 6 | 0x5f3564 | 0x5f3564 | 1 | 1 |
| 7 | 0x5f355c | 0x5f3560 | 1 | 1 |
| 8 | 0x5f357c | 0x5f3584 | 2 | 1 |
| 9 | 0x5f3554 | 0x5f3558 | 1 | 1 |
| 10 | 0x5f3568 | 0x5f3574 | 2 | 1 |
| 11 | 0x5f3588 | 0x5f3590 | 2 | 1 |
| 12 | 0x5f3594 | 0x5f359c | 2 | 2 |
| 13 | 0x5f35a0 | 0x5f35a8 | 1 | 2 |
| 14 | 0x5f35ac | 0x5f35b8 | 1 | 2 |
| 15 | 0x5f35bc | 0x5f35c8 | 1 | 2 |
| 16 | 0x5f35cc | 0x5f35d4 | 1 | 2 |
| 17 | 0x5f35d8 | 0x5f35f0 | 1 | 5 |
| 18 | 0x5f3620 | 0x5f3624 | 1 | 1 |
| 19 | 0x5f3614 | 0x5f361c | 1 | 1 |
| 20 | 0x5f3628 | 0x5f3628 | 2 | 1 |
| 21 | 0x5f3604 | 0x5f3610 | 1 | 1 |
| 22 | 0x5f35f4 | 0x5f3600 | 1 | 1 |
| 23 | 0x5f362c | 0x5f3634 | 3 | 1 |
| 24 | 0x5f3638 | 0x5f3640 | 2 | 1 |
| 25 | 0x5f3644 | 0x5f3650 | 2 | 2 |
| 26 | 0x5f3654 | 0x5f3658 | 1 | 2 |
| 27 | 0x5f34bc | 0x5f34bc | 1 | 1 |
| 28 | 0x5f365c | 0x5f3660 | 1 | 1 |
| 29 | 0x5f3664 | 0x5f3670 | 2 | 2 |
| 30 | 0x5f3488 | 0x5f3674 | 1 | 1 |
| 31 | 0x5f34c0 | 0x5f34f4 | 2 | 1 |
| 32 | 0x5f34f8 | 0x5f3500 | 2 | 1 |
| 33 | 0x5f3504 | 0x5f350c | 6 | 2 |
| 34 | 0x5f3690 | 0x5f36ac | 1 | 0 |
| 35 | 0x5f3510 | 0x5f3510 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3430\n0x5f3463"]
    BB1["Block 1\n0x5f3464\n0x5f3487"]
    BB2["Block 2\n0x5f3488\n0x5f34bb"]
    BB3["Block 3\n0x5f34bc\n0x5f34bf"]
    BB4["Block 4\n0x5f34c0\n0x5f34f7"]
    BB5["Block 5\n0x5f34f8\n0x5f3503"]
    BB6["Block 6\n0x5f3504\n0x5f350f"]
    BB7["Block 7\n0x5f3510\n0x5f3513"]
    BB8["Block 8\n0x5f3514\n0x5f352b"]
    BB9["Block 9\n0x5f352c\n0x5f3543"]
    BB10["Block 10\n0x5f3544\n0x5f354f"]
    BB11["Block 11\n0x5f3550\n0x5f3553"]
    BB12["Block 12\n0x5f3554\n0x5f355b"]
    BB13["Block 13\n0x5f355c\n0x5f3563"]
    BB14["Block 14\n0x5f3564\n0x5f3567"]
    BB15["Block 15\n0x5f3568\n0x5f3577"]
    BB16["Block 16\n0x5f3578\n0x5f357b"]
    BB17["Block 17\n0x5f357c\n0x5f3587"]
    BB18["Block 18\n0x5f3588\n0x5f3593"]
    BB19["Block 19\n0x5f3594\n0x5f359f"]
    BB20["Block 20\n0x5f35a0\n0x5f35ab"]
    BB21["Block 21\n0x5f35ac\n0x5f35bb"]
    BB22["Block 22\n0x5f35bc\n0x5f35cb"]
    BB23["Block 23\n0x5f35cc\n0x5f35d7"]
    BB24["Block 24\n0x5f35d8\n0x5f35e3"]
    BB25["Block 25\n0x5f35e4\n0x5f35ef"]
    BB26["Block 26\n0x5f35f0\n0x5f35f3"]
    BB27["Block 27\n0x5f35f4\n0x5f3603"]
    BB28["Block 28\n0x5f3604\n0x5f3613"]
    BB29["Block 29\n0x5f3614\n0x5f361f"]
    BB30["Block 30\n0x5f3620\n0x5f3627"]
    BB31["Block 31\n0x5f3628\n0x5f362b"]
    BB32["Block 32\n0x5f362c\n0x5f3637"]
    BB33["Block 33\n0x5f3638\n0x5f3643"]
    BB34["Block 34\n0x5f3644\n0x5f3653"]
    BB35["Block 35\n0x5f3654\n0x5f365b"]
    BB36["Block 36\n0x5f365c\n0x5f3663"]
    BB37["Block 37\n0x5f3664\n0x5f3673"]
    BB38["Block 38\n0x5f3674\n0x5f3677"]
    BB39["Block 39\n0x5f3678\n0x5f368f"]
    BB40["Block 40\n0x5f3690\n0x5f36af"]
    BB0 -->|"CONDITIONAL JUMP"| BB39
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB8
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL CALL"| BB0
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB40
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"COMPUTED JUMP"| BB12
    BB11 -->|"COMPUTED JUMP"| BB13
    BB11 -->|"COMPUTED JUMP"| BB14
    BB11 -->|"COMPUTED JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB6
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB6
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB6
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB6
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB5
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB33
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"COMPUTED JUMP"| BB27
    BB26 -->|"COMPUTED JUMP"| BB28
    BB26 -->|"COMPUTED JUMP"| BB29
    BB26 -->|"COMPUTED JUMP"| BB30
    BB27 -->|"UNCONDITIONAL JUMP"| BB32
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB3
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB34
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB2
    BB39 -->|"FALL THROUGH"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f3430 | 0x5f3463 | 13 |
| 1 | 0x5f3464 | 0x5f3487 | 9 |
| 2 | 0x5f3488 | 0x5f34bb | 13 |
| 3 | 0x5f34bc | 0x5f34bf | 1 |
| 4 | 0x5f34c0 | 0x5f34f7 | 14 |
| 5 | 0x5f34f8 | 0x5f3503 | 3 |
| 6 | 0x5f3504 | 0x5f350f | 3 |
| 7 | 0x5f3510 | 0x5f3513 | 1 |
| 8 | 0x5f3514 | 0x5f352b | 6 |
| 9 | 0x5f352c | 0x5f3543 | 6 |
| 10 | 0x5f3544 | 0x5f354f | 3 |
| 11 | 0x5f3550 | 0x5f3553 | 1 |
| 12 | 0x5f3554 | 0x5f355b | 2 |
| 13 | 0x5f355c | 0x5f3563 | 2 |
| 14 | 0x5f3564 | 0x5f3567 | 1 |
| 15 | 0x5f3568 | 0x5f3577 | 4 |
| 16 | 0x5f3578 | 0x5f357b | 1 |
| 17 | 0x5f357c | 0x5f3587 | 3 |
| 18 | 0x5f3588 | 0x5f3593 | 3 |
| 19 | 0x5f3594 | 0x5f359f | 3 |
| 20 | 0x5f35a0 | 0x5f35ab | 3 |
| 21 | 0x5f35ac | 0x5f35bb | 4 |
| 22 | 0x5f35bc | 0x5f35cb | 4 |
| 23 | 0x5f35cc | 0x5f35d7 | 3 |
| 24 | 0x5f35d8 | 0x5f35e3 | 3 |
| 25 | 0x5f35e4 | 0x5f35ef | 3 |
| 26 | 0x5f35f0 | 0x5f35f3 | 1 |
| 27 | 0x5f35f4 | 0x5f3603 | 4 |
| 28 | 0x5f3604 | 0x5f3613 | 4 |
| 29 | 0x5f3614 | 0x5f361f | 3 |
| 30 | 0x5f3620 | 0x5f3627 | 2 |
| 31 | 0x5f3628 | 0x5f362b | 1 |
| 32 | 0x5f362c | 0x5f3637 | 3 |
| 33 | 0x5f3638 | 0x5f3643 | 3 |
| 34 | 0x5f3644 | 0x5f3653 | 4 |
| 35 | 0x5f3654 | 0x5f365b | 2 |
| 36 | 0x5f365c | 0x5f3663 | 2 |
| 37 | 0x5f3664 | 0x5f3673 | 4 |
| 38 | 0x5f3674 | 0x5f3677 | 1 |
| 39 | 0x5f3678 | 0x5f368f | 6 |
| 40 | 0x5f3690 | 0x5f36af | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 4 | 10 |
| 4 | 11 |
| 4 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 17 | 21 |
| 17 | 22 |
| 17 | 23 |
| 17 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 25 | 29 |
| 29 | 30 |
| 25 | 31 |
| 16 | 32 |
| 3 | 33 |
| 33 | 34 |
| 33 | 35 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 5 | 0..4 | 9, 7, 6, 5, 12 | out_edges=5 |
| cfg_multiway | 17 | — | 5 | 0..4 | 22, 21, 19, 18, 24 | out_edges=5 |
| jump_table_candidate | 4 | 0x5f3550 | None | unknown |  | LOAD |
| jump_table_candidate | 17 | 0x5f35f0 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bb | CRect * |
| parameter | p_vData | void * |
| parameter | this | CQuadTreeNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000258, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000270, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000012, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000001a, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x5f3430, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327400, 8) |
| global_write | addr: (unique, 0x100002c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002d8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddItem["AddItem"]
    AddItem_caller["AddItem"]
    AddItem_caller --> AddItem
    AddItem_caller["AddItem"]
    AddItem_caller --> AddItem
    AddItem_callee["AddItem"]
    AddItem -->|"call"| AddItem_callee
    operator_new_callee["operator_new"]
    AddItem -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddItem` | `CQuadTreeNode` | `0x5f3430` |
| `AddItem` | `CQuadTreeNode` | `0x321bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddItem` | `CQuadTreeNode` | `0x5f3430` | `0x5f3500` | No | No |  |
| `operator_new` | `CPtrNodeSingleLink` | `0x327400` | `0x5f367c` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941e98` | — | — | DATA | No | Yes |
| `0x321bdc` | CQuadTreeNode::AddItem | CQuadTreeNode | COMPUTED_CALL | Yes | Yes |
| `0x879308` | — | — | INDIRECTION | No | Yes |
| `0x8d2ea8` | — | — | DATA | No | Yes |
| `0x5f3500` | CQuadTreeNode::AddItem | CQuadTreeNode | UNCONDITIONAL_CALL | Yes | Yes |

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

