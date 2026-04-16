# Function: `RemoveAndAdd`

> **Qualified Name:** `CPhysical::RemoveAndAdd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e08d0` |
| **Signature** | `void RemoveAndAdd(CPhysical * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 187 |
| **Body Range** | `0x5e08d0` .. `0x5e0bbb` |

## Function Metadata

**Comment:**

Physical.cpp:318
DWARF DIE: a27c99
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveAndAdd(CPhysical * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5e08d0
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void RemoveAndAdd(CPhysical * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32fea0 | CPtrNodeDoubleLink
 * CALLEE: operator_new @ 0x323950 | CEntryInfoNode
 * CALLEE: operator_delete @ 0x330a10 | CPtrNodeDoubleLink
 * CALLEE: operator_delete @ 0x31ff50 | CEntryInfoNode
 * CALLEE: Remove @ 0x31d550 | CEntity
 * CALLEE: Add @ 0x31f210 | CEntity
 * TYPE: bool | bool
 * TYPE: CPtrNodeDoubleLink * | CPtrNodeDoubleLink
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: int | int
 * TYPE: CEntryInfoNode * | CEntryInfoNode
 * TYPE: CSector * | CSector
 * TYPE: CPhysical * | CPhysical
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:318
   DWARF DIE: a27c99
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveAndAdd(CPhysical * this) */

void __thiscall CPhysical::RemoveAndAdd(CPhysical *this)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  CPtrNodeDoubleLink *pCVar5;
  CEntryInfoNode *pCVar6;
  int iVar7;
  uint uVar8;
  CPtrNode *pCVar9;
  CPtrNodeDoubleLink *pCVar10;
  CEntryInfoNode *pCVar11;
  CEntryInfoNode *pCVar12;
  CSector *pCVar13;
  uint uVar14;
  CSector *pCVar15;
  int iVar16;
  float extraout_s0;
  float in_s1;
  float in_s2;
  float in_s3;
  
                    /* Unresolved local var: CEntryInfoNode * pOldInfoNode@[???]
                       Unresolved local var: CRect rect@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???]
                       Unresolved local var: CPtrNodeDoubleLink * pNode@[???]
                       Unresolved local var: CPtrListDoubleLink * pOldList@[???]
                       Unresolved local var: CPtrListDoubleLink * pList@[???]
                       Unresolved local var: CEntryInfoNode * pInfoNode@[???] */
  if (((this->super_CEntity).m_nFlags.field_0x1 & 1) != 0) {
    CEntity::Remove(&this->super_CEntity);
    CEntity::Add(&this->super_CEntity);
    return;
  }
  pCVar12 = (this->m_listEntryInfo).m_pHead;
  (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[10])(this);
  uVar14 = (uint)(in_s3 / 50.0 + 60.0);
  iVar7 = (int)(in_s1 / 50.0 + 60.0);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 y@[???] */
  if ((int)uVar14 <= iVar7) {
    uVar8 = (uint)(extraout_s0 / 50.0 + 60.0);
    iVar16 = (int)(in_s2 / 50.0 + 60.0);
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int32 x@[???] */
      if ((int)uVar8 <= iVar16) {
        uVar4 = uVar8;
        do {
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar3 = uVar4 & 0xf | (uVar14 & 0xf) << 4;
          pCVar15 = (CSector *)(CWorld::ms_aRepeatSectors + uVar3);
          bVar2 = (byte)(this->super_CEntity).m_info & 7;
          if (bVar2 == 4) {
                    /* Begin: inline CPtrListDoubleLink * GetOverlapObjectPtrList(CRepeatSector *
                       this) */
            pCVar13 = (CSector *)(CWorld::ms_aRepeatSectors[uVar3].m_ptrListArray + 2);
joined_r0x005e0a54:
            if (pCVar12 != (CEntryInfoNode *)0x0) goto LAB_005e0a58;
LAB_005e09ec:
            if (pCVar13 == (CSector *)0x0) {
              pCVar12 = (CEntryInfoNode *)0x0;
            }
            else {
              pCVar5 = CPtrNodeDoubleLink::operator_new(0x18);
              (pCVar5->super_CPtrNode).m_pVoid = this;
                    /* Begin: inline void Add(CPtrNodeDoubleLink * this, CPtrListDoubleLink * list)
                        */
              pCVar5->m_pPrevious = (CPtrNodeDoubleLink *)0x0;
              (pCVar5->super_CPtrNode).m_pNext =
                   ((CPtrList *)&(pCVar13->m_buildingPtrListArray).super_CPtrList.m_pHead)->m_pHead;
              pCVar9 = ((CPtrList *)&(pCVar13->m_buildingPtrListArray).super_CPtrList.m_pHead)->
                       m_pHead;
              if (pCVar9 != (CPtrNode *)0x0) {
                pCVar9[1].m_pVoid = pCVar5;
              }
              ((CPtrList *)&(pCVar13->m_buildingPtrListArray).super_CPtrList.m_pHead)->m_pHead =
                   &pCVar5->super_CPtrNode;
              pCVar6 = CEntryInfoNode::operator_new(0x28);
                    /* Begin: inline void CEntryInfoNode(CEntryInfoNode * this, CRepeatSector *
                       pSector, CPtrListDoubleLink * pList, CPtrNodeDoubleLink * pNode) */
              pCVar6->m_pList = (CPtrListDoubleLink *)pCVar13;
              pCVar6->m_pNode = pCVar5;
              (pCVar6->m_pSector).m_pStandardSector = pCVar15;
              pCVar6->m_pPrevious = (CEntryInfoNode *)0x0;
                    /* Begin: inline void Add(CEntryInfoNode * this, CEntryInfoList * list) */
              pCVar6->m_pNext = (this->m_listEntryInfo).m_pHead;
              pCVar12 = (this->m_listEntryInfo).m_pHead;
              if (pCVar12 != (CEntryInfoNode *)0x0) {
                pCVar12->m_pPrevious = pCVar6;
              }
              pCVar12 = (CEntryInfoNode *)0x0;
              (this->m_listEntryInfo).m_pHead = pCVar6;
            }
          }
          else {
            if (bVar2 == 3) {
                    /* Begin: inline CPtrListDoubleLink * GetOverlapPedPtrList(CRepeatSector * this)
                        */
              pCVar13 = (CSector *)(CWorld::ms_aRepeatSectors[uVar3].m_ptrListArray + 1);
              goto joined_r0x005e0a54;
            }
            pCVar13 = pCVar15;
            if (bVar2 == 2) goto joined_r0x005e0a54;
            pCVar13 = (CSector *)0x0;
            if (pCVar12 == (CEntryInfoNode *)0x0) goto LAB_005e09ec;
LAB_005e0a58:
            pCVar5 = pCVar12->m_pNode;
            if ((CPtrNodeDoubleLink *)(pCVar12->m_pList->super_CPtrList).m_pHead == pCVar5) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Begin: inline void Remove(CPtrNodeDoubleLink * this, CPtrListDoubleLink *
                       list) */
              (pCVar12->m_pList->super_CPtrList).m_pHead = (pCVar5->super_CPtrNode).m_pNext;
              pCVar10 = pCVar5->m_pPrevious;
            }
            else {
              pCVar10 = pCVar5->m_pPrevious;
            }
            if (pCVar10 != (CPtrNodeDoubleLink *)0x0) {
              (pCVar10->super_CPtrNode).m_pNext = (pCVar5->super_CPtrNode).m_pNext;
            }
            pCVar9 = (pCVar5->super_CPtrNode).m_pNext;
            if (pCVar9 != (CPtrNode *)0x0) {
              pCVar9[1].m_pVoid = pCVar5->m_pPrevious;
            }
                    /* Begin: inline void Add(CPtrNodeDoubleLink * this, CPtrListDoubleLink * list)
                        */
            pCVar5->m_pPrevious = (CPtrNodeDoubleLink *)0x0;
            (pCVar5->super_CPtrNode).m_pNext =
                 ((CPtrList *)&(pCVar13->m_buildingPtrListArray).super_CPtrList.m_pHead)->m_pHead;
            pCVar9 = ((CPtrList *)&(pCVar13->m_buildingPtrListArray).super_CPtrList.m_pHead)->
                     m_pHead;
            if (pCVar9 != (CPtrNode *)0x0) {
              pCVar9[1].m_pVoid = pCVar5;
            }
            ((CPtrList *)&(pCVar13->m_buildingPtrListArray).super_CPtrList.m_pHead)->m_pHead =
                 &pCVar5->super_CPtrNode;
            (pCVar12->m_pSector).m_pStandardSector = pCVar15;
            pCVar12->m_pList = (CPtrListDoubleLink *)pCVar13;
            pCVar12 = pCVar12->m_pNext;
          }
          bVar1 = (int)uVar4 < iVar16;
          uVar4 = uVar4 + 1;
        } while (bVar1);
      }
      bVar1 = (int)uVar14 < iVar7;
      uVar14 = uVar14 + 1;
    } while (bVar1);
  }
  while (pCVar12 != (CEntryInfoNode *)0x0) {
    pCVar5 = pCVar12->m_pNode;
    if ((CPtrNodeDoubleLink *)(pCVar12->m_pList->super_CPtrList).m_pHead == pCVar5) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CPtrNodeDoubleLink * pNode@[???]
                       Unresolved local var: CPtrListDoubleLink * pList@[???]
                       Unresolved local var: CEntryInfoNode * pOldInfoNode@[???]
                       Begin: inline void Remove(CPtrNodeDoubleLink * this, CPtrListDoubleLink *
                       list) */
      (pCVar12->m_pList->super_CPtrList).m_pHead = (pCVar5->super_CPtrNode).m_pNext;
      pCVar10 = pCVar5->m_pPrevious;
    }
    else {
      pCVar10 = pCVar5->m_pPrevious;
    }
    if (pCVar10 != (CPtrNodeDoubleLink *)0x0) {
      (pCVar10->super_CPtrNode).m_pNext = (pCVar5->super_CPtrNode).m_pNext;
    }
    pCVar9 = (pCVar5->super_CPtrNode).m_pNext;
    if (pCVar9 != (CPtrNode *)0x0) {
      pCVar9[1].m_pVoid = pCVar5->m_pPrevious;
    }
    CPtrNodeDoubleLink::operator_delete(pCVar5);
    pCVar6 = pCVar12->m_pNext;
    if ((this->m_listEntryInfo).m_pHead == pCVar12) {
                    /* Begin: inline void Remove(CEntryInfoNode * this, CEntryInfoList * list) */
      (this->m_listEntryInfo).m_pHead = pCVar6;
      pCVar11 = pCVar12->m_pPrevious;
    }
    else {
      pCVar11 = pCVar12->m_pPrevious;
    }
    if (pCVar11 != (CEntryInfoNode *)0x0) {
      pCVar11->m_pNext = pCVar12->m_pNext;
    }
    if (pCVar12->m_pNext != (CEntryInfoNode *)0x0) {
      pCVar12->m_pNext->m_pPrevious = pCVar12->m_pPrevious;
    }
    CEntryInfoNode::operator_delete(pCVar12);
    pCVar12 = pCVar6;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e08f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5e08f4` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5e08f4` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000d5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5e08f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e5, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5e08f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x5e08f8` | **CBRANCH** | `` | `(ram, 0x5e0b90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5e08f8` | **INT_AND** | `(unique, 0x1000008b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x5e08fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f7, 8)` | Load value from memory address |
| 8 | `0x5e08fc` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5e08fc` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5e08fc` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x1000042c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5e0900` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8)` | Load value from memory address |
| 12 | `0x5e0900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5e0900` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5e0908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x5e0908` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5e090c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x5e090c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5e090c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5e090c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5e090c` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5e0920` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 22 | `0x5e0924` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 23 | `0x5e0928` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 24 | `0x5e092c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 25 | `0x5e0930` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 26 | `0x5e0934` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 27 | `0x5e0940` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000688, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 28 | `0x5e0940` | **CBRANCH** | `` | `(ram, 0x5e0ad0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5e0940` | **CAST** | `(unique, 0x10000688, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 30 | `0x5e094c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 31 | `0x5e0950` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 32 | `0x5e0954` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 33 | `0x5e0958` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 34 | `0x5e095c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 35 | `0x5e0960` | **TRUNC** | `(register, 0x40c8, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 36 | `0x5e0968` | **COPY** | `(unique, 0x10000648, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 37 | `0x5e096c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5e096c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000648, 4), (unique, 0x1000064c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5e0970` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000068c, 4), (register, 0x40c8, 4)` | Signed integer less-than-or-equal (<=) |
| 40 | `0x5e0970` | **CBRANCH** | `` | `(ram, 0x5e0abc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5e0970` | **CAST** | `(unique, 0x1000068c, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 42 | `0x5e0974` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000090, 4), (const, 0x4, 4)` | Left bit shift |
| 43 | `0x5e0974` | **INT_AND** | `(unique, 0x10000090, 4)` | `(register, 0x40b0, 4), (const, 0xf, 4)` | Bitwise AND |
| 44 | `0x5e097c` | **BRANCH** | `` | `(ram, 0x5e09a8, 1)` | Unconditional jump to target address |
| 45 | `0x5e097c` | **COPY** | `(unique, 0x10000650, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 46 | `0x5e0980` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x5e0984` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x5e0984` | **CBRANCH** | `` | `(ram, 0x5e0a58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5e098c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 50 | `0x5e098c` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5e098c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x10000588, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5e0990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ff, 8), (register, 0x4050, 8)` | Store value to memory address |
| 53 | `0x5e0990` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5e0990` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5e0994` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x5e0994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5e0998` | **INT_NOTEQUAL** | `(unique, 0x1000040d, 1)` | `(unique, 0x10000405, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x5e0998` | **CBRANCH** | `` | `(ram, 0x5e0a70, 1), (unique, 0x1000040d, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5e0998` | **MULTIEQUAL** | `(unique, 0x10000405, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5e09a0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x5e09a4` | **BRANCH** | `` | `(ram, 0x5e0ab0, 1)` | Unconditional jump to target address |
| 62 | `0x5e09a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x5e09a8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5e09a8` | **MULTIEQUAL** | `(unique, 0x1000005b, 4)` | `(unique, 0x10000650, 4), (unique, 0x10000654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5e09a8` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5e09a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000135, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5e09ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000005b, 4), (const, 0xf, 4)` | Bitwise AND |
| 68 | `0x5e09b0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 69 | `0x5e09b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x5e09b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x5e09b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x5e09b4` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5e09b4` | **PTRADD** | `(unique, 0x10000690, 8)` | `(unique, 0x100000ad, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5e09b4` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000690, 8)` | Type cast without changing bit representation |
| 75 | `0x5e09b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000698, 1), (const, 0x7, 1)` | Bitwise AND |
| 76 | `0x5e09b8` | **CAST** | `(unique, 0x10000698, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 77 | `0x5e09bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 78 | `0x5e09c0` | **CBRANCH** | `` | `(ram, 0x5e0a4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5e09c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 80 | `0x5e09c8` | **CBRANCH** | `` | `(ram, 0x5e09e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5e09cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 82 | `0x5e09d0` | **CBRANCH** | `` | `(ram, 0x5e0980, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5e09d0` | **COPY** | `(unique, 0x10000670, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 84 | `0x5e09e4` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5e09e4` | **PTRADD** | `(unique, 0x100003c5, 8)` | `(unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5e09e4` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5e09e4` | **PTRADD** | `(unique, 0x100006a1, 8)` | `(unique, 0x100003cd, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x5e09e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006a1, 8)` | Type cast without changing bit representation |
| 89 | `0x5e09e8` | **COPY** | `(unique, 0x10000668, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 90 | `0x5e09ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 91 | `0x5e09ec` | **CBRANCH** | `` | `(ram, 0x5e09a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x5e09ec` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000577, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5e09f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fea0, 8), (const, 0x18, 8)` | Direct function call |
| 94 | `0x5e09fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 95 | `0x5e09fc` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5e09fc` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5e0a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 98 | `0x5e0a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5e0a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000517, 8)` | Load value from memory address |
| 100 | `0x5e0a04` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5e0a04` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5e0a04` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x10000454, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5e0a04` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x100006a9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x5e0a04` | **CAST** | `(unique, 0x10000454, 8)` | `(unique, 0x100006b1, 8)` | Type cast without changing bit representation |
| 105 | `0x5e0a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000175, 8), (register, 0x4040, 8)` | Store value to memory address |
| 106 | `0x5e0a08` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5e0a08` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100005b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5e0a0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000051f, 8)` | Load value from memory address |
| 109 | `0x5e0a0c` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5e0a0c` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5e0a0c` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5e0a0c` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x100006b9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x5e0a0c` | **CAST** | `(unique, 0x10000464, 8)` | `(unique, 0x100006c1, 8)` | Type cast without changing bit representation |
| 114 | `0x5e0a10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x5e0a10` | **CBRANCH** | `` | `(ram, 0x5e0a18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 116 | `0x5e0a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000474, 8), (register, 0x4000, 8)` | Store value to memory address |
| 117 | `0x5e0a14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x5e0a14` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5e0a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000527, 8), (unique, 0x100006d9, 8)` | Store value to memory address |
| 120 | `0x5e0a1c` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5e0a1c` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5e0a1c` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5e0a1c` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100006c9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x5e0a1c` | **CAST** | `(unique, 0x1000047c, 8)` | `(unique, 0x100006d1, 8)` | Type cast without changing bit representation |
| 125 | `0x5e0a1c` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x5e0a20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323950, 8), (const, 0x28, 8)` | Direct function call |
| 127 | `0x5e0a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8), (unique, 0x100006e1, 8)` | Store value to memory address |
| 128 | `0x5e0a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 129 | `0x5e0a24` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5e0a24` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5e0a24` | **CAST** | `(unique, 0x100006e1, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 132 | `0x5e0a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e9, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 133 | `0x5e0a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 134 | `0x5e0a28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5e0a28` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5e0a28` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x5e0a2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8)` | Load value from memory address |
| 138 | `0x5e0a2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5e0a2c` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5e0a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 141 | `0x5e0a30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5e0a34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8)` | Load value from memory address |
| 143 | `0x5e0a34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5e0a34` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5e0a38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 146 | `0x5e0a38` | **CBRANCH** | `` | `(ram, 0x5e0a40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 147 | `0x5e0a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 148 | `0x5e0a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5e0a40` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 150 | `0x5e0a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8), (register, 0x4000, 8)` | Store value to memory address |
| 151 | `0x5e0a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5e0a44` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5e0a48` | **BRANCH** | `` | `(ram, 0x5e0ab0, 1)` | Unconditional jump to target address |
| 154 | `0x5e0a50` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5e0a50` | **PTRADD** | `(unique, 0x100003e5, 8)` | `(unique, 0x100000c5, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x5e0a50` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5e0a50` | **PTRADD** | `(unique, 0x10000699, 8)` | `(unique, 0x100003ed, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x5e0a50` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000699, 8)` | Type cast without changing bit representation |
| 159 | `0x5e0a54` | **INT_NOTEQUAL** | `(unique, 0x1000057f, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 160 | `0x5e0a54` | **CBRANCH** | `` | `(ram, 0x5e09ec, 1), (unique, 0x1000057f, 1)` | Conditional branch based on boolean condition |
| 161 | `0x5e0a54` | **MULTIEQUAL** | `(unique, 0x10000577, 8)` | `(unique, 0x10000660, 8), (unique, 0x10000668, 8), (unique, 0x10000670...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5e0a54` | **COPY** | `(unique, 0x10000660, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 163 | `0x5e0a58` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000205, 8)` | Load value from memory address |
| 164 | `0x5e0a58` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 165 | `0x5e0a58` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000577, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5e0a58` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5e0a58` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5e0a5c` | **LOAD** | `(unique, 0x100006f1, 8)` | `(const, 0x1b1, 4), (unique, 0x1000052f, 8)` | Load value from memory address |
| 169 | `0x5e0a5c` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5e0a5c` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x10000484, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5e0a5c` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100006f1, 8)` | Type cast without changing bit representation |
| 172 | `0x5e0a60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x48700, 8)` | Integer equality comparison (==) |
| 173 | `0x5e0a64` | **CBRANCH** | `` | `(ram, 0x5e098c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x5e0a68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x5e0a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5e0a70` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 177 | `0x5e0a70` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5e0a70` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x100005d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5e0a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000235, 8), (register, 0x4050, 8)` | Store value to memory address |
| 180 | `0x5e0a74` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x10000405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5e0a74` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x10000630, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5e0a78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8)` | Load value from memory address |
| 183 | `0x5e0a78` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5e0a78` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x100005f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5e0a7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 186 | `0x5e0a7c` | **CBRANCH** | `` | `(ram, 0x5e0a88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 187 | `0x5e0a80` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x5e0a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5e0a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000275, 8), (register, 0x4050, 8)` | Store value to memory address |
| 190 | `0x5e0a84` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x5e0a84` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x5e0a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 193 | `0x5e0a88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5e0a8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000054f, 8)` | Load value from memory address |
| 195 | `0x5e0a8c` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5e0a8c` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5e0a8c` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0x100004b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5e0a8c` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x100006f9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x5e0a8c` | **CAST** | `(unique, 0x100004b4, 8)` | `(unique, 0x10000701, 8)` | Type cast without changing bit representation |
| 200 | `0x5e0a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8), (register, 0x4048, 8)` | Store value to memory address |
| 201 | `0x5e0a90` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5e0a90` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000618, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5e0a94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000557, 8)` | Load value from memory address |
| 204 | `0x5e0a94` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5e0a94` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5e0a94` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5e0a94` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x10000709, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x5e0a94` | **CAST** | `(unique, 0x100004c4, 8)` | `(unique, 0x10000711, 8)` | Type cast without changing bit representation |
| 209 | `0x5e0a98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 210 | `0x5e0a98` | **CBRANCH** | `` | `(ram, 0x5e0aa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 211 | `0x5e0a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d4, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 212 | `0x5e0a9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x5e0a9c` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5e0aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000055f, 8), (unique, 0x10000729, 8)` | Store value to memory address |
| 215 | `0x5e0aa0` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5e0aa0` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5e0aa0` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(unique, 0x100004dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5e0aa0` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x10000719, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0x5e0aa0` | **CAST** | `(unique, 0x100004dc, 8)` | `(unique, 0x10000721, 8)` | Type cast without changing bit representation |
| 220 | `0x5e0aa0` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x48700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x5e0aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000731, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 222 | `0x5e0aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5e0aa4` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x5e0aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bd, 8), (unique, 0x10000739, 8)` | Store value to memory address |
| 225 | `0x5e0aa8` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5e0aa8` | **CAST** | `(unique, 0x10000739, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 227 | `0x5e0aac` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x5e0aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5e0ab0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5e0ab4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000005b, 4), (const, 0x1, 4)` | Integer addition |
| 231 | `0x5e0ab8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000741, 4), (register, 0x40c8, 4)` | Signed integer less-than (<) |
| 232 | `0x5e0ab8` | **CBRANCH** | `` | `(ram, 0x5e09a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 233 | `0x5e0ab8` | **COPY** | `(unique, 0x10000654, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 234 | `0x5e0ab8` | **CAST** | `(unique, 0x10000741, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| 235 | `0x5e0abc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5e0ac8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 237 | `0x5e0acc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000745, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 238 | `0x5e0acc` | **CBRANCH** | `` | `(ram, 0x5e096c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 239 | `0x5e0acc` | **COPY** | `(unique, 0x1000064c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 240 | `0x5e0acc` | **CAST** | `(unique, 0x10000745, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 241 | `0x5e0ad0` | **INT_NOTEQUAL** | `(unique, 0x1000040e, 1)` | `(unique, 0x1000040f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 242 | `0x5e0ad0` | **CBRANCH** | `` | `(ram, 0x5e0afc, 1), (unique, 0x1000040e, 1)` | Conditional branch based on boolean condition |
| 243 | `0x5e0ad0` | **MULTIEQUAL** | `(unique, 0x1000040f, 8)` | `(unique, 0x10000658, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5e0ad8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x5e0ad8` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5e0ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5e0adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000567, 8), (register, 0x4048, 8)` | Store value to memory address |
| 248 | `0x5e0adc` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5e0adc` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5e0ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x5e0ae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5e0ae4` | **INT_NOTEQUAL** | `(unique, 0x1000041f, 1)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 253 | `0x5e0ae4` | **CBRANCH** | `` | `(ram, 0x5e0b14, 1), (unique, 0x1000041f, 1)` | Conditional branch based on boolean condition |
| 254 | `0x5e0ae4` | **MULTIEQUAL** | `(unique, 0x10000417, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5e0aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f5, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 256 | `0x5e0aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5e0aec` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5e0af0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x5e0af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5e0af4` | **INT_NOTEQUAL** | `(unique, 0x10000428, 1)` | `(unique, 0x10000420, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 261 | `0x5e0af4` | **CBRANCH** | `` | `(ram, 0x5e0b48, 1), (unique, 0x10000428, 1)` | Conditional branch based on boolean condition |
| 262 | `0x5e0af4` | **MULTIEQUAL** | `(unique, 0x10000420, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5e0afc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000305, 8)` | Load value from memory address |
| 264 | `0x5e0afc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 265 | `0x5e0afc` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5e0afc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000040f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5e0b00` | **LOAD** | `(unique, 0x10000749, 8)` | `(const, 0x1b1, 4), (unique, 0x1000056f, 8)` | Load value from memory address |
| 268 | `0x5e0b00` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5e0b00` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0x100004ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5e0b00` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000749, 8)` | Type cast without changing bit representation |
| 271 | `0x5e0b04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x48700, 8)` | Integer equality comparison (==) |
| 272 | `0x5e0b08` | **CBRANCH** | `` | `(ram, 0x5e0ad8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x5e0b0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x5e0b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5e0b14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 276 | `0x5e0b14` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5e0b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5e0b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 279 | `0x5e0b18` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5e0b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000335, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5e0b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x5e0b1c` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5e0b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5e0b20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 285 | `0x5e0b20` | **CBRANCH** | `` | `(ram, 0x5e0b2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 286 | `0x5e0b24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x5e0b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5e0b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000375, 8), (register, 0x4048, 8)` | Store value to memory address |
| 289 | `0x5e0b28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x5e0b28` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5e0b2c` | **CALL** | `` | `(ram, 0x330a10, 8), (unique, 0x48700, 8)` | Direct function call |
| 292 | `0x5e0b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000385, 8)` | Load value from memory address |
| 293 | `0x5e0b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5e0b30` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5e0b34` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 296 | `0x5e0b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x5e0b38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000040f, 8)` | Integer equality comparison (==) |
| 298 | `0x5e0b3c` | **CBRANCH** | `` | `(ram, 0x5e0aec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 299 | `0x5e0b40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x5e0b40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5e0b48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x5e0b48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x5e0b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 304 | `0x5e0b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000420, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5e0b50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x5e0b50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5e0b54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 308 | `0x5e0b54` | **CBRANCH** | `` | `(ram, 0x5e0b60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 309 | `0x5e0b58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 310 | `0x5e0b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5e0b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 312 | `0x5e0b5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x5e0b64` | **CALL** | `` | `(ram, 0x31ff50, 8), (unique, 0x1000040f, 8)` | Direct function call |
| 314 | `0x5e0b6c` | **COPY** | `(unique, 0x10000658, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 315 | `0x5e0b8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 316 | `0x5e0b94` | **CALL** | `` | `(ram, 0x31d550, 8), (unique, 0x10000678, 8)` | Direct function call |
| 317 | `0x5e0b94` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 318 | `0x5e0bb8` | **CALL** | `` | `(ram, 0x31f210, 8), (unique, 0x10000680, 8)` | Direct function call |
| 319 | `0x5e0bb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 320 | `0x5e0bb8` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x2400, 1) | ? | — | 293 | 294 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 317 | 318 | 1 |
| pCVar5 | (unique, 0x48700, 8) | ? | — | 460 | 2020 | 1560 |
| pCVar5 | (unique, 0x48700, 8) | ? | — | 370 | 1883 | 1513 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 228 | 2010 | 1782 |
| uVar4 | (unique, 0x1000005b, 4) | ? | — | 174 | 2023 | 1849 |
| uVar4 | (unique, 0x10000650, 4) | ? | — | 1565 | 1990 | 425 |
| uVar4 | (unique, 0x10000654, 4) | ? | — | 1565 | 1991 | 426 |
| uVar3 | (unique, 0x5a100, 4) | ? | — | 176 | 1987 | 1811 |
| bVar2 | (unique, 0x24300, 1) | ? | — | 189 | 1779 | 1590 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 240 | 1922 | 1682 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 394 | 1884 | 1490 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 484 | 1852 | 1368 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 499 | 1934 | 1435 |
| uVar8 | (register, 0x4040, 4) | ? | — | 139 | 1999 | 1860 |
| iVar7 | (register, 0x4040, 4) | ? | — | 99 | 317 | 218 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 249 | 1832 | 1583 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 406 | 1992 | 1586 |
| pCVar13 | (unique, 0x10000577, 8) | ? | — | 1118 | 1958 | 840 |
| pCVar13 | (unique, 0x10000660, 8) | ? | — | 1958 | 1993 | 35 |
| pCVar13 | (unique, 0x10000668, 8) | ? | — | 1958 | 1994 | 36 |
| pCVar13 | (unique, 0x10000670, 8) | ? | — | 1958 | 1995 | 37 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 222 | 2011 | 1789 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 1118 | 2022 | 904 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 521 | 1119 | 598 |
| pCVar12 | (unique, 0x1000040f, 8) | ? | — | 319 | 1906 | 1587 |
| pCVar12 | (unique, 0x10000658, 8) | ? | — | 1906 | 1992 | 86 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 268 | 1835 | 1567 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 522 | 1863 | 1341 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 1114 | 1906 | 792 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 1114 | 1117 | 3 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 1111 | 1115 | 4 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 273 | 1111 | 838 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 455 | 1111 | 656 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 511 | 1111 | 600 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 56 | 1906 | 1850 |
| pCVar11 | (unique, 0x10000420, 8) | ? | — | 443 | 1909 | 1466 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 442 | 1909 | 1467 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 418 | 1909 | 1491 |
| pCVar10 | (unique, 0x10000405, 8) | ? | — | 518 | 1982 | 1464 |
| pCVar10 | (unique, 0x10000417, 8) | ? | — | 452 | 1907 | 1455 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 451 | 1907 | 1456 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 386 | 1907 | 1521 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 517 | 1903 | 1386 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 476 | 1903 | 1427 |
| this | (register, 0x4000, 8) | ? | — | 62 | 1997 | 1935 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 119 | 1185 | 1066 |
| iVar16 | (register, 0x40c8, 4) | ? | — | 141 | 293 | 152 |
| pCVar15 | (register, 0x40c0, 8) | ? | — | 260 | 2000 | 1740 |
| uVar14 | (unique, 0x10000648, 4) | ? | — | 1551 | 1988 | 437 |
| uVar14 | (unique, 0x1000064c, 4) | ? | — | 1551 | 1989 | 438 |
| uVar14 | (register, 0x40b0, 4) | ? | — | 313 | 2024 | 1711 |
| uVar14 | (register, 0x40b0, 4) | ? | — | 97 | 1998 | 1901 |
| in_s3 | (register, 0x5060, 4) | ? | — | 77 | 1339 | 1262 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1339 | 1339 | 0 |
| in_s2 | (register, 0x5040, 4) | ? | — | 124 | 1325 | 1201 |
| in_s2 | (register, 0x5040, 4) | ? | — | 1325 | 1325 | 0 |
| in_s1 | (register, 0x5020, 4) | ? | — | 82 | 1255 | 1173 |
| in_s1 | (register, 0x5020, 4) | ? | — | 1255 | 1255 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x1000005b, 4) | 0x5e09a8 | INT_AND@0x5e09ac, INT_ADD@0x5e0ab4, CAST@0x5e0ab8 |
| pCVar13 | (unique, 0x10000577, 8) | 0x5e0a54 | MULTIEQUAL@0x5e09ec, MULTIEQUAL@0x5e0a58 |
| pCVar13 | (register, 0x40a8, 8) | 0x5e09ec | INT_EQUAL@0x5e09ec, PTRSUB@0x5e0a04, PTRSUB@0x5e0a0c, PTRSUB@0x5e0a1c, CAST@0x5e0a24 |
| pCVar13 | (register, 0x40a8, 8) | 0x5e0a58 | PTRSUB@0x5e0a8c, PTRSUB@0x5e0a94, PTRSUB@0x5e0aa0, CAST@0x5e0aa8 |
| pCVar12 | (unique, 0x1000040f, 8) | 0x5e0ad0 | INT_NOTEQUAL@0x5e0ad0, PTRSUB@0x5e0afc, PTRSUB@0x5e0afc, PTRSUB@0x5e0b34, INT_EQUAL@0x5... |
| pCVar12 | (register, 0x40a0, 8) | 0x5e09a8 | INT_NOTEQUAL@0x5e0a54, INT_EQUAL@0x5e0984, PTRSUB@0x5e0a58, PTRSUB@0x5e0a58, PTRSUB@0x5... |
| pCVar12 | (register, 0x40a0, 8) | 0x5e0abc | MULTIEQUAL@0x5e096c, MULTIEQUAL@0x5e0ad0 |
| pCVar12 | (register, 0x40a0, 8) | 0x5e096c | MULTIEQUAL@0x5e09a8, MULTIEQUAL@0x5e0abc |
| pCVar12 | (register, 0x40a0, 8) | 0x5e0ab0 | MULTIEQUAL@0x5e09a8, MULTIEQUAL@0x5e0abc |
| pCVar11 | (unique, 0x10000420, 8) | 0x5e0af4 | INT_NOTEQUAL@0x5e0af4, PTRSUB@0x5e0b4c |
| pCVar10 | (unique, 0x10000405, 8) | 0x5e0998 | INT_NOTEQUAL@0x5e0998, PTRSUB@0x5e0a74 |
| pCVar10 | (unique, 0x10000417, 8) | 0x5e0ae4 | INT_NOTEQUAL@0x5e0ae4, PTRSUB@0x5e0b18 |
| uVar14 | (register, 0x40b0, 4) | 0x5e096c | INT_AND@0x5e0974, INT_ADD@0x5e0ac8, CAST@0x5e0acc |

### SSA Def-Use Graph

Nodes: 59 | Edges: 206

## Decompiler AST

Nodes: 692 | Edges: 691

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5e08d0 | — |
| block_1 | BlockNode | B1 | 0x5e0b90 | — |
| block_2 | BlockNode | B2 | 0x5e08fc | — |
| block_3 | BlockNode | B3 | 0x5e0944 | — |
| block_4 | BlockNode | B4 | 0x5e096c | — |
| block_5 | BlockNode | B5 | 0x5e0974 | — |
| block_6 | BlockNode | B6 | 0x5e09a8 | — |
| block_7 | BlockNode | B7 | 0x5e0a4c | — |
| block_8 | BlockNode | B8 | 0x5e09c4 | — |
| block_9 | BlockNode | B9 | 0x5e09e0 | — |
| block_10 | BlockNode | B10 | 0x5e09cc | — |
| block_11 | BlockNode | B11 | 0x5e0a54 | — |
| block_12 | BlockNode | B12 | 0x5e0980 | — |
| block_13 | BlockNode | B13 | 0x5e09ec | — |
| block_14 | BlockNode | B14 | 0x5e09a0 | — |
| block_15 | BlockNode | B15 | 0x5e09f0 | — |
| block_16 | BlockNode | B16 | 0x5e0a14 | — |
| block_17 | BlockNode | B17 | 0x5e0a18 | — |
| block_18 | BlockNode | B18 | 0x5e0a3c | — |
| block_19 | BlockNode | B19 | 0x5e0a40 | — |
| block_20 | BlockNode | B20 | 0x5e0a58 | — |
| block_21 | BlockNode | B21 | 0x5e098c | — |
| block_22 | BlockNode | B22 | 0x5e0a68 | — |
| block_23 | BlockNode | B23 | 0x5e0998 | — |
| block_24 | BlockNode | B24 | 0x5e0a70 | — |
| block_25 | BlockNode | B25 | 0x5e0a78 | — |
| block_26 | BlockNode | B26 | 0x5e0a80 | — |
| block_27 | BlockNode | B27 | 0x5e0a88 | — |
| block_28 | BlockNode | B28 | 0x5e0a9c | — |
| block_29 | BlockNode | B29 | 0x5e0aa0 | — |
| block_30 | BlockNode | B30 | 0x5e0ab0 | — |
| block_31 | BlockNode | B31 | 0x5e0abc | — |
| block_32 | BlockNode | B32 | 0x5e0ad0 | — |
| block_33 | BlockNode | B33 | 0x5e0afc | — |
| block_34 | BlockNode | B34 | 0x5e0ad8 | — |
| block_35 | BlockNode | B35 | 0x5e0b0c | — |
| block_36 | BlockNode | B36 | 0x5e0ae4 | — |
| block_37 | BlockNode | B37 | 0x5e0b14 | — |
| block_38 | BlockNode | B38 | 0x5e0b1c | — |
| block_39 | BlockNode | B39 | 0x5e0b24 | — |
| block_40 | BlockNode | B40 | 0x5e0b2c | — |
| block_41 | BlockNode | B41 | 0x5e0aec | — |
| block_42 | BlockNode | B42 | 0x5e0b40 | — |
| block_43 | BlockNode | B43 | 0x5e0af4 | — |
| block_44 | BlockNode | B44 | 0x5e0b48 | — |
| block_45 | BlockNode | B45 | 0x5e0b50 | — |
| block_46 | BlockNode | B46 | 0x5e0b58 | — |
| block_47 | BlockNode | B47 | 0x5e0b60 | — |
| block_48 | BlockNode | B48 | 0x5e0b70 | — |
| stmt_0 | StmtNode | load | 0x5e08f4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5e08f4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5e08f4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000d5, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5e08f4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e5, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5e08f8 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008b, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5e08f8 | 5 |
| expr_11 | ExprNode | None (ram, 0x5e0b90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5e08f8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5e08fc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004f7, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5e08fc | 8 |
| expr_17 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5e08fc | 9 |
| expr_19 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5e08fc | 10 |
| expr_21 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x1000042c, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5e0900 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000010d, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5e0900 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5e0900 | 13 |
| expr_27 | ExprNode | (unique, 0x1000010d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5e0908 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5e0908 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x5e090c | 16 |
| expr_33 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5e090c | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5e090c | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5e090c | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5e090c | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5e0920 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42480000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5e0924 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5e0928 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42700000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5e092c | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5e0930 | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 4) (register, 0x5060, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5e0934 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5e0940 | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000688, 4), (register, 0x4040, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5e0940 | 28 |
| expr_57 | ExprNode | None (ram, 0x5e0ad0, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5e0940 | 29 |
| expr_59 | ExprNode | (unique, 0x10000688, 4) (register, 0x40b0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5e094c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5e0950 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5e0954 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5e0958 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5e095c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5e0960 | 35 |
| expr_71 | ExprNode | (register, 0x40c8, 4) (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5e0968 | 36 |
| expr_73 | ExprNode | (unique, 0x10000648, 4) (register, 0x40b0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5e096c | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5e096c | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000648, 4), (unique, 0x1000064c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5e0970 | 39 |
| expr_79 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000068c, 4), (register, 0x40c8, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x5e0970 | 40 |
| expr_81 | ExprNode | None (ram, 0x5e0abc, 1), (unique, 0x2800, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5e0970 | 41 |
| expr_83 | ExprNode | (unique, 0x1000068c, 4) (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5e0974 | 42 |
| expr_85 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000090, 4), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5e0974 | 43 |
| expr_87 | ExprNode | (unique, 0x10000090, 4) (register, 0x40b0, 4), (const, 0xf, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x5e097c | 44 |
| expr_89 | ExprNode | None (ram, 0x5e09a8, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5e097c | 45 |
| expr_91 | ExprNode | (unique, 0x10000650, 4) (register, 0x4040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5e0980 | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5e0984 | 47 |
| expr_95 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x5e0984 | 48 |
| expr_97 | ExprNode | None (ram, 0x5e0a58, 1), (unique, 0x31400, 1) | — | — |
| stmt_98 | StmtNode | load | 0x5e098c | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5e098c | 50 |
| expr_101 | ExprNode | (unique, 0x10000588, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5e098c | 51 |
| expr_103 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000588, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | store | 0x5e0990 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ff, 8), (register, 0x4050, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5e0990 | 53 |
| expr_107 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5e0990 | 54 |
| expr_109 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x1000043c, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5e0994 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5e0994 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5e0998 | 57 |
| expr_115 | ExprNode | (unique, 0x1000040d, 1) (unique, 0x10000405, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x5e0998 | 58 |
| expr_117 | ExprNode | None (ram, 0x5e0a70, 1), (unique, 0x1000040d, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5e0998 | 59 |
| expr_119 | ExprNode | (unique, 0x10000405, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5e09a0 | 60 |
| expr_121 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x5e09a4 | 61 |
| expr_123 | ExprNode | None (ram, 0x5e0ab0, 1) | — | — |
| stmt_124 | StmtNode | load | 0x5e09a8 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5e09a8 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5e09a8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000005b, 4) (unique, 0x10000650, 4), (unique, 0x10000654, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5e09a8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5e09a8 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000135, 8), (const, 0x5a, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5e09ac | 67 |
| expr_135 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000005b, 4), (const, 0xf, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5e09b0 | 68 |
| expr_137 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5e09b0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (unique, 0x5a100, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5e09b0 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (unique, 0x5a100, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5e09b0 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x5a100, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5e09b4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5e09b4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000690, 8) (unique, 0x100000ad, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_148 | StmtNode | assignment | 0x5e09b4 | 74 |
| expr_149 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000690, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5e09b8 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000698, 1), (const, 0x7, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5e09b8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000698, 1) (unique, 0x4a100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5e09bc | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x5e09c0 | 78 |
| expr_157 | ExprNode | None (ram, 0x5e0a4c, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5e09c4 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x5e09c8 | 80 |
| expr_161 | ExprNode | None (ram, 0x5e09e0, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5e09cc | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x5e09d0 | 82 |
| expr_165 | ExprNode | None (ram, 0x5e0980, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5e09d0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000670, 8) (register, 0x40c0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5e09e4 | 84 |
| expr_169 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5e09e4 | 85 |
| expr_171 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100000b5, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_172 | StmtNode | assignment | 0x5e09e4 | 86 |
| expr_173 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100003c5, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5e09e4 | 87 |
| expr_175 | ExprNode | (unique, 0x100006a1, 8) (unique, 0x100003cd, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_176 | StmtNode | assignment | 0x5e09e4 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006a1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5e09e8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000668, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5e09ec | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x5e09ec | 91 |
| expr_183 | ExprNode | None (ram, 0x5e09a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5e09ec | 92 |
| expr_185 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000577, 8), (register, 0x40a8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x5e09f4 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x32fea0, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | store | 0x5e09fc | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a8, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5e09fc | 95 |
| expr_191 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5e09fc | 96 |
| expr_193 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | store | 0x5e0a00 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5e0a00 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | load | 0x5e0a04 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000517, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5e0a04 | 100 |
| expr_201 | ExprNode | (unique, 0x100006a9, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5e0a04 | 101 |
| expr_203 | ExprNode | (unique, 0x100006b1, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5e0a04 | 102 |
| expr_205 | ExprNode | (unique, 0x10000517, 8) (unique, 0x10000454, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5e0a04 | 103 |
| expr_207 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100006a9, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5e0a04 | 104 |
| expr_209 | ExprNode | (unique, 0x10000454, 8) (unique, 0x100006b1, 8) | — | — |
| stmt_210 | StmtNode | store | 0x5e0a08 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000175, 8), (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5e0a08 | 106 |
| expr_213 | ExprNode | (unique, 0x100005b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5e0a08 | 107 |
| expr_215 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100005b8, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x5e0a0c | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000051f, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5e0a0c | 109 |
| expr_219 | ExprNode | (unique, 0x100006b9, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5e0a0c | 110 |
| expr_221 | ExprNode | (unique, 0x100006c1, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5e0a0c | 111 |
| expr_223 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x10000464, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5e0a0c | 112 |
| expr_225 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x100006b9, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5e0a0c | 113 |
| expr_227 | ExprNode | (unique, 0x10000464, 8) (unique, 0x100006c1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5e0a10 | 114 |
| expr_229 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x5e0a10 | 115 |
| expr_231 | ExprNode | None (ram, 0x5e0a18, 1), (unique, 0x31600, 1) | — | — |
| stmt_232 | StmtNode | store | 0x5e0a14 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000474, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5e0a14 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5e0a14 | 118 |
| expr_237 | ExprNode | (unique, 0x10000474, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | store | 0x5e0a1c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000527, 8), (unique, 0x100006d9, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5e0a1c | 120 |
| expr_241 | ExprNode | (unique, 0x100006c9, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5e0a1c | 121 |
| expr_243 | ExprNode | (unique, 0x100006d1, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5e0a1c | 122 |
| expr_245 | ExprNode | (unique, 0x10000527, 8) (unique, 0x1000047c, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5e0a1c | 123 |
| expr_247 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100006c9, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5e0a1c | 124 |
| expr_249 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x100006d1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5e0a1c | 125 |
| expr_251 | ExprNode | (unique, 0x100006d9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | call | 0x5e0a20 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x323950, 8), (const, 0x28, 8) | — | — |
| stmt_254 | StmtNode | store | 0x5e0a24 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019d, 8), (unique, 0x100006e1, 8) | — | — |
| stmt_256 | StmtNode | store | 0x5e0a24 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5e0a24 | 129 |
| expr_259 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5e0a24 | 130 |
| expr_261 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5e0a24 | 131 |
| expr_263 | ExprNode | (unique, 0x100006e1, 8) (register, 0x40a8, 8) | — | — |
| stmt_264 | StmtNode | store | 0x5e0a28 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006e9, 8), (register, 0x40c0, 8) | — | — |
| stmt_266 | StmtNode | store | 0x5e0a28 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5e0a28 | 134 |
| expr_269 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5e0a28 | 135 |
| expr_271 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5e0a28 | 136 |
| expr_273 | ExprNode | (unique, 0x100006e9, 8) (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | load | 0x5e0a2c | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c5, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5e0a2c | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5e0a2c | 139 |
| expr_279 | ExprNode | (unique, 0x100001c5, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | store | 0x5e0a30 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5e0a30 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_284 | StmtNode | load | 0x5e0a34 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001dd, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5e0a34 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5e0a34 | 144 |
| expr_289 | ExprNode | (unique, 0x100001dd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5e0a38 | 145 |
| expr_291 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x5e0a38 | 146 |
| expr_293 | ExprNode | None (ram, 0x5e0a40, 1), (unique, 0x31600, 1) | — | — |
| stmt_294 | StmtNode | store | 0x5e0a3c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5e0a3c | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5e0a40 | 149 |
| expr_299 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | store | 0x5e0a44 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f5, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5e0a44 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5e0a44 | 152 |
| expr_305 | ExprNode | (unique, 0x100001f5, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x5e0a48 | 153 |
| expr_307 | ExprNode | None (ram, 0x5e0ab0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x5e0a50 | 154 |
| expr_309 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5e0a50 | 155 |
| expr_311 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100000c5, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_312 | StmtNode | assignment | 0x5e0a50 | 156 |
| expr_313 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100003e5, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5e0a50 | 157 |
| expr_315 | ExprNode | (unique, 0x10000699, 8) (unique, 0x100003ed, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_316 | StmtNode | assignment | 0x5e0a50 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000699, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5e0a54 | 159 |
| expr_319 | ExprNode | (unique, 0x1000057f, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x5e0a54 | 160 |
| expr_321 | ExprNode | None (ram, 0x5e09ec, 1), (unique, 0x1000057f, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x5e0a54 | 161 |
| expr_323 | ExprNode | (unique, 0x10000577, 8) (unique, 0x10000660, 8), (unique, 0x10000668, 8), (un... | — | — |
| stmt_324 | StmtNode | assignment | 0x5e0a54 | 162 |
| expr_325 | ExprNode | (unique, 0x10000660, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | load | 0x5e0a58 | 163 |
| expr_327 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000205, 8) | — | — |
| stmt_328 | StmtNode | load | 0x5e0a58 | 164 |
| expr_329 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5e0a58 | 165 |
| expr_331 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000577, 8), (register, 0x40a8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5e0a58 | 166 |
| expr_333 | ExprNode | (unique, 0x10000205, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5e0a58 | 167 |
| expr_335 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | load | 0x5e0a5c | 168 |
| expr_337 | ExprNode | (unique, 0x100006f1, 8) (const, 0x1b1, 4), (unique, 0x1000052f, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5e0a5c | 169 |
| expr_339 | ExprNode | (unique, 0x10000484, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5e0a5c | 170 |
| expr_341 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x10000484, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5e0a5c | 171 |
| expr_343 | ExprNode | (register, 0x4050, 8) (unique, 0x100006f1, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5e0a60 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (unique, 0x48700, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x5e0a64 | 173 |
| expr_347 | ExprNode | None (ram, 0x5e098c, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | load | 0x5e0a68 | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5e0a68 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_352 | StmtNode | load | 0x5e0a70 | 176 |
| expr_353 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5e0a70 | 177 |
| expr_355 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5e0a70 | 178 |
| expr_357 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x100005d8, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | store | 0x5e0a74 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000235, 8), (register, 0x4050, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5e0a74 | 180 |
| expr_361 | ExprNode | (unique, 0x10000630, 8) (unique, 0x10000405, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5e0a74 | 181 |
| expr_363 | ExprNode | (unique, 0x10000235, 8) (unique, 0x10000630, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | load | 0x5e0a78 | 182 |
| expr_365 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000024d, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5e0a78 | 183 |
| expr_367 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5e0a78 | 184 |
| expr_369 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x100005f0, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5e0a7c | 185 |
| expr_371 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x5e0a7c | 186 |
| expr_373 | ExprNode | None (ram, 0x5e0a88, 1), (unique, 0x31600, 1) | — | — |
| stmt_374 | StmtNode | load | 0x5e0a80 | 187 |
| expr_375 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5e0a80 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_378 | StmtNode | store | 0x5e0a84 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000275, 8), (register, 0x4050, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5e0a84 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5e0a84 | 191 |
| expr_383 | ExprNode | (unique, 0x10000275, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | store | 0x5e0a88 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5e0a88 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_388 | StmtNode | load | 0x5e0a8c | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000054f, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5e0a8c | 195 |
| expr_391 | ExprNode | (unique, 0x100006f9, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5e0a8c | 196 |
| expr_393 | ExprNode | (unique, 0x10000701, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5e0a8c | 197 |
| expr_395 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x100004b4, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5e0a8c | 198 |
| expr_397 | ExprNode | (unique, 0x10000285, 8) (unique, 0x100006f9, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5e0a8c | 199 |
| expr_399 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x10000701, 8) | — | — |
| stmt_400 | StmtNode | store | 0x5e0a90 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028d, 8), (register, 0x4048, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5e0a90 | 201 |
| expr_403 | ExprNode | (unique, 0x10000618, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5e0a90 | 202 |
| expr_405 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000618, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | load | 0x5e0a94 | 203 |
| expr_407 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000557, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5e0a94 | 204 |
| expr_409 | ExprNode | (unique, 0x10000709, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5e0a94 | 205 |
| expr_411 | ExprNode | (unique, 0x10000711, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5e0a94 | 206 |
| expr_413 | ExprNode | (unique, 0x10000557, 8) (unique, 0x100004c4, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5e0a94 | 207 |
| expr_415 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x10000709, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5e0a94 | 208 |
| expr_417 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x10000711, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5e0a98 | 209 |
| expr_419 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x5e0a98 | 210 |
| expr_421 | ExprNode | None (ram, 0x5e0aa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_422 | StmtNode | store | 0x5e0a9c | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d4, 8), (unique, 0x48700, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5e0a9c | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5e0a9c | 213 |
| expr_427 | ExprNode | (unique, 0x100004d4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | store | 0x5e0aa0 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000055f, 8), (unique, 0x10000729, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5e0aa0 | 215 |
| expr_431 | ExprNode | (unique, 0x10000719, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5e0aa0 | 216 |
| expr_433 | ExprNode | (unique, 0x10000721, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5e0aa0 | 217 |
| expr_435 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x100004dc, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5e0aa0 | 218 |
| expr_437 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x10000719, 8), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5e0aa0 | 219 |
| expr_439 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x10000721, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5e0aa0 | 220 |
| expr_441 | ExprNode | (unique, 0x10000729, 8) (unique, 0x48700, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | store | 0x5e0aa4 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000731, 8), (register, 0x40c0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5e0aa4 | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5e0aa4 | 223 |
| expr_447 | ExprNode | (unique, 0x10000731, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | store | 0x5e0aa8 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bd, 8), (unique, 0x10000739, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5e08f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5e08f4 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5e08f4 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x28, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000d5, 8), (const, 0x28, 8) | inferred |
| 3 | 0x5e08f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e5, 8), (const, 0x1, 8) | inferred |
| 4 | 0x5e08f8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000008b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008b, 1), (const, 0x0, 1) | inferred |
| 5 | 0x5e08f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5e0b90, 1) |  | (ram, 0x5e0b90, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x5e08f8 | (unique, 0x1000008b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000008b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 7 | 0x5e08fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004f7, 8) | exact |
| 8 | 0x5e08fc | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5e08fc | (unique, 0x1000042c, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5e08fc | (unique, 0x100004f7, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x1000042c, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5e0900 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000010d, 8) | exact |
| 12 | 0x5e0900 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 13 | 0x5e0900 | (unique, 0x1000010d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5e0908 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x5e0908 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5e090c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x5e090c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x3e, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x3e, 4) | inferred |
| 18 | 0x5e090c | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x3e, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e, 4) | inferred |
| 19 | 0x5e090c | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x3e, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e, 4) | inferred |
| 20 | 0x5e090c | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x3e, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3e, 4) | inferred |
| 21 | 0x5e0920 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x42480000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42480000, 4) | inferred |
| 22 | 0x5e0924 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 23 | 0x5e0928 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x42700000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42700000, 4) | inferred |
| 24 | 0x5e092c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 25 | 0x5e0930 | (register, 0x40b0, 4) = trunc((register, 0x5060, 4)) | (register, 0x40b0, 4) | (register, 0x5060, 4) | inferred |
| 26 | 0x5e0934 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 27 | 0x5e0940 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000688, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (unique, 0x10000688, 4), (register, 0x4040, 4) | inferred |
| 28 | 0x5e0940 | if ((unique, 0x2800, 1)) goto (ram, 0x5e0ad0, 1) |  | (ram, 0x5e0ad0, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x5e0940 | (unique, 0x10000688, 4) = cast((register, 0x40b0, 4)) | (unique, 0x10000688, 4) | (register, 0x40b0, 4) | inferred |
| 30 | 0x5e094c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 31 | 0x5e0950 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 32 | 0x5e0954 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 33 | 0x5e0958 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 34 | 0x5e095c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 35 | 0x5e0960 | (register, 0x40c8, 4) = trunc((register, 0x5020, 4)) | (register, 0x40c8, 4) | (register, 0x5020, 4) | inferred |
| 36 | 0x5e0968 | (unique, 0x10000648, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000648, 4) | (register, 0x40b0, 4) | inferred |
| 37 | 0x5e096c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 38 | 0x5e096c | (register, 0x40b0, 4) = phi((unique, 0x10000648, 4), (unique, 0x1000064c, 4)) | (register, 0x40b0, 4) | (unique, 0x10000648, 4), (unique, 0x1000064c, 4) | inferred |
| 39 | 0x5e0970 | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000068c, 4), (register, 0x40c8, 4)) | (unique, 0x2800, 1) | (unique, 0x1000068c, 4), (register, 0x40c8, 4) | inferred |
| 40 | 0x5e0970 | if ((unique, 0x2800, 1)) goto (ram, 0x5e0abc, 1) |  | (ram, 0x5e0abc, 1), (unique, 0x2800, 1) | inferred |
| 41 | 0x5e0970 | (unique, 0x1000068c, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000068c, 4) | (register, 0x4040, 4) | inferred |
| 42 | 0x5e0974 | (unique, 0x7f400, 4) = int_left((unique, 0x10000090, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000090, 4), (const, 0x4, 4) | inferred |
| 43 | 0x5e0974 | (unique, 0x10000090, 4) = int_and((register, 0x40b0, 4), (const, 0xf, 4)) | (unique, 0x10000090, 4) | (register, 0x40b0, 4), (const, 0xf, 4) | inferred |
| 44 | 0x5e097c | branch((ram, 0x5e09a8, 1)) |  | (ram, 0x5e09a8, 1) | inferred |
| 45 | 0x5e097c | (unique, 0x10000650, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000650, 4) | (register, 0x4040, 4) | inferred |
| 46 | 0x5e0980 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x5e0984 | (unique, 0x31400, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5e0984 | if ((unique, 0x31400, 1)) goto (ram, 0x5e0a58, 1) |  | (ram, 0x5e0a58, 1), (unique, 0x31400, 1) | inferred |
| 49 | 0x5e098c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 50 | 0x5e098c | (unique, 0x10000588, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5e098c | (unique, 0x10000115, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x8, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000588, 8), (const, 0x8, 8) | inferred |
| 52 | 0x5e0990 | *((unique, 0x100004ff, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100004ff, 8), (register, 0x4050, 8) | exact |
| 53 | 0x5e0990 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5e0990 | (unique, 0x100004ff, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5e0994 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x5e0994 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 57 | 0x5e0998 | (unique, 0x1000040d, 1) = int_notequal((unique, 0x10000405, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 1) | (unique, 0x10000405, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5e0998 | if ((unique, 0x1000040d, 1)) goto (ram, 0x5e0a70, 1) |  | (ram, 0x5e0a70, 1), (unique, 0x1000040d, 1) | inferred |
| 59 | 0x5e0998 | (unique, 0x10000405, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x10000405, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 60 | 0x5e09a0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x5e09a4 | branch((ram, 0x5e0ab0, 1)) |  | (ram, 0x5e0ab0, 1) | inferred |
| 62 | 0x5e09a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x5e09a8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 64 | 0x5e09a8 | (unique, 0x1000005b, 4) = phi((unique, 0x10000650, 4), (unique, 0x10000654, 4)) | (unique, 0x1000005b, 4) | (unique, 0x10000650, 4), (unique, 0x10000654, 4) | inferred |
| 65 | 0x5e09a8 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5e09a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000135, 8), (const, 0x5a, 8) | inferred |
| 67 | 0x5e09ac | (unique, 0x24300, 4) = int_and((unique, 0x1000005b, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x1000005b, 4), (const, 0xf, 4) | inferred |
| 68 | 0x5e09b0 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 69 | 0x5e09b0 | (register, 0x4040, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4040, 8) | (unique, 0x5a100, 4) | inferred |
| 70 | 0x5e09b0 | (register, 0x4040, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4040, 8) | (unique, 0x5a100, 4) | inferred |
| 71 | 0x5e09b0 | (register, 0x4040, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4040, 8) | (unique, 0x5a100, 4) | inferred |
| 72 | 0x5e09b4 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 73 | 0x5e09b4 | (unique, 0x10000690, 8) = ptradd((unique, 0x100000ad, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000690, 8) | (unique, 0x100000ad, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 74 | 0x5e09b4 | (register, 0x40c0, 8) = cast((unique, 0x10000690, 8)) | (register, 0x40c0, 8) | (unique, 0x10000690, 8) | inferred |
| 75 | 0x5e09b8 | (unique, 0x24300, 1) = int_and((unique, 0x10000698, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000698, 1), (const, 0x7, 1) | inferred |
| 76 | 0x5e09b8 | (unique, 0x10000698, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000698, 1) | (unique, 0x4a100, 1) | inferred |
| 77 | 0x5e09bc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 78 | 0x5e09c0 | if ((register, 0x108, 1)) goto (ram, 0x5e0a4c, 1) |  | (ram, 0x5e0a4c, 1), (register, 0x108, 1) | inferred |
| 79 | 0x5e09c4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 80 | 0x5e09c8 | if ((register, 0x108, 1)) goto (ram, 0x5e09e0, 1) |  | (ram, 0x5e09e0, 1), (register, 0x108, 1) | inferred |
| 81 | 0x5e09cc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 82 | 0x5e09d0 | if ((register, 0x108, 1)) goto (ram, 0x5e0980, 1) |  | (ram, 0x5e0980, 1), (register, 0x108, 1) | inferred |
| 83 | 0x5e09d0 | (unique, 0x10000670, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000670, 8) | (register, 0x40c0, 8) | inferred |
| 84 | 0x5e09e4 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 85 | 0x5e09e4 | (unique, 0x100003c5, 8) = ptradd((unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100003c5, 8) | (unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 86 | 0x5e09e4 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100003c5, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5e09e4 | (unique, 0x100006a1, 8) = ptradd((unique, 0x100003cd, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100006a1, 8) | (unique, 0x100003cd, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 88 | 0x5e09e4 | (unique, 0x23700, 8) = cast((unique, 0x100006a1, 8)) | (unique, 0x23700, 8) | (unique, 0x100006a1, 8) | inferred |
| 89 | 0x5e09e8 | (unique, 0x10000668, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000668, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x5e09ec | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5e09ec | if ((unique, 0x31600, 1)) goto (ram, 0x5e09a0, 1) |  | (ram, 0x5e09a0, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x5e09ec | (register, 0x40a8, 8) = phi((unique, 0x10000577, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000577, 8), (register, 0x40a8, 8) | inferred |
| 93 | 0x5e09f4 | (register, 0x4000, 8) = (ram, 0x32fea0, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32fea0, 8), (const, 0x18, 8) | inferred |
| 94 | 0x5e09fc | *((unique, 0x100005a8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100005a8, 8), (register, 0x4000, 8) | exact |
| 95 | 0x5e09fc | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5e09fc | (unique, 0x100005a8, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5e0a00 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 98 | 0x5e0a00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 99 | 0x5e0a04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000517, 8) | exact |
| 100 | 0x5e0a04 | (unique, 0x100006a9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100006a9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5e0a04 | (unique, 0x100006b1, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x100006b1, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5e0a04 | (unique, 0x10000517, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (unique, 0x10000454, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5e0a04 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x100006a9, 8), (const, 0x0, 4)) | (unique, 0x1000016d, 8) | (unique, 0x100006a9, 8), (const, 0x0, 4) | inferred |
| 104 | 0x5e0a04 | (unique, 0x10000454, 8) = cast((unique, 0x100006b1, 8)) | (unique, 0x10000454, 8) | (unique, 0x100006b1, 8) | inferred |
| 105 | 0x5e0a08 | *((unique, 0x10000175, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000175, 8), (register, 0x4040, 8) | exact |
| 106 | 0x5e0a08 | (unique, 0x100005b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5e0a08 | (unique, 0x10000175, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x8, 8)) | (unique, 0x10000175, 8) | (unique, 0x100005b8, 8), (const, 0x8, 8) | inferred |
| 108 | 0x5e0a0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000051f, 8) | exact |
| 109 | 0x5e0a0c | (unique, 0x100006b9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100006b9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5e0a0c | (unique, 0x100006c1, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x100006c1, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5e0a0c | (unique, 0x1000051f, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0x10000464, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5e0a0c | (unique, 0x1000018d, 8) = ptrsub((unique, 0x100006b9, 8), (const, 0x0, 4)) | (unique, 0x1000018d, 8) | (unique, 0x100006b9, 8), (const, 0x0, 4) | inferred |
| 113 | 0x5e0a0c | (unique, 0x10000464, 8) = cast((unique, 0x100006c1, 8)) | (unique, 0x10000464, 8) | (unique, 0x100006c1, 8) | inferred |
| 114 | 0x5e0a10 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5e0a10 | if ((unique, 0x31600, 1)) goto (ram, 0x5e0a18, 1) |  | (ram, 0x5e0a18, 1), (unique, 0x31600, 1) | inferred |
| 116 | 0x5e0a14 | *((unique, 0x10000474, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000474, 8), (register, 0x4000, 8) | exact |
| 117 | 0x5e0a14 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 118 | 0x5e0a14 | (unique, 0x10000474, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 119 | 0x5e0a1c | *((unique, 0x10000527, 8)) = (unique, 0x100006d9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000527, 8), (unique, 0x100006d9, 8) | exact |
| 120 | 0x5e0a1c | (unique, 0x100006c9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100006c9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5e0a1c | (unique, 0x100006d1, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x100006d1, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5e0a1c | (unique, 0x10000527, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5e0a1c | (unique, 0x10000195, 8) = ptrsub((unique, 0x100006c9, 8), (const, 0x0, 4)) | (unique, 0x10000195, 8) | (unique, 0x100006c9, 8), (const, 0x0, 4) | inferred |
| 124 | 0x5e0a1c | (unique, 0x1000047c, 8) = cast((unique, 0x100006d1, 8)) | (unique, 0x1000047c, 8) | (unique, 0x100006d1, 8) | inferred |
| 125 | 0x5e0a1c | (unique, 0x100006d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006d9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 126 | 0x5e0a20 | (register, 0x4000, 8) = (ram, 0x323950, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x323950, 8), (const, 0x28, 8) | inferred |
| 127 | 0x5e0a24 | *((unique, 0x1000019d, 8)) = (unique, 0x100006e1, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019d, 8), (unique, 0x100006e1, 8) | exact |
| 128 | 0x5e0a24 | *((unique, 0x74100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4000, 8) | exact |
| 129 | 0x5e0a24 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5e0a24 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 131 | 0x5e0a24 | (unique, 0x100006e1, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100006e1, 8) | (register, 0x40a8, 8) | inferred |
| 132 | 0x5e0a28 | *((unique, 0x100006e9, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (unique, 0x100006e9, 8), (register, 0x40c0, 8) | exact |
| 133 | 0x5e0a28 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 134 | 0x5e0a28 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 135 | 0x5e0a28 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 136 | 0x5e0a28 | (unique, 0x100006e9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 4)) | (unique, 0x100006e9, 8) | (unique, 0xef00, 8), (const, 0x0, 4) | inferred |
| 137 | 0x5e0a2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c5, 8) | exact |
| 138 | 0x5e0a2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 139 | 0x5e0a2c | (unique, 0x100001c5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5e0a30 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 141 | 0x5e0a30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 142 | 0x5e0a34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001dd, 8) | exact |
| 143 | 0x5e0a34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 144 | 0x5e0a34 | (unique, 0x100001dd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5e0a38 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5e0a38 | if ((unique, 0x31600, 1)) goto (ram, 0x5e0a40, 1) |  | (ram, 0x5e0a40, 1), (unique, 0x31600, 1) | inferred |
| 147 | 0x5e0a3c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 148 | 0x5e0a3c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 149 | 0x5e0a40 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 150 | 0x5e0a44 | *((unique, 0x100001f5, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f5, 8), (register, 0x4000, 8) | exact |
| 151 | 0x5e0a44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 152 | 0x5e0a44 | (unique, 0x100001f5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5e0a48 | branch((ram, 0x5e0ab0, 1)) |  | (ram, 0x5e0ab0, 1) | inferred |
| 154 | 0x5e0a50 | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 155 | 0x5e0a50 | (unique, 0x100003e5, 8) = ptradd((unique, 0x100000c5, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100000c5, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 156 | 0x5e0a50 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5e0a50 | (unique, 0x10000699, 8) = ptradd((unique, 0x100003ed, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000699, 8) | (unique, 0x100003ed, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 158 | 0x5e0a50 | (unique, 0x23700, 8) = cast((unique, 0x10000699, 8)) | (unique, 0x23700, 8) | (unique, 0x10000699, 8) | inferred |
| 159 | 0x5e0a54 | (unique, 0x1000057f, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000057f, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5e0a54 | if ((unique, 0x1000057f, 1)) goto (ram, 0x5e09ec, 1) |  | (ram, 0x5e09ec, 1), (unique, 0x1000057f, 1) | inferred |
| 161 | 0x5e0a54 | (unique, 0x10000577, 8) = phi((unique, 0x10000660, 8), (unique, 0x10000668, 8), (unique, 0x10000670, 8)) | (unique, 0x10000577, 8) | (unique, 0x10000660, 8), (unique, 0x10000668, 8), (unique, 0x100006... | inferred |
| 162 | 0x5e0a54 | (unique, 0x10000660, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000660, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x5e0a58 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000205, 8) | exact |
| 164 | 0x5e0a58 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 165 | 0x5e0a58 | (register, 0x40a8, 8) = phi((unique, 0x10000577, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000577, 8), (register, 0x40a8, 8) | inferred |
| 166 | 0x5e0a58 | (unique, 0x10000205, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 167 | 0x5e0a58 | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 168 | 0x5e0a5c | (unique, 0x100006f1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006f1, 8) | (const, 0x1b1, 4), (unique, 0x1000052f, 8) | exact |
| 169 | 0x5e0a5c | (unique, 0x10000484, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5e0a5c | (unique, 0x1000052f, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x10000484, 8), (const, 0x0, 8) | inferred |
| 171 | 0x5e0a5c | (register, 0x4050, 8) = cast((unique, 0x100006f1, 8)) | (register, 0x4050, 8) | (unique, 0x100006f1, 8) | inferred |
| 172 | 0x5e0a60 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (unique, 0x48700, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (unique, 0x48700, 8) | inferred |
| 173 | 0x5e0a64 | if ((register, 0x108, 1)) goto (ram, 0x5e098c, 1) |  | (ram, 0x5e098c, 1), (register, 0x108, 1) | inferred |
| 174 | 0x5e0a68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x5e0a68 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 176 | 0x5e0a70 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 177 | 0x5e0a70 | (unique, 0x100005d8, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5e0a70 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x8, 8)) | (unique, 0x1000021d, 8) | (unique, 0x100005d8, 8), (const, 0x8, 8) | inferred |
| 179 | 0x5e0a74 | *((unique, 0x10000235, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000235, 8), (register, 0x4050, 8) | exact |
| 180 | 0x5e0a74 | (unique, 0x10000630, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (unique, 0x10000405, 8), (const, 0x0, 8) | inferred |
| 181 | 0x5e0a74 | (unique, 0x10000235, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x8, 8)) | (unique, 0x10000235, 8) | (unique, 0x10000630, 8), (const, 0x8, 8) | inferred |
| 182 | 0x5e0a78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000024d, 8) | exact |
| 183 | 0x5e0a78 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5e0a78 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x100005f0, 8), (const, 0x8, 8)) | (unique, 0x1000024d, 8) | (unique, 0x100005f0, 8), (const, 0x8, 8) | inferred |
| 185 | 0x5e0a7c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 186 | 0x5e0a7c | if ((unique, 0x31600, 1)) goto (ram, 0x5e0a88, 1) |  | (ram, 0x5e0a88, 1), (unique, 0x31600, 1) | inferred |
| 187 | 0x5e0a80 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x5e0a80 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 189 | 0x5e0a84 | *((unique, 0x10000275, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000275, 8), (register, 0x4050, 8) | exact |
| 190 | 0x5e0a84 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 191 | 0x5e0a84 | (unique, 0x10000275, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 192 | 0x5e0a88 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 193 | 0x5e0a88 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 194 | 0x5e0a8c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000054f, 8) | exact |
| 195 | 0x5e0a8c | (unique, 0x100006f9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 196 | 0x5e0a8c | (unique, 0x10000701, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x10000701, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5e0a8c | (unique, 0x1000054f, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x0, 8)) | (unique, 0x1000054f, 8) | (unique, 0x100004b4, 8), (const, 0x0, 8) | inferred |
| 198 | 0x5e0a8c | (unique, 0x10000285, 8) = ptrsub((unique, 0x100006f9, 8), (const, 0x0, 4)) | (unique, 0x10000285, 8) | (unique, 0x100006f9, 8), (const, 0x0, 4) | inferred |
| 199 | 0x5e0a8c | (unique, 0x100004b4, 8) = cast((unique, 0x10000701, 8)) | (unique, 0x100004b4, 8) | (unique, 0x10000701, 8) | inferred |
| 200 | 0x5e0a90 | *((unique, 0x1000028d, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000028d, 8), (register, 0x4048, 8) | exact |
| 201 | 0x5e0a90 | (unique, 0x10000618, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 202 | 0x5e0a90 | (unique, 0x1000028d, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x8, 8)) | (unique, 0x1000028d, 8) | (unique, 0x10000618, 8), (const, 0x8, 8) | inferred |
| 203 | 0x5e0a94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000557, 8) | exact |
| 204 | 0x5e0a94 | (unique, 0x10000709, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000709, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 205 | 0x5e0a94 | (unique, 0x10000711, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x10000711, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 206 | 0x5e0a94 | (unique, 0x10000557, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (unique, 0x100004c4, 8), (const, 0x0, 8) | inferred |
| 207 | 0x5e0a94 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x10000709, 8), (const, 0x0, 4)) | (unique, 0x100002a5, 8) | (unique, 0x10000709, 8), (const, 0x0, 4) | inferred |
| 208 | 0x5e0a94 | (unique, 0x100004c4, 8) = cast((unique, 0x10000711, 8)) | (unique, 0x100004c4, 8) | (unique, 0x10000711, 8) | inferred |
| 209 | 0x5e0a98 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 210 | 0x5e0a98 | if ((unique, 0x31600, 1)) goto (ram, 0x5e0aa0, 1) |  | (ram, 0x5e0aa0, 1), (unique, 0x31600, 1) | inferred |
| 211 | 0x5e0a9c | *((unique, 0x100004d4, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x100004d4, 8), (unique, 0x48700, 8) | exact |
| 212 | 0x5e0a9c | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 213 | 0x5e0a9c | (unique, 0x100004d4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 214 | 0x5e0aa0 | *((unique, 0x1000055f, 8)) = (unique, 0x10000729, 8) |  | (const, 0x1b1, 4), (unique, 0x1000055f, 8), (unique, 0x10000729, 8) | exact |
| 215 | 0x5e0aa0 | (unique, 0x10000719, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000719, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 216 | 0x5e0aa0 | (unique, 0x10000721, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x10000721, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 217 | 0x5e0aa0 | (unique, 0x1000055f, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x0, 8)) | (unique, 0x1000055f, 8) | (unique, 0x100004dc, 8), (const, 0x0, 8) | inferred |
| 218 | 0x5e0aa0 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x0, 4)) | (unique, 0x100002ad, 8) | (unique, 0x10000719, 8), (const, 0x0, 4) | inferred |
| 219 | 0x5e0aa0 | (unique, 0x100004dc, 8) = cast((unique, 0x10000721, 8)) | (unique, 0x100004dc, 8) | (unique, 0x10000721, 8) | inferred |
| 220 | 0x5e0aa0 | (unique, 0x10000729, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 4)) | (unique, 0x10000729, 8) | (unique, 0x48700, 8), (const, 0x0, 4) | inferred |
| 221 | 0x5e0aa4 | *((unique, 0x10000731, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000731, 8), (register, 0x40c0, 8) | exact |
| 222 | 0x5e0aa4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 223 | 0x5e0aa4 | (unique, 0x10000731, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000731, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 224 | 0x5e0aa8 | *((unique, 0x100002bd, 8)) = (unique, 0x10000739, 8) |  | (const, 0x1b1, 4), (unique, 0x100002bd, 8), (unique, 0x10000739, 8) | exact |
| 225 | 0x5e0aa8 | (unique, 0x100002bd, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 226 | 0x5e0aa8 | (unique, 0x10000739, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000739, 8) | (register, 0x40a8, 8) | inferred |
| 227 | 0x5e0aac | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x5e0aac | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 229 | 0x5e0ab0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 230 | 0x5e0ab4 | (unique, 0x22f00, 4) = (unique, 0x1000005b, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000005b, 4), (const, 0x1, 4) | exact |
| 231 | 0x5e0ab8 | (unique, 0x2400, 1) = int_sless((unique, 0x10000741, 4), (register, 0x40c8, 4)) | (unique, 0x2400, 1) | (unique, 0x10000741, 4), (register, 0x40c8, 4) | inferred |
| 232 | 0x5e0ab8 | if ((unique, 0x2400, 1)) goto (ram, 0x5e09a8, 1) |  | (ram, 0x5e09a8, 1), (unique, 0x2400, 1) | inferred |
| 233 | 0x5e0ab8 | (unique, 0x10000654, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000654, 4) | (unique, 0x22f00, 4) | inferred |
| 234 | 0x5e0ab8 | (unique, 0x10000741, 4) = cast((unique, 0x1000005b, 4)) | (unique, 0x10000741, 4) | (unique, 0x1000005b, 4) | inferred |
| 235 | 0x5e0abc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 236 | 0x5e0ac8 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 237 | 0x5e0acc | (unique, 0x2400, 1) = int_sless((unique, 0x10000745, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x10000745, 4), (register, 0x4040, 4) | inferred |
| 238 | 0x5e0acc | if ((unique, 0x2400, 1)) goto (ram, 0x5e096c, 1) |  | (ram, 0x5e096c, 1), (unique, 0x2400, 1) | inferred |
| 239 | 0x5e0acc | (unique, 0x1000064c, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000064c, 4) | (unique, 0x22f00, 4) | inferred |
| 240 | 0x5e0acc | (unique, 0x10000745, 4) = cast((register, 0x40b0, 4)) | (unique, 0x10000745, 4) | (register, 0x40b0, 4) | inferred |
| 241 | 0x5e0ad0 | (unique, 0x1000040e, 1) = int_notequal((unique, 0x1000040f, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 1) | (unique, 0x1000040f, 8), (const, 0x0, 8) | inferred |
| 242 | 0x5e0ad0 | if ((unique, 0x1000040e, 1)) goto (ram, 0x5e0afc, 1) |  | (ram, 0x5e0afc, 1), (unique, 0x1000040e, 1) | inferred |
| 243 | 0x5e0ad0 | (unique, 0x1000040f, 8) = phi((unique, 0x10000658, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x10000658, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 244 | 0x5e0ad8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x5e0ad8 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 246 | 0x5e0ad8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cd, 8), (const, 0x8, 8) | inferred |
| 247 | 0x5e0adc | *((unique, 0x10000567, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000567, 8), (register, 0x4048, 8) | exact |
| 248 | 0x5e0adc | (unique, 0x100004e4, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 249 | 0x5e0adc | (unique, 0x10000567, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0x100004e4, 8), (const, 0x0, 8) | inferred |
| 250 | 0x5e0ae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x5e0ae0 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 252 | 0x5e0ae4 | (unique, 0x1000041f, 1) = int_notequal((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 1) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 253 | 0x5e0ae4 | if ((unique, 0x1000041f, 1)) goto (ram, 0x5e0b14, 1) |  | (ram, 0x5e0b14, 1), (unique, 0x1000041f, 1) | inferred |
| 254 | 0x5e0ae4 | (unique, 0x10000417, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000417, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 255 | 0x5e0aec | *((unique, 0x100002f5, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f5, 8), (register, 0x40a8, 8) | exact |
| 256 | 0x5e0aec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 257 | 0x5e0aec | (unique, 0x100002f5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 258 | 0x5e0af0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x5e0af0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040f, 8), (const, 0x18, 8) | inferred |
| 260 | 0x5e0af4 | (unique, 0x10000428, 1) = int_notequal((unique, 0x10000420, 8), (const, 0x0, 8)) | (unique, 0x10000428, 1) | (unique, 0x10000420, 8), (const, 0x0, 8) | inferred |
| 261 | 0x5e0af4 | if ((unique, 0x10000428, 1)) goto (ram, 0x5e0b48, 1) |  | (ram, 0x5e0b48, 1), (unique, 0x10000428, 1) | inferred |
| 262 | 0x5e0af4 | (unique, 0x10000420, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000420, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 263 | 0x5e0afc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000305, 8) | exact |
| 264 | 0x5e0afc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 265 | 0x5e0afc | (unique, 0x10000305, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x1000040f, 8), (const, 0x0, 8) | inferred |
| 266 | 0x5e0afc | (unique, 0x48500, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000040f, 8), (const, 0x8, 8) | inferred |
| 267 | 0x5e0b00 | (unique, 0x10000749, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000749, 8) | (const, 0x1b1, 4), (unique, 0x1000056f, 8) | exact |
| 268 | 0x5e0b00 | (unique, 0x100004ec, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 269 | 0x5e0b00 | (unique, 0x1000056f, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x0, 8)) | (unique, 0x1000056f, 8) | (unique, 0x100004ec, 8), (const, 0x0, 8) | inferred |
| 270 | 0x5e0b00 | (register, 0x4048, 8) = cast((unique, 0x10000749, 8)) | (register, 0x4048, 8) | (unique, 0x10000749, 8) | inferred |
| 271 | 0x5e0b04 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (unique, 0x48700, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x48700, 8) | inferred |
| 272 | 0x5e0b08 | if ((register, 0x108, 1)) goto (ram, 0x5e0ad8, 1) |  | (ram, 0x5e0ad8, 1), (register, 0x108, 1) | inferred |
| 273 | 0x5e0b0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x5e0b0c | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 275 | 0x5e0b14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 276 | 0x5e0b14 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 277 | 0x5e0b14 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031d, 8), (const, 0x8, 8) | inferred |
| 278 | 0x5e0b18 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 279 | 0x5e0b18 | (unique, 0x10000335, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 280 | 0x5e0b18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000335, 8), (const, 0x8, 8) | inferred |
| 281 | 0x5e0b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x5e0b1c | (unique, 0x1000034d, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 283 | 0x5e0b1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034d, 8), (const, 0x8, 8) | inferred |
| 284 | 0x5e0b20 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 285 | 0x5e0b20 | if ((unique, 0x31600, 1)) goto (ram, 0x5e0b2c, 1) |  | (ram, 0x5e0b2c, 1), (unique, 0x31600, 1) | inferred |
| 286 | 0x5e0b24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x5e0b24 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 288 | 0x5e0b28 | *((unique, 0x10000375, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000375, 8), (register, 0x4048, 8) | exact |
| 289 | 0x5e0b28 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 290 | 0x5e0b28 | (unique, 0x10000375, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 291 | 0x5e0b2c | (ram, 0x330a10, 8)((unique, 0x48700, 8)) |  | (ram, 0x330a10, 8), (unique, 0x48700, 8) | inferred |
| 292 | 0x5e0b30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000385, 8) | exact |
| 293 | 0x5e0b30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 294 | 0x5e0b30 | (unique, 0x10000385, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 295 | 0x5e0b34 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 296 | 0x5e0b34 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040f, 8), (const, 0x20, 8) | inferred |
| 297 | 0x5e0b38 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x1000040f, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x1000040f, 8) | inferred |
| 298 | 0x5e0b3c | if ((register, 0x108, 1)) goto (ram, 0x5e0aec, 1) |  | (ram, 0x5e0aec, 1), (register, 0x108, 1) | inferred |
| 299 | 0x5e0b40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x5e0b40 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040f, 8), (const, 0x18, 8) | inferred |
| 301 | 0x5e0b48 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x5e0b48 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040f, 8), (const, 0x20, 8) | inferred |
| 303 | 0x5e0b4c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 304 | 0x5e0b4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000420, 8), (const, 0x20, 8) | inferred |
| 305 | 0x5e0b50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x5e0b50 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040f, 8), (const, 0x20, 8) | inferred |
| 307 | 0x5e0b54 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 308 | 0x5e0b54 | if ((unique, 0x31600, 1)) goto (ram, 0x5e0b60, 1) |  | (ram, 0x5e0b60, 1), (unique, 0x31600, 1) | inferred |
| 309 | 0x5e0b58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 310 | 0x5e0b58 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040f, 8), (const, 0x18, 8) | inferred |
| 311 | 0x5e0b5c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 312 | 0x5e0b5c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 313 | 0x5e0b64 | (ram, 0x31ff50, 8)((unique, 0x1000040f, 8)) |  | (ram, 0x31ff50, 8), (unique, 0x1000040f, 8) | inferred |
| 314 | 0x5e0b6c | (unique, 0x10000658, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000658, 8) | (register, 0x40a8, 8) | inferred |
| 315 | 0x5e0b8c | return  |  | (const, 0x0, 8) | inferred |
| 316 | 0x5e0b94 | (ram, 0x31d550, 8)((unique, 0x10000678, 8)) |  | (ram, 0x31d550, 8), (unique, 0x10000678, 8) | inferred |
| 317 | 0x5e0b94 | (unique, 0x10000678, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000678, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 318 | 0x5e0bb8 | (ram, 0x31f210, 8)((unique, 0x10000680, 8)) |  | (ram, 0x31f210, 8), (unique, 0x10000680, 8) | inferred |
| 319 | 0x5e0bb8 | return  |  | (const, 0x0, 8) | inferred |
| 320 | 0x5e0bb8 | (unique, 0x10000680, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000680, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x5e08d0\n0x5e08f8"]
    BB1["Block 1\n0x5e0b90\n0x5e0bb8"]
    BB2["Block 2\n0x5e08fc\n0x5e0940"]
    BB3["Block 3\n0x5e0944\n0x5e0968"]
    BB4["Block 4\n0x5e096c\n0x5e0970"]
    BB5["Block 5\n0x5e0974\n0x5e097c"]
    BB6["Block 6\n0x5e09a8\n0x5e09c0"]
    BB7["Block 7\n0x5e0a4c\n0x5e0a54"]
    BB8["Block 8\n0x5e09c4\n0x5e09c8"]
    BB9["Block 9\n0x5e09e0\n0x5e09e8"]
    BB10["Block 10\n0x5e09cc\n0x5e09d0"]
    BB11["Block 11\n0x5e0a54\n0x5e0a54"]
    BB12["Block 12\n0x5e0980\n0x5e0984"]
    BB13["Block 13\n0x5e09ec\n0x5e09ec"]
    BB14["Block 14\n0x5e09a0\n0x5e09a4"]
    BB15["Block 15\n0x5e09f0\n0x5e0a10"]
    BB16["Block 16\n0x5e0a14\n0x5e0a14"]
    BB17["Block 17\n0x5e0a18\n0x5e0a38"]
    BB18["Block 18\n0x5e0a3c\n0x5e0a3c"]
    BB19["Block 19\n0x5e0a40\n0x5e0a48"]
    BB20["Block 20\n0x5e0a58\n0x5e0a64"]
    BB21["Block 21\n0x5e098c\n0x5e0998"]
    BB22["Block 22\n0x5e0a68\n0x5e0a6c"]
    BB23["Block 23\n0x5e0998\n0x5e0998"]
    BB24["Block 24\n0x5e0a70\n0x5e0a74"]
    BB25["Block 25\n0x5e0a78\n0x5e0a7c"]
    BB26["Block 26\n0x5e0a80\n0x5e0a84"]
    BB27["Block 27\n0x5e0a88\n0x5e0a98"]
    BB28["Block 28\n0x5e0a9c\n0x5e0a9c"]
    BB29["Block 29\n0x5e0aa0\n0x5e0aac"]
    BB30["Block 30\n0x5e0ab0\n0x5e0ab8"]
    BB31["Block 31\n0x5e0abc\n0x5e0acc"]
    BB32["Block 32\n0x5e0ad0\n0x5e0ad0"]
    BB33["Block 33\n0x5e0afc\n0x5e0b08"]
    BB34["Block 34\n0x5e0ad8\n0x5e0ae4"]
    BB35["Block 35\n0x5e0b0c\n0x5e0b10"]
    BB36["Block 36\n0x5e0ae4\n0x5e0ae4"]
    BB37["Block 37\n0x5e0b14\n0x5e0b18"]
    BB38["Block 38\n0x5e0b1c\n0x5e0b20"]
    BB39["Block 39\n0x5e0b24\n0x5e0b28"]
    BB40["Block 40\n0x5e0b2c\n0x5e0b3c"]
    BB41["Block 41\n0x5e0aec\n0x5e0af4"]
    BB42["Block 42\n0x5e0b40\n0x5e0b44"]
    BB43["Block 43\n0x5e0af4\n0x5e0af4"]
    BB44["Block 44\n0x5e0b48\n0x5e0b4c"]
    BB45["Block 45\n0x5e0b50\n0x5e0b54"]
    BB46["Block 46\n0x5e0b58\n0x5e0b5c"]
    BB47["Block 47\n0x5e0b60\n0x5e0b6c"]
    BB48["Block 48\n0x5e0b70\n0x5e0b8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB32
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB31
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB20
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB30
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB30
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB6
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB4
    BB32 -->|"branch false"| BB48
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e08d0 | 0x5e08f8 | 0 | 2 |
| 1 | 0x5e0b90 | 0x5e0bb8 | 1 | 0 |
| 2 | 0x5e08fc | 0x5e0940 | 1 | 2 |
| 3 | 0x5e0944 | 0x5e0968 | 1 | 1 |
| 4 | 0x5e096c | 0x5e0970 | 2 | 2 |
| 5 | 0x5e0974 | 0x5e097c | 1 | 1 |
| 6 | 0x5e09a8 | 0x5e09c0 | 2 | 2 |
| 7 | 0x5e0a4c | 0x5e0a54 | 1 | 1 |
| 8 | 0x5e09c4 | 0x5e09c8 | 1 | 2 |
| 9 | 0x5e09e0 | 0x5e09e8 | 1 | 1 |
| 10 | 0x5e09cc | 0x5e09d0 | 1 | 2 |
| 11 | 0x5e0a54 | 0x5e0a54 | 3 | 2 |
| 12 | 0x5e0980 | 0x5e0984 | 1 | 2 |
| 13 | 0x5e09ec | 0x5e09ec | 2 | 2 |
| 14 | 0x5e09a0 | 0x5e09a4 | 1 | 1 |
| 15 | 0x5e09f0 | 0x5e0a10 | 1 | 2 |
| 16 | 0x5e0a14 | 0x5e0a14 | 1 | 1 |
| 17 | 0x5e0a18 | 0x5e0a38 | 2 | 2 |
| 18 | 0x5e0a3c | 0x5e0a3c | 1 | 1 |
| 19 | 0x5e0a40 | 0x5e0a48 | 2 | 1 |
| 20 | 0x5e0a58 | 0x5e0a64 | 2 | 2 |
| 21 | 0x5e098c | 0x5e0998 | 1 | 1 |
| 22 | 0x5e0a68 | 0x5e0a6c | 1 | 1 |
| 23 | 0x5e0998 | 0x5e0998 | 2 | 2 |
| 24 | 0x5e0a70 | 0x5e0a74 | 1 | 1 |
| 25 | 0x5e0a78 | 0x5e0a7c | 2 | 2 |
| 26 | 0x5e0a80 | 0x5e0a84 | 1 | 1 |
| 27 | 0x5e0a88 | 0x5e0a98 | 2 | 2 |
| 28 | 0x5e0a9c | 0x5e0a9c | 1 | 1 |
| 29 | 0x5e0aa0 | 0x5e0aac | 2 | 1 |
| 30 | 0x5e0ab0 | 0x5e0ab8 | 3 | 2 |
| 31 | 0x5e0abc | 0x5e0acc | 2 | 2 |
| 32 | 0x5e0ad0 | 0x5e0ad0 | 3 | 2 |
| 33 | 0x5e0afc | 0x5e0b08 | 1 | 2 |
| 34 | 0x5e0ad8 | 0x5e0ae4 | 1 | 1 |
| 35 | 0x5e0b0c | 0x5e0b10 | 1 | 1 |
| 36 | 0x5e0ae4 | 0x5e0ae4 | 2 | 2 |
| 37 | 0x5e0b14 | 0x5e0b18 | 1 | 1 |
| 38 | 0x5e0b1c | 0x5e0b20 | 2 | 2 |
| 39 | 0x5e0b24 | 0x5e0b28 | 1 | 1 |
| 40 | 0x5e0b2c | 0x5e0b3c | 2 | 2 |
| 41 | 0x5e0aec | 0x5e0af4 | 1 | 1 |
| 42 | 0x5e0b40 | 0x5e0b44 | 1 | 1 |
| 43 | 0x5e0af4 | 0x5e0af4 | 2 | 2 |
| 44 | 0x5e0b48 | 0x5e0b4c | 1 | 1 |
| 45 | 0x5e0b50 | 0x5e0b54 | 2 | 2 |
| 46 | 0x5e0b58 | 0x5e0b5c | 1 | 1 |
| 47 | 0x5e0b60 | 0x5e0b6c | 2 | 1 |
| 48 | 0x5e0b70 | 0x5e0b8c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x5e08d0\n0x5e08fb"]
    BB1["Block 1\n0x5e08fc\n0x5e0943"]
    BB2["Block 2\n0x5e0944\n0x5e096b"]
    BB3["Block 3\n0x5e096c\n0x5e0973"]
    BB4["Block 4\n0x5e0974\n0x5e097f"]
    BB5["Block 5\n0x5e0980\n0x5e0987"]
    BB6["Block 6\n0x5e0988\n0x5e098b"]
    BB7["Block 7\n0x5e098c\n0x5e099b"]
    BB8["Block 8\n0x5e099c\n0x5e099f"]
    BB9["Block 9\n0x5e09a0\n0x5e09a7"]
    BB10["Block 10\n0x5e09a8\n0x5e09c3"]
    BB11["Block 11\n0x5e09c4\n0x5e09cb"]
    BB12["Block 12\n0x5e09cc\n0x5e09d3"]
    BB13["Block 13\n0x5e09d4\n0x5e09db"]
    BB14["Block 14\n0x5e09dc\n0x5e09df"]
    BB15["Block 15\n0x5e09e0\n0x5e09eb"]
    BB16["Block 16\n0x5e09ec\n0x5e09ef"]
    BB17["Block 17\n0x5e09f0\n0x5e0a13"]
    BB18["Block 18\n0x5e0a14\n0x5e0a17"]
    BB19["Block 19\n0x5e0a18\n0x5e0a3b"]
    BB20["Block 20\n0x5e0a3c\n0x5e0a3f"]
    BB21["Block 21\n0x5e0a40\n0x5e0a4b"]
    BB22["Block 22\n0x5e0a4c\n0x5e0a57"]
    BB23["Block 23\n0x5e0a58\n0x5e0a67"]
    BB24["Block 24\n0x5e0a68\n0x5e0a6f"]
    BB25["Block 25\n0x5e0a70\n0x5e0a77"]
    BB26["Block 26\n0x5e0a78\n0x5e0a7f"]
    BB27["Block 27\n0x5e0a80\n0x5e0a87"]
    BB28["Block 28\n0x5e0a88\n0x5e0a9b"]
    BB29["Block 29\n0x5e0a9c\n0x5e0a9f"]
    BB30["Block 30\n0x5e0aa0\n0x5e0aaf"]
    BB31["Block 31\n0x5e0ab0\n0x5e0abb"]
    BB32["Block 32\n0x5e0abc\n0x5e0acf"]
    BB33["Block 33\n0x5e0ad0\n0x5e0ad3"]
    BB34["Block 34\n0x5e0ad4\n0x5e0ad7"]
    BB35["Block 35\n0x5e0ad8\n0x5e0ae7"]
    BB36["Block 36\n0x5e0ae8\n0x5e0aeb"]
    BB37["Block 37\n0x5e0aec\n0x5e0af7"]
    BB38["Block 38\n0x5e0af8\n0x5e0afb"]
    BB39["Block 39\n0x5e0afc\n0x5e0b0b"]
    BB40["Block 40\n0x5e0b0c\n0x5e0b13"]
    BB41["Block 41\n0x5e0b14\n0x5e0b1b"]
    BB42["Block 42\n0x5e0b1c\n0x5e0b23"]
    BB43["Block 43\n0x5e0b24\n0x5e0b2b"]
    BB44["Block 44\n0x5e0b2c\n0x5e0b3f"]
    BB45["Block 45\n0x5e0b40\n0x5e0b47"]
    BB46["Block 46\n0x5e0b48\n0x5e0b4f"]
    BB47["Block 47\n0x5e0b50\n0x5e0b57"]
    BB48["Block 48\n0x5e0b58\n0x5e0b5f"]
    BB49["Block 49\n0x5e0b60\n0x5e0b6f"]
    BB50["Block 50\n0x5e0b70\n0x5e0b8f"]
    BB51["Block 51\n0x5e0b90\n0x5e0bbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB51
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB33
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB32
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB16
    BB7 -->|"CONDITIONAL JUMP"| BB25
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB26
    BB9 -->|"UNCONDITIONAL JUMP"| BB31
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB5
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB9
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB31
    BB22 -->|"CONDITIONAL JUMP"| BB16
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB7
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB10
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB3
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB50
    BB35 -->|"CONDITIONAL JUMP"| BB41
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB42
    BB37 -->|"CONDITIONAL JUMP"| BB46
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB47
    BB39 -->|"CONDITIONAL JUMP"| BB35
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB37
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB39
    BB49 -->|"FALL THROUGH"| BB50
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5e08d0 | 0x5e08fb | 11 |
| 1 | 0x5e08fc | 0x5e0943 | 18 |
| 2 | 0x5e0944 | 0x5e096b | 10 |
| 3 | 0x5e096c | 0x5e0973 | 2 |
| 4 | 0x5e0974 | 0x5e097f | 3 |
| 5 | 0x5e0980 | 0x5e0987 | 2 |
| 6 | 0x5e0988 | 0x5e098b | 1 |
| 7 | 0x5e098c | 0x5e099b | 4 |
| 8 | 0x5e099c | 0x5e099f | 1 |
| 9 | 0x5e09a0 | 0x5e09a7 | 2 |
| 10 | 0x5e09a8 | 0x5e09c3 | 7 |
| 11 | 0x5e09c4 | 0x5e09cb | 2 |
| 12 | 0x5e09cc | 0x5e09d3 | 2 |
| 13 | 0x5e09d4 | 0x5e09db | 2 |
| 14 | 0x5e09dc | 0x5e09df | 1 |
| 15 | 0x5e09e0 | 0x5e09eb | 3 |
| 16 | 0x5e09ec | 0x5e09ef | 1 |
| 17 | 0x5e09f0 | 0x5e0a13 | 9 |
| 18 | 0x5e0a14 | 0x5e0a17 | 1 |
| 19 | 0x5e0a18 | 0x5e0a3b | 9 |
| 20 | 0x5e0a3c | 0x5e0a3f | 1 |
| 21 | 0x5e0a40 | 0x5e0a4b | 3 |
| 22 | 0x5e0a4c | 0x5e0a57 | 3 |
| 23 | 0x5e0a58 | 0x5e0a67 | 4 |
| 24 | 0x5e0a68 | 0x5e0a6f | 2 |
| 25 | 0x5e0a70 | 0x5e0a77 | 2 |
| 26 | 0x5e0a78 | 0x5e0a7f | 2 |
| 27 | 0x5e0a80 | 0x5e0a87 | 2 |
| 28 | 0x5e0a88 | 0x5e0a9b | 5 |
| 29 | 0x5e0a9c | 0x5e0a9f | 1 |
| 30 | 0x5e0aa0 | 0x5e0aaf | 4 |
| 31 | 0x5e0ab0 | 0x5e0abb | 3 |
| 32 | 0x5e0abc | 0x5e0acf | 5 |
| 33 | 0x5e0ad0 | 0x5e0ad3 | 1 |
| 34 | 0x5e0ad4 | 0x5e0ad7 | 1 |
| 35 | 0x5e0ad8 | 0x5e0ae7 | 4 |
| 36 | 0x5e0ae8 | 0x5e0aeb | 1 |
| 37 | 0x5e0aec | 0x5e0af7 | 3 |
| 38 | 0x5e0af8 | 0x5e0afb | 1 |
| 39 | 0x5e0afc | 0x5e0b0b | 4 |
| 40 | 0x5e0b0c | 0x5e0b13 | 2 |
| 41 | 0x5e0b14 | 0x5e0b1b | 2 |
| 42 | 0x5e0b1c | 0x5e0b23 | 2 |
| 43 | 0x5e0b24 | 0x5e0b2b | 2 |
| 44 | 0x5e0b2c | 0x5e0b3f | 5 |
| 45 | 0x5e0b40 | 0x5e0b47 | 2 |
| 46 | 0x5e0b48 | 0x5e0b4f | 2 |
| 47 | 0x5e0b50 | 0x5e0b57 | 2 |
| 48 | 0x5e0b58 | 0x5e0b5f | 2 |
| 49 | 0x5e0b60 | 0x5e0b6f | 4 |
| 50 | 0x5e0b70 | 0x5e0b8f | 8 |
| 51 | 0x5e0b90 | 0x5e0bbb | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 6 | 11 |
| 10 | 12 |
| 6 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 6 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 6 | 30 |
| 4 | 31 |
| 2 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 33 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 40 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 32 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100004ff, 8) |
| call_arg | callee: (ram, 0x32fea0, 8) |
| global_write | addr: (unique, 0x100005a8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000175, 8) |
| global_write | addr: (unique, 0x10000474, 8) |
| global_write | addr: (unique, 0x10000527, 8) |
| call_arg | callee: (ram, 0x323950, 8) |
| global_write | addr: (unique, 0x1000019d, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100006e9, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001f5, 8) |
| global_write | addr: (unique, 0x10000235, 8) |
| global_write | addr: (unique, 0x10000275, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000028d, 8) |
| global_write | addr: (unique, 0x100004d4, 8) |
| global_write | addr: (unique, 0x1000055f, 8) |
| global_write | addr: (unique, 0x10000731, 8) |
| global_write | addr: (unique, 0x100002bd, 8) |
| global_write | addr: (unique, 0x10000567, 8) |
| global_write | addr: (unique, 0x100002f5, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000375, 8) |
| call_arg | callee: (ram, 0x330a10, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    RemoveAndAdd["RemoveAndAdd"]
    RemoveAndAdd_caller["RemoveAndAdd"]
    RemoveAndAdd_caller --> RemoveAndAdd
    ProcessCollision_caller["ProcessCollision"]
    ProcessCollision_caller --> RemoveAndAdd
    ProcessShift_caller["ProcessShift"]
    ProcessShift_caller --> RemoveAndAdd
    None_callee[""]
    RemoveAndAdd --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    RemoveAndAdd -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    RemoveAndAdd -->|"call"| operator_new_callee
    operator_delete_callee["operator_delete"]
    RemoveAndAdd -->|"call"| operator_delete_callee
    operator_delete_callee["operator_delete"]
    RemoveAndAdd -->|"call"| operator_delete_callee
    Remove_callee["Remove"]
    RemoveAndAdd -->|"call"| Remove_callee
    Add_callee["Add"]
    RemoveAndAdd -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAndAdd` | `CPhysical` | `0x31c230` |
| `ProcessCollision` | `CPhysical` | `0x5e2668` |
| `ProcessShift` | `CPhysical` | `0x5e4a34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5e090c` | Yes | No |  |
| `operator_new` | `CPtrNodeDoubleLink` | `0x32fea0` | `0x5e09f4` | No | Yes | operator_new |
| `operator_new` | `CEntryInfoNode` | `0x323950` | `0x5e0a20` | No | Yes | operator_new |
| `operator_delete` | `CPtrNodeDoubleLink` | `0x330a10` | `0x5e0b2c` | No | Yes | operator_delete |
| `operator_delete` | `CEntryInfoNode` | `0x31ff50` | `0x5e0b64` | No | Yes | operator_delete |
| `Remove` | `CEntity` | `0x31d550` | `0x5e0b94` | No | Yes | Remove |
| `Add` | `CEntity` | `0x31f210` | `0x5e0bb8` | No | Yes | Add |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f1c8` | — | — | DATA | No | Yes |
| `0x31c23c` | CPhysical::RemoveAndAdd | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878d88` | — | — | INDIRECTION | No | Yes |
| `0x8d16b8` | — | — | DATA | No | Yes |
| `0x5e2bc8` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2cc8` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4cf8` | CPhysical::ProcessShift | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2c48` | CPhysical::ProcessCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4ba0` | CPhysical::ProcessShift | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
