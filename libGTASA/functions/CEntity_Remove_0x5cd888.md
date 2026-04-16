# Function: `Remove`

> **Qualified Name:** `CEntity::Remove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cd888` |
| **Signature** | `void Remove(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 227 |
| **Body Range** | `0x5cd888` .. `0x5cdc13` |

## Function Metadata

**Comment:**

Entity.cpp:1737
DWARF DIE: 9b6334
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Remove(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cd888
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void Remove(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_delete @ 0x3310b0 | CPtrNodeSingleLink
 * CALLEE: operator_delete @ 0x330a10 | CPtrNodeDoubleLink
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: void * | void
 * TYPE: CEntity * | CEntity
 * TYPE: CSector * | CSector
 * TYPE: CPtrListDoubleLink * | CPtrListDoubleLink
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Entity.cpp:1737
   DWARF DIE: 9b6334
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Remove(CEntity * this) */

void __thiscall CEntity::Remove(CEntity *this)

{
  bool bVar1;
  CPtrNode **ppCVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  CPtrNode *pCVar7;
  int iVar8;
  uint uVar9;
  CPtrListDoubleLink *pCVar10;
  CSector *pCVar11;
  void *pvVar12;
  CPtrNode *pCVar13;
  CPtrNode *pCVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  float extraout_s0;
  float in_s1;
  float in_s2;
  float in_s3;
  float fVar22;
  float fVar23;
  
                    /* Unresolved local var: CRect unclippedRect@[???]
                       Unresolved local var: CRect clippedRect@[???] */
  (*(this->super_CPlaceable)._vptr_CPlaceable[10])();
  fVar23 = extraout_s0;
  if (extraout_s0 <= -3000.0) {
    fVar23 = -3000.0;
  }
  if (3000.0 <= in_s2) {
    in_s2 = 2999.0;
  }
  fVar22 = 2999.0;
  if (in_s1 <= 3000.0) {
    fVar22 = in_s1;
  }
  if (((this->m_nFlags).field_0x1 & 1) == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???] */
    uVar16 = (uint)(in_s3 / 50.0 + 60.0);
    iVar8 = (int)(fVar22 / 50.0 + 60.0);
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 y@[???] */
    if ((int)uVar16 <= iVar8) {
      uVar9 = (uint)(fVar23 / 50.0 + 60.0);
      iVar21 = (int)(in_s2 / 50.0 + 60.0);
      do {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: int32 x@[???] */
        if ((int)uVar9 <= iVar21) {
          uVar5 = uVar16 & ((int)uVar16 >> 0x1f ^ 0xffffffffU);
          if (0x76 < (int)uVar5) {
            uVar5 = 0x77;
          }
          uVar6 = (uVar16 & 0xf) << 4;
          uVar20 = uVar9;
          do {
            uVar4 = (byte)this->m_info & 7;
            if (4 < uVar4 - 1) {
              pCVar10 = (CPtrListDoubleLink *)0x0;
              pCVar7 = _Reset;
              pCVar13 = _Reset;
              goto joined_r0x005cda50;
            }
            switch(uVar4) {
            case 1:
                    /* Begin: inline CPtrListSingleLink * GetOverlapBuildingPtrList(CSector * this)
                        */
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
              uVar4 = uVar20 & ((int)uVar20 >> 0x1f ^ 0xffffffffU);
              if (0x76 < (int)uVar4) {
                uVar4 = 0x77;
              }
              pCVar7 = CWorld::ms_aSectors[uVar4 + uVar5 * 0x78].m_buildingPtrListArray.
                       super_CPtrList.m_pHead;
              if (pCVar7 != (CPtrNode *)0x0) {
                pCVar13 = (CPtrNode *)0x0;
                pCVar14 = pCVar7;
                do {
                  if (pCVar14->m_pVoid == this) {
                    /* Begin: inline void Remove(CPtrListSingleLink * this, void * pPtr)
                       Unresolved local var: CPtrNodeSingleLink * pPrev@[???]
                       Unresolved local var: CPtrNodeSingleLink * pNode@[???]
                       Begin: inline void Remove(CPtrNodeSingleLink * this, CPtrListSingleLink *
                       list, CPtrNodeSingleLink * pPrev) */
                    if (pCVar7 == pCVar14) {
                      CWorld::ms_aSectors[uVar4 + uVar5 * 0x78].m_buildingPtrListArray.
                      super_CPtrList.m_pHead = pCVar7->m_pNext;
                      CPtrNodeSingleLink::operator_delete(pCVar14);
                    }
                    else {
                      if (pCVar13 != (CPtrNode *)0x0) {
                        pCVar13->m_pNext = pCVar14->m_pNext;
                      }
                      CPtrNodeSingleLink::operator_delete(pCVar14);
                    }
                    break;
                  }
                  ppCVar2 = &pCVar14->m_pNext;
                  pCVar13 = pCVar14;
                  pCVar14 = *ppCVar2;
                } while (*ppCVar2 != (CPtrNode *)0x0);
              }
              goto LAB_005cdaf4;
            case 2:
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
                    /* Begin: inline CPtrListDoubleLink * GetOverlapVehiclePtrList(CRepeatSector *
                       this) */
              pCVar10 = CWorld::ms_aRepeatSectors[uVar20 & 0xf | uVar6].m_ptrListArray;
              pCVar7 = (pCVar10->super_CPtrList).m_pHead;
              pCVar13 = pCVar7;
              break;
            case 3:
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
                    /* Begin: inline CPtrListDoubleLink * GetOverlapPedPtrList(CRepeatSector * this)
                        */
              pCVar11 = (CSector *)(CWorld::ms_aRepeatSectors + (uVar20 & 0xf | uVar6));
              goto LAB_005cdaa0;
            case 4:
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
                    /* Begin: inline CPtrListDoubleLink * GetOverlapObjectPtrList(CRepeatSector *
                       this) */
              pCVar10 = CWorld::ms_aRepeatSectors[uVar20 & 0xf | uVar6].m_ptrListArray + 2;
              pCVar7 = (pCVar10->super_CPtrList).m_pHead;
              pCVar13 = pCVar7;
              break;
            case 5:
                    /* Begin: inline CPtrListDoubleLink * GetOverlapDummyPtrList(CSector * this) */
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
              uVar4 = uVar20 & ((int)uVar20 >> 0x1f ^ 0xffffffffU);
              if (0x76 < (int)uVar4) {
                uVar4 = 0x77;
              }
              pCVar11 = CWorld::ms_aSectors + (uVar4 + uVar5 * 0x78);
LAB_005cdaa0:
              pCVar10 = &pCVar11->m_dummyPtrListArray;
              pCVar7 = (pCVar10->super_CPtrList).m_pHead;
              pCVar13 = pCVar7;
            }
joined_r0x005cda50:
            for (; pCVar7 != (CPtrNode *)0x0; pCVar7 = pCVar7->m_pNext) {
              if (pCVar7->m_pVoid == this) {
                if (pCVar13 == pCVar7) {
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: CPtrListSingleLink * pList2@[???]
                       Unresolved local var: CPtrListDoubleLink * pList@[???]
                       Begin: inline void Remove(CPtrListDoubleLink * this, void * pPtr)
                       Unresolved local var: CPtrNodeDoubleLink * pNode@[???]
                       Begin: inline void Remove(CPtrNodeDoubleLink * this, CPtrListDoubleLink *
                       list) */
                  (pCVar10->super_CPtrList).m_pHead = pCVar7->m_pNext;
                  pvVar12 = pCVar7[1].m_pVoid;
                }
                else {
                  pvVar12 = pCVar7[1].m_pVoid;
                }
                if (pvVar12 != (void *)0x0) {
                  *(CPtrNode **)((long)pvVar12 + 8) = pCVar7->m_pNext;
                }
                if (pCVar7->m_pNext != (CPtrNode *)0x0) {
                  pCVar7->m_pNext[1].m_pVoid = pCVar7[1].m_pVoid;
                }
                CPtrNodeDoubleLink::operator_delete(pCVar7);
                break;
              }
            }
LAB_005cdaf4:
            bVar1 = (int)uVar20 < iVar21;
            uVar20 = uVar20 + 1;
          } while (bVar1);
        }
        bVar1 = (int)uVar16 < iVar8;
        uVar16 = uVar16 + 1;
      } while (bVar1);
    }
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???] */
    iVar21 = (int)(in_s3 / 200.0 + 15.0);
    iVar8 = (int)(fVar22 / 200.0 + 15.0);
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int32 y@[???] */
    if (iVar21 <= iVar8) {
      iVar18 = (int)(fVar23 / 200.0 + 15.0);
      iVar19 = (int)(in_s2 / 200.0 + 15.0);
      lVar15 = (long)iVar21;
      do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: int32 x@[???] */
        if (iVar18 <= iVar19) {
          lVar17 = (long)iVar18;
          do {
                    /* Begin: lexical_block_1_0_0_0
                       Unresolved local var: CPtrListSingleLink * list@[???]
                       Begin: inline CPtrListSingleLink * GetLodPtrList(int32 x, int32 y) */
            lVar3 = lVar17 + lVar15 * 0x1e;
            pCVar7 = CWorld::ms_aLodPtrLists[lVar3].super_CPtrList.m_pHead;
                    /* Begin: inline void Remove(CPtrListSingleLink * this, void * pPtr)
                       Unresolved local var: CPtrNodeSingleLink * pNode@[???]
                       Unresolved local var: CPtrNodeSingleLink * pPrev@[???] */
            if (pCVar7 != (CPtrNode *)0x0) {
              pCVar13 = (CPtrNode *)0x0;
              pCVar14 = pCVar7;
              do {
                if (pCVar14->m_pVoid == this) {
                    /* Begin: inline void Remove(CPtrNodeSingleLink * this, CPtrListSingleLink *
                       list, CPtrNodeSingleLink * pPrev) */
                  if (pCVar7 == pCVar14) {
                    CWorld::ms_aLodPtrLists[lVar3].super_CPtrList.m_pHead = pCVar7->m_pNext;
                  }
                  else if (pCVar13 != (CPtrNode *)0x0) {
                    pCVar13->m_pNext = pCVar14->m_pNext;
                  }
                  CPtrNodeSingleLink::operator_delete(pCVar14);
                  break;
                }
                ppCVar2 = &pCVar14->m_pNext;
                pCVar13 = pCVar14;
                pCVar14 = *ppCVar2;
              } while (*ppCVar2 != (CPtrNode *)0x0);
            }
            bVar1 = lVar17 < iVar19;
            lVar17 = lVar17 + 1;
          } while (bVar1);
        }
        bVar1 = lVar15 < iVar8;
        lVar15 = lVar15 + 1;
      } while (bVar1);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cd8ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 1 | `0x5cd8ac` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5cd8ac` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5cd8b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x5cd8b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5cd8b4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x5cd8b4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5cd8b4` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5cd8b4` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5cd8b4` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5cd8b4` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5cd8bc` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| 12 | `0x5cd8cc` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x453b7000, 4)` | Direct copy/assignment of a value |
| 13 | `0x5cd8d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x5cd8d0` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5cd8d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000123, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5cd8d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x453b8000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 17 | `0x5cd8d8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xc53b8000, 4)` | Floating-point less-than-or-equal |
| 18 | `0x5cd8d8` | **CBRANCH** | `` | `(ram, 0x5cd8dc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5cd8d8` | **COPY** | `(unique, 0x10000461, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 20 | `0x5cd8d8` | **COPY** | `(unique, 0x10000465, 4)` | `(unique, 0x10000461, 4)` | Direct copy/assignment of a value |
| 21 | `0x5cd8d8` | **COPY** | `(unique, 0x10000469, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 22 | `0x5cd8dc` | **CBRANCH** | `` | `(ram, 0x5cd8e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5cd8dc` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000465, 4), (unique, 0x10000469, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5cd8dc` | **COPY** | `(unique, 0x10000451, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 25 | `0x5cd8dc` | **COPY** | `(unique, 0x10000455, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 26 | `0x5cd8e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000451, 4), (unique, 0x10000455, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5cd8e8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point less-than-or-equal |
| 28 | `0x5cd8e8` | **CBRANCH** | `` | `(ram, 0x5cd8ec, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5cd8e8` | **COPY** | `(unique, 0x10000459, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 30 | `0x5cd8e8` | **COPY** | `(unique, 0x1000045d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 31 | `0x5cd8ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ba, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 32 | `0x5cd8ec` | **CBRANCH** | `` | `(ram, 0x5cdb14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5cd8ec` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000459, 4), (unique, 0x1000045d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5cd8ec` | **INT_AND** | `(unique, 0x100000ba, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x5cd900` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 36 | `0x5cd904` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 37 | `0x5cd908` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 38 | `0x5cd90c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 39 | `0x5cd910` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 40 | `0x5cd914` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 41 | `0x5cd920` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100004bd, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 42 | `0x5cd920` | **CBRANCH** | `` | `(ram, 0x5cdbf4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5cd920` | **CAST** | `(unique, 0x100004bd, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 44 | `0x5cd92c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x42480000, 4)` | Floating-point division |
| 45 | `0x5cd930` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 46 | `0x5cd938` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 47 | `0x5cd93c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 48 | `0x5cd948` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 49 | `0x5cd94c` | **TRUNC** | `(register, 0x40e0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 50 | `0x5cd954` | **COPY** | `(unique, 0x1000046d, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 51 | `0x5cd958` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x1000046d, 4), (unique, 0x10000471, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5cd958` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5cd960` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100004c1, 4), (register, 0x40e0, 4)` | Signed integer less-than-or-equal (<=) |
| 54 | `0x5cd960` | **CBRANCH** | `` | `(ram, 0x5cdb00, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5cd960` | **CAST** | `(unique, 0x100004c1, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 56 | `0x5cd964` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100004c5, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 57 | `0x5cd964` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 58 | `0x5cd964` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40a8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 59 | `0x5cd964` | **CAST** | `(unique, 0x100004c5, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 60 | `0x5cd970` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100004c9, 4)` | Signed integer less-than (<) |
| 61 | `0x5cd970` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5cd970` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 63 | `0x5cd970` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5cd970` | **CAST** | `(unique, 0x100004c9, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 65 | `0x5cd978` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 66 | `0x5cd97c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100000bf, 4), (const, 0x4, 4)` | Left bit shift |
| 67 | `0x5cd97c` | **INT_AND** | `(unique, 0x100000bf, 4)` | `(register, 0x40a8, 4), (const, 0xf, 4)` | Bitwise AND |
| 68 | `0x5cd980` | **BRANCH** | `` | `(ram, 0x5cd9c4, 1)` | Unconditional jump to target address |
| 69 | `0x5cd980` | **COPY** | `(unique, 0x10000475, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 70 | `0x5cd984` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x5cd984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5cd988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8), (register, 0x4048, 8)` | Store value to memory address |
| 73 | `0x5cd988` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5cd988` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5cd988` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5cd98c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8)` | Load value from memory address |
| 77 | `0x5cd98c` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5cd98c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x5cd990` | **INT_NOTEQUAL** | `(unique, 0x10000235, 1)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x5cd990` | **CBRANCH** | `` | `(ram, 0x5cdad8, 1), (unique, 0x10000235, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5cd990` | **MULTIEQUAL** | `(unique, 0x1000022d, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5cd990` | **MULTIEQUAL** | `(unique, 0x10000236, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5cd998` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 84 | `0x5cd99c` | **CBRANCH** | `` | `(ram, 0x5cd9b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5cd9a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x5cd9a0` | **CBRANCH** | `` | `(ram, 0x5cd9ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5cd9a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x5cd9a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5cd9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 90 | `0x5cd9a8` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5cd9a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5cd9ac` | **CALL** | `` | `(ram, 0x3310b0, 8), (register, 0x4058, 8)` | Direct function call |
| 93 | `0x5cd9ac` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5cd9ac` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5cd9b0` | **BRANCH** | `` | `(ram, 0x5cdaf4, 1)` | Unconditional jump to target address |
| 96 | `0x5cd9b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x5cd9b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5cd9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c8, 8), (register, 0x4048, 8)` | Store value to memory address |
| 99 | `0x5cd9b8` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5cd9b8` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5cd9b8` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5cd9b8` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5cd9bc` | **CALL** | `` | `(ram, 0x3310b0, 8), (register, 0x4058, 8)` | Direct function call |
| 104 | `0x5cd9bc` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5cd9c0` | **BRANCH** | `` | `(ram, 0x5cdaf4, 1)` | Unconditional jump to target address |
| 106 | `0x5cd9c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x5cd9c4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000475, 4), (unique, 0x10000479, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5cd9c4` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5cd9c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5cd9c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 111 | `0x5cd9c8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x100004cd, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x5cd9c8` | **CAST** | `(unique, 0x100004cd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 113 | `0x5cd9cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer subtraction |
| 114 | `0x5cd9d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 115 | `0x5cd9d4` | **CBRANCH** | `` | `(ram, 0x5cda30, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x5cd9e0` | **BRANCHIND** | `` | `(unique, 0x24300, 4)` | Indirect (computed) branch; target from register/memory |
| 117 | `0x5cd9e0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100004ce, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 118 | `0x5cd9e0` | **CAST** | `(unique, 0x100004ce, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 119 | `0x5cd9e8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 120 | `0x5cd9e8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 121 | `0x5cd9f4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100004f6, 4)` | Signed integer less-than (<) |
| 122 | `0x5cd9f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x5cd9f4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 124 | `0x5cd9f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5cd9f4` | **CAST** | `(unique, 0x100004f6, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 126 | `0x5cd9f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 127 | `0x5cd9fc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 128 | `0x5cd9fc` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5cd9fc` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000db, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x5cda00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d0, 8)` | Load value from memory address |
| 131 | `0x5cda00` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5cda00` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5cda00` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5cda04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 135 | `0x5cda04` | **CBRANCH** | `` | `(ram, 0x5cdaf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 136 | `0x5cda08` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 137 | `0x5cda0c` | **COPY** | `(unique, 0x100003f1, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 138 | `0x5cda0c` | **COPY** | `(unique, 0x10000411, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 139 | `0x5cda10` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100003f1, 8), (unique, 0x100003f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5cda10` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000411, 8), (unique, 0x10000419, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5cda14` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037f, 8)` | Load value from memory address |
| 142 | `0x5cda14` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5cda18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 144 | `0x5cda1c` | **CBRANCH** | `` | `(ram, 0x5cd998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x5cda20` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x5cda20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5cda28` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 148 | `0x5cda28` | **CBRANCH** | `` | `(ram, 0x5cda10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 149 | `0x5cda28` | **COPY** | `(unique, 0x100003f9, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 150 | `0x5cda28` | **COPY** | `(unique, 0x10000419, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 151 | `0x5cda30` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 152 | `0x5cda38` | **COPY** | `(unique, 0x10000495, 8)` | `(ram, 0x0, 8)` | Direct copy/assignment of a value |
| 153 | `0x5cda38` | **COPY** | `(unique, 0x100004b5, 8)` | `(ram, 0x0, 8)` | Direct copy/assignment of a value |
| 154 | `0x5cda40` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c8, 4), (const, 0xf, 4)` | Bitwise AND |
| 155 | `0x5cda44` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 156 | `0x5cda48` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x5cda48` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5cda48` | **PTRADD** | `(unique, 0x100004de, 8)` | `(unique, 0x100000eb, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x5cda48` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x5cda4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000038f, 8)` | Load value from memory address |
| 161 | `0x5cda4c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5cda4c` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5cda50` | **INT_NOTEQUAL** | `(unique, 0x100003f0, 1)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 164 | `0x5cda50` | **CBRANCH** | `` | `(ram, 0x5cdaac, 1), (unique, 0x100003f0, 1)` | Conditional branch based on boolean condition |
| 165 | `0x5cda50` | **MULTIEQUAL** | `(unique, 0x100003d8, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5cda50` | **MULTIEQUAL** | `(unique, 0x100003e0, 8)` | `(unique, 0x1000047d, 8), (unique, 0x10000485, 8), (unique, 0x1000048d...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5cda50` | **MULTIEQUAL** | `(unique, 0x100003e8, 8)` | `(unique, 0x1000049d, 8), (unique, 0x100004a5, 8), (unique, 0x100004ad...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5cda50` | **COPY** | `(unique, 0x1000047d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 169 | `0x5cda50` | **COPY** | `(unique, 0x1000049d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 170 | `0x5cda58` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c8, 4), (const, 0xf, 4)` | Bitwise AND |
| 171 | `0x5cda5c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 172 | `0x5cda60` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 173 | `0x5cda60` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5cda60` | **PTRADD** | `(unique, 0x100004d6, 8)` | `(unique, 0x100000f3, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x5cda60` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100004d6, 8)` | Type cast without changing bit representation |
| 176 | `0x5cda64` | **BRANCH** | `` | `(ram, 0x5cdaa0, 1)` | Unconditional jump to target address |
| 177 | `0x5cda68` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c8, 4), (const, 0xf, 4)` | Bitwise AND |
| 178 | `0x5cda6c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 179 | `0x5cda70` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x5cda74` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5cda74` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(unique, 0x100000fb, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x5cda74` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5cda74` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001f3, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x5cda78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000397, 8)` | Load value from memory address |
| 185 | `0x5cda78` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5cda78` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5cda7c` | **COPY** | `(unique, 0x10000485, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 188 | `0x5cda7c` | **COPY** | `(unique, 0x100004a5, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 189 | `0x5cda88` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 190 | `0x5cda88` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 191 | `0x5cda94` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100004d2, 4)` | Signed integer less-than (<) |
| 192 | `0x5cda94` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 193 | `0x5cda94` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 194 | `0x5cda94` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5cda94` | **CAST** | `(unique, 0x100004d2, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 196 | `0x5cda98` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 197 | `0x5cda9c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x5cda9c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5cda9c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000e3, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x5cdaa0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x22800, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5cdaa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5cdaa4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039f, 8)` | Load value from memory address |
| 203 | `0x5cdaa4` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5cdaa4` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5cdaa8` | **COPY** | `(unique, 0x1000048d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 206 | `0x5cdaa8` | **COPY** | `(unique, 0x100004ad, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 207 | `0x5cdab0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a6, 8)` | Load value from memory address |
| 208 | `0x5cdab0` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5cdab4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 210 | `0x5cdab8` | **CBRANCH** | `` | `(ram, 0x5cdac8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x5cdabc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x5cdabc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5cdac8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100003e8, 8), (unique, 0x100003e0, 8)` | Integer equality comparison (==) |
| 214 | `0x5cdacc` | **CBRANCH** | `` | `(ram, 0x5cd984, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x5cdad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b6, 8)` | Load value from memory address |
| 216 | `0x5cdad0` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5cdad0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x5cdad8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x5cdad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5cdadc` | **INT_ADD** | `(unique, 0x100004ee, 8)` | `(unique, 0x100004e6, 8), (const, 0x8, 8)` | Integer addition |
| 221 | `0x5cdadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 222 | `0x5cdadc` | **INDIRECT** | `(ram, 0x0, 8)` | `(unique, 0x10000236, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5cdadc` | **CAST** | `(unique, 0x100004e6, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 224 | `0x5cdadc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004ee, 8)` | Type cast without changing bit representation |
| 225 | `0x5cdae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 226 | `0x5cdae0` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(unique, 0x10000236, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5cdae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5cdae4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 229 | `0x5cdae4` | **CBRANCH** | `` | `(ram, 0x5cdaf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 230 | `0x5cdae8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d6, 8)` | Load value from memory address |
| 231 | `0x5cdae8` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5cdae8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x5cdaec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8), (register, 0x4048, 8)` | Store value to memory address |
| 234 | `0x5cdaec` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5cdaec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x5cdaec` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5cdaf0` | **CALL** | `` | `(ram, 0x330a10, 8), (unique, 0x100003e0, 8)` | Direct function call |
| 238 | `0x5cdaf0` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5cdaf0` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5cdaf4` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5cdaf8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 242 | `0x5cdafc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100004fa, 4), (register, 0x40e0, 4)` | Signed integer less-than (<) |
| 243 | `0x5cdafc` | **CBRANCH** | `` | `(ram, 0x5cd9c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 244 | `0x5cdafc` | **COPY** | `(unique, 0x10000479, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 245 | `0x5cdafc` | **CAST** | `(unique, 0x100004fa, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 246 | `0x5cdb00` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5cdb08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 248 | `0x5cdb0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100004fe, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 249 | `0x5cdb0c` | **CBRANCH** | `` | `(ram, 0x5cd958, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 250 | `0x5cdb0c` | **COPY** | `(unique, 0x10000471, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 251 | `0x5cdb0c` | **CAST** | `(unique, 0x100004fe, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 252 | `0x5cdb20` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x43480000, 4)` | Floating-point division |
| 253 | `0x5cdb24` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43480000, 4)` | Floating-point division |
| 254 | `0x5cdb28` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 255 | `0x5cdb2c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 256 | `0x5cdb30` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 257 | `0x5cdb34` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 258 | `0x5cdb3c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 259 | `0x5cdb3c` | **CBRANCH** | `` | `(ram, 0x5cdbf4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 260 | `0x5cdb44` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x43480000, 4)` | Floating-point division |
| 261 | `0x5cdb48` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43480000, 4)` | Floating-point division |
| 262 | `0x5cdb50` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 263 | `0x5cdb54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 264 | `0x5cdb58` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 265 | `0x5cdb5c` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 266 | `0x5cdb60` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 267 | `0x5cdb64` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 268 | `0x5cdb68` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 269 | `0x5cdb6c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 270 | `0x5cdb6c` | **COPY** | `(unique, 0x10000431, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 271 | `0x5cdb70` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000431, 8), (unique, 0x10000439, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x5cdb70` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5cdb74` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x40b8, 4), (register, 0x40c0, 4)` | Signed integer less-than-or-equal (<=) |
| 274 | `0x5cdb74` | **CBRANCH** | `` | `(ram, 0x5cdbe8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 275 | `0x5cdb7c` | **INT_MULT** | `(register, 0x40e0, 8)` | `(register, 0x40a0, 8), (const, 0x1e, 8)` | Integer multiplication |
| 276 | `0x5cdb80` | **COPY** | `(unique, 0x10000441, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 277 | `0x5cdb84` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x40e0, 8)` | Integer addition |
| 278 | `0x5cdb84` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000441, 8), (unique, 0x10000449, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5cdb84` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5cdb88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a7, 8)` | Load value from memory address |
| 281 | `0x5cdb88` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8), (const, 0xd16720, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5cdb88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010b, 8), (unique, 0x24100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x5cdb88` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5cdb88` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5cdb8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 286 | `0x5cdb8c` | **CBRANCH** | `` | `(ram, 0x5cdbdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 287 | `0x5cdb90` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 288 | `0x5cdb94` | **COPY** | `(unique, 0x10000401, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 289 | `0x5cdb94` | **COPY** | `(unique, 0x10000421, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 290 | `0x5cdb98` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000401, 8), (unique, 0x10000409, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x5cdb98` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000421, 8), (unique, 0x10000429, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x5cdb9c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8)` | Load value from memory address |
| 293 | `0x5cdb9c` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5cdba0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 295 | `0x5cdba4` | **CBRANCH** | `` | `(ram, 0x5cdbb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 296 | `0x5cdba8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x5cdba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x5cdbb0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 299 | `0x5cdbb0` | **CBRANCH** | `` | `(ram, 0x5cdb98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 300 | `0x5cdbb0` | **COPY** | `(unique, 0x10000409, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 301 | `0x5cdbb0` | **COPY** | `(unique, 0x10000429, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 302 | `0x5cdbb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 303 | `0x5cdbbc` | **CBRANCH** | `` | `(ram, 0x5cdbd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 304 | `0x5cdbc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 305 | `0x5cdbc0` | **CBRANCH** | `` | `(ram, 0x5cdbd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 306 | `0x5cdbc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 307 | `0x5cdbc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5cdbc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 309 | `0x5cdbc8` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5cdbc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5cdbcc` | **BRANCH** | `` | `(ram, 0x5cdbd8, 1)` | Unconditional jump to target address |
| 312 | `0x5cdbd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 313 | `0x5cdbd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x5cdbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b7, 8), (register, 0x4048, 8)` | Store value to memory address |
| 315 | `0x5cdbd4` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5cdbd4` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(const, 0x0, 8), (const, 0xd16720, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5cdbd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000113, 8), (unique, 0x24100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x5cdbd4` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5cdbd4` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5cdbd8` | **CALL** | `` | `(ram, 0x3310b0, 8), (register, 0x4058, 8)` | Direct function call |
| 321 | `0x5cdbd8` | **INDIRECT** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5cdbd8` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5cdbdc` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5cdbe0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 325 | `0x5cdbe4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b0, 8), (register, 0x40d0, 8)` | Signed integer less-than (<) |
| 326 | `0x5cdbe4` | **CBRANCH** | `` | `(ram, 0x5cdb84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 327 | `0x5cdbe4` | **COPY** | `(unique, 0x10000449, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 328 | `0x5cdbe8` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x5cdbec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 330 | `0x5cdbf0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a0, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 331 | `0x5cdbf0` | **CBRANCH** | `` | `(ram, 0x5cdb70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 332 | `0x5cdbf0` | **COPY** | `(unique, 0x10000439, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 333 | `0x5cdbf4` | **MULTIEQUAL** | `(ram, 0x0, 8)` | `(ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x5cdc10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 335 | `0x5cdc10` | **COPY** | `(ram, 0x0, 8)` | `(ram, 0x0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_s1 | (register, 0x5020, 4) | ? | — | 139 | 2724 | 2585 |
| in_s1 | (register, 0x5020, 4) | ? | — | 1766 | 1766 | 0 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 93 | 2725 | 2632 |
| iVar21 | (register, 0x4048, 4) | ? | — | 517 | 561 | 44 |
| iVar21 | (register, 0x40e0, 4) | ? | — | 244 | 361 | 117 |
| uVar20 | (unique, 0x10000475, 4) | ? | — | 2305 | 2730 | 425 |
| uVar20 | (unique, 0x10000479, 4) | ? | — | 2305 | 2731 | 426 |
| uVar20 | (register, 0x40c8, 4) | ? | — | 357 | 2752 | 2395 |
| fVar23 | (unique, 0x10000465, 4) | ? | — | 1995 | 2726 | 731 |
| fVar23 | (unique, 0x10000469, 4) | ? | — | 1995 | 2727 | 732 |
| fVar23 | (register, 0x5080, 4) | ? | — | 213 | 1995 | 1782 |
| fVar22 | (unique, 0x10000459, 4) | ? | — | 1920 | 2723 | 803 |
| fVar22 | (unique, 0x1000045d, 4) | ? | — | 1920 | 2724 | 804 |
| fVar22 | (register, 0x5060, 4) | ? | — | 176 | 1920 | 1744 |
| in_s3 | (register, 0x5060, 4) | ? | — | 171 | 1906 | 1735 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1906 | 1906 | 0 |
| in_s2 | (unique, 0x10000451, 4) | ? | — | 1705 | 2721 | 1016 |
| in_s2 | (unique, 0x10000455, 4) | ? | — | 1705 | 2722 | 1017 |
| in_s2 | (register, 0x5000, 4) | ? | — | 218 | 1705 | 1487 |
| in_s2 | (register, 0x5040, 4) | ? | — | 1836 | 2721 | 885 |
| in_s2 | (register, 0x5040, 4) | ? | — | 1836 | 1836 | 0 |
| lVar15 | (unique, 0x10000431, 8) | ? | — | 1598 | 2717 | 1119 |
| lVar15 | (unique, 0x10000439, 8) | ? | — | 1598 | 2718 | 1120 |
| lVar15 | (register, 0x40a0, 8) | ? | — | 581 | 1598 | 1017 |
| pCVar14 | (unique, 0x10000411, 8) | ? | — | 1583 | 2713 | 1130 |
| pCVar14 | (unique, 0x10000419, 8) | ? | — | 1583 | 2714 | 1131 |
| pCVar14 | (unique, 0x10000421, 8) | ? | — | 1585 | 2715 | 1130 |
| pCVar14 | (unique, 0x10000429, 8) | ? | — | 1585 | 2716 | 1131 |
| pCVar14 | (register, 0x4058, 8) | ? | — | 658 | 2712 | 2054 |
| pCVar14 | (register, 0x4058, 8) | ? | — | 843 | 2710 | 1867 |
| pCVar13 | (unique, 0x100003e8, 8) | ? | — | 452 | 2707 | 2255 |
| pCVar13 | (unique, 0x100003f1, 8) | ? | — | 1566 | 2709 | 1143 |
| pCVar13 | (unique, 0x100003f9, 8) | ? | — | 1566 | 2710 | 1144 |
| pCVar13 | (unique, 0x10000401, 8) | ? | — | 1568 | 2711 | 1143 |
| pCVar13 | (unique, 0x10000409, 8) | ? | — | 1568 | 2712 | 1144 |
| pCVar13 | (unique, 0x1000049d, 8) | ? | — | 2707 | 2736 | 29 |
| pCVar13 | (unique, 0x100004a5, 8) | ? | — | 2707 | 2737 | 30 |
| pCVar13 | (unique, 0x100004ad, 8) | ? | — | 2707 | 2738 | 31 |
| pCVar13 | (unique, 0x100004b5, 8) | ? | — | 2707 | 2739 | 32 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 664 | 2679 | 2015 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 849 | 2689 | 1840 |
| pvVar12 | (unique, 0x1000022d, 8) | ? | — | 482 | 2749 | 2267 |
| pvVar12 | (register, 0x4040, 8) | ? | — | 481 | 2649 | 2168 |
| pvVar12 | (register, 0x4040, 8) | ? | — | 459 | 2649 | 2190 |
| iVar19 | (register, 0x40c0, 4) | ? | — | 559 | 576 | 17 |
| iVar18 | (register, 0x40b8, 4) | ? | — | 557 | 576 | 19 |
| lVar17 | (unique, 0x10000441, 8) | ? | — | 1621 | 2719 | 1098 |
| lVar17 | (unique, 0x10000449, 8) | ? | — | 1621 | 2720 | 1099 |
| lVar17 | (register, 0x40b0, 8) | ? | — | 586 | 1621 | 1035 |
| uVar16 | (unique, 0x1000046d, 4) | ? | — | 2291 | 2728 | 437 |
| uVar16 | (unique, 0x10000471, 4) | ? | — | 2291 | 2729 | 438 |
| uVar16 | (register, 0x40a8, 4) | ? | — | 270 | 2753 | 2483 |
| uVar16 | (register, 0x40a8, 4) | ? | — | 191 | 2740 | 2549 |
| pCVar7 | (unique, 0x100003e0, 8) | ? | — | 452 | 2706 | 2254 |
| pCVar7 | (unique, 0x1000047d, 8) | ? | — | 2706 | 2732 | 26 |
| pCVar7 | (unique, 0x10000485, 8) | ? | — | 2706 | 2733 | 27 |
| pCVar7 | (unique, 0x1000048d, 8) | ? | — | 2706 | 2734 | 28 |
| pCVar7 | (unique, 0x10000495, 8) | ? | — | 2706 | 2735 | 29 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 444 | 2706 | 2262 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 594 | 2715 | 2121 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 748 | 2737 | 1989 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 729 | 2738 | 2009 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 770 | 2736 | 1966 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 815 | 2713 | 1898 |
| uVar6 | (unique, 0x7f400, 4) | ? | — | 300 | 763 | 463 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 270 | 2743 | 2473 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 293 | 1173 | 880 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 288 | 1173 | 885 |
| this | (register, 0x4000, 8) | ? | — | 437 | 2621 | 2184 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 307 | 338 | 31 |
| uVar4 | (unique, 0x2b900, 4) | ? | — | 685 | 2746 | 2061 |
| uVar4 | (unique, 0x2b900, 4) | ? | — | 778 | 2751 | 1973 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 707 | 1166 | 459 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 702 | 1166 | 464 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 800 | 1168 | 368 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 795 | 1168 | 373 |
| pCVar11 | (unique, 0x22800, 8) | ? | — | 1522 | 2627 | 1105 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1522 | 2663 | 1141 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1522 | 2747 | 1225 |
| pCVar10 | (unique, 0x23700, 8) | ? | — | 2661 | 2705 | 44 |
| pCVar10 | (unique, 0x23700, 8) | ? | — | 2663 | 2705 | 42 |
| pCVar10 | (unique, 0x100003d8, 8) | ? | — | 2655 | 2705 | 50 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 2660 | 2748 | 88 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 339 | 2705 | 2366 |
| uVar9 | (register, 0x4040, 4) | ? | — | 242 | 2741 | 2499 |
| iVar8 | (register, 0x4040, 4) | ? | — | 519 | 562 | 43 |
| iVar8 | (register, 0x4040, 4) | ? | — | 193 | 382 | 189 |
| lVar3 | (unique, 0x24100, 8) | ? | — | 586 | 2638 | 2052 |
| ppCVar2 | (unique, 0xc200, 8) | ? | — | 613 | 2677 | 2064 |
| ppCVar2 | (unique, 0xc200, 8) | ? | — | 834 | 2694 | 1860 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 634 | 635 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 652 | 653 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 361 | 362 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 382 | 383 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar20 | (register, 0x40c8, 4) | 0x5cd9c4 | CAST@0x5cd9e0, INT_AND@0x5cda88, INT_AND@0x5cda68, INT_AND@0x5cda58, INT_AND@0x5cda40, ... |
| fVar23 | (register, 0x5080, 4) | 0x5cd8dc | FLOAT_DIV@0x5cdb44, FLOAT_DIV@0x5cd92c |
| fVar22 | (register, 0x5060, 4) | 0x5cd8ec | FLOAT_DIV@0x5cdb24, FLOAT_DIV@0x5cd904 |
| in_s2 | (register, 0x5000, 4) | 0x5cd8e0 | FLOAT_DIV@0x5cdb48, FLOAT_DIV@0x5cd930 |
| lVar15 | (register, 0x40a0, 8) | 0x5cdb70 | INT_MULT@0x5cdb7c, INT_ADD@0x5cdbec, INT_SLESS@0x5cdbf0 |
| pCVar14 | (register, 0x4058, 8) | 0x5cdb98 | PTRSUB@0x5cdb9c, INT_EQUAL@0x5cdbb8, PTRSUB@0x5cdbc4, CALL@0x5cdbd8, PTRSUB@0x5cdba8, C... |
| pCVar14 | (register, 0x4058, 8) | 0x5cda10 | PTRSUB@0x5cda14, INT_EQUAL@0x5cd998, CALL@0x5cd9bc, PTRSUB@0x5cd9a4, CALL@0x5cd9ac, PTR... |
| pCVar13 | (unique, 0x100003e8, 8) | 0x5cda50 | MULTIEQUAL@0x5cda50, INT_EQUAL@0x5cdac8 |
| pCVar13 | (register, 0x4050, 8) | 0x5cdb98 | INT_NOTEQUAL@0x5cdbc0, PTRSUB@0x5cdbc8 |
| pCVar13 | (register, 0x4050, 8) | 0x5cda10 | INT_NOTEQUAL@0x5cd9a0, PTRSUB@0x5cd9a8 |
| pvVar12 | (unique, 0x1000022d, 8) | 0x5cd990 | INT_NOTEQUAL@0x5cd990, CAST@0x5cdadc |
| lVar17 | (register, 0x40b0, 8) | 0x5cdb84 | INT_ADD@0x5cdb84, INT_ADD@0x5cdbe0, INT_SLESS@0x5cdbe4 |
| uVar16 | (register, 0x40a8, 4) | 0x5cd958 | CAST@0x5cd964, INT_AND@0x5cd964, INT_AND@0x5cd97c, INT_ADD@0x5cdb08, CAST@0x5cdb0c |
| pCVar7 | (unique, 0x100003e0, 8) | 0x5cda50 | INT_NOTEQUAL@0x5cda50, PTRSUB@0x5cdab0, INT_EQUAL@0x5cdac8, PTRSUB@0x5cd984, PTRADD@0x5... |
| uVar5 | (unique, 0x3b200, 4) | 0x5cd970 | INT_MULT@0x5cd978 |
| uVar4 | (unique, 0x3b200, 4) | 0x5cda94 | INT_ADD@0x5cda98 |
| uVar4 | (unique, 0x3b200, 4) | 0x5cd9f4 | INT_ADD@0x5cd9f8 |
| pCVar11 | (register, 0x4040, 8) | 0x5cdaa0 | PTRSUB@0x5cdaa0 |
| pCVar10 | (unique, 0x100003d8, 8) | 0x5cda50 | MULTIEQUAL@0x5cda50, PTRSUB@0x5cd988 |

### SSA Def-Use Graph

Nodes: 94 | Edges: 264

## Decompiler AST

Nodes: 736 | Edges: 735

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cd888 | — |
| block_1 | BlockNode | B1 | 0x5cd8d8 | — |
| block_2 | BlockNode | B2 | 0x5cd8dc | — |
| block_3 | BlockNode | B3 | 0x5cd8dc | — |
| block_4 | BlockNode | B4 | 0x5cd8e0 | — |
| block_5 | BlockNode | B5 | 0x5cd8e8 | — |
| block_6 | BlockNode | B6 | 0x5cd8ec | — |
| block_7 | BlockNode | B7 | 0x5cdb14 | — |
| block_8 | BlockNode | B8 | 0x5cdb40 | — |
| block_9 | BlockNode | B9 | 0x5cdb70 | — |
| block_10 | BlockNode | B10 | 0x5cdb78 | — |
| block_11 | BlockNode | B11 | 0x5cdb84 | — |
| block_12 | BlockNode | B12 | 0x5cdb90 | — |
| block_13 | BlockNode | B13 | 0x5cdb98 | — |
| block_14 | BlockNode | B14 | 0x5cdbb8 | — |
| block_15 | BlockNode | B15 | 0x5cdbd0 | — |
| block_16 | BlockNode | B16 | 0x5cdbc0 | — |
| block_17 | BlockNode | B17 | 0x5cdbc4 | — |
| block_18 | BlockNode | B18 | 0x5cdbd8 | — |
| block_19 | BlockNode | B19 | 0x5cdba8 | — |
| block_20 | BlockNode | B20 | 0x5cdbdc | — |
| block_21 | BlockNode | B21 | 0x5cdbe8 | — |
| block_22 | BlockNode | B22 | 0x5cd8f0 | — |
| block_23 | BlockNode | B23 | 0x5cd924 | — |
| block_24 | BlockNode | B24 | 0x5cd958 | — |
| block_25 | BlockNode | B25 | 0x5cd964 | — |
| block_26 | BlockNode | B26 | 0x5cd970 | — |
| block_27 | BlockNode | B27 | 0x5cd970 | — |
| block_28 | BlockNode | B28 | 0x5cd9c4 | — |
| block_29 | BlockNode | B29 | 0x5cda30 | — |
| block_30 | BlockNode | B30 | 0x5cd9d8 | — |
| block_31 | BlockNode | B31 | 0x5cda84 | — |
| block_32 | BlockNode | B32 | 0x5cda94 | — |
| block_33 | BlockNode | B33 | 0x5cda94 | — |
| block_34 | BlockNode | B34 | 0x5cda68 | — |
| block_35 | BlockNode | B35 | 0x5cda58 | — |
| block_36 | BlockNode | B36 | 0x5cdaa0 | — |
| block_37 | BlockNode | B37 | 0x5cda40 | — |
| block_38 | BlockNode | B38 | 0x5cda50 | — |
| block_39 | BlockNode | B39 | 0x5cdab0 | — |
| block_40 | BlockNode | B40 | 0x5cdac8 | — |
| block_41 | BlockNode | B41 | 0x5cd984 | — |
| block_42 | BlockNode | B42 | 0x5cdad0 | — |
| block_43 | BlockNode | B43 | 0x5cd990 | — |
| block_44 | BlockNode | B44 | 0x5cdad8 | — |
| block_45 | BlockNode | B45 | 0x5cdae0 | — |
| block_46 | BlockNode | B46 | 0x5cdae8 | — |
| block_47 | BlockNode | B47 | 0x5cdaf0 | — |
| block_48 | BlockNode | B48 | 0x5cdabc | — |
| block_49 | BlockNode | B49 | 0x5cd9e4 | — |
| block_50 | BlockNode | B50 | 0x5cd9f4 | — |
| block_51 | BlockNode | B51 | 0x5cd9f4 | — |
| block_52 | BlockNode | B52 | 0x5cda08 | — |
| block_53 | BlockNode | B53 | 0x5cda10 | — |
| block_54 | BlockNode | B54 | 0x5cd998 | — |
| block_55 | BlockNode | B55 | 0x5cd9b4 | — |
| block_56 | BlockNode | B56 | 0x5cd9a0 | — |
| block_57 | BlockNode | B57 | 0x5cd9a4 | — |
| block_58 | BlockNode | B58 | 0x5cd9ac | — |
| block_59 | BlockNode | B59 | 0x5cda20 | — |
| block_60 | BlockNode | B60 | 0x5cdaf4 | — |
| block_61 | BlockNode | B61 | 0x5cdb00 | — |
| block_62 | BlockNode | B62 | 0x5cdbf4 | — |
| stmt_0 | StmtNode | load | 0x5cd8ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cd8ac | 1 |
| expr_3 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cd8ac | 2 |
| expr_5 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5cd8b0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cd8b0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x5cd8b4 | 5 |
| expr_11 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cd8b4 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x33, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cd8b4 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x33, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cd8b4 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cd8b4 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5cd8b4 | 10 |
| expr_21 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cd8bc | 11 |
| expr_23 | ExprNode | (register, 0x50a0, 4) (const, 0xc53b8000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cd8cc | 12 |
| expr_25 | ExprNode | (register, 0x50e0, 4) (const, 0x453b7000, 4) | — | — |
| stmt_26 | StmtNode | load | 0x5cd8d0 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cd8d0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5cd8d0 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000123, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5cd8d4 | 16 |
| expr_33 | ExprNode | (register, 0x100, 1) (const, 0x453b8000, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cd8d8 | 17 |
| expr_35 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x5cd8d8 | 18 |
| expr_37 | ExprNode | None (ram, 0x5cd8dc, 1), (unique, 0x177b00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cd8d8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000461, 4) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cd8d8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000465, 4) (unique, 0x10000461, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cd8d8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000469, 4) (register, 0x50a0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5cd8dc | 22 |
| expr_45 | ExprNode | None (ram, 0x5cd8e0, 1), (register, 0x100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cd8dc | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (unique, 0x10000465, 4), (unique, 0x10000469, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5cd8dc | 24 |
| expr_49 | ExprNode | (unique, 0x10000451, 4) (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cd8dc | 25 |
| expr_51 | ExprNode | (unique, 0x10000455, 4) (register, 0x50e0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cd8e0 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (unique, 0x10000451, 4), (unique, 0x10000455, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5cd8e8 | 27 |
| expr_55 | ExprNode | (unique, 0x4100, 1) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5cd8e8 | 28 |
| expr_57 | ExprNode | None (ram, 0x5cd8ec, 1), (unique, 0x4100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cd8e8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000459, 4) (register, 0x50e0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5cd8e8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000045d, 4) (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5cd8ec | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ba, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x5cd8ec | 32 |
| expr_65 | ExprNode | None (ram, 0x5cdb14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5cd8ec | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (unique, 0x10000459, 4), (unique, 0x1000045d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5cd8ec | 34 |
| expr_69 | ExprNode | (unique, 0x100000ba, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5cd900 | 35 |
| expr_71 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (const, 0x42480000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cd904 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42480000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5cd908 | 37 |
| expr_75 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x42700000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5cd90c | 38 |
| expr_77 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42700000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5cd910 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 4) (register, 0x50a0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5cd914 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5cd920 | 41 |
| expr_83 | ExprNode | (unique, 0x2800, 1) (unique, 0x100004bd, 4), (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x5cd920 | 42 |
| expr_85 | ExprNode | None (ram, 0x5cdbf4, 1), (unique, 0x2800, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5cd920 | 43 |
| expr_87 | ExprNode | (unique, 0x100004bd, 4) (register, 0x40a8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5cd92c | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x42480000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5cd930 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5cd938 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x42700000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5cd93c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5cd948 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5cd94c | 49 |
| expr_99 | ExprNode | (register, 0x40e0, 4) (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5cd954 | 50 |
| expr_101 | ExprNode | (unique, 0x1000046d, 4) (register, 0x40a8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5cd958 | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 4) (unique, 0x1000046d, 4), (unique, 0x10000471, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cd958 | 52 |
| expr_105 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (ram, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5cd960 | 53 |
| expr_107 | ExprNode | (unique, 0x2800, 1) (unique, 0x100004c1, 4), (register, 0x40e0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x5cd960 | 54 |
| expr_109 | ExprNode | None (ram, 0x5cdb00, 1), (unique, 0x2800, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5cd960 | 55 |
| expr_111 | ExprNode | (unique, 0x100004c1, 4) (register, 0x4040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5cd964 | 56 |
| expr_113 | ExprNode | (unique, 0x8100, 4) (unique, 0x100004c5, 4), (const, 0x1f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5cd964 | 57 |
| expr_115 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5cd964 | 58 |
| expr_117 | ExprNode | (unique, 0x2b900, 4) (register, 0x40a8, 4), (unique, 0x2b700, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5cd964 | 59 |
| expr_119 | ExprNode | (unique, 0x100004c5, 4) (register, 0x40a8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5cd970 | 60 |
| expr_121 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100004c9, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x5cd970 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5cd970 | 62 |
| expr_125 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5cd970 | 63 |
| expr_127 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5cd970 | 64 |
| expr_129 | ExprNode | (unique, 0x100004c9, 4) (unique, 0x2b900, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5cd978 | 65 |
| expr_131 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5cd97c | 66 |
| expr_133 | ExprNode | (unique, 0x7f400, 4) (unique, 0x100000bf, 4), (const, 0x4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5cd97c | 67 |
| expr_135 | ExprNode | (unique, 0x100000bf, 4) (register, 0x40a8, 4), (const, 0xf, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5cd980 | 68 |
| expr_137 | ExprNode | None (ram, 0x5cd9c4, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5cd980 | 69 |
| expr_139 | ExprNode | (unique, 0x10000475, 4) (register, 0x4040, 4) | — | — |
| stmt_140 | StmtNode | load | 0x5cd984 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5cd984 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e0, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | store | 0x5cd988 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034f, 8), (register, 0x4048, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5cd988 | 73 |
| expr_147 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (const, 0x1df, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5cd988 | 74 |
| expr_149 | ExprNode | (unique, 0x10000256, 8) (unique, 0x100003d8, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5cd988 | 75 |
| expr_151 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x5cd98c | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000025e, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5cd98c | 77 |
| expr_155 | ExprNode | (unique, 0x1000025e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5cd98c | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5cd990 | 79 |
| expr_159 | ExprNode | (unique, 0x10000235, 1) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x5cd990 | 80 |
| expr_161 | ExprNode | None (ram, 0x5cdad8, 1), (unique, 0x10000235, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5cd990 | 81 |
| expr_163 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5cd990 | 82 |
| expr_165 | ExprNode | (unique, 0x10000236, 8) (ram, 0x0, 8), (ram, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5cd998 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4058, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x5cd99c | 84 |
| expr_169 | ExprNode | None (ram, 0x5cd9b4, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5cd9a0 | 85 |
| expr_171 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x5cd9a0 | 86 |
| expr_173 | ExprNode | None (ram, 0x5cd9ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_174 | StmtNode | load | 0x5cd9a4 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5cd9a4 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | store | 0x5cd9a8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5cd9a8 | 90 |
| expr_181 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (const, 0x356, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5cd9a8 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x5cd9ac | 92 |
| expr_185 | ExprNode | None (ram, 0x3310b0, 8), (register, 0x4058, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5cd9ac | 93 |
| expr_187 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (const, 0x358, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5cd9ac | 94 |
| expr_189 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (ram, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x5cd9b0 | 95 |
| expr_191 | ExprNode | None (ram, 0x5cdaf4, 1) | — | — |
| stmt_192 | StmtNode | load | 0x5cd9b4 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5cd9b4 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x5cd9b8 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c8, 8), (register, 0x4048, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5cd9b8 | 99 |
| expr_199 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (const, 0x35d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5cd9b8 | 100 |
| expr_201 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5cd9b8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5cd9b8 | 102 |
| expr_205 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x1000036f, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | call | 0x5cd9bc | 103 |
| expr_207 | ExprNode | None (ram, 0x3310b0, 8), (register, 0x4058, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5cd9bc | 104 |
| expr_209 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (const, 0x35f, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x5cd9c0 | 105 |
| expr_211 | ExprNode | None (ram, 0x5cdaf4, 1) | — | — |
| stmt_212 | StmtNode | load | 0x5cd9c4 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5cd9c4 | 107 |
| expr_215 | ExprNode | (register, 0x40c8, 4) (unique, 0x10000475, 4), (unique, 0x10000479, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5cd9c4 | 108 |
| expr_217 | ExprNode | (ram, 0x0, 8) (ram, 0x0, 8), (ram, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5cd9c4 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5cd9c8 | 110 |
| expr_221 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5cd9c8 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 4) (unique, 0x100004cd, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5cd9c8 | 112 |
| expr_225 | ExprNode | (unique, 0x100004cd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5cd9cc | 113 |
| expr_227 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5cd9d4 | 114 |
| expr_229 | ExprNode | (unique, 0x1d00, 1) (const, 0x4, 4), (unique, 0x78c00, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x5cd9d4 | 115 |
| expr_231 | ExprNode | None (ram, 0x5cda30, 1), (unique, 0x1d00, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x5cd9e0 | 116 |
| expr_233 | ExprNode | None (unique, 0x24300, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5cd9e0 | 117 |
| expr_235 | ExprNode | (unique, 0x8100, 4) (unique, 0x100004ce, 4), (const, 0x1f, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5cd9e0 | 118 |
| expr_237 | ExprNode | (unique, 0x100004ce, 4) (register, 0x40c8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5cd9e8 | 119 |
| expr_239 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5cd9e8 | 120 |
| expr_241 | ExprNode | (unique, 0x2b900, 4) (register, 0x40c8, 4), (unique, 0x2b700, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5cd9f4 | 121 |
| expr_243 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100004f6, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x5cd9f4 | 122 |
| expr_245 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5cd9f4 | 123 |
| expr_247 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5cd9f4 | 124 |
| expr_249 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5cd9f4 | 125 |
| expr_251 | ExprNode | (unique, 0x100004f6, 4) (unique, 0x2b900, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5cd9f8 | 126 |
| expr_253 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5cd9fc | 127 |
| expr_255 | ExprNode | (unique, 0xab00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5cd9fc | 128 |
| expr_257 | ExprNode | (unique, 0x100000db, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5cd9fc | 129 |
| expr_259 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000db, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_260 | StmtNode | load | 0x5cda00 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003d0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5cda00 | 131 |
| expr_263 | ExprNode | (unique, 0x10000276, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5cda00 | 132 |
| expr_265 | ExprNode | (unique, 0x10000377, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5cda00 | 133 |
| expr_267 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x10000377, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5cda04 | 134 |
| expr_269 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x5cda04 | 135 |
| expr_271 | ExprNode | None (ram, 0x5cdaf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x5cda08 | 136 |
| expr_273 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5cda0c | 137 |
| expr_275 | ExprNode | (unique, 0x100003f1, 8) (register, 0x4050, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5cda0c | 138 |
| expr_277 | ExprNode | (unique, 0x10000411, 8) (register, 0x4048, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5cda10 | 139 |
| expr_279 | ExprNode | (register, 0x4050, 8) (unique, 0x100003f1, 8), (unique, 0x100003f9, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5cda10 | 140 |
| expr_281 | ExprNode | (register, 0x4058, 8) (unique, 0x10000411, 8), (unique, 0x10000419, 8) | — | — |
| stmt_282 | StmtNode | load | 0x5cda14 | 141 |
| expr_283 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000037f, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5cda14 | 142 |
| expr_285 | ExprNode | (unique, 0x1000037f, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5cda18 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x5cda1c | 144 |
| expr_289 | ExprNode | None (ram, 0x5cd998, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | load | 0x5cda20 | 145 |
| expr_291 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5cda20 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5cda28 | 147 |
| expr_295 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x5cda28 | 148 |
| expr_297 | ExprNode | None (ram, 0x5cda10, 1), (unique, 0x31400, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x5cda28 | 149 |
| expr_299 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4058, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5cda28 | 150 |
| expr_301 | ExprNode | (unique, 0x10000419, 8) (register, 0x4058, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5cda30 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5cda38 | 152 |
| expr_305 | ExprNode | (unique, 0x10000495, 8) (ram, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5cda38 | 153 |
| expr_307 | ExprNode | (unique, 0x100004b5, 8) (ram, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5cda40 | 154 |
| expr_309 | ExprNode | (unique, 0x24300, 4) (register, 0x40c8, 4), (const, 0xf, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5cda44 | 155 |
| expr_311 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5cda48 | 156 |
| expr_313 | ExprNode | (unique, 0x83300, 8) (unique, 0x5a100, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5cda48 | 157 |
| expr_315 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5cda48 | 158 |
| expr_317 | ExprNode | (unique, 0x100004de, 8) (unique, 0x100000eb, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_318 | StmtNode | assignment | 0x5cda48 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (unique, 0x100004de, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | load | 0x5cda4c | 160 |
| expr_321 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000038f, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5cda4c | 161 |
| expr_323 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5cda4c | 162 |
| expr_325 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5cda50 | 163 |
| expr_327 | ExprNode | (unique, 0x100003f0, 1) (unique, 0x100003e0, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x5cda50 | 164 |
| expr_329 | ExprNode | None (ram, 0x5cdaac, 1), (unique, 0x100003f0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5cda50 | 165 |
| expr_331 | ExprNode | (unique, 0x100003d8, 8) (register, 0x4040, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_332 | StmtNode | assignment | 0x5cda50 | 166 |
| expr_333 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x1000047d, 8), (unique, 0x10000485, 8), (un... | — | — |
| stmt_334 | StmtNode | assignment | 0x5cda50 | 167 |
| expr_335 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x1000049d, 8), (unique, 0x100004a5, 8), (un... | — | — |
| stmt_336 | StmtNode | assignment | 0x5cda50 | 168 |
| expr_337 | ExprNode | (unique, 0x1000047d, 8) (register, 0x4048, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5cda50 | 169 |
| expr_339 | ExprNode | (unique, 0x1000049d, 8) (register, 0x4048, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5cda58 | 170 |
| expr_341 | ExprNode | (unique, 0x24300, 4) (register, 0x40c8, 4), (const, 0xf, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5cda5c | 171 |
| expr_343 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5cda60 | 172 |
| expr_345 | ExprNode | (unique, 0x83300, 8) (unique, 0x5a100, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5cda60 | 173 |
| expr_347 | ExprNode | (unique, 0x100000f3, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5cda60 | 174 |
| expr_349 | ExprNode | (unique, 0x100004d6, 8) (unique, 0x100000f3, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_350 | StmtNode | assignment | 0x5cda60 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (unique, 0x100004d6, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x5cda64 | 176 |
| expr_353 | ExprNode | None (ram, 0x5cdaa0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x5cda68 | 177 |
| expr_355 | ExprNode | (unique, 0x24300, 4) (register, 0x40c8, 4), (const, 0xf, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5cda6c | 178 |
| expr_357 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5cda70 | 179 |
| expr_359 | ExprNode | (unique, 0x83300, 8) (unique, 0x5a100, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5cda74 | 180 |
| expr_361 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5cda74 | 181 |
| expr_363 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100000fb, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_364 | StmtNode | assignment | 0x5cda74 | 182 |
| expr_365 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5cda74 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f3, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | load | 0x5cda78 | 184 |
| expr_369 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000397, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5cda78 | 185 |
| expr_371 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5cda78 | 186 |
| expr_373 | ExprNode | (unique, 0x10000397, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5cda7c | 187 |
| expr_375 | ExprNode | (unique, 0x10000485, 8) (register, 0x4048, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5cda7c | 188 |
| expr_377 | ExprNode | (unique, 0x100004a5, 8) (register, 0x4048, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5cda88 | 189 |
| expr_379 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5cda88 | 190 |
| expr_381 | ExprNode | (unique, 0x2b900, 4) (register, 0x40c8, 4), (unique, 0x2b700, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5cda94 | 191 |
| expr_383 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100004d2, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x5cda94 | 192 |
| expr_385 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x5cda94 | 193 |
| expr_387 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5cda94 | 194 |
| expr_389 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5cda94 | 195 |
| expr_391 | ExprNode | (unique, 0x100004d2, 4) (unique, 0x2b900, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5cda98 | 196 |
| expr_393 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5cda9c | 197 |
| expr_395 | ExprNode | (unique, 0xab00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5cda9c | 198 |
| expr_397 | ExprNode | (unique, 0x100000e3, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5cda9c | 199 |
| expr_399 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000e3, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_400 | StmtNode | assignment | 0x5cdaa0 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (unique, 0x22800, 8), (register, 0x4040, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5cdaa0 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | load | 0x5cdaa4 | 202 |
| expr_405 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000039f, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5cdaa4 | 203 |
| expr_407 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5cdaa4 | 204 |
| expr_409 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5cdaa8 | 205 |
| expr_411 | ExprNode | (unique, 0x1000048d, 8) (register, 0x4048, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5cdaa8 | 206 |
| expr_413 | ExprNode | (unique, 0x100004ad, 8) (register, 0x4048, 8) | — | — |
| stmt_414 | StmtNode | load | 0x5cdab0 | 207 |
| expr_415 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002a6, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5cdab0 | 208 |
| expr_417 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x100003e0, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5cdab4 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x5cdab8 | 210 |
| expr_421 | ExprNode | None (ram, 0x5cdac8, 1), (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | load | 0x5cdabc | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5cdabc | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e0, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5cdac8 | 213 |
| expr_427 | ExprNode | (register, 0x108, 1) (unique, 0x100003e8, 8), (unique, 0x100003e0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x5cdacc | 214 |
| expr_429 | ExprNode | None (ram, 0x5cd984, 1), (register, 0x108, 1) | — | — |
| stmt_430 | StmtNode | load | 0x5cdad0 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002b6, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5cdad0 | 216 |
| expr_433 | ExprNode | (unique, 0x100002b6, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5cdad0 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cd8ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 1 | 0x5cd8ac | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5cd8ac | (unique, 0x1000023e, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5cd8b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x5cd8b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 5 | 0x5cd8b4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 6 | 0x5cd8b4 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x33, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x33, 4) | inferred |
| 7 | 0x5cd8b4 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x33, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x33, 4) | inferred |
| 8 | 0x5cd8b4 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x33, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x33, 4) | inferred |
| 9 | 0x5cd8b4 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x33, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x33, 4) | inferred |
| 10 | 0x5cd8b4 | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x33, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x33, 4) | inferred |
| 11 | 0x5cd8bc | (register, 0x50a0, 4) = copy((const, 0xc53b8000, 4)) | (register, 0x50a0, 4) | (const, 0xc53b8000, 4) | inferred |
| 12 | 0x5cd8cc | (register, 0x50e0, 4) = copy((const, 0x453b7000, 4)) | (register, 0x50e0, 4) | (const, 0x453b7000, 4) | inferred |
| 13 | 0x5cd8d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x5cd8d0 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 15 | 0x5cd8d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000123, 8), (const, 0x1, 8) | inferred |
| 16 | 0x5cd8d4 | (register, 0x100, 1) = float_lessequal((const, 0x453b8000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x453b8000, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x5cd8d8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc53b8000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xc53b8000, 4) | inferred |
| 18 | 0x5cd8d8 | if ((unique, 0x177b00, 1)) goto (ram, 0x5cd8dc, 1) |  | (ram, 0x5cd8dc, 1), (unique, 0x177b00, 1) | inferred |
| 19 | 0x5cd8d8 | (unique, 0x10000461, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000461, 4) | (register, 0x5000, 4) | inferred |
| 20 | 0x5cd8d8 | (unique, 0x10000465, 4) = copy((unique, 0x10000461, 4)) | (unique, 0x10000465, 4) | (unique, 0x10000461, 4) | inferred |
| 21 | 0x5cd8d8 | (unique, 0x10000469, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000469, 4) | (register, 0x50a0, 4) | inferred |
| 22 | 0x5cd8dc | if ((register, 0x100, 1)) goto (ram, 0x5cd8e0, 1) |  | (ram, 0x5cd8e0, 1), (register, 0x100, 1) | inferred |
| 23 | 0x5cd8dc | (register, 0x5080, 4) = phi((unique, 0x10000465, 4), (unique, 0x10000469, 4)) | (register, 0x5080, 4) | (unique, 0x10000465, 4), (unique, 0x10000469, 4) | inferred |
| 24 | 0x5cd8dc | (unique, 0x10000451, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000451, 4) | (register, 0x5040, 4) | inferred |
| 25 | 0x5cd8dc | (unique, 0x10000455, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000455, 4) | (register, 0x50e0, 4) | inferred |
| 26 | 0x5cd8e0 | (register, 0x5000, 4) = phi((unique, 0x10000451, 4), (unique, 0x10000455, 4)) | (register, 0x5000, 4) | (unique, 0x10000451, 4), (unique, 0x10000455, 4) | inferred |
| 27 | 0x5cd8e8 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (const, 0x453b8000, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 28 | 0x5cd8e8 | if ((unique, 0x4100, 1)) goto (ram, 0x5cd8ec, 1) |  | (ram, 0x5cd8ec, 1), (unique, 0x4100, 1) | inferred |
| 29 | 0x5cd8e8 | (unique, 0x10000459, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000459, 4) | (register, 0x50e0, 4) | inferred |
| 30 | 0x5cd8e8 | (unique, 0x1000045d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000045d, 4) | (register, 0x5020, 4) | inferred |
| 31 | 0x5cd8ec | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ba, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ba, 1), (const, 0x0, 1) | inferred |
| 32 | 0x5cd8ec | if ((unique, 0x30c00, 1)) goto (ram, 0x5cdb14, 1) |  | (ram, 0x5cdb14, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x5cd8ec | (register, 0x5060, 4) = phi((unique, 0x10000459, 4), (unique, 0x1000045d, 4)) | (register, 0x5060, 4) | (unique, 0x10000459, 4), (unique, 0x1000045d, 4) | inferred |
| 34 | 0x5cd8ec | (unique, 0x100000ba, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ba, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 35 | 0x5cd900 | (register, 0x50a0, 4) = float_div((register, 0x5060, 4), (const, 0x42480000, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (const, 0x42480000, 4) | inferred |
| 36 | 0x5cd904 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x42480000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42480000, 4) | inferred |
| 37 | 0x5cd908 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0x42700000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x42700000, 4) | inferred |
| 38 | 0x5cd90c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x42700000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42700000, 4) | inferred |
| 39 | 0x5cd910 | (register, 0x40a8, 4) = trunc((register, 0x50a0, 4)) | (register, 0x40a8, 4) | (register, 0x50a0, 4) | inferred |
| 40 | 0x5cd914 | (register, 0x4040, 4) = trunc((register, 0x5060, 4)) | (register, 0x4040, 4) | (register, 0x5060, 4) | inferred |
| 41 | 0x5cd920 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100004bd, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (unique, 0x100004bd, 4), (register, 0x4040, 4) | inferred |
| 42 | 0x5cd920 | if ((unique, 0x2800, 1)) goto (ram, 0x5cdbf4, 1) |  | (ram, 0x5cdbf4, 1), (unique, 0x2800, 1) | inferred |
| 43 | 0x5cd920 | (unique, 0x100004bd, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100004bd, 4) | (register, 0x40a8, 4) | inferred |
| 44 | 0x5cd92c | (register, 0x5060, 4) = float_div((register, 0x5080, 4), (const, 0x42480000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x42480000, 4) | inferred |
| 45 | 0x5cd930 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 46 | 0x5cd938 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x42700000, 4) | inferred |
| 47 | 0x5cd93c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 48 | 0x5cd948 | (register, 0x4040, 4) = trunc((register, 0x5040, 4)) | (register, 0x4040, 4) | (register, 0x5040, 4) | inferred |
| 49 | 0x5cd94c | (register, 0x40e0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40e0, 4) | (register, 0x5000, 4) | inferred |
| 50 | 0x5cd954 | (unique, 0x1000046d, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000046d, 4) | (register, 0x40a8, 4) | inferred |
| 51 | 0x5cd958 | (register, 0x40a8, 4) = phi((unique, 0x1000046d, 4), (unique, 0x10000471, 4)) | (register, 0x40a8, 4) | (unique, 0x1000046d, 4), (unique, 0x10000471, 4) | inferred |
| 52 | 0x5cd958 | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 53 | 0x5cd960 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100004c1, 4), (register, 0x40e0, 4)) | (unique, 0x2800, 1) | (unique, 0x100004c1, 4), (register, 0x40e0, 4) | inferred |
| 54 | 0x5cd960 | if ((unique, 0x2800, 1)) goto (ram, 0x5cdb00, 1) |  | (ram, 0x5cdb00, 1), (unique, 0x2800, 1) | inferred |
| 55 | 0x5cd960 | (unique, 0x100004c1, 4) = cast((register, 0x4040, 4)) | (unique, 0x100004c1, 4) | (register, 0x4040, 4) | inferred |
| 56 | 0x5cd964 | (unique, 0x8100, 4) = int_sright((unique, 0x100004c5, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100004c5, 4), (const, 0x1f, 4) | inferred |
| 57 | 0x5cd964 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 58 | 0x5cd964 | (unique, 0x2b900, 4) = int_and((register, 0x40a8, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40a8, 4), (unique, 0x2b700, 4) | inferred |
| 59 | 0x5cd964 | (unique, 0x100004c5, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100004c5, 4) | (register, 0x40a8, 4) | inferred |
| 60 | 0x5cd970 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100004c9, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100004c9, 4) | inferred |
| 61 | 0x5cd970 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 62 | 0x5cd970 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 63 | 0x5cd970 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 64 | 0x5cd970 | (unique, 0x100004c9, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100004c9, 4) | (unique, 0x2b900, 4) | inferred |
| 65 | 0x5cd978 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 66 | 0x5cd97c | (unique, 0x7f400, 4) = int_left((unique, 0x100000bf, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x100000bf, 4), (const, 0x4, 4) | inferred |
| 67 | 0x5cd97c | (unique, 0x100000bf, 4) = int_and((register, 0x40a8, 4), (const, 0xf, 4)) | (unique, 0x100000bf, 4) | (register, 0x40a8, 4), (const, 0xf, 4) | inferred |
| 68 | 0x5cd980 | branch((ram, 0x5cd9c4, 1)) |  | (ram, 0x5cd9c4, 1) | inferred |
| 69 | 0x5cd980 | (unique, 0x10000475, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000475, 4) | (register, 0x4040, 4) | inferred |
| 70 | 0x5cd984 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x5cd984 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e0, 8), (const, 0x8, 8) | inferred |
| 72 | 0x5cd988 | *((unique, 0x1000034f, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000034f, 8), (register, 0x4048, 8) | exact |
| 73 | 0x5cd988 | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x1df, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x1df, 4) | inferred |
| 74 | 0x5cd988 | (unique, 0x10000256, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5cd988 | (unique, 0x1000034f, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5cd98c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000025e, 8) | exact |
| 77 | 0x5cd98c | (unique, 0x1000025e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5cd98c | (unique, 0xc200, 8) = ptradd((unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 79 | 0x5cd990 | (unique, 0x10000235, 1) = int_notequal((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x10000235, 1) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5cd990 | if ((unique, 0x10000235, 1)) goto (ram, 0x5cdad8, 1) |  | (ram, 0x5cdad8, 1), (unique, 0x10000235, 1) | inferred |
| 81 | 0x5cd990 | (unique, 0x1000022d, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000022d, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 82 | 0x5cd990 | (unique, 0x10000236, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8)) | (unique, 0x10000236, 8) | (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 83 | 0x5cd998 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4058, 8) | inferred |
| 84 | 0x5cd99c | if ((register, 0x108, 1)) goto (ram, 0x5cd9b4, 1) |  | (ram, 0x5cd9b4, 1), (register, 0x108, 1) | inferred |
| 85 | 0x5cd9a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5cd9a0 | if ((unique, 0x31600, 1)) goto (ram, 0x5cd9ac, 1) |  | (ram, 0x5cd9ac, 1), (unique, 0x31600, 1) | inferred |
| 87 | 0x5cd9a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x5cd9a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 89 | 0x5cd9a8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 90 | 0x5cd9a8 | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x356, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x356, 4) | inferred |
| 91 | 0x5cd9a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 92 | 0x5cd9ac | (ram, 0x3310b0, 8)((register, 0x4058, 8)) |  | (ram, 0x3310b0, 8), (register, 0x4058, 8) | inferred |
| 93 | 0x5cd9ac | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x358, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x358, 4) | inferred |
| 94 | 0x5cd9ac | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 95 | 0x5cd9b0 | branch((ram, 0x5cdaf4, 1)) |  | (ram, 0x5cdaf4, 1) | inferred |
| 96 | 0x5cd9b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x5cd9b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 98 | 0x5cd9b8 | *((unique, 0x100003c8, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c8, 8), (register, 0x4048, 8) | exact |
| 99 | 0x5cd9b8 | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x35d, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x35d, 4) | inferred |
| 100 | 0x5cd9b8 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5cd9b8 | (unique, 0x1000036f, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5cd9b8 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5cd9bc | (ram, 0x3310b0, 8)((register, 0x4058, 8)) |  | (ram, 0x3310b0, 8), (register, 0x4058, 8) | inferred |
| 104 | 0x5cd9bc | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x35f, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x35f, 4) | inferred |
| 105 | 0x5cd9c0 | branch((ram, 0x5cdaf4, 1)) |  | (ram, 0x5cdaf4, 1) | inferred |
| 106 | 0x5cd9c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x5cd9c4 | (register, 0x40c8, 4) = phi((unique, 0x10000475, 4), (unique, 0x10000479, 4)) | (register, 0x40c8, 4) | (unique, 0x10000475, 4), (unique, 0x10000479, 4) | inferred |
| 108 | 0x5cd9c4 | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 109 | 0x5cd9c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | inferred |
| 110 | 0x5cd9c8 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 111 | 0x5cd9c8 | (register, 0x4040, 4) = int_zext((unique, 0x100004cd, 1)) | (register, 0x4040, 4) | (unique, 0x100004cd, 1) | inferred |
| 112 | 0x5cd9c8 | (unique, 0x100004cd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004cd, 1) | (unique, 0x4a100, 1) | inferred |
| 113 | 0x5cd9cc | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 114 | 0x5cd9d4 | (unique, 0x1d00, 1) = int_less((const, 0x4, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x4, 4), (unique, 0x78c00, 4) | inferred |
| 115 | 0x5cd9d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5cda30, 1) |  | (ram, 0x5cda30, 1), (unique, 0x1d00, 1) | inferred |
| 116 | 0x5cd9e0 | goto *((unique, 0x24300, 4)) |  | (unique, 0x24300, 4) | inferred |
| 117 | 0x5cd9e0 | (unique, 0x8100, 4) = int_sright((unique, 0x100004ce, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100004ce, 4), (const, 0x1f, 4) | inferred |
| 118 | 0x5cd9e0 | (unique, 0x100004ce, 4) = cast((register, 0x40c8, 4)) | (unique, 0x100004ce, 4) | (register, 0x40c8, 4) | inferred |
| 119 | 0x5cd9e8 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 120 | 0x5cd9e8 | (unique, 0x2b900, 4) = int_and((register, 0x40c8, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40c8, 4), (unique, 0x2b700, 4) | inferred |
| 121 | 0x5cd9f4 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100004f6, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100004f6, 4) | inferred |
| 122 | 0x5cd9f4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 123 | 0x5cd9f4 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 124 | 0x5cd9f4 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 125 | 0x5cd9f4 | (unique, 0x100004f6, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100004f6, 4) | (unique, 0x2b900, 4) | inferred |
| 126 | 0x5cd9f8 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 127 | 0x5cd9fc | (unique, 0xab00, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0xab00, 8) | (unique, 0x23d00, 4) | inferred |
| 128 | 0x5cd9fc | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 129 | 0x5cd9fc | (unique, 0x22800, 8) = ptradd((unique, 0x100000db, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x100000db, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 130 | 0x5cda00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003d0, 8) | exact |
| 131 | 0x5cda00 | (unique, 0x10000276, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5cda00 | (unique, 0x10000377, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5cda00 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5cda04 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5cda04 | if ((unique, 0x31600, 1)) goto (ram, 0x5cdaf4, 1) |  | (ram, 0x5cdaf4, 1), (unique, 0x31600, 1) | inferred |
| 136 | 0x5cda08 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 137 | 0x5cda0c | (unique, 0x100003f1, 8) = copy((register, 0x4050, 8)) | (unique, 0x100003f1, 8) | (register, 0x4050, 8) | inferred |
| 138 | 0x5cda0c | (unique, 0x10000411, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000411, 8) | (register, 0x4048, 8) | inferred |
| 139 | 0x5cda10 | (register, 0x4050, 8) = phi((unique, 0x100003f1, 8), (unique, 0x100003f9, 8)) | (register, 0x4050, 8) | (unique, 0x100003f1, 8), (unique, 0x100003f9, 8) | inferred |
| 140 | 0x5cda10 | (register, 0x4058, 8) = phi((unique, 0x10000411, 8), (unique, 0x10000419, 8)) | (register, 0x4058, 8) | (unique, 0x10000411, 8), (unique, 0x10000419, 8) | inferred |
| 141 | 0x5cda14 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000037f, 8) | exact |
| 142 | 0x5cda14 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5cda18 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x5cda1c | if ((register, 0x108, 1)) goto (ram, 0x5cd998, 1) |  | (ram, 0x5cd998, 1), (register, 0x108, 1) | inferred |
| 145 | 0x5cda20 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x5cda20 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 147 | 0x5cda28 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5cda28 | if ((unique, 0x31400, 1)) goto (ram, 0x5cda10, 1) |  | (ram, 0x5cda10, 1), (unique, 0x31400, 1) | inferred |
| 149 | 0x5cda28 | (unique, 0x100003f9, 8) = copy((register, 0x4058, 8)) | (unique, 0x100003f9, 8) | (register, 0x4058, 8) | inferred |
| 150 | 0x5cda28 | (unique, 0x10000419, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000419, 8) | (register, 0x4058, 8) | inferred |
| 151 | 0x5cda30 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 152 | 0x5cda38 | (unique, 0x10000495, 8) = copy((ram, 0x0, 8)) | (unique, 0x10000495, 8) | (ram, 0x0, 8) | inferred |
| 153 | 0x5cda38 | (unique, 0x100004b5, 8) = copy((ram, 0x0, 8)) | (unique, 0x100004b5, 8) | (ram, 0x0, 8) | inferred |
| 154 | 0x5cda40 | (unique, 0x24300, 4) = int_and((register, 0x40c8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40c8, 4), (const, 0xf, 4) | inferred |
| 155 | 0x5cda44 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 156 | 0x5cda48 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 157 | 0x5cda48 | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 158 | 0x5cda48 | (unique, 0x100004de, 8) = ptradd((unique, 0x100000eb, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x100004de, 8) | (unique, 0x100000eb, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 159 | 0x5cda48 | (register, 0x4040, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x0, 4)) | (register, 0x4040, 8) | (unique, 0x100004de, 8), (const, 0x0, 4) | inferred |
| 160 | 0x5cda4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000038f, 8) | exact |
| 161 | 0x5cda4c | (unique, 0x1000027e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 162 | 0x5cda4c | (unique, 0x1000038f, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5cda50 | (unique, 0x100003f0, 1) = int_notequal((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 1) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5cda50 | if ((unique, 0x100003f0, 1)) goto (ram, 0x5cdaac, 1) |  | (ram, 0x5cdaac, 1), (unique, 0x100003f0, 1) | inferred |
| 165 | 0x5cda50 | (unique, 0x100003d8, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (unique, 0x100003d8, 8)) | (unique, 0x100003d8, 8) | (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ... | inferred |
| 166 | 0x5cda50 | (unique, 0x100003e0, 8) = phi((unique, 0x1000047d, 8), (unique, 0x10000485, 8), (unique, 0x1000048d, 8), (unique, 0x10000495, 8), (register, 0x4000, 8)) | (unique, 0x100003e0, 8) | (unique, 0x1000047d, 8), (unique, 0x10000485, 8), (unique, 0x100004... | inferred |
| 167 | 0x5cda50 | (unique, 0x100003e8, 8) = phi((unique, 0x1000049d, 8), (unique, 0x100004a5, 8), (unique, 0x100004ad, 8), (unique, 0x100004b5, 8), (unique, 0x100003e8, 8)) | (unique, 0x100003e8, 8) | (unique, 0x1000049d, 8), (unique, 0x100004a5, 8), (unique, 0x100004... | inferred |
| 168 | 0x5cda50 | (unique, 0x1000047d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000047d, 8) | (register, 0x4048, 8) | inferred |
| 169 | 0x5cda50 | (unique, 0x1000049d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000049d, 8) | (register, 0x4048, 8) | inferred |
| 170 | 0x5cda58 | (unique, 0x24300, 4) = int_and((register, 0x40c8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40c8, 4), (const, 0xf, 4) | inferred |
| 171 | 0x5cda5c | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 172 | 0x5cda60 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 173 | 0x5cda60 | (unique, 0x100000f3, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000f3, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 174 | 0x5cda60 | (unique, 0x100004d6, 8) = ptradd((unique, 0x100000f3, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x100004d6, 8) | (unique, 0x100000f3, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 175 | 0x5cda60 | (register, 0x4040, 8) = cast((unique, 0x100004d6, 8)) | (register, 0x4040, 8) | (unique, 0x100004d6, 8) | inferred |
| 176 | 0x5cda64 | branch((ram, 0x5cdaa0, 1)) |  | (ram, 0x5cdaa0, 1) | inferred |
| 177 | 0x5cda68 | (unique, 0x24300, 4) = int_and((register, 0x40c8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40c8, 4), (const, 0xf, 4) | inferred |
| 178 | 0x5cda6c | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 179 | 0x5cda70 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 180 | 0x5cda74 | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 181 | 0x5cda74 | (unique, 0x100001eb, 8) = ptradd((unique, 0x100000fb, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100000fb, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 182 | 0x5cda74 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 183 | 0x5cda74 | (unique, 0x23700, 8) = ptradd((unique, 0x100001f3, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f3, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 184 | 0x5cda78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000397, 8) | exact |
| 185 | 0x5cda78 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 186 | 0x5cda78 | (unique, 0x10000397, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 187 | 0x5cda7c | (unique, 0x10000485, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000485, 8) | (register, 0x4048, 8) | inferred |
| 188 | 0x5cda7c | (unique, 0x100004a5, 8) = copy((register, 0x4048, 8)) | (unique, 0x100004a5, 8) | (register, 0x4048, 8) | inferred |
| 189 | 0x5cda88 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 190 | 0x5cda88 | (unique, 0x2b900, 4) = int_and((register, 0x40c8, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40c8, 4), (unique, 0x2b700, 4) | inferred |
| 191 | 0x5cda94 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100004d2, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100004d2, 4) | inferred |
| 192 | 0x5cda94 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 193 | 0x5cda94 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 194 | 0x5cda94 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 195 | 0x5cda94 | (unique, 0x100004d2, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100004d2, 4) | (unique, 0x2b900, 4) | inferred |
| 196 | 0x5cda98 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 197 | 0x5cda9c | (unique, 0xab00, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0xab00, 8) | (unique, 0x23d00, 4) | inferred |
| 198 | 0x5cda9c | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 199 | 0x5cda9c | (unique, 0x22800, 8) = ptradd((unique, 0x100000e3, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x100000e3, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 200 | 0x5cdaa0 | (register, 0x4040, 8) = phi((unique, 0x22800, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x22800, 8), (register, 0x4040, 8) | inferred |
| 201 | 0x5cdaa0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 202 | 0x5cdaa4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000039f, 8) | exact |
| 203 | 0x5cdaa4 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 204 | 0x5cdaa4 | (unique, 0x1000039f, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 205 | 0x5cdaa8 | (unique, 0x1000048d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000048d, 8) | (register, 0x4048, 8) | inferred |
| 206 | 0x5cdaa8 | (unique, 0x100004ad, 8) = copy((register, 0x4048, 8)) | (unique, 0x100004ad, 8) | (register, 0x4048, 8) | inferred |
| 207 | 0x5cdab0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002a6, 8) | exact |
| 208 | 0x5cdab0 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 209 | 0x5cdab4 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 210 | 0x5cdab8 | if ((register, 0x108, 1)) goto (ram, 0x5cdac8, 1) |  | (ram, 0x5cdac8, 1), (register, 0x108, 1) | inferred |
| 211 | 0x5cdabc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x5cdabc | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e0, 8), (const, 0x8, 8) | inferred |
| 213 | 0x5cdac8 | (register, 0x108, 1) = int_equal((unique, 0x100003e8, 8), (unique, 0x100003e0, 8)) | (register, 0x108, 1) | (unique, 0x100003e8, 8), (unique, 0x100003e0, 8) | inferred |
| 214 | 0x5cdacc | if ((register, 0x108, 1)) goto (ram, 0x5cd984, 1) |  | (ram, 0x5cd984, 1), (register, 0x108, 1) | inferred |
| 215 | 0x5cdad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b6, 8) | exact |
| 216 | 0x5cdad0 | (unique, 0x100002b6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 217 | 0x5cdad0 | (unique, 0xc200, 8) = ptradd((unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 218 | 0x5cdad8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x5cdad8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e0, 8), (const, 0x8, 8) | inferred |
| 220 | 0x5cdadc | (unique, 0x100004ee, 8) = (unique, 0x100004e6, 8) + (const, 0x8, 8) | (unique, 0x100004ee, 8) | (unique, 0x100004e6, 8), (const, 0x8, 8) | exact |
| 221 | 0x5cdadc | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 222 | 0x5cdadc | (ram, 0x0, 8) = indirect((unique, 0x10000236, 8), (const, 0x1d1, 4)) | (ram, 0x0, 8) | (unique, 0x10000236, 8), (const, 0x1d1, 4) | inferred |
| 223 | 0x5cdadc | (unique, 0x100004e6, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0x100004e6, 8) | (unique, 0x1000022d, 8) | inferred |
| 224 | 0x5cdadc | (unique, 0xc200, 8) = cast((unique, 0x100004ee, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ee, 8) | inferred |
| 225 | 0x5cdae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 226 | 0x5cdae0 | (ram, 0x0, 8) = phi((unique, 0x10000236, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (unique, 0x10000236, 8), (ram, 0x0, 8) | inferred |
| 227 | 0x5cdae0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e0, 8), (const, 0x8, 8) | inferred |
| 228 | 0x5cdae4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 229 | 0x5cdae4 | if ((unique, 0x31600, 1)) goto (ram, 0x5cdaf0, 1) |  | (ram, 0x5cdaf0, 1), (unique, 0x31600, 1) | inferred |
| 230 | 0x5cdae8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002d6, 8) | exact |
| 231 | 0x5cdae8 | (unique, 0x100002d6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 232 | 0x5cdae8 | (unique, 0xc200, 8) = ptradd((unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 233 | 0x5cdaec | *((unique, 0x100002ee, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ee, 8), (register, 0x4048, 8) | exact |
| 234 | 0x5cdaec | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x1d9, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x1d9, 4) | inferred |
| 235 | 0x5cdaec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 236 | 0x5cdaec | (unique, 0x100002ee, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 237 | 0x5cdaf0 | (ram, 0x330a10, 8)((unique, 0x100003e0, 8)) |  | (ram, 0x330a10, 8), (unique, 0x100003e0, 8) | inferred |
| 238 | 0x5cdaf0 | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x1db, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x1db, 4) | inferred |
| 239 | 0x5cdaf0 | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 240 | 0x5cdaf4 | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0... | inferred |
| 241 | 0x5cdaf8 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 242 | 0x5cdafc | (unique, 0x2400, 1) = int_sless((unique, 0x100004fa, 4), (register, 0x40e0, 4)) | (unique, 0x2400, 1) | (unique, 0x100004fa, 4), (register, 0x40e0, 4) | inferred |
| 243 | 0x5cdafc | if ((unique, 0x2400, 1)) goto (ram, 0x5cd9c4, 1) |  | (ram, 0x5cd9c4, 1), (unique, 0x2400, 1) | inferred |
| 244 | 0x5cdafc | (unique, 0x10000479, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000479, 4) | (unique, 0x22f00, 4) | inferred |
| 245 | 0x5cdafc | (unique, 0x100004fa, 4) = cast((register, 0x40c8, 4)) | (unique, 0x100004fa, 4) | (register, 0x40c8, 4) | inferred |
| 246 | 0x5cdb00 | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 247 | 0x5cdb08 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 248 | 0x5cdb0c | (unique, 0x2400, 1) = int_sless((unique, 0x100004fe, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x100004fe, 4), (register, 0x4040, 4) | inferred |
| 249 | 0x5cdb0c | if ((unique, 0x2400, 1)) goto (ram, 0x5cd958, 1) |  | (ram, 0x5cd958, 1), (unique, 0x2400, 1) | inferred |
| 250 | 0x5cdb0c | (unique, 0x10000471, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000471, 4) | (unique, 0x22f00, 4) | inferred |
| 251 | 0x5cdb0c | (unique, 0x100004fe, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100004fe, 4) | (register, 0x40a8, 4) | inferred |
| 252 | 0x5cdb20 | (register, 0x50a0, 4) = float_div((register, 0x5060, 4), (const, 0x43480000, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (const, 0x43480000, 4) | inferred |
| 253 | 0x5cdb24 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x43480000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x43480000, 4) | inferred |
| 254 | 0x5cdb28 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0x41700000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x41700000, 4) | inferred |
| 255 | 0x5cdb2c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x41700000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x41700000, 4) | inferred |
| 256 | 0x5cdb30 | (register, 0x4048, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4048, 4) | (register, 0x50a0, 4) | inferred |
| 257 | 0x5cdb34 | (register, 0x4040, 4) = trunc((register, 0x5060, 4)) | (register, 0x4040, 4) | (register, 0x5060, 4) | inferred |
| 258 | 0x5cdb3c | (unique, 0x2800, 1) = int_slessequal((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 259 | 0x5cdb3c | if ((unique, 0x2800, 1)) goto (ram, 0x5cdbf4, 1) |  | (ram, 0x5cdbf4, 1), (unique, 0x2800, 1) | inferred |
| 260 | 0x5cdb44 | (register, 0x5060, 4) = float_div((register, 0x5080, 4), (const, 0x43480000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x43480000, 4) | inferred |
| 261 | 0x5cdb48 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43480000, 4) | inferred |
| 262 | 0x5cdb50 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x41700000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x41700000, 4) | inferred |
| 263 | 0x5cdb54 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 264 | 0x5cdb58 | (register, 0x40b8, 4) = trunc((register, 0x5040, 4)) | (register, 0x40b8, 4) | (register, 0x5040, 4) | inferred |
| 265 | 0x5cdb5c | (register, 0x40c0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c0, 4) | (register, 0x5000, 4) | inferred |
| 266 | 0x5cdb60 | (register, 0x40a0, 8) = int_sext((register, 0x4048, 4)) | (register, 0x40a0, 8) | (register, 0x4048, 4) | inferred |
| 267 | 0x5cdb64 | (register, 0x40a8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40a8, 8) | (register, 0x4040, 4) | inferred |
| 268 | 0x5cdb68 | (register, 0x40c8, 8) = int_sext((register, 0x40b8, 4)) | (register, 0x40c8, 8) | (register, 0x40b8, 4) | inferred |
| 269 | 0x5cdb6c | (register, 0x40d0, 8) = int_sext((register, 0x40c0, 4)) | (register, 0x40d0, 8) | (register, 0x40c0, 4) | inferred |
| 270 | 0x5cdb6c | (unique, 0x10000431, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000431, 8) | (register, 0x40a0, 8) | inferred |
| 271 | 0x5cdb70 | (register, 0x40a0, 8) = phi((unique, 0x10000431, 8), (unique, 0x10000439, 8)) | (register, 0x40a0, 8) | (unique, 0x10000431, 8), (unique, 0x10000439, 8) | inferred |
| 272 | 0x5cdb70 | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 273 | 0x5cdb74 | (unique, 0x2800, 1) = int_slessequal((register, 0x40b8, 4), (register, 0x40c0, 4)) | (unique, 0x2800, 1) | (register, 0x40b8, 4), (register, 0x40c0, 4) | inferred |
| 274 | 0x5cdb74 | if ((unique, 0x2800, 1)) goto (ram, 0x5cdbe8, 1) |  | (ram, 0x5cdbe8, 1), (unique, 0x2800, 1) | inferred |
| 275 | 0x5cdb7c | (register, 0x40e0, 8) = int_mult((register, 0x40a0, 8), (const, 0x1e, 8)) | (register, 0x40e0, 8) | (register, 0x40a0, 8), (const, 0x1e, 8) | inferred |
| 276 | 0x5cdb80 | (unique, 0x10000441, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000441, 8) | (register, 0x40c8, 8) | inferred |
| 277 | 0x5cdb84 | (unique, 0x24100, 8) = (register, 0x40b0, 8) + (register, 0x40e0, 8) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x40e0, 8) | exact |
| 278 | 0x5cdb84 | (register, 0x40b0, 8) = phi((unique, 0x10000441, 8), (unique, 0x10000449, 8)) | (register, 0x40b0, 8) | (unique, 0x10000441, 8), (unique, 0x10000449, 8) | inferred |
| 279 | 0x5cdb84 | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 280 | 0x5cdb88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003a7, 8) | exact |
| 281 | 0x5cdb88 | (unique, 0x1000010b, 8) = ptrsub((const, 0x0, 8), (const, 0xd16720, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8), (const, 0xd16720, 8) | inferred |
| 282 | 0x5cdb88 | (unique, 0xe300, 8) = ptradd((unique, 0x1000010b, 8), (unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010b, 8), (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 283 | 0x5cdb88 | (unique, 0x100002f6, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 284 | 0x5cdb88 | (unique, 0x100003a7, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 285 | 0x5cdb8c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 286 | 0x5cdb8c | if ((unique, 0x31600, 1)) goto (ram, 0x5cdbdc, 1) |  | (ram, 0x5cdbdc, 1), (unique, 0x31600, 1) | inferred |
| 287 | 0x5cdb90 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 288 | 0x5cdb94 | (unique, 0x10000401, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000401, 8) | (register, 0x4050, 8) | inferred |
| 289 | 0x5cdb94 | (unique, 0x10000421, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000421, 8) | (register, 0x4048, 8) | inferred |
| 290 | 0x5cdb98 | (register, 0x4050, 8) = phi((unique, 0x10000401, 8), (unique, 0x10000409, 8)) | (register, 0x4050, 8) | (unique, 0x10000401, 8), (unique, 0x10000409, 8) | inferred |
| 291 | 0x5cdb98 | (register, 0x4058, 8) = phi((unique, 0x10000421, 8), (unique, 0x10000429, 8)) | (register, 0x4058, 8) | (unique, 0x10000421, 8), (unique, 0x10000429, 8) | inferred |
| 292 | 0x5cdb9c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100002fe, 8) | exact |
| 293 | 0x5cdb9c | (unique, 0x100002fe, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 294 | 0x5cdba0 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 295 | 0x5cdba4 | if ((register, 0x108, 1)) goto (ram, 0x5cdbb8, 1) |  | (ram, 0x5cdbb8, 1), (register, 0x108, 1) | inferred |
| 296 | 0x5cdba8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 297 | 0x5cdba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 298 | 0x5cdbb0 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 299 | 0x5cdbb0 | if ((unique, 0x31400, 1)) goto (ram, 0x5cdb98, 1) |  | (ram, 0x5cdb98, 1), (unique, 0x31400, 1) | inferred |
| 300 | 0x5cdbb0 | (unique, 0x10000409, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000409, 8) | (register, 0x4058, 8) | inferred |
| 301 | 0x5cdbb0 | (unique, 0x10000429, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000429, 8) | (register, 0x4058, 8) | inferred |
| 302 | 0x5cdbb8 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4058, 8) | inferred |
| 303 | 0x5cdbbc | if ((register, 0x108, 1)) goto (ram, 0x5cdbd0, 1) |  | (ram, 0x5cdbd0, 1), (register, 0x108, 1) | inferred |
| 304 | 0x5cdbc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 305 | 0x5cdbc0 | if ((unique, 0x31600, 1)) goto (ram, 0x5cdbd8, 1) |  | (ram, 0x5cdbd8, 1), (unique, 0x31600, 1) | inferred |
| 306 | 0x5cdbc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 307 | 0x5cdbc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 308 | 0x5cdbc8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 309 | 0x5cdbc8 | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x29d, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x29d, 4) | inferred |
| 310 | 0x5cdbc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 311 | 0x5cdbcc | branch((ram, 0x5cdbd8, 1)) |  | (ram, 0x5cdbd8, 1) | inferred |
| 312 | 0x5cdbd0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 313 | 0x5cdbd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 314 | 0x5cdbd4 | *((unique, 0x100003b7, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b7, 8), (register, 0x4048, 8) | exact |
| 315 | 0x5cdbd4 | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x2a8, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x2a8, 4) | inferred |
| 316 | 0x5cdbd4 | (unique, 0x10000113, 8) = ptrsub((const, 0x0, 8), (const, 0xd16720, 8)) | (unique, 0x10000113, 8) | (const, 0x0, 8), (const, 0xd16720, 8) | inferred |
| 317 | 0x5cdbd4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000113, 8), (unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000113, 8), (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 318 | 0x5cdbd4 | (unique, 0x10000326, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 319 | 0x5cdbd4 | (unique, 0x100003b7, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 320 | 0x5cdbd8 | (ram, 0x3310b0, 8)((register, 0x4058, 8)) |  | (ram, 0x3310b0, 8), (register, 0x4058, 8) | inferred |
| 321 | 0x5cdbd8 | (ram, 0x0, 8) = indirect((ram, 0x0, 8), (const, 0x2a0, 4)) | (ram, 0x0, 8) | (ram, 0x0, 8), (const, 0x2a0, 4) | inferred |
| 322 | 0x5cdbd8 | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 323 | 0x5cdbdc | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 324 | 0x5cdbe0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 325 | 0x5cdbe4 | (unique, 0x2400, 1) = int_sless((register, 0x40b0, 8), (register, 0x40d0, 8)) | (unique, 0x2400, 1) | (register, 0x40b0, 8), (register, 0x40d0, 8) | inferred |
| 326 | 0x5cdbe4 | if ((unique, 0x2400, 1)) goto (ram, 0x5cdb84, 1) |  | (ram, 0x5cdb84, 1), (unique, 0x2400, 1) | inferred |
| 327 | 0x5cdbe4 | (unique, 0x10000449, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000449, 8) | (unique, 0x23700, 8) | inferred |
| 328 | 0x5cdbe8 | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 329 | 0x5cdbec | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 330 | 0x5cdbf0 | (unique, 0x2400, 1) = int_sless((register, 0x40a0, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (register, 0x40a0, 8), (register, 0x40a8, 8) | inferred |
| 331 | 0x5cdbf0 | if ((unique, 0x2400, 1)) goto (ram, 0x5cdb70, 1) |  | (ram, 0x5cdb70, 1), (unique, 0x2400, 1) | inferred |
| 332 | 0x5cdbf0 | (unique, 0x10000439, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000439, 8) | (unique, 0x23700, 8) | inferred |
| 333 | 0x5cdbf4 | (ram, 0x0, 8) = phi((ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8), (ram, 0x0, 8) | inferred |
| 334 | 0x5cdc10 | return  |  | (const, 0x0, 8) | inferred |
| 335 | 0x5cdc10 | (ram, 0x0, 8) = copy((ram, 0x0, 8)) | (ram, 0x0, 8) | (ram, 0x0, 8) | inferred |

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

**Basic Blocks:** 63 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x5cd888\n0x5cd8d8"]
    BB1["Block 1\n0x5cd8d8\n0x5cd8d8"]
    BB2["Block 2\n0x5cd8dc\n0x5cd8dc"]
    BB3["Block 3\n0x5cd8dc\n0x5cd8dc"]
    BB4["Block 4\n0x5cd8e0\n0x5cd8e8"]
    BB5["Block 5\n0x5cd8e8\n0x5cd8e8"]
    BB6["Block 6\n0x5cd8ec\n0x5cd8ec"]
    BB7["Block 7\n0x5cdb14\n0x5cdb3c"]
    BB8["Block 8\n0x5cdb40\n0x5cdb6c"]
    BB9["Block 9\n0x5cdb70\n0x5cdb74"]
    BB10["Block 10\n0x5cdb78\n0x5cdb80"]
    BB11["Block 11\n0x5cdb84\n0x5cdb8c"]
    BB12["Block 12\n0x5cdb90\n0x5cdb94"]
    BB13["Block 13\n0x5cdb98\n0x5cdba4"]
    BB14["Block 14\n0x5cdbb8\n0x5cdbbc"]
    BB15["Block 15\n0x5cdbd0\n0x5cdbd4"]
    BB16["Block 16\n0x5cdbc0\n0x5cdbc0"]
    BB17["Block 17\n0x5cdbc4\n0x5cdbcc"]
    BB18["Block 18\n0x5cdbd8\n0x5cdbd8"]
    BB19["Block 19\n0x5cdba8\n0x5cdbb0"]
    BB20["Block 20\n0x5cdbdc\n0x5cdbe4"]
    BB21["Block 21\n0x5cdbe8\n0x5cdbf0"]
    BB22["Block 22\n0x5cd8f0\n0x5cd920"]
    BB23["Block 23\n0x5cd924\n0x5cd954"]
    BB24["Block 24\n0x5cd958\n0x5cd960"]
    BB25["Block 25\n0x5cd964\n0x5cd970"]
    BB26["Block 26\n0x5cd970\n0x5cd970"]
    BB27["Block 27\n0x5cd970\n0x5cd980"]
    BB28["Block 28\n0x5cd9c4\n0x5cd9d4"]
    BB29["Block 29\n0x5cda30\n0x5cda38"]
    BB30["Block 30\n0x5cd9d8\n0x5cd9e0"]
    BB31["Block 31\n0x5cda84\n0x5cda94"]
    BB32["Block 32\n0x5cda94\n0x5cda94"]
    BB33["Block 33\n0x5cda94\n0x5cda9c"]
    BB34["Block 34\n0x5cda68\n0x5cda7c"]
    BB35["Block 35\n0x5cda58\n0x5cda64"]
    BB36["Block 36\n0x5cdaa0\n0x5cdaa8"]
    BB37["Block 37\n0x5cda40\n0x5cda50"]
    BB38["Block 38\n0x5cda50\n0x5cda50"]
    BB39["Block 39\n0x5cdab0\n0x5cdab8"]
    BB40["Block 40\n0x5cdac8\n0x5cdacc"]
    BB41["Block 41\n0x5cd984\n0x5cd990"]
    BB42["Block 42\n0x5cdad0\n0x5cdad4"]
    BB43["Block 43\n0x5cd990\n0x5cd990"]
    BB44["Block 44\n0x5cdad8\n0x5cdadc"]
    BB45["Block 45\n0x5cdae0\n0x5cdae4"]
    BB46["Block 46\n0x5cdae8\n0x5cdaec"]
    BB47["Block 47\n0x5cdaf0\n0x5cdaf0"]
    BB48["Block 48\n0x5cdabc\n0x5cdac0"]
    BB49["Block 49\n0x5cd9e4\n0x5cd9f4"]
    BB50["Block 50\n0x5cd9f4\n0x5cd9f4"]
    BB51["Block 51\n0x5cd9f4\n0x5cda04"]
    BB52["Block 52\n0x5cda08\n0x5cda0c"]
    BB53["Block 53\n0x5cda10\n0x5cda1c"]
    BB54["Block 54\n0x5cd998\n0x5cd99c"]
    BB55["Block 55\n0x5cd9b4\n0x5cd9c0"]
    BB56["Block 56\n0x5cd9a0\n0x5cd9a0"]
    BB57["Block 57\n0x5cd9a4\n0x5cd9a8"]
    BB58["Block 58\n0x5cd9ac\n0x5cd9b0"]
    BB59["Block 59\n0x5cda20\n0x5cda28"]
    BB60["Block 60\n0x5cdaf4\n0x5cdafc"]
    BB61["Block 61\n0x5cdb00\n0x5cdb0c"]
    BB62["Block 62\n0x5cdbf4\n0x5cdc10"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB22
    BB7 -->|"branch false"| BB62
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB13
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB11
    BB21 -->|"branch false"| BB62
    BB21 -->|"branch true"| BB9
    BB22 -->|"branch false"| BB62
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB61
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB38
    BB30 -->|"switch case"| BB49
    BB30 -->|"switch case"| BB37
    BB30 -->|"switch case"| BB35
    BB30 -->|"switch case"| BB34
    BB30 -->|"switch case"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB60
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB48
    BB39 -->|"branch true"| BB40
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
    BB47 -->|"fallthrough"| BB60
    BB48 -->|"fallthrough"| BB38
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB60
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB59
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB60
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB60
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB53
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB28
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cd888 | 0x5cd8d8 | 0 | 2 |
| 1 | 0x5cd8d8 | 0x5cd8d8 | 1 | 1 |
| 2 | 0x5cd8dc | 0x5cd8dc | 2 | 2 |
| 3 | 0x5cd8dc | 0x5cd8dc | 1 | 1 |
| 4 | 0x5cd8e0 | 0x5cd8e8 | 2 | 2 |
| 5 | 0x5cd8e8 | 0x5cd8e8 | 1 | 1 |
| 6 | 0x5cd8ec | 0x5cd8ec | 2 | 2 |
| 7 | 0x5cdb14 | 0x5cdb3c | 1 | 2 |
| 8 | 0x5cdb40 | 0x5cdb6c | 1 | 1 |
| 9 | 0x5cdb70 | 0x5cdb74 | 2 | 2 |
| 10 | 0x5cdb78 | 0x5cdb80 | 1 | 1 |
| 11 | 0x5cdb84 | 0x5cdb8c | 2 | 2 |
| 12 | 0x5cdb90 | 0x5cdb94 | 1 | 1 |
| 13 | 0x5cdb98 | 0x5cdba4 | 2 | 2 |
| 14 | 0x5cdbb8 | 0x5cdbbc | 1 | 2 |
| 15 | 0x5cdbd0 | 0x5cdbd4 | 1 | 1 |
| 16 | 0x5cdbc0 | 0x5cdbc0 | 1 | 2 |
| 17 | 0x5cdbc4 | 0x5cdbcc | 1 | 1 |
| 18 | 0x5cdbd8 | 0x5cdbd8 | 3 | 1 |
| 19 | 0x5cdba8 | 0x5cdbb0 | 1 | 2 |
| 20 | 0x5cdbdc | 0x5cdbe4 | 3 | 2 |
| 21 | 0x5cdbe8 | 0x5cdbf0 | 2 | 2 |
| 22 | 0x5cd8f0 | 0x5cd920 | 1 | 2 |
| 23 | 0x5cd924 | 0x5cd954 | 1 | 1 |
| 24 | 0x5cd958 | 0x5cd960 | 2 | 2 |
| 25 | 0x5cd964 | 0x5cd970 | 1 | 2 |
| 26 | 0x5cd970 | 0x5cd970 | 1 | 1 |
| 27 | 0x5cd970 | 0x5cd980 | 2 | 1 |
| 28 | 0x5cd9c4 | 0x5cd9d4 | 2 | 2 |
| 29 | 0x5cda30 | 0x5cda38 | 1 | 1 |
| 30 | 0x5cd9d8 | 0x5cd9e0 | 1 | 5 |
| 31 | 0x5cda84 | 0x5cda94 | 1 | 2 |
| 32 | 0x5cda94 | 0x5cda94 | 1 | 1 |
| 33 | 0x5cda94 | 0x5cda9c | 2 | 1 |
| 34 | 0x5cda68 | 0x5cda7c | 1 | 1 |
| 35 | 0x5cda58 | 0x5cda64 | 1 | 1 |
| 36 | 0x5cdaa0 | 0x5cdaa8 | 2 | 1 |
| 37 | 0x5cda40 | 0x5cda50 | 1 | 1 |
| 38 | 0x5cda50 | 0x5cda50 | 5 | 2 |
| 39 | 0x5cdab0 | 0x5cdab8 | 1 | 2 |
| 40 | 0x5cdac8 | 0x5cdacc | 1 | 2 |
| 41 | 0x5cd984 | 0x5cd990 | 1 | 1 |
| 42 | 0x5cdad0 | 0x5cdad4 | 1 | 1 |
| 43 | 0x5cd990 | 0x5cd990 | 2 | 2 |
| 44 | 0x5cdad8 | 0x5cdadc | 1 | 1 |
| 45 | 0x5cdae0 | 0x5cdae4 | 2 | 2 |
| 46 | 0x5cdae8 | 0x5cdaec | 1 | 1 |
| 47 | 0x5cdaf0 | 0x5cdaf0 | 2 | 1 |
| 48 | 0x5cdabc | 0x5cdac0 | 1 | 1 |
| 49 | 0x5cd9e4 | 0x5cd9f4 | 1 | 2 |
| 50 | 0x5cd9f4 | 0x5cd9f4 | 1 | 1 |
| 51 | 0x5cd9f4 | 0x5cda04 | 2 | 2 |
| 52 | 0x5cda08 | 0x5cda0c | 1 | 1 |
| 53 | 0x5cda10 | 0x5cda1c | 2 | 2 |
| 54 | 0x5cd998 | 0x5cd99c | 1 | 2 |
| 55 | 0x5cd9b4 | 0x5cd9c0 | 1 | 1 |
| 56 | 0x5cd9a0 | 0x5cd9a0 | 1 | 2 |
| 57 | 0x5cd9a4 | 0x5cd9a8 | 1 | 1 |
| 58 | 0x5cd9ac | 0x5cd9b0 | 2 | 1 |
| 59 | 0x5cda20 | 0x5cda28 | 1 | 2 |
| 60 | 0x5cdaf4 | 0x5cdafc | 6 | 2 |
| 61 | 0x5cdb00 | 0x5cdb0c | 2 | 2 |
| 62 | 0x5cdbf4 | 0x5cdc10 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 59 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x5cd888\n0x5cd8ef"]
    BB1["Block 1\n0x5cd8f0\n0x5cd923"]
    BB2["Block 2\n0x5cd924\n0x5cd957"]
    BB3["Block 3\n0x5cd958\n0x5cd963"]
    BB4["Block 4\n0x5cd964\n0x5cd983"]
    BB5["Block 5\n0x5cd984\n0x5cd993"]
    BB6["Block 6\n0x5cd994\n0x5cd997"]
    BB7["Block 7\n0x5cd998\n0x5cd99f"]
    BB8["Block 8\n0x5cd9a0\n0x5cd9a3"]
    BB9["Block 9\n0x5cd9a4\n0x5cd9ab"]
    BB10["Block 10\n0x5cd9ac\n0x5cd9b3"]
    BB11["Block 11\n0x5cd9b4\n0x5cd9c3"]
    BB12["Block 12\n0x5cd9c4\n0x5cd9d7"]
    BB13["Block 13\n0x5cd9d8\n0x5cd9df"]
    BB14["Block 14\n0x5cd9e0\n0x5cd9e3"]
    BB15["Block 15\n0x5cd9e4\n0x5cda07"]
    BB16["Block 16\n0x5cda08\n0x5cda0f"]
    BB17["Block 17\n0x5cda10\n0x5cda1f"]
    BB18["Block 18\n0x5cda20\n0x5cda2b"]
    BB19["Block 19\n0x5cda2c\n0x5cda2f"]
    BB20["Block 20\n0x5cda30\n0x5cda3b"]
    BB21["Block 21\n0x5cda3c\n0x5cda3f"]
    BB22["Block 22\n0x5cda40\n0x5cda53"]
    BB23["Block 23\n0x5cda54\n0x5cda57"]
    BB24["Block 24\n0x5cda58\n0x5cda67"]
    BB25["Block 25\n0x5cda68\n0x5cda7f"]
    BB26["Block 26\n0x5cda80\n0x5cda83"]
    BB27["Block 27\n0x5cda84\n0x5cda9f"]
    BB28["Block 28\n0x5cdaa0\n0x5cdaab"]
    BB29["Block 29\n0x5cdaac\n0x5cdaaf"]
    BB30["Block 30\n0x5cdab0\n0x5cdabb"]
    BB31["Block 31\n0x5cdabc\n0x5cdac3"]
    BB32["Block 32\n0x5cdac4\n0x5cdac7"]
    BB33["Block 33\n0x5cdac8\n0x5cdacf"]
    BB34["Block 34\n0x5cdad0\n0x5cdad7"]
    BB35["Block 35\n0x5cdad8\n0x5cdadf"]
    BB36["Block 36\n0x5cdae0\n0x5cdae7"]
    BB37["Block 37\n0x5cdae8\n0x5cdaef"]
    BB38["Block 38\n0x5cdaf0\n0x5cdaf3"]
    BB39["Block 39\n0x5cdaf4\n0x5cdaff"]
    BB40["Block 40\n0x5cdb00\n0x5cdb0f"]
    BB41["Block 41\n0x5cdb10\n0x5cdb13"]
    BB42["Block 42\n0x5cdb14\n0x5cdb3f"]
    BB43["Block 43\n0x5cdb40\n0x5cdb6f"]
    BB44["Block 44\n0x5cdb70\n0x5cdb77"]
    BB45["Block 45\n0x5cdb78\n0x5cdb83"]
    BB46["Block 46\n0x5cdb84\n0x5cdb8f"]
    BB47["Block 47\n0x5cdb90\n0x5cdb97"]
    BB48["Block 48\n0x5cdb98\n0x5cdba7"]
    BB49["Block 49\n0x5cdba8\n0x5cdbb3"]
    BB50["Block 50\n0x5cdbb4\n0x5cdbb7"]
    BB51["Block 51\n0x5cdbb8\n0x5cdbbf"]
    BB52["Block 52\n0x5cdbc0\n0x5cdbc3"]
    BB53["Block 53\n0x5cdbc4\n0x5cdbcf"]
    BB54["Block 54\n0x5cdbd0\n0x5cdbd7"]
    BB55["Block 55\n0x5cdbd8\n0x5cdbdb"]
    BB56["Block 56\n0x5cdbdc\n0x5cdbe7"]
    BB57["Block 57\n0x5cdbe8\n0x5cdbf3"]
    BB58["Block 58\n0x5cdbf4\n0x5cdc13"]
    BB0 -->|"CONDITIONAL JUMP"| BB42
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB58
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB40
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"CONDITIONAL JUMP"| BB35
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB36
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB39
    BB11 -->|"UNCONDITIONAL JUMP"| BB39
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"COMPUTED JUMP"| BB15
    BB14 -->|"COMPUTED JUMP"| BB22
    BB14 -->|"COMPUTED JUMP"| BB24
    BB14 -->|"COMPUTED JUMP"| BB25
    BB14 -->|"COMPUTED JUMP"| BB27
    BB15 -->|"CONDITIONAL JUMP"| BB39
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB7
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB39
    BB20 -->|"CONDITIONAL JUMP"| BB29
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB39
    BB22 -->|"CONDITIONAL JUMP"| BB29
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB39
    BB24 -->|"UNCONDITIONAL JUMP"| BB28
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB39
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB39
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB30
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB39
    BB33 -->|"CONDITIONAL JUMP"| BB5
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB12
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB3
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB58
    BB42 -->|"CONDITIONAL JUMP"| BB58
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB57
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB56
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB48
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB56
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB55
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB46
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB44
    BB57 -->|"FALL THROUGH"| BB58
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cd888 | 0x5cd8ef | 26 |
| 1 | 0x5cd8f0 | 0x5cd923 | 13 |
| 2 | 0x5cd924 | 0x5cd957 | 13 |
| 3 | 0x5cd958 | 0x5cd963 | 3 |
| 4 | 0x5cd964 | 0x5cd983 | 8 |
| 5 | 0x5cd984 | 0x5cd993 | 4 |
| 6 | 0x5cd994 | 0x5cd997 | 1 |
| 7 | 0x5cd998 | 0x5cd99f | 2 |
| 8 | 0x5cd9a0 | 0x5cd9a3 | 1 |
| 9 | 0x5cd9a4 | 0x5cd9ab | 2 |
| 10 | 0x5cd9ac | 0x5cd9b3 | 2 |
| 11 | 0x5cd9b4 | 0x5cd9c3 | 4 |
| 12 | 0x5cd9c4 | 0x5cd9d7 | 5 |
| 13 | 0x5cd9d8 | 0x5cd9df | 2 |
| 14 | 0x5cd9e0 | 0x5cd9e3 | 1 |
| 15 | 0x5cd9e4 | 0x5cda07 | 9 |
| 16 | 0x5cda08 | 0x5cda0f | 2 |
| 17 | 0x5cda10 | 0x5cda1f | 4 |
| 18 | 0x5cda20 | 0x5cda2b | 3 |
| 19 | 0x5cda2c | 0x5cda2f | 1 |
| 20 | 0x5cda30 | 0x5cda3b | 3 |
| 21 | 0x5cda3c | 0x5cda3f | 1 |
| 22 | 0x5cda40 | 0x5cda53 | 5 |
| 23 | 0x5cda54 | 0x5cda57 | 1 |
| 24 | 0x5cda58 | 0x5cda67 | 4 |
| 25 | 0x5cda68 | 0x5cda7f | 6 |
| 26 | 0x5cda80 | 0x5cda83 | 1 |
| 27 | 0x5cda84 | 0x5cda9f | 7 |
| 28 | 0x5cdaa0 | 0x5cdaab | 3 |
| 29 | 0x5cdaac | 0x5cdaaf | 1 |
| 30 | 0x5cdab0 | 0x5cdabb | 3 |
| 31 | 0x5cdabc | 0x5cdac3 | 2 |
| 32 | 0x5cdac4 | 0x5cdac7 | 1 |
| 33 | 0x5cdac8 | 0x5cdacf | 2 |
| 34 | 0x5cdad0 | 0x5cdad7 | 2 |
| 35 | 0x5cdad8 | 0x5cdadf | 2 |
| 36 | 0x5cdae0 | 0x5cdae7 | 2 |
| 37 | 0x5cdae8 | 0x5cdaef | 2 |
| 38 | 0x5cdaf0 | 0x5cdaf3 | 1 |
| 39 | 0x5cdaf4 | 0x5cdaff | 3 |
| 40 | 0x5cdb00 | 0x5cdb0f | 4 |
| 41 | 0x5cdb10 | 0x5cdb13 | 1 |
| 42 | 0x5cdb14 | 0x5cdb3f | 11 |
| 43 | 0x5cdb40 | 0x5cdb6f | 12 |
| 44 | 0x5cdb70 | 0x5cdb77 | 2 |
| 45 | 0x5cdb78 | 0x5cdb83 | 3 |
| 46 | 0x5cdb84 | 0x5cdb8f | 3 |
| 47 | 0x5cdb90 | 0x5cdb97 | 2 |
| 48 | 0x5cdb98 | 0x5cdba7 | 4 |
| 49 | 0x5cdba8 | 0x5cdbb3 | 3 |
| 50 | 0x5cdbb4 | 0x5cdbb7 | 1 |
| 51 | 0x5cdbb8 | 0x5cdbbf | 2 |
| 52 | 0x5cdbc0 | 0x5cdbc3 | 1 |
| 53 | 0x5cdbc4 | 0x5cdbcf | 3 |
| 54 | 0x5cdbd0 | 0x5cdbd7 | 2 |
| 55 | 0x5cdbd8 | 0x5cdbdb | 1 |
| 56 | 0x5cdbdc | 0x5cdbe7 | 3 |
| 57 | 0x5cdbe8 | 0x5cdbf3 | 3 |
| 58 | 0x5cdbf4 | 0x5cdc13 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |
| 13 | 19 |
| 11 | 20 |
| 9 | 21 |
| 6 | 22 |
| 22 | 23 |
| 24 | 25 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 34 |
| 30 | 35 |
| 30 | 37 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 40 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 39 | 48 |
| 30 | 49 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 53 | 59 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 30 | — | 5 | 0..4 | 49, 37, 35, 34, 31 | out_edges=5 |
| jump_table_candidate | 30 | 0x5cd9e0 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000034f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3310b0, 8) |
| global_write | addr: (unique, 0x100003c8, 8) |
| call_arg | callee: (ram, 0x3310b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002ee, 8) |
| call_arg | callee: (ram, 0x330a10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100003b7, 8) |
| call_arg | callee: (ram, 0x3310b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Remove["Remove"]
    Remove_caller["Remove"]
    Remove_caller --> Remove
    None_callee[""]
    Remove --->|"indirect"| None_callee
    operator_delete_callee["operator_delete"]
    Remove -->|"call"| operator_delete_callee
    operator_delete_callee["operator_delete"]
    Remove -->|"call"| operator_delete_callee
    operator_delete_callee["operator_delete"]
    Remove -->|"call"| operator_delete_callee
    operator_delete_callee["operator_delete"]
    Remove -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Remove` | `CEntity` | `0x31d550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5cd8b4` | Yes | No |  |
| `operator_delete` | `CPtrNodeSingleLink` | `0x3310b0` | `0x5cd9ac` | No | Yes | operator_delete |
| `operator_delete` | `CPtrNodeSingleLink` | `0x3310b0` | `0x5cd9bc` | No | Yes | operator_delete |
| `operator_delete` | `CPtrNodeDoubleLink` | `0x330a10` | `0x5cdaf0` | No | Yes | operator_delete |
| `operator_delete` | `CPtrNodeSingleLink` | `0x3310b0` | `0x5cdbd8` | No | Yes | operator_delete |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fb58` | — | — | DATA | No | Yes |
| `0x31d55c` | CEntity::Remove | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x878370` | — | — | INDIRECTION | No | Yes |
| `0x8ceeb8` | — | — | DATA | No | Yes |
| `0x924ed0` | — | — | DATA | No | Yes |
| `0x92fe38` | — | — | DATA | No | Yes |
| `0x92ff00` | — | — | DATA | No | Yes |
| `0x924f98` | — | — | DATA | No | Yes |
| `0x930238` | — | — | DATA | No | Yes |
| `0x931d98` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
