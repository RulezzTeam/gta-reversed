# Function: `CalcPedRoute`

> **Qualified Name:** `CPedPath::CalcPedRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e2490` |
| **Signature** | `UInt8 CalcPedRoute(UInt8 Flag, CVector StartCoors, CVector TargetCoors, CVector * pCoorsList, Int16 * pNumNodesGiven, Int16 NumNodesRequested)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CPedPath` |
| **Class** | `CPedPath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 605 |
| **Body Range** | `0x4e2490` .. `0x4e2e03` |

## Function Metadata

**Comment:**

pedpath.cpp:31
DWARF DIE: 5a170d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e2490
 * Qualified namespace: CPedPath
 * Class / struct (namespace): CPedPath
 * Signature: UInt8 CalcPedRoute(UInt8 Flag, CVector StartCoors, CVector TargetCoors, CVector * pCoorsList, Int16 * pNumNodesGiven, Int16 NumNodesRequested)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: AddBlockade @ 0x4e2e6c | CPedPath
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVector * | CVector
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: Int16 * | Int16
 * TYPE: UInt8 * | UInt8
 * TYPE: CPedPathNode * * | CPedPathNode
 * TYPE: char | char
 * TYPE: CEntity * | CEntity
 * TYPE: CPedPathNode[416] | CPedPathNode[416
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: CPtrNode * | CPtrNode
 */

/* WARNING: Type propagation algorithm not settling */
/* pedpath.cpp:31
   DWARF DIE: 5a170d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

UInt8 CPedPath::CalcPedRoute
                (UInt8 Flag,CVector StartCoors,CVector TargetCoors,CVector *pCoorsList,
                Int16 *pNumNodesGiven,Int16 NumNodesRequested)

{
  bool bVar1;
  CPedPathNode **ppCVar2;
  UInt8 *pUVar3;
  CEntity *pCVar4;
  char cVar5;
  short sVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  CPedPathNode *pCVar10;
  CPedPathNode **ppCVar11;
  Int8 IVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  CPedPathNode **ppCVar16;
  CPedPathNode *pCVar17;
  CPedPathNode *pCVar18;
  int iVar19;
  short sVar20;
  int iVar21;
  long lVar22;
  CVector *pCVar23;
  char cVar24;
  Int16 IVar25;
  int iVar26;
  CPedPathNode *pCVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  CPedPathNode *pCVar31;
  CPedPathNode *pCVar32;
  CPtrNode *pCVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  CPedPathNode *apCStack_cbd98 [98303];
  CPedPathNode aCStack_bda0 [416];
  CVector local_96a0;
  CPedPathNode local_9690 [1600];
  
  fVar37 = TargetCoors.super_RwV3d.y;
  fVar36 = TargetCoors.super_RwV3d.x;
                    /* Unresolved local var: CPedPathNode[40][40] aNodes@[DW_OP_breg31(sp): +10048]
                       Unresolved local var: CPedPathNode[416] aDistList@[DW_OP_breg31(sp): +48]
                       Unresolved local var: Int16 CountY@[???]
                       Unresolved local var: Int32 nRight@[???]
                       Unresolved local var: Int32 nTop@[???]
                       Unresolved local var: Int32 nBottom@[???]
                       Unresolved local var: Int32 LoopY@[???]
                       Unresolved local var: Int32 nLeft@[???]
                       Unresolved local var: Int32 LoopX@[???]
                       Unresolved local var: CPedPathNode * pStartNode@[???]
                       Unresolved local var: CPedPathNode * pCurrentNode@[???]
                       Unresolved local var: CPedPathNode * pTargetNode@[???]
                       Unresolved local var: Int16 CurrentDist@[???]
                       Unresolved local var: CPedPathNode * pNextNode@[???]
                       Unresolved local var: Int16 CountX@[???]
                       Unresolved local var: Int16 StartX@[???]
                       Unresolved local var: Int16 StartY@[???]
                       Unresolved local var: Int16 TargetX@[???]
                       Unresolved local var: Int16 TargetY@[???]
                       Unresolved local var: CVector TopLeftPoint@[???]
                       Unresolved local var: CVector BottomRightPoint@[???]
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: CVector NodeCoors@[???]
                       Unresolved local var: Int16 C@[???]
                       Unresolved local var: UInt8 Done@[???] */
  fVar35 = StartCoors.super_RwV3d.y;
  fVar34 = StartCoors.super_RwV3d.x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  *pNumNodesGiven = 0;
  if (23.800001 < ABS(fVar36 - fVar34)) {
    return '\0';
  }
  if ((ABS(fVar37 - fVar35) <= 23.800001) &&
     (ABS(TargetCoors.super_RwV3d.z - StartCoors.super_RwV3d.z) <= 23.800001)) {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar38 = (fVar34 + fVar36) * 0.5 + -14.0;
    fVar39 = (fVar35 + fVar37) * 0.5 + -14.0;
    local_96a0.super_RwV3d.z = (StartCoors.super_RwV3d.z + TargetCoors.super_RwV3d.z) * 0.5;
    iVar30 = (int)((fVar34 - fVar38) / 0.7);
    iVar29 = (int)((fVar36 - fVar38) / 0.7);
    iVar26 = (int)((fVar35 - fVar39) / 0.7);
    iVar28 = (int)((fVar37 - fVar39) / 0.7);
    local_96a0.super_RwV3d.x = fVar38;
    local_96a0.super_RwV3d.y = fVar39;
    if ((iVar30 != iVar29) || (iVar26 != iVar28)) {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      lVar15 = 0;
      pCVar18 = local_9690;
      do {
        lVar22 = 0;
        cVar24 = '\0';
        do {
          pUVar3 = &pCVar18->BlockedState + lVar22;
          lVar22 = lVar22 + 0x18;
          pUVar3[2] = cVar24;
          cVar24 = cVar24 + '\x01';
          *pUVar3 = '\0';
          *(Int16 *)(pUVar3 + 4) = 0x7fff;
          pUVar3[1] = (Int8)lVar15;
        } while (lVar22 != 0x3c0);
        lVar15 = lVar15 + 1;
        pCVar18 = pCVar18 + 0x28;
      } while (lVar15 != 0x28);
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
      if (CWorld::ms_nCurrentScanCode == 0xffff) {
        CWorld::ClearScanCodes();
        CWorld::ms_nCurrentScanCode = 1;
      }
      else {
        CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
      }
      iVar19 = (int)((fVar38 + 28.0) / 50.0 + 60.0);
      iVar21 = (int)((fVar39 + 28.0) / 50.0 + 60.0);
      if (0x76 < iVar19) {
        iVar19 = 0x77;
      }
      if (0x76 < iVar21) {
        iVar21 = 0x77;
      }
      if ((Flag != '\x01') &&
         (uVar13 = (uint)(fVar39 / 50.0 + 60.0),
         uVar13 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU), (int)uVar13 <= iVar21)) {
        uVar14 = (uint)(fVar38 / 50.0 + 60.0);
        uVar14 = uVar14 & ((int)uVar14 >> 0x1f ^ 0xffffffffU);
        do {
          if ((int)uVar14 <= iVar19) {
            uVar9 = uVar14;
            do {
                    /* Begin: lexical_block_6
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
              uVar7 = uVar9 & 0xf | (uVar13 & 0xf) << 4;
                    /* Begin: inline void AddBlockadeSectorList(CPtrList * list, CPedPathNode[40] *
                       aNodes, CVector * pTopLeftPoint)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
              pCVar33 = CWorld::ms_aRepeatSectors[uVar7].m_ptrListArray[0].super_CPtrList.m_pHead;
              while (pCVar33 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_6_1_1
                       Unresolved local var: CEntity * pEntity@[???] */
                pCVar4 = pCVar33->m_pVoid;
                pCVar33 = pCVar33->m_pNext;
                if ((pCVar4->m_nScanCode != CWorld::ms_nCurrentScanCode) &&
                   (((ulong)pCVar4->m_nFlags & 1) != 0)) {
                  pCVar4->m_nScanCode = CWorld::ms_nCurrentScanCode;
                  AddBlockade(pCVar4,(CPedPathNode (*) [40])local_9690,&local_96a0);
                }
              }
                    /* Begin: inline void AddBlockadeSectorList(CPtrList * list, CPedPathNode[40] *
                       aNodes, CVector * pTopLeftPoint)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
              pCVar33 = CWorld::ms_aRepeatSectors[uVar7].m_ptrListArray[2].super_CPtrList.m_pHead;
              while (pCVar33 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_6_2_1
                       Unresolved local var: CEntity * pEntity@[???] */
                pCVar4 = pCVar33->m_pVoid;
                pCVar33 = pCVar33->m_pNext;
                if ((pCVar4->m_nScanCode != CWorld::ms_nCurrentScanCode) &&
                   (((ulong)pCVar4->m_nFlags & 1) != 0)) {
                  pCVar4->m_nScanCode = CWorld::ms_nCurrentScanCode;
                  AddBlockade(pCVar4,(CPedPathNode (*) [40])local_9690,&local_96a0);
                }
              }
              bVar1 = (int)uVar9 < iVar19;
              uVar9 = uVar9 + 1;
            } while (bVar1);
          }
          bVar1 = (int)uVar13 < iVar21;
          uVar13 = uVar13 + 1;
        } while (bVar1);
      }
      lVar15 = 0x1a0;
      ppCVar16 = &aCStack_bda0[0].pNext;
      do {
        *ppCVar16 = (CPedPathNode *)0x0;
        ppCVar16[1] = (CPedPathNode *)0x0;
        lVar15 = lVar15 + -1;
        ppCVar16 = ppCVar16 + 3;
      } while (lVar15 != 0);
      lVar15 = 0;
      pCVar18 = local_9690 + (long)iVar30 * 0x28 + (long)iVar26;
      pCVar17 = local_9690 + (long)iVar29 * 0x28 + (long)iVar28;
      pCVar17->BlockedState = '\0';
      aCStack_bda0[0].pNext = pCVar17;
      pCVar17->DistanceToTarget = 0;
      pCVar17->pNext = (CPedPathNode *)0x0;
      pCVar17->pPrevious = aCStack_bda0;
      pCVar27 = pCVar17;
      do {
        if (pCVar27 != (CPedPathNode *)0x0) {
          sVar20 = (short)lVar15 + 5;
          sVar8 = (short)lVar15 + 7;
          pCVar31 = aCStack_bda0 + sVar20;
          pCVar32 = aCStack_bda0 + sVar8;
          ppCVar16 = &aCStack_bda0[sVar20].pNext;
          ppCVar2 = &aCStack_bda0[sVar8].pNext;
          do {
            if (pCVar27 == pCVar18) {
              *pNumNodesGiven = 0;
              if (NumNodesRequested < 1) {
                return '\x01';
              }
              if (pCVar18 == pCVar17) {
                return '\x01';
              }
              sVar20 = 0;
              goto LAB_004e2c3c;
            }
            if (pCVar27->X < '\x01') {
LAB_004e29bc:
                    /* Begin: inline void PossiblyAddThisNode(CPedPathNode * pNode, Int16 Distance,
                       CPedPathNode * pDistList) */
              if ((pCVar27[0x28].BlockedState == '\0') && (sVar20 < pCVar27[0x28].DistanceToTarget))
              {
                if (pCVar27[0x28].DistanceToTarget != 0x7fff) {
                    /* Begin: inline void RemoveNodeFromList(CPedPathNode * pNode) */
                  (pCVar27[0x28].pPrevious)->pNext = pCVar27[0x28].pNext;
                  if (pCVar27[0x28].pNext != (CPedPathNode *)0x0) {
                    (pCVar27[0x28].pNext)->pPrevious = pCVar27[0x28].pPrevious;
                  }
                }
                pCVar27[0x28].pNext = *ppCVar16;
                pCVar27[0x28].pPrevious = pCVar31;
                if (*ppCVar16 != (CPedPathNode *)0x0) {
                  (*ppCVar16)->pPrevious = pCVar27 + 0x28;
                }
                *ppCVar16 = pCVar27 + 0x28;
                pCVar27[0x28].DistanceToTarget = sVar20;
              }
              IVar12 = pCVar27->Y;
              if ('\0' < IVar12) {
                    /* Begin: inline void PossiblyAddThisNode(CPedPathNode * pNode, Int16 Distance,
                       CPedPathNode * pDistList) */
                if ((pCVar27[0x27].BlockedState == '\0') && (sVar8 < pCVar27[0x27].DistanceToTarget)
                   ) {
                  if (pCVar27[0x27].DistanceToTarget != 0x7fff) {
                    /* Begin: inline void RemoveNodeFromList(CPedPathNode * pNode) */
                    (pCVar27[0x27].pPrevious)->pNext = pCVar27[0x27].pNext;
                    if (pCVar27[0x27].pNext != (CPedPathNode *)0x0) {
                      (pCVar27[0x27].pNext)->pPrevious = pCVar27[0x27].pPrevious;
                    }
                  }
                  pCVar27[0x27].pNext = *ppCVar2;
                  pCVar27[0x27].pPrevious = pCVar32;
                  if (*ppCVar2 != (CPedPathNode *)0x0) {
                    (*ppCVar2)->pPrevious = pCVar27 + 0x27;
                  }
                  *ppCVar2 = pCVar27 + 0x27;
                  IVar12 = pCVar27->Y;
                  pCVar27[0x27].DistanceToTarget = sVar8;
                }
                if ('&' < IVar12) goto LAB_004e2b14;
              }
                    /* Begin: inline void PossiblyAddThisNode(CPedPathNode * pNode, Int16 Distance,
                       CPedPathNode * pDistList) */
              if ((pCVar27[0x29].BlockedState == '\0') && (sVar8 < pCVar27[0x29].DistanceToTarget))
              {
                if (pCVar27[0x29].DistanceToTarget != 0x7fff) {
                    /* Begin: inline void RemoveNodeFromList(CPedPathNode * pNode) */
                  (pCVar27[0x29].pPrevious)->pNext = pCVar27[0x29].pNext;
                  if (pCVar27[0x29].pNext != (CPedPathNode *)0x0) {
                    (pCVar27[0x29].pNext)->pPrevious = pCVar27[0x29].pPrevious;
                  }
                }
                pCVar27[0x29].pNext = *ppCVar2;
                pCVar27[0x29].pPrevious = pCVar32;
                if (*ppCVar2 != (CPedPathNode *)0x0) {
                  (*ppCVar2)->pPrevious = pCVar27 + 0x29;
                }
                *ppCVar2 = pCVar27 + 0x29;
                pCVar27[0x29].DistanceToTarget = sVar8;
              }
            }
            else {
              pCVar10 = pCVar27 + -0x28;
                    /* Begin: inline void PossiblyAddThisNode(CPedPathNode * pNode, Int16 Distance,
                       CPedPathNode * pDistList) */
              if (pCVar10->BlockedState == '\0') {
                sVar6 = pCVar27[-0x28].DistanceToTarget;
                if (sVar20 < sVar6) {
                  ppCVar11 = &pCVar27[-0x28].pNext;
                  if (sVar6 != 0x7fff) {
                    /* Begin: inline void RemoveNodeFromList(CPedPathNode * pNode) */
                    (pCVar27[-0x28].pPrevious)->pNext = *ppCVar11;
                    if (*ppCVar11 != (CPedPathNode *)0x0) {
                      (*ppCVar11)->pPrevious = pCVar27[-0x28].pPrevious;
                    }
                  }
                  *ppCVar11 = *ppCVar16;
                  pCVar27[-0x28].pPrevious = pCVar31;
                  if (*ppCVar16 != (CPedPathNode *)0x0) {
                    (*ppCVar16)->pPrevious = pCVar10;
                  }
                  *ppCVar16 = pCVar10;
                  pCVar27[-0x28].DistanceToTarget = sVar20;
                }
              }
              IVar12 = pCVar27->Y;
              if (IVar12 < '\x01') {
LAB_004e2940:
                pCVar10 = pCVar27 + -0x27;
                    /* Begin: inline void PossiblyAddThisNode(CPedPathNode * pNode, Int16 Distance,
                       CPedPathNode * pDistList) */
                if (pCVar10->BlockedState == '\0') {
                  sVar6 = pCVar27[-0x27].DistanceToTarget;
                  if (sVar8 < sVar6) {
                    ppCVar11 = &pCVar27[-0x27].pNext;
                    if (sVar6 != 0x7fff) {
                    /* Begin: inline void RemoveNodeFromList(CPedPathNode * pNode) */
                      (pCVar27[-0x27].pPrevious)->pNext = *ppCVar11;
                      if (*ppCVar11 != (CPedPathNode *)0x0) {
                        (*ppCVar11)->pPrevious = pCVar27[-0x27].pPrevious;
                      }
                    }
                    *ppCVar11 = *ppCVar2;
                    pCVar27[-0x27].pPrevious = pCVar32;
                    if (*ppCVar2 != (CPedPathNode *)0x0) {
                      (*ppCVar2)->pPrevious = pCVar10;
                    }
                    *ppCVar2 = pCVar10;
                    pCVar27[-0x27].DistanceToTarget = sVar8;
                  }
                }
              }
              else {
                pCVar10 = pCVar27 + -0x29;
                    /* Begin: inline void PossiblyAddThisNode(CPedPathNode * pNode, Int16 Distance,
                       CPedPathNode * pDistList) */
                if (pCVar10->BlockedState == '\0') {
                  sVar6 = pCVar27[-0x29].DistanceToTarget;
                  if (sVar8 < sVar6) {
                    ppCVar11 = &pCVar27[-0x29].pNext;
                    if (sVar6 != 0x7fff) {
                    /* Begin: inline void RemoveNodeFromList(CPedPathNode * pNode) */
                      (pCVar27[-0x29].pPrevious)->pNext = *ppCVar11;
                      if (*ppCVar11 != (CPedPathNode *)0x0) {
                        (*ppCVar11)->pPrevious = pCVar27[-0x29].pPrevious;
                      }
                    }
                    *ppCVar11 = *ppCVar2;
                    pCVar27[-0x29].pPrevious = pCVar32;
                    if (*ppCVar2 != (CPedPathNode *)0x0) {
                      (*ppCVar2)->pPrevious = pCVar10;
                    }
                    *ppCVar2 = pCVar10;
                    pCVar27[-0x29].DistanceToTarget = sVar8;
                    IVar12 = pCVar27->Y;
                  }
                }
                if (IVar12 < '\'') goto LAB_004e2940;
              }
              if (pCVar27->X < '\'') goto LAB_004e29bc;
            }
LAB_004e2b14:
            IVar12 = pCVar27->Y;
            if (IVar12 < '\x01') {
LAB_004e2b98:
                    /* Begin: inline void PossiblyAddThisNode(CPedPathNode * pNode, Int16 Distance,
                       CPedPathNode * pDistList) */
              pCVar10 = pCVar27 + 1;
              if ((pCVar10->BlockedState == '\0') && (sVar20 < pCVar27[1].DistanceToTarget)) {
                if (pCVar27[1].DistanceToTarget != 0x7fff) {
                    /* Begin: inline void RemoveNodeFromList(CPedPathNode * pNode) */
                  (pCVar27[1].pPrevious)->pNext = pCVar27[1].pNext;
                  if (pCVar27[1].pNext != (CPedPathNode *)0x0) {
                    (pCVar27[1].pNext)->pPrevious = pCVar27[1].pPrevious;
                  }
                }
                pCVar27[1].pNext = *ppCVar16;
                pCVar27[1].pPrevious = pCVar31;
                if (*ppCVar16 != (CPedPathNode *)0x0) {
                  (*ppCVar16)->pPrevious = pCVar10;
                }
                *ppCVar16 = pCVar10;
                pCVar27[1].DistanceToTarget = sVar20;
              }
            }
            else {
              pCVar10 = pCVar27 + -1;
                    /* Begin: inline void PossiblyAddThisNode(CPedPathNode * pNode, Int16 Distance,
                       CPedPathNode * pDistList) */
              if ((pCVar10->BlockedState == '\0') && (sVar20 < pCVar27[-1].DistanceToTarget)) {
                if (pCVar27[-1].DistanceToTarget != 0x7fff) {
                    /* Begin: inline void RemoveNodeFromList(CPedPathNode * pNode) */
                  (pCVar27[-1].pPrevious)->pNext = pCVar27[-1].pNext;
                  if (pCVar27[-1].pNext != (CPedPathNode *)0x0) {
                    (pCVar27[-1].pNext)->pPrevious = pCVar27[-1].pPrevious;
                  }
                }
                pCVar27[-1].pNext = *ppCVar16;
                pCVar27[-1].pPrevious = pCVar31;
                if (*ppCVar16 != (CPedPathNode *)0x0) {
                  (*ppCVar16)->pPrevious = pCVar10;
                }
                *ppCVar16 = pCVar10;
                pCVar27[-1].DistanceToTarget = sVar20;
                IVar12 = pCVar27->Y;
              }
              if (IVar12 < '\'') goto LAB_004e2b98;
            }
            pCVar27 = pCVar27->pNext;
          } while (pCVar27 != (CPedPathNode *)0x0);
        }
        if (lVar15 == 0x19e) {
          return '\0';
        }
        lVar15 = lVar15 + 1;
        pCVar27 = aCStack_bda0[lVar15].pNext;
      } while( true );
    }
  }
  return '\0';
LAB_004e2c3c:
  cVar24 = pCVar18->X;
  if (cVar24 < '\x01') {
    IVar25 = pCVar18->DistanceToTarget;
LAB_004e2c7c:
    if (pCVar18[0x28].DistanceToTarget + 5 == (int)IVar25) {
      pCVar18 = pCVar18 + 0x28;
    }
    else {
LAB_004e2c94:
      cVar5 = pCVar18->Y;
      if (cVar5 < '\x01') {
LAB_004e2ccc:
        if (pCVar18[1].DistanceToTarget + 5 == (int)IVar25) {
          pCVar18 = pCVar18 + 1;
        }
        else {
LAB_004e2ce4:
          if (cVar24 < '\x01') {
LAB_004e2d48:
            if ('\0' < cVar5) {
              if (pCVar18[0x27].DistanceToTarget + 7 == (int)IVar25) {
                pCVar18 = pCVar18 + 0x27;
                goto LAB_004e2d8c;
              }
              if ('&' < cVar5) goto LAB_004e2d88;
            }
            pCVar27 = pCVar18 + 0x29;
            pCVar18 = pCVar18 + 0x29;
            if (pCVar27->DistanceToTarget + 7 != (int)IVar25) {
              pCVar18 = (CPedPathNode *)0x0;
            }
          }
          else {
            if (cVar5 < '\x01') {
LAB_004e2d24:
              if (pCVar18[-0x27].DistanceToTarget + 7 == (int)IVar25) {
                pCVar18 = pCVar18 + -0x27;
                goto LAB_004e2d8c;
              }
            }
            else {
              if (pCVar18[-0x29].DistanceToTarget + 7 == (int)IVar25) {
                pCVar18 = pCVar18 + -0x29;
                goto LAB_004e2d8c;
              }
              if (cVar5 < '\'') goto LAB_004e2d24;
            }
            if (cVar24 < '\'') goto LAB_004e2d48;
LAB_004e2d88:
            pCVar18 = (CPedPathNode *)0x0;
          }
        }
      }
      else {
        if (pCVar18[-1].DistanceToTarget + 5 != (int)IVar25) {
          if (cVar5 < '\'') goto LAB_004e2ccc;
          goto LAB_004e2ce4;
        }
        pCVar18 = pCVar18 + -1;
      }
    }
  }
  else {
    IVar25 = pCVar18->DistanceToTarget;
    if (pCVar18[-0x28].DistanceToTarget + 5 != (int)IVar25) {
      if (cVar24 < '\'') goto LAB_004e2c7c;
      goto LAB_004e2c94;
    }
    pCVar18 = pCVar18 + -0x28;
  }
LAB_004e2d8c:
  pCVar23 = pCoorsList + sVar20;
  (pCVar23->super_RwV3d).z = local_96a0.super_RwV3d.z;
  (pCVar23->super_RwV3d).x = local_96a0.super_RwV3d.x;
  (pCVar23->super_RwV3d).y = local_96a0.super_RwV3d.y;
  pCoorsList[*pNumNodesGiven].super_RwV3d.x =
       pCoorsList[*pNumNodesGiven].super_RwV3d.x + (float)(int)pCVar18->X * 0.7;
  pCoorsList[*pNumNodesGiven].super_RwV3d.y =
       pCoorsList[*pNumNodesGiven].super_RwV3d.y + (float)(int)pCVar18->Y * 0.7;
  sVar20 = *pNumNodesGiven + 1;
  *pNumNodesGiven = sVar20;
  if ((NumNodesRequested <= sVar20) || (pCVar18 == pCVar17)) {
    return '\x01';
  }
  goto LAB_004e2c3c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e2490` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4e2490` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4e2490` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4e2490` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4e2490` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x4e2490` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x4e24c8` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 7 | `0x4e24cc` | **FLOAT_ABS** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point absolute value |
| 8 | `0x4e24dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 2)` | Store value to memory address |
| 9 | `0x4e24dc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4e24e0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41be6667, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 11 | `0x4e24e0` | **CBRANCH** | `` | `(ram, 0x4e257c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4e24e4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 13 | `0x4e24e8` | **FLOAT_ABS** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point absolute value |
| 14 | `0x4e24f0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (const, 0x41be6667, 4)` | Floating-point less-than-or-equal |
| 15 | `0x4e24f0` | **CBRANCH** | `` | `(ram, 0x4e2578, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4e24f4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 17 | `0x4e24f8` | **FLOAT_ABS** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point absolute value |
| 18 | `0x4e2500` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (const, 0x41be6667, 4)` | Floating-point less-than-or-equal |
| 19 | `0x4e2500` | **CBRANCH** | `` | `(ram, 0x4e2578, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4e250c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 21 | `0x4e2510` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 22 | `0x4e251c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 23 | `0x4e2520` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 24 | `0x4e2524` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 25 | `0x4e2524` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0xc1600000, 4)` | Floating-point addition |
| 26 | `0x4e2528` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 27 | `0x4e2528` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0xc1600000, 4)` | Floating-point addition |
| 28 | `0x4e252c` | **COPY** | `(stack, 0xffffffffffff6968, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 29 | `0x4e2530` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 30 | `0x4e2534` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 31 | `0x4e2538` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 32 | `0x4e253c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 33 | `0x4e2540` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point division |
| 34 | `0x4e2544` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f333333, 4)` | Floating-point division |
| 35 | `0x4e2548` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f333333, 4)` | Floating-point division |
| 36 | `0x4e254c` | **TRUNC** | `(register, 0x4088, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 37 | `0x4e2550` | **TRUNC** | `(register, 0x4080, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 38 | `0x4e2554` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3f333333, 4)` | Floating-point division |
| 39 | `0x4e2558` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 40 | `0x4e255c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 4), (register, 0x4080, 4)` | Integer inequality comparison (!=) |
| 41 | `0x4e2560` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 42 | `0x4e2564` | **COPY** | `(stack, 0xffffffffffff6960, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 43 | `0x4e2568` | **COPY** | `(stack, 0xffffffffffff6964, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 44 | `0x4e256c` | **CBRANCH** | `` | `(ram, 0x4e25ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4e2570` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (register, 0x4078, 4)` | Integer inequality comparison (!=) |
| 46 | `0x4e2574` | **CBRANCH** | `` | `(ram, 0x4e25ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4e25a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x4e25a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0x4e25a8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 50 | `0x4e25a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x4e25a8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 52 | `0x4e25a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x4e25a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x4e25a8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 55 | `0x4e25a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 56 | `0x4e25a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x4e25a8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 58 | `0x4e25a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 59 | `0x4e25a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x4e25a8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 61 | `0x4e25a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 62 | `0x4e25a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x4e25a8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 64 | `0x4e25a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 65 | `0x4e25b4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x4e25b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff6970, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4e25bc` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5120, 4), (const, 0x41e00000, 4)` | Floating-point addition |
| 68 | `0x4e25c0` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5140, 4), (const, 0x41e00000, 4)` | Floating-point addition |
| 69 | `0x4e25c8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x4e25c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4e25c8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4e25cc` | **COPY** | `(register, 0x4060, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x4e25d0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4e25d0` | **MULTIEQUAL** | `(register, 0x4060, 1)` | `(register, 0x4060, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4e25d0` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4e25d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000502, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4e25d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Integer addition |
| 78 | `0x4e25d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4e25d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4060, 1)` | Store value to memory address |
| 80 | `0x4e25dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3c0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x4e25e0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4060, 1), (const, 0x1, 1)` | Integer addition |
| 82 | `0x4e25e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x4e25e8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4e25e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d1e, 8), (const, 0x7fff, 2)` | Store value to memory address |
| 85 | `0x4e25e8` | **CAST** | `(unique, 0x10000d1e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 86 | `0x4e25ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4e25ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 88 | `0x4e25ec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x4e25f0` | **CBRANCH** | `` | `(ram, 0x4e25d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4e25f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 91 | `0x4e25f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x28, 8)` | Integer inequality comparison (!=) |
| 92 | `0x4e25fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x4e2600` | **CBRANCH** | `` | `(ram, 0x4e25c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4e2624` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 95 | `0x4e2628` | **CBRANCH** | `` | `(ram, 0x4e2634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4e262c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 97 | `0x4e2630` | **BRANCH** | `` | `(ram, 0x4e263c, 1)` | Unconditional jump to target address |
| 98 | `0x4e2634` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 99 | `0x4e2634` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4e2634` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4e2634` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4e2634` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4e2638` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 104 | `0x4e263c` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4e263c` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4e263c` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4e263c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4e2650` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (const, 0x42480000, 4)` | Floating-point division |
| 109 | `0x4e2654` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (const, 0x42480000, 4)` | Floating-point division |
| 110 | `0x4e2658` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 111 | `0x4e265c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 112 | `0x4e2660` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 113 | `0x4e2664` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 114 | `0x4e266c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 115 | `0x4e266c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4e266c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 117 | `0x4e266c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4e2674` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 119 | `0x4e2674` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4e2674` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 121 | `0x4e2674` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4e2680` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 123 | `0x4e2688` | **CBRANCH** | `` | `(ram, 0x4e2780, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x4e268c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (const, 0x42480000, 4)` | Floating-point division |
| 125 | `0x4e2690` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 126 | `0x4e2694` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 127 | `0x4e2698` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000d26, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 128 | `0x4e2698` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 129 | `0x4e2698` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 130 | `0x4e2698` | **CAST** | `(unique, 0x10000d26, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 131 | `0x4e26a4` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000d2a, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 132 | `0x4e26a4` | **CBRANCH** | `` | `(ram, 0x4e2780, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 133 | `0x4e26a4` | **CAST** | `(unique, 0x10000d2a, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 134 | `0x4e26ac` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x42480000, 4)` | Floating-point division |
| 135 | `0x4e26b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 136 | `0x4e26b8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 137 | `0x4e26c0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000d2e, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 138 | `0x4e26c0` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 139 | `0x4e26c0` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 140 | `0x4e26c0` | **COPY** | `(unique, 0x10000d06, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 141 | `0x4e26c0` | **CAST** | `(unique, 0x10000d2e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 142 | `0x4e26c4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000d06, 4), (unique, 0x10000d0a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4e26c4` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4e26c4` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4e26c4` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4e26c4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4e26c8` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000d32, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 148 | `0x4e26c8` | **CBRANCH** | `` | `(ram, 0x4e2770, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 149 | `0x4e26c8` | **CAST** | `(unique, 0x10000d32, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 150 | `0x4e26cc` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000023f, 4), (const, 0x4, 4)` | Left bit shift |
| 151 | `0x4e26cc` | **INT_AND** | `(unique, 0x1000023f, 4)` | `(register, 0x40b0, 4), (const, 0xf, 4)` | Bitwise AND |
| 152 | `0x4e26d0` | **COPY** | `(unique, 0x10000d0e, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 153 | `0x4e26d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000085, 4), (const, 0xf, 4)` | Bitwise AND |
| 154 | `0x4e26d4` | **MULTIEQUAL** | `(unique, 0x10000085, 4)` | `(unique, 0x10000d0e, 4), (unique, 0x10000d12, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4e26d4` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (unique, 0x100002ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x4e26d4` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (unique, 0x100002d2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4e26d4` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (unique, 0x100002d6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4e26d4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4e26d8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 160 | `0x4e26d8` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 161 | `0x4e26d8` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 162 | `0x4e26e0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b93, 8)` | Load value from memory address |
| 163 | `0x4e26e0` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4e26e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002da, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x4e26e0` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4e26e0` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x1000051a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4e26e0` | **PTRSUB** | `(unique, 0x10000b93, 8)` | `(unique, 0x100005cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4e26e4` | **INT_NOTEQUAL** | `(unique, 0x100002b8, 1)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x4e26e4` | **CBRANCH** | `` | `(ram, 0x4e2720, 1), (unique, 0x100002b8, 1)` | Conditional branch based on boolean condition |
| 170 | `0x4e26e4` | **MULTIEQUAL** | `(unique, 0x100002b0, 8)` | `(register, 0x40b8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x4e26e4` | **MULTIEQUAL** | `(unique, 0x100002b9, 4)` | `(stack, 0xffffffffffff6960, 4), (unique, 0x100002b9, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4e26e4` | **MULTIEQUAL** | `(unique, 0x100002bd, 4)` | `(stack, 0xffffffffffff6964, 4), (unique, 0x100002bd, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4e26e4` | **MULTIEQUAL** | `(unique, 0x100002c1, 4)` | `(stack, 0xffffffffffff6968, 4), (unique, 0x100002c1, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4e26e4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x4e26e8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d3, 8)` | Load value from memory address |
| 176 | `0x4e26e8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 177 | `0x4e26e8` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4e26e8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100002b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4e26f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 180 | `0x4e26f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4e26f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 182 | `0x4e26f8` | **CBRANCH** | `` | `(ram, 0x4e271c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x4e26fc` | **LOAD** | `(unique, 0x10000cc6, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x4e26fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4e2700` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000239, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 186 | `0x4e2700` | **CBRANCH** | `` | `(ram, 0x4e271c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 187 | `0x4e2700` | **INT_AND** | `(unique, 0x10000239, 1)` | `(unique, 0x10000d36, 8), (const, 0x1, 8)` | Bitwise AND |
| 188 | `0x4e2700` | **CAST** | `(unique, 0x10000d36, 8)` | `(unique, 0x10000cc6, 8)` | Type cast without changing bit representation |
| 189 | `0x4e270c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff6970, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4e2710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff6960, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4e2714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 192 | `0x4e2714` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4e2714` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4e2718` | **CALL** | `` | `(ram, 0x4e2e6c, 8), (unique, 0x48400, 8), (unique, 0x10000d3e, 8), (u...` | Direct function call |
| 195 | `0x4e2718` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(unique, 0x100002b9, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4e2718` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(unique, 0x100002bd, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4e2718` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(unique, 0x100002c1, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4e2718` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4e2718` | **CAST** | `(unique, 0x10000d3e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 200 | `0x4e2724` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e3, 8)` | Load value from memory address |
| 201 | `0x4e2724` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4e2724` | **PTRADD** | `(unique, 0x10000482, 8)` | `(unique, 0x100002e2, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x4e2724` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4e2724` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4e2724` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000048a, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x4e2724` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x10000522, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4e2728` | **INT_NOTEQUAL** | `(unique, 0x100002cd, 1)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 208 | `0x4e2728` | **CBRANCH** | `` | `(ram, 0x4e2764, 1), (unique, 0x100002cd, 1)` | Conditional branch based on boolean condition |
| 209 | `0x4e2728` | **MULTIEQUAL** | `(unique, 0x100002c5, 8)` | `(register, 0x40a0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4e2728` | **MULTIEQUAL** | `(unique, 0x100002ce, 4)` | `(unique, 0x100002b9, 4), (unique, 0x100002ce, 4), (unique, 0x100002ce...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4e2728` | **MULTIEQUAL** | `(unique, 0x100002d2, 4)` | `(unique, 0x100002bd, 4), (unique, 0x100002d2, 4), (unique, 0x100002d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4e2728` | **MULTIEQUAL** | `(unique, 0x100002d6, 4)` | `(unique, 0x100002c1, 4), (unique, 0x100002d6, 4), (unique, 0x100002d6...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4e2728` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4e272c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000532, 8)` | Load value from memory address |
| 215 | `0x4e272c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 216 | `0x4e272c` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4e272c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100002c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4e2734` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 219 | `0x4e2734` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4e2738` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 221 | `0x4e273c` | **CBRANCH** | `` | `(ram, 0x4e2760, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x4e2740` | **LOAD** | `(unique, 0x10000cce, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 223 | `0x4e2740` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4e2744` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000023a, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 225 | `0x4e2744` | **CBRANCH** | `` | `(ram, 0x4e2760, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 226 | `0x4e2744` | **INT_AND** | `(unique, 0x1000023a, 1)` | `(unique, 0x10000d46, 8), (const, 0x1, 8)` | Bitwise AND |
| 227 | `0x4e2744` | **CAST** | `(unique, 0x10000d46, 8)` | `(unique, 0x10000cce, 8)` | Type cast without changing bit representation |
| 228 | `0x4e2750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff6970, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4e2754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff6960, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4e2758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 231 | `0x4e2758` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4e2758` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4e275c` | **CALL** | `` | `(ram, 0x4e2e6c, 8), (unique, 0x48400, 8), (unique, 0x10000d4e, 8), (u...` | Direct function call |
| 234 | `0x4e275c` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(unique, 0x100002ce, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4e275c` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(unique, 0x100002d2, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4e275c` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(unique, 0x100002d6, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4e275c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4e275c` | **CAST** | `(unique, 0x10000d4e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 239 | `0x4e2768` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000085, 4), (const, 0x1, 4)` | Integer addition |
| 240 | `0x4e276c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000d56, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 241 | `0x4e276c` | **CBRANCH** | `` | `(ram, 0x4e26d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 242 | `0x4e276c` | **COPY** | `(unique, 0x10000d12, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 243 | `0x4e276c` | **CAST** | `(unique, 0x10000d56, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| 244 | `0x4e2770` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (unique, 0x100002ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4e2770` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (unique, 0x100002d2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4e2770` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (unique, 0x100002d6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4e2770` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4e2778` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 249 | `0x4e277c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000d5a, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 250 | `0x4e277c` | **CBRANCH** | `` | `(ram, 0x4e26c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 251 | `0x4e277c` | **COPY** | `(unique, 0x10000d0a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 252 | `0x4e277c` | **CAST** | `(unique, 0x10000d5a, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 253 | `0x4e2780` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4e2780` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x4e2780` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x4e2780` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4e2784` | **PTRSUB** | `(unique, 0x10000b9b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff4260, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4e2784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b9b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4e2788` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1a0, 8)` | Direct copy/assignment of a value |
| 260 | `0x4e2788` | **COPY** | `(unique, 0x10000cf6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 261 | `0x4e278c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 262 | `0x4e278c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 263 | `0x4e278c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000cf6, 8), (unique, 0x10000cfe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4e278c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x4e278c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x4e278c` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x4e2790` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 268 | `0x4e2794` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 269 | `0x4e2794` | **CBRANCH** | `` | `(ram, 0x4e278c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 270 | `0x4e2794` | **COPY** | `(unique, 0x10000cfe, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 271 | `0x4e27a8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4088, 4)` | Sign-extend integer to a larger bit-width |
| 272 | `0x4e27b8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 273 | `0x4e27bc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4080, 4)` | Sign-extend integer to a larger bit-width |
| 274 | `0x4e27c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff4260, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4e27cc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 276 | `0x4e27cc` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff6970, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4e27cc` | **INT_MULT** | `(unique, 0x10000542, 8)` | `(unique, 0x6db00, 8), (const, 0x28, 8)` | Integer multiplication |
| 278 | `0x4e27cc` | **INT_ADD** | `(unique, 0x1000054a, 8)` | `(unique, 0x10000542, 8), (unique, 0x6db00, 8)` | Integer addition |
| 279 | `0x4e27cc` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100003b2, 8), (unique, 0x1000054a, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x4e27d8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 281 | `0x4e27d8` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff6970, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4e27d8` | **INT_MULT** | `(unique, 0x1000055a, 8)` | `(unique, 0x6db00, 8), (const, 0x28, 8)` | Integer multiplication |
| 283 | `0x4e27d8` | **INT_ADD** | `(unique, 0x10000562, 8)` | `(unique, 0x1000055a, 8), (unique, 0x6db00, 8)` | Integer addition |
| 284 | `0x4e27d8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100003ca, 8), (unique, 0x10000562, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x4e27e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005eb, 8), (const, 0x0, 1)` | Store value to memory address |
| 286 | `0x4e27e4` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4e27e8` | **COPY** | `(stack, 0xffffffffffff4268, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 288 | `0x4e27ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 289 | `0x4e27ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4e27f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 291 | `0x4e27f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 292 | `0x4e27f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4e27f0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4e27f4` | **INT_NOTEQUAL** | `(unique, 0x100004f2, 1)` | `(unique, 0x100004ea, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 295 | `0x4e27f4` | **CBRANCH** | `` | `(ram, 0x4e280c, 1), (unique, 0x100004f2, 1)` | Conditional branch based on boolean condition |
| 296 | `0x4e27f4` | **MULTIEQUAL** | `(unique, 0x100004e2, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x4e27f4` | **MULTIEQUAL** | `(unique, 0x100004ea, 8)` | `(unique, 0x10000d16, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x4e27f4` | **MULTIEQUAL** | `(unique, 0x100004f3, 4)` | `(stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x4e27f4` | **MULTIEQUAL** | `(unique, 0x100004f7, 4)` | `(stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x4e27f4` | **MULTIEQUAL** | `(unique, 0x100004fb, 4)` | `(stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x4e27f4` | **MULTIEQUAL** | `(unique, 0x100004ff, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x4e27f4` | **COPY** | `(unique, 0x10000d16, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 303 | `0x4e27fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004e2, 8), (const, 0x1, 8)` | Integer addition |
| 304 | `0x4e2804` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x4e2804` | **PTRSUB** | `(unique, 0x10000bbb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff4260, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4e2804` | **PTRADD** | `(unique, 0x10000c53, 8)` | `(unique, 0x10000bbb, 8), (unique, 0x23700, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x4e2804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c53, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4e280c` | **INT_ADD** | `(unique, 0x7c400, 2)` | `(unique, 0x1000024b, 2), (const, 0x5, 2)` | Integer addition |
| 309 | `0x4e2810` | **INT_ADD** | `(unique, 0x7c400, 2)` | `(unique, 0x1000024b, 2), (const, 0x7, 2)` | Integer addition |
| 310 | `0x4e2814` | **SUBPIECE** | `(unique, 0x1000024b, 2)` | `(unique, 0x100004e2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 311 | `0x4e2814` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 312 | `0x4e2814` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 313 | `0x4e2818` | **INT_SEXT** | `(register, 0x4090, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 314 | `0x4e2818` | **INT_SEXT** | `(register, 0x4090, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 315 | `0x4e281c` | **PTRADD** | `(register, 0x4088, 8)` | `(unique, 0x23700, 8), (register, 0x4088, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x4e2820` | **PTRADD** | `(register, 0x4090, 8)` | `(unique, 0x23700, 8), (register, 0x4090, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x4e2824` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff4260, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4e2824` | **PTRADD** | `(unique, 0x10000c63, 8)` | `(unique, 0x10000bdb, 8), (register, 0x4088, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x4e2824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c63, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4e2828` | **PTRSUB** | `(unique, 0x10000bfb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffff4260, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4e2828` | **PTRADD** | `(unique, 0x10000c73, 8)` | `(unique, 0x10000bfb, 8), (register, 0x4090, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x4e2828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c73, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4e282c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 324 | `0x4e282c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100004ea, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x4e282c` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(unique, 0x100004f3, 4), (stack, 0xffffffffffff6960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x4e282c` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(unique, 0x100004f7, 4), (stack, 0xffffffffffff6964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x4e282c` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(unique, 0x100004fb, 4), (stack, 0xffffffffffff6968, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4e282c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x100004ff, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4e2830` | **CBRANCH** | `` | `(ram, 0x4e2c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 330 | `0x4e2834` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 331 | `0x4e2834` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x4e283c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 333 | `0x4e283c` | **CBRANCH** | `` | `(ram, 0x4e29bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 334 | `0x4e2840` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x4e2844` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000062b, 8)` | Load value from memory address |
| 336 | `0x4e2844` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4e2848` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 338 | `0x4e2848` | **CBRANCH** | `` | `(ram, 0x4e28b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 339 | `0x4e284c` | **PTRADD** | `(unique, 0x10000633, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x4e284c` | **PTRSUB** | `(register, 0x4018, 8)` | `(unique, 0x10000633, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4e2850` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 342 | `0x4e2858` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x7c400, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 343 | `0x4e2858` | **CBRANCH** | `` | `(ram, 0x4e28b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 344 | `0x4e285c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x7fff, 2)` | Integer inequality comparison (!=) |
| 345 | `0x4e2860` | **PTRADD** | `(unique, 0x10000643, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x4e2860` | **PTRSUB** | `(register, 0x4020, 8)` | `(unique, 0x10000643, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x4e2864` | **CBRANCH** | `` | `(ram, 0x4e2870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 348 | `0x4e2870` | **PTRADD** | `(unique, 0x10000653, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x4e2870` | **PTRSUB** | `(register, 0x4028, 8)` | `(unique, 0x10000653, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4e2874` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 351 | `0x4e2878` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 352 | `0x4e287c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4030, 8)` | Store value to memory address |
| 353 | `0x4e287c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4e287c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x4e2880` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 356 | `0x4e2884` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 357 | `0x4e2884` | **CBRANCH** | `` | `(ram, 0x4e2890, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 358 | `0x4e2888` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 359 | `0x4e288c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4038, 8)` | Store value to memory address |
| 360 | `0x4e288c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4e288c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4030, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x4e2890` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 363 | `0x4e2890` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x4e2890` | **PTRADD** | `(unique, 0x10000673, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x4e2890` | **PTRSUB** | `(register, 0x4028, 8)` | `(unique, 0x10000673, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x4e2894` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4030, 8)` | Store value to memory address |
| 367 | `0x4e2894` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4e2894` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4e2894` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4e2898` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4088, 8)` | Store value to memory address |
| 371 | `0x4e2898` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4e2898` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4e2898` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4e289c` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 375 | `0x4e28a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 376 | `0x4e28a0` | **CBRANCH** | `` | `(ram, 0x4e28a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 377 | `0x4e28a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 378 | `0x4e28a4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x45d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4e28a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4e28a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4010, 8)` | Store value to memory address |
| 381 | `0x4e28a8` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4e28a8` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4e28a8` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4e28a8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x4e28ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x7c400, 2)` | Store value to memory address |
| 386 | `0x4e28ac` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4e28ac` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4e28ac` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4e28b0` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x4e28b0` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x4e28b0` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x4e28b0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x4e28b4` | **LOAD** | `(unique, 0x4af00, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 394 | `0x4e28b4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x4e28bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4af00, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 396 | `0x4e28bc` | **CBRANCH** | `` | `(ram, 0x4e2940, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 397 | `0x4e28c0` | **PTRADD** | `(register, 0x4018, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x4e28c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000693, 8)` | Load value from memory address |
| 399 | `0x4e28c4` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x4e28c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 401 | `0x4e28c8` | **CBRANCH** | `` | `(ram, 0x4e2934, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 402 | `0x4e28cc` | **PTRADD** | `(unique, 0x1000069b, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x4e28cc` | **PTRSUB** | `(register, 0x4020, 8)` | `(unique, 0x1000069b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4e28d0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 405 | `0x4e28d8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x7c400, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 406 | `0x4e28d8` | **CBRANCH** | `` | `(ram, 0x4e2934, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 407 | `0x4e28dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x7fff, 2)` | Integer inequality comparison (!=) |
| 408 | `0x4e28e0` | **PTRADD** | `(unique, 0x100006ab, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x4e28e0` | **PTRSUB** | `(register, 0x4028, 8)` | `(unique, 0x100006ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4e28e4` | **CBRANCH** | `` | `(ram, 0x4e28f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 411 | `0x4e28f0` | **PTRADD** | `(unique, 0x100006bb, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x4e28f0` | **PTRSUB** | `(register, 0x4030, 8)` | `(unique, 0x100006bb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x4e28f4` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 414 | `0x4e28f8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 415 | `0x4e28fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4038, 8)` | Store value to memory address |
| 416 | `0x4e28fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x705, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4e28fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4e2900` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 419 | `0x4e2904` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 420 | `0x4e2904` | **CBRANCH** | `` | `(ram, 0x4e2910, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 421 | `0x4e2908` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 422 | `0x4e290c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8)` | Store value to memory address |
| 423 | `0x4e290c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4e290c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4038, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x4e2910` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 426 | `0x4e2910` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x4e2910` | **PTRADD** | `(unique, 0x100006db, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x4e2910` | **PTRSUB** | `(register, 0x4030, 8)` | `(unique, 0x100006db, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x4e2914` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4038, 8)` | Store value to memory address |
| 430 | `0x4e2914` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4e2914` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4e2914` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4e2918` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x4090, 8)` | Store value to memory address |
| 434 | `0x4e2918` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4e2918` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4e2918` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4e291c` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 438 | `0x4e2920` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 439 | `0x4e2920` | **CBRANCH** | `` | `(ram, 0x4e2928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 440 | `0x4e2924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 441 | `0x4e2924` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4e2924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4e2928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4018, 8)` | Store value to memory address |
| 444 | `0x4e2928` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4e2928` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4e2928` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4e2928` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x4e292c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x7c400, 2)` | Store value to memory address |
| 449 | `0x4e292c` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4e292c` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4e292c` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4e2930` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 453 | `0x4e2934` | **MULTIEQUAL** | `(register, 0x4028, 1)` | `(unique, 0x4af00, 1), (unique, 0x4af00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x4e2934` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x4e2934` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x4e2934` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x4e2934` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x4e293c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4028, 1), (const, 0x27, 1)` | Signed integer less-than (<) |
| 459 | `0x4e293c` | **CBRANCH** | `` | `(ram, 0x4e29b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 460 | `0x4e2940` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x4e2940` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x4e2940` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x4e2940` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x4e2940` | **PTRADD** | `(register, 0x4018, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x4e2944` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100006f3, 8)` | Load value from memory address |
| 466 | `0x4e2944` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x4e2948` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 468 | `0x4e2948` | **CBRANCH** | `` | `(ram, 0x4e29b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 469 | `0x4e294c` | **PTRADD** | `(unique, 0x100006fb, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x4e294c` | **PTRSUB** | `(register, 0x4020, 8)` | `(unique, 0x100006fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x4e2950` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 472 | `0x4e2958` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x7c400, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 473 | `0x4e2958` | **CBRANCH** | `` | `(ram, 0x4e29b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 474 | `0x4e295c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x7fff, 2)` | Integer inequality comparison (!=) |
| 475 | `0x4e2960` | **PTRADD** | `(unique, 0x1000070b, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x4e2960` | **PTRSUB** | `(register, 0x4028, 8)` | `(unique, 0x1000070b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x4e2964` | **CBRANCH** | `` | `(ram, 0x4e2970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 478 | `0x4e2970` | **PTRADD** | `(unique, 0x1000071b, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x4e2970` | **PTRSUB** | `(register, 0x4030, 8)` | `(unique, 0x1000071b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x4e2974` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 481 | `0x4e2978` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 482 | `0x4e297c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4038, 8)` | Store value to memory address |
| 483 | `0x4e297c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4e297c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x4e2980` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 486 | `0x4e2984` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 487 | `0x4e2984` | **CBRANCH** | `` | `(ram, 0x4e2990, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 488 | `0x4e2988` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 489 | `0x4e298c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8)` | Store value to memory address |
| 490 | `0x4e298c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4e298c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4038, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x4e2990` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 493 | `0x4e2990` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x4e2990` | **PTRADD** | `(unique, 0x1000073b, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffd9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x4e2990` | **PTRSUB** | `(register, 0x4030, 8)` | `(unique, 0x1000073b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x4e2994` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4038, 8)` | Store value to memory address |
| 497 | `0x4e2994` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4e2994` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4e2994` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4e2998` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x4090, 8)` | Store value to memory address |
| 501 | `0x4e2998` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4e2998` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4e2998` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4e299c` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 505 | `0x4e29a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 506 | `0x4e29a0` | **CBRANCH** | `` | `(ram, 0x4e29a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 507 | `0x4e29a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 508 | `0x4e29a4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4e29a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x4e29a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4018, 8)` | Store value to memory address |
| 511 | `0x4e29a8` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4e29a8` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4e29a8` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4e29a8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x4e29ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x7c400, 2)` | Store value to memory address |
| 516 | `0x4e29ac` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4e29ac` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4e29ac` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4e29b0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 520 | `0x4e29b0` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x4e29b0` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4e29b0` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x4e29b0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4e29b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x4e29b8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x27, 1)` | Signed integer less-than (<) |
| 526 | `0x4e29b8` | **CBRANCH** | `` | `(ram, 0x4e2b14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 527 | `0x4e29bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000075b, 8)` | Load value from memory address |
| 528 | `0x4e29bc` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x4e29bc` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x4e29bc` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x4e29bc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x4e29bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x28, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x4e29bc` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x4e29c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 535 | `0x4e29c0` | **CBRANCH** | `` | `(ram, 0x4e2a24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 536 | `0x4e29c4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 537 | `0x4e29c4` | **PTRADD** | `(unique, 0x10000763, 8)` | `(register, 0x4070, 8), (const, 0x28, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x4e29c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000763, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x4e29cc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x7c400, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 540 | `0x4e29cc` | **CBRANCH** | `` | `(ram, 0x4e2a24, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 541 | `0x4e29d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x7fff, 2)` | Integer inequality comparison (!=) |
| 542 | `0x4e29d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x28, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x4e29d8` | **CBRANCH** | `` | `(ram, 0x4e29e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 544 | `0x4e29e4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 545 | `0x4e29e4` | **PTRADD** | `(unique, 0x1000077b, 8)` | `(register, 0x4070, 8), (const, 0x28, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x4e29e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000077b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x4e29e8` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 548 | `0x4e29e8` | **PTRADD** | `(unique, 0x1000078b, 8)` | `(register, 0x4070, 8), (const, 0x28, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x4e29e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000078b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x4e29ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 551 | `0x4e29ec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4e29ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x4e29f0` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 554 | `0x4e29f0` | **PTRADD** | `(unique, 0x100007a3, 8)` | `(register, 0x4070, 8), (const, 0x28, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x4e29f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x4e29f4` | **PTRADD** | `(unique, 0x100007b3, 8)` | `(register, 0x4070, 8), (const, 0x28, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x4e29f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007b3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x4e29f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 559 | `0x4e29f8` | **CBRANCH** | `` | `(ram, 0x4e2a04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 560 | `0x4e29fc` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 561 | `0x4e2a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4028, 8)` | Store value to memory address |
| 562 | `0x4e2a00` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4e2a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x4e2a04` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 565 | `0x4e2a04` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x4e2a04` | **PTRADD** | `(unique, 0x100007cb, 8)` | `(register, 0x4070, 8), (const, 0x28, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x4e2a04` | **PTRSUB** | `(register, 0x4018, 8)` | `(unique, 0x100007cb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x4e2a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8)` | Store value to memory address |
| 569 | `0x4e2a08` | **PTRADD** | `(unique, 0x100007db, 8)` | `(register, 0x4070, 8), (const, 0x28, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x4e2a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x4e2a0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4088, 8)` | Store value to memory address |
| 572 | `0x4e2a10` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 573 | `0x4e2a14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 574 | `0x4e2a14` | **CBRANCH** | `` | `(ram, 0x4e2a1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 575 | `0x4e2a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 576 | `0x4e2a18` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4e2a18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x4e2a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 579 | `0x4e2a1c` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4e2a1c` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4e2a1c` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4e2a1c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x4e2a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c400, 2)` | Store value to memory address |
| 584 | `0x4e2a20` | **PTRADD** | `(unique, 0x100007eb, 8)` | `(register, 0x4070, 8), (const, 0x28, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x4e2a20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x4e2a24` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x4e2a24` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x4e2a24` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x4e2a24` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x4e2a28` | **LOAD** | `(unique, 0x4af00, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 591 | `0x4e2a28` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x4e2a30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4af00, 1)` | Signed integer less-than (<) |
| 593 | `0x4e2a30` | **CBRANCH** | `` | `(ram, 0x4e2aac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 594 | `0x4e2a34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000080b, 8)` | Load value from memory address |
| 595 | `0x4e2a34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x27, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x4e2a34` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x4e2a38` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 598 | `0x4e2a38` | **CBRANCH** | `` | `(ram, 0x4e2aa0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 599 | `0x4e2a3c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 600 | `0x4e2a3c` | **PTRADD** | `(unique, 0x10000813, 8)` | `(register, 0x4070, 8), (const, 0x27, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x4e2a3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000813, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x4e2a44` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x7c400, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 603 | `0x4e2a44` | **CBRANCH** | `` | `(ram, 0x4e2aa0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 604 | `0x4e2a48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x7fff, 2)` | Integer inequality comparison (!=) |
| 605 | `0x4e2a4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x27, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x4e2a50` | **CBRANCH** | `` | `(ram, 0x4e2a5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 607 | `0x4e2a5c` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 608 | `0x4e2a5c` | **PTRADD** | `(unique, 0x1000082b, 8)` | `(register, 0x4070, 8), (const, 0x27, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x4e2a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000082b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x4e2a60` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 611 | `0x4e2a60` | **PTRADD** | `(unique, 0x1000083b, 8)` | `(register, 0x4070, 8), (const, 0x27, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x4e2a60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000083b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x4e2a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8)` | Store value to memory address |
| 614 | `0x4e2a64` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4e2a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x4e2a68` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 617 | `0x4e2a68` | **PTRADD** | `(unique, 0x10000853, 8)` | `(register, 0x4070, 8), (const, 0x27, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x4e2a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000853, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x4e2a6c` | **PTRADD** | `(unique, 0x10000863, 8)` | `(register, 0x4070, 8), (const, 0x27, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 620 | `0x4e2a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000863, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x4e2a70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 622 | `0x4e2a70` | **CBRANCH** | `` | `(ram, 0x4e2a7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 623 | `0x4e2a74` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 624 | `0x4e2a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4030, 8)` | Store value to memory address |
| 625 | `0x4e2a78` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4e2a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x4e2a7c` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 628 | `0x4e2a7c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x4e2a7c` | **PTRADD** | `(unique, 0x1000087b, 8)` | `(register, 0x4070, 8), (const, 0x27, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 630 | `0x4e2a7c` | **PTRSUB** | `(register, 0x4020, 8)` | `(unique, 0x1000087b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x4e2a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4028, 8)` | Store value to memory address |
| 632 | `0x4e2a80` | **PTRADD** | `(unique, 0x1000088b, 8)` | `(register, 0x4070, 8), (const, 0x27, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x4e2a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000088b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x4e2a84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4090, 8)` | Store value to memory address |
| 635 | `0x4e2a88` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 636 | `0x4e2a8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 637 | `0x4e2a8c` | **CBRANCH** | `` | `(ram, 0x4e2a94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 638 | `0x4e2a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 639 | `0x4e2a90` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4e2a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x4e2a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 642 | `0x4e2a94` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4e2a94` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4e2a94` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4e2a94` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x4e2a98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 647 | `0x4e2a98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x4e2a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c400, 2)` | Store value to memory address |
| 649 | `0x4e2a9c` | **PTRADD** | `(unique, 0x100008a3, 8)` | `(register, 0x4070, 8), (const, 0x27, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x4e2a9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x4e2aa0` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(unique, 0x4af00, 1), (unique, 0x4af00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x4e2aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x4e2aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x4e2aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x4e2aa0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x4e2aa8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x26, 1), (register, 0x4018, 1)` | Signed integer less-than (<) |
| 657 | `0x4e2aa8` | **CBRANCH** | `` | `(ram, 0x4e2b14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 658 | `0x4e2aac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100008bb, 8)` | Load value from memory address |
| 659 | `0x4e2aac` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x4e2aac` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x4e2aac` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x4e2aac` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x4e2aac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x29, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x4e2aac` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x4e2ab0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 666 | `0x4e2ab0` | **CBRANCH** | `` | `(ram, 0x4e2b14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 667 | `0x4e2ab4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 668 | `0x4e2ab4` | **PTRADD** | `(unique, 0x100008c3, 8)` | `(register, 0x4070, 8), (const, 0x29, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x4e2ab4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x4e2abc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x7c400, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 671 | `0x4e2abc` | **CBRANCH** | `` | `(ram, 0x4e2b14, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 672 | `0x4e2ac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x7fff, 2)` | Integer inequality comparison (!=) |
| 673 | `0x4e2ac4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x29, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x4e2ac8` | **CBRANCH** | `` | `(ram, 0x4e2ad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 675 | `0x4e2ad4` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 676 | `0x4e2ad4` | **PTRADD** | `(unique, 0x100008db, 8)` | `(register, 0x4070, 8), (const, 0x29, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x4e2ad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x4e2ad8` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 679 | `0x4e2ad8` | **PTRADD** | `(unique, 0x100008eb, 8)` | `(register, 0x4070, 8), (const, 0x29, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x4e2ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008eb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x4e2adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8)` | Store value to memory address |
| 682 | `0x4e2adc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4e2adc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x4e2ae0` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 685 | `0x4e2ae0` | **PTRADD** | `(unique, 0x10000903, 8)` | `(register, 0x4070, 8), (const, 0x29, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x4e2ae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000903, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x4e2ae4` | **PTRADD** | `(unique, 0x10000913, 8)` | `(register, 0x4070, 8), (const, 0x29, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x4e2ae4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000913, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x4e2ae8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 690 | `0x4e2ae8` | **CBRANCH** | `` | `(ram, 0x4e2af4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 691 | `0x4e2aec` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 692 | `0x4e2af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4030, 8)` | Store value to memory address |
| 693 | `0x4e2af0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4e2af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x4e2af4` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 696 | `0x4e2af4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x4e2af4` | **PTRADD** | `(unique, 0x1000092b, 8)` | `(register, 0x4070, 8), (const, 0x29, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x4e2af4` | **PTRSUB** | `(register, 0x4020, 8)` | `(unique, 0x1000092b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x4e2af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4028, 8)` | Store value to memory address |
| 700 | `0x4e2af8` | **PTRADD** | `(unique, 0x1000093b, 8)` | `(register, 0x4070, 8), (const, 0x29, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x4e2af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000093b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x4e2afc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4090, 8)` | Store value to memory address |
| 703 | `0x4e2b00` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 704 | `0x4e2b04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 705 | `0x4e2b04` | **CBRANCH** | `` | `(ram, 0x4e2b0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 706 | `0x4e2b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 707 | `0x4e2b08` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4e2b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x4e2b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 710 | `0x4e2b0c` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4e2b0c` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4e2b0c` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4e2b0c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x4e2b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c400, 2)` | Store value to memory address |
| 715 | `0x4e2b10` | **PTRADD** | `(unique, 0x1000094b, 8)` | `(register, 0x4070, 8), (const, 0x29, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x4e2b10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000094b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x4e2b14` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 718 | `0x4e2b14` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x4e2b14` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x4e2b14` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x4e2b14` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x4e2b14` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x4e2b1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 724 | `0x4e2b1c` | **CBRANCH** | `` | `(ram, 0x4e2b98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 725 | `0x4e2b24` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000096b, 8)` | Load value from memory address |
| 726 | `0x4e2b24` | **PTRADD** | `(register, 0x4018, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 727 | `0x4e2b24` | **PTRSUB** | `(unique, 0x1000096b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x4e2b28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 729 | `0x4e2b28` | **CBRANCH** | `` | `(ram, 0x4e2b8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 730 | `0x4e2b2c` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 731 | `0x4e2b2c` | **PTRADD** | `(unique, 0x10000973, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x4e2b2c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000973, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x4e2b34` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x7c400, 2), (unique, 0x4bd00, 2)` | Signed integer less-than (<) |
| 734 | `0x4e2b34` | **CBRANCH** | `` | `(ram, 0x4e2b8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 735 | `0x4e2b38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bd00, 2), (const, 0x7fff, 2)` | Integer inequality comparison (!=) |
| 736 | `0x4e2b3c` | **CBRANCH** | `` | `(ram, 0x4e2b48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 737 | `0x4e2b4c` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 738 | `0x4e2b4c` | **PTRADD** | `(unique, 0x10000983, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 739 | `0x4e2b4c` | **PTRSUB** | `(register, 0x4020, 8)` | `(unique, 0x10000983, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x4e2b50` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 741 | `0x4e2b50` | **PTRADD** | `(unique, 0x10000993, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 742 | `0x4e2b50` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000993, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x4e2b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4030, 8)` | Store value to memory address |
| 744 | `0x4e2b54` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4e2b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x4e2b58` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 747 | `0x4e2b58` | **PTRADD** | `(unique, 0x100009ab, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 748 | `0x4e2b58` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100009ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x4e2b5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 750 | `0x4e2b5c` | **CBRANCH** | `` | `(ram, 0x4e2b68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 751 | `0x4e2b60` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 752 | `0x4e2b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4030, 8)` | Store value to memory address |
| 753 | `0x4e2b64` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4e2b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x4e2b68` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 756 | `0x4e2b68` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x4e2b68` | **PTRADD** | `(unique, 0x100009c3, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 758 | `0x4e2b68` | **PTRSUB** | `(register, 0x4020, 8)` | `(unique, 0x100009c3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x4e2b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4028, 8)` | Store value to memory address |
| 760 | `0x4e2b6c` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4e2b6c` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4e2b6c` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4e2b6c` | **PTRADD** | `(unique, 0x100009d3, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x4e2b6c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100009d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x4e2b70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4088, 8)` | Store value to memory address |
| 766 | `0x4e2b70` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4e2b74` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 768 | `0x4e2b78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 769 | `0x4e2b78` | **CBRANCH** | `` | `(ram, 0x4e2b80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 770 | `0x4e2b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 771 | `0x4e2b7c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4e2b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x4e2b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4018, 8)` | Store value to memory address |
| 774 | `0x4e2b80` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4e2b80` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4e2b80` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4e2b80` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x4e2b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x7c400, 2)` | Store value to memory address |
| 779 | `0x4e2b84` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4e2b84` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4e2b84` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4e2b84` | **PTRADD** | `(unique, 0x100009e3, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 783 | `0x4e2b84` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100009e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x4e2b88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 785 | `0x4e2b8c` | **MULTIEQUAL** | `(register, 0x4020, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x4e2b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x4e2b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x4e2b8c` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x4e2b8c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x4e2b94` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4020, 1), (const, 0x27, 1)` | Signed integer less-than (<) |
| 791 | `0x4e2b94` | **CBRANCH** | `` | `(ram, 0x4e2c00, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 792 | `0x4e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x4e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x4e2b98` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x4e2b98` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x4e2b9c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x100009fb, 8)` | Load value from memory address |
| 797 | `0x4e2b9c` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 798 | `0x4e2b9c` | **PTRSUB** | `(unique, 0x100009fb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x4e2ba0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 800 | `0x4e2ba0` | **CBRANCH** | `` | `(ram, 0x4e2c00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 801 | `0x4e2ba4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 802 | `0x4e2ba4` | **PTRADD** | `(unique, 0x10000a03, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 803 | `0x4e2ba4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a03, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x4e2bac` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x7c400, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 805 | `0x4e2bac` | **CBRANCH** | `` | `(ram, 0x4e2c00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 806 | `0x4e2bb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x7fff, 2)` | Integer inequality comparison (!=) |
| 807 | `0x4e2bb4` | **CBRANCH** | `` | `(ram, 0x4e2bc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 808 | `0x4e2bc4` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 809 | `0x4e2bc4` | **PTRADD** | `(unique, 0x10000a13, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 810 | `0x4e2bc4` | **PTRSUB** | `(register, 0x4018, 8)` | `(unique, 0x10000a13, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x4e2bc8` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 812 | `0x4e2bc8` | **PTRADD** | `(unique, 0x10000a23, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 813 | `0x4e2bc8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x4e2bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4028, 8)` | Store value to memory address |
| 815 | `0x4e2bcc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x699, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4e2bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x4e2bd0` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 818 | `0x4e2bd0` | **PTRADD** | `(unique, 0x10000a3b, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 819 | `0x4e2bd0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a3b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x4e2bd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 821 | `0x4e2bd4` | **CBRANCH** | `` | `(ram, 0x4e2be0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 822 | `0x4e2bd8` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 823 | `0x4e2bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4028, 8)` | Store value to memory address |
| 824 | `0x4e2bdc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4e2bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x4e2be0` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 827 | `0x4e2be0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x4e2be0` | **PTRADD** | `(unique, 0x10000a53, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x4e2be0` | **PTRSUB** | `(register, 0x4018, 8)` | `(unique, 0x10000a53, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x4e2be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8)` | Store value to memory address |
| 831 | `0x4e2be4` | **PTRADD** | `(unique, 0x10000a63, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 832 | `0x4e2be4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a63, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x4e2be8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4088, 8)` | Store value to memory address |
| 834 | `0x4e2bec` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 835 | `0x4e2bf0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 836 | `0x4e2bf0` | **CBRANCH** | `` | `(ram, 0x4e2bf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 837 | `0x4e2bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 838 | `0x4e2bf4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4e2bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x4e2bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4010, 8)` | Store value to memory address |
| 841 | `0x4e2bf8` | **INDIRECT** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4e2bf8` | **INDIRECT** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4e2bf8` | **INDIRECT** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4e2bf8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x4e2bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c400, 2)` | Store value to memory address |
| 846 | `0x4e2bfc` | **PTRADD** | `(unique, 0x10000a73, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 847 | `0x4e2bfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a73, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x4e2c00` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 849 | `0x4e2c00` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x4e2c00` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x4e2c00` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x4e2c00` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x4e2c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x4e2c04` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 855 | `0x4e2c04` | **CBRANCH** | `` | `(ram, 0x4e282c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 856 | `0x4e2c08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100004e2, 8), (const, 0x19e, 8)` | Integer equality comparison (==) |
| 857 | `0x4e2c08` | **MULTIEQUAL** | `(stack, 0xffffffffffff6960, 4)` | `(unique, 0x100004f3, 4), (stack, 0xffffffffffff6960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x4e2c08` | **MULTIEQUAL** | `(stack, 0xffffffffffff6964, 4)` | `(unique, 0x100004f7, 4), (stack, 0xffffffffffff6964, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x4e2c08` | **MULTIEQUAL** | `(stack, 0xffffffffffff6968, 4)` | `(unique, 0x100004fb, 4), (stack, 0xffffffffffff6968, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x4e2c08` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x100004ff, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x4e2c0c` | **CBRANCH** | `` | `(ram, 0x4e27fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 862 | `0x4e2c20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 2)` | Store value to memory address |
| 863 | `0x4e2c20` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4e2c24` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4018, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 865 | `0x4e2c24` | **CBRANCH** | `` | `(ram, 0x4e257c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 866 | `0x4e2c28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 867 | `0x4e2c2c` | **CBRANCH** | `` | `(ram, 0x4e257c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 868 | `0x4e2c30` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 869 | `0x4e2c3c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 870 | `0x4e2c3c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x4e2c3c` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x4e2c3c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x4e2c3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x4e2c44` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 875 | `0x4e2c44` | **CBRANCH** | `` | `(ram, 0x4e2c68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 876 | `0x4e2c48` | **PTRADD** | `(unique, 0x10000a93, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffd8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 877 | `0x4e2c48` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x10000a93, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x4e2c4c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 879 | `0x4e2c50` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 880 | `0x4e2c50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x4e2c54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x5, 4)` | Integer addition |
| 882 | `0x4e2c54` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 883 | `0x4e2c58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4060, 4)` | Integer inequality comparison (!=) |
| 884 | `0x4e2c58` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 885 | `0x4e2c5c` | **CBRANCH** | `` | `(ram, 0x4e2c70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 886 | `0x4e2c60` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffd8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 887 | `0x4e2c64` | **BRANCH** | `` | `(ram, 0x4e2d8c, 1)` | Unconditional jump to target address |
| 888 | `0x4e2c68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 889 | `0x4e2c68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x4e2c6c` | **BRANCH** | `` | `(ram, 0x4e2c7c, 1)` | Unconditional jump to target address |
| 891 | `0x4e2c78` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x27, 1)` | Signed integer less-than (<) |
| 892 | `0x4e2c78` | **CBRANCH** | `` | `(ram, 0x4e2c94, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 893 | `0x4e2c7c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 894 | `0x4e2c7c` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x4e2c7c` | **PTRADD** | `(unique, 0x10000abb, 8)` | `(register, 0x4048, 8), (const, 0x28, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 896 | `0x4e2c7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000abb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x4e2c80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x5, 4)` | Integer addition |
| 898 | `0x4e2c80` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 899 | `0x4e2c84` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4060, 2)` | Sign-extend integer to a larger bit-width |
| 900 | `0x4e2c84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x9f00, 4)` | Integer equality comparison (==) |
| 901 | `0x4e2c88` | **CBRANCH** | `` | `(ram, 0x4e2c94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 902 | `0x4e2c8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 903 | `0x4e2c90` | **BRANCH** | `` | `(ram, 0x4e2d8c, 1)` | Unconditional jump to target address |
| 904 | `0x4e2c94` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 905 | `0x4e2c94` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(unique, 0x4bb00, 2), (register, 0x4060, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x4e2c94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x4e2c9c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 908 | `0x4e2c9c` | **CBRANCH** | `` | `(ram, 0x4e2cbc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 909 | `0x4e2ca0` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 910 | `0x4e2ca0` | **PTRADD** | `(unique, 0x10000adb, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 911 | `0x4e2ca0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000adb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x4e2ca4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x5, 4)` | Integer addition |
| 913 | `0x4e2ca4` | **INT_SEXT** | `(register, 0x4078, 4)` | `(unique, 0x4bd00, 2)` | Sign-extend integer to a larger bit-width |
| 914 | `0x4e2ca8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4060, 2)` | Sign-extend integer to a larger bit-width |
| 915 | `0x4e2cac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x7cb00, 4)` | Integer inequality comparison (!=) |
| 916 | `0x4e2cb0` | **CBRANCH** | `` | `(ram, 0x4e2cc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 917 | `0x4e2cb4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 918 | `0x4e2cb8` | **BRANCH** | `` | `(ram, 0x4e2d8c, 1)` | Unconditional jump to target address |
| 919 | `0x4e2cc8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x27, 1)` | Signed integer less-than (<) |
| 920 | `0x4e2cc8` | **CBRANCH** | `` | `(ram, 0x4e2ce4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 921 | `0x4e2ccc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 922 | `0x4e2ccc` | **INT_SEXT** | `(register, 0x4078, 4)` | `(register, 0x4060, 2)` | Sign-extend integer to a larger bit-width |
| 923 | `0x4e2ccc` | **PTRADD** | `(unique, 0x10000af3, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 924 | `0x4e2ccc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000af3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x4e2cd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4080, 4), (const, 0x5, 4)` | Integer addition |
| 926 | `0x4e2cd0` | **INT_SEXT** | `(register, 0x4080, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 927 | `0x4e2cd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4078, 4)` | Integer equality comparison (==) |
| 928 | `0x4e2cd8` | **CBRANCH** | `` | `(ram, 0x4e2ce4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 929 | `0x4e2cdc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 930 | `0x4e2ce0` | **BRANCH** | `` | `(ram, 0x4e2d8c, 1)` | Unconditional jump to target address |
| 931 | `0x4e2ce8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 932 | `0x4e2ce8` | **CBRANCH** | `` | `(ram, 0x4e2d48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 933 | `0x4e2cf0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 934 | `0x4e2cf0` | **CBRANCH** | `` | `(ram, 0x4e2d14, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 935 | `0x4e2cf4` | **PTRADD** | `(unique, 0x10000b0b, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffd7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 936 | `0x4e2cf4` | **PTRSUB** | `(register, 0x4078, 8)` | `(unique, 0x10000b0b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x4e2cf8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 938 | `0x4e2cfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x7, 4)` | Integer addition |
| 939 | `0x4e2cfc` | **INT_SEXT** | `(register, 0x4078, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 940 | `0x4e2d00` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4060, 2)` | Sign-extend integer to a larger bit-width |
| 941 | `0x4e2d04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x7cb00, 4)` | Integer equality comparison (==) |
| 942 | `0x4e2d08` | **CBRANCH** | `` | `(ram, 0x4e2d1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 943 | `0x4e2d0c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffd7, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 944 | `0x4e2d10` | **BRANCH** | `` | `(ram, 0x4e2d8c, 1)` | Unconditional jump to target address |
| 945 | `0x4e2d20` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x27, 1)` | Signed integer less-than (<) |
| 946 | `0x4e2d20` | **CBRANCH** | `` | `(ram, 0x4e2d40, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 947 | `0x4e2d24` | **INT_SEXT** | `(register, 0x4078, 4)` | `(register, 0x4060, 2)` | Sign-extend integer to a larger bit-width |
| 948 | `0x4e2d24` | **PTRADD** | `(unique, 0x10000b23, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffd9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 949 | `0x4e2d24` | **PTRSUB** | `(register, 0x4080, 8)` | `(unique, 0x10000b23, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x4e2d28` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 951 | `0x4e2d2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4080, 4), (const, 0x7, 4)` | Integer addition |
| 952 | `0x4e2d2c` | **INT_SEXT** | `(register, 0x4080, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 953 | `0x4e2d30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4078, 4)` | Integer equality comparison (==) |
| 954 | `0x4e2d34` | **CBRANCH** | `` | `(ram, 0x4e2d40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 955 | `0x4e2d38` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffd9, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 956 | `0x4e2d3c` | **BRANCH** | `` | `(ram, 0x4e2d8c, 1)` | Unconditional jump to target address |
| 957 | `0x4e2d44` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x27, 1)` | Signed integer less-than (<) |
| 958 | `0x4e2d44` | **CBRANCH** | `` | `(ram, 0x4e2d88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 959 | `0x4e2d4c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 960 | `0x4e2d4c` | **CBRANCH** | `` | `(ram, 0x4e2d70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 961 | `0x4e2d50` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 962 | `0x4e2d50` | **PTRADD** | `(unique, 0x10000b3b, 8)` | `(register, 0x4048, 8), (const, 0x27, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 963 | `0x4e2d50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b3b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x4e2d54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x7, 4)` | Integer addition |
| 965 | `0x4e2d54` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 966 | `0x4e2d58` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4060, 2)` | Sign-extend integer to a larger bit-width |
| 967 | `0x4e2d58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x9f00, 4)` | Integer equality comparison (==) |
| 968 | `0x4e2d5c` | **CBRANCH** | `` | `(ram, 0x4e2d68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 969 | `0x4e2d60` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x27, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 970 | `0x4e2d64` | **BRANCH** | `` | `(ram, 0x4e2d8c, 1)` | Unconditional jump to target address |
| 971 | `0x4e2d6c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x26, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 972 | `0x4e2d6c` | **CBRANCH** | `` | `(ram, 0x4e2d88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 973 | `0x4e2d70` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 974 | `0x4e2d70` | **PTRADD** | `(unique, 0x10000b53, 8)` | `(register, 0x4048, 8), (const, 0x29, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 975 | `0x4e2d70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b53, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x4e2d74` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x29, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 977 | `0x4e2d78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x7, 4)` | Integer addition |
| 978 | `0x4e2d78` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 979 | `0x4e2d7c` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4060, 2)` | Sign-extend integer to a larger bit-width |
| 980 | `0x4e2d7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x9f00, 4)` | Integer inequality comparison (!=) |
| 981 | `0x4e2d80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 982 | `0x4e2d80` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 983 | `0x4e2d88` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 984 | `0x4e2d8c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4048, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x4e2d90` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 986 | `0x4e2d94` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 987 | `0x4e2d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffff6968, 4)` | Store value to memory address |
| 988 | `0x4e2d98` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x4e2d98` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x4e2d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x4e2da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cde, 8), (stack, 0xffffffffffff696...` | Store value to memory address |
| 992 | `0x4e2da0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x778, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x4e2da0` | **PTRSUB** | `(unique, 0x10000cd6, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x4e2da0` | **PTRSUB** | `(unique, 0x10000cde, 8)` | `(unique, 0x10000cd6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x4e2da0` | **PTRSUB** | `(unique, 0x10000ce6, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x4e2da0` | **PTRSUB** | `(unique, 0x10000cee, 8)` | `(unique, 0x10000ce6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x4e2da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cee, 8), (stack, 0xffffffffffff696...` | Store value to memory address |
| 998 | `0x4e2da4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 999 | `0x4e2da4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1000 | `0x4e2da4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1001 | `0x4e2da8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1002 | `0x4e2da8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x4e2db0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005aa, 8)` | Load value from memory address |
| 1004 | `0x4e2db0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1005 | `0x4e2db0` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x1a5b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x4e2db0` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x4e2db4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 1008 | `0x4e2db4` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1009 | `0x4e2db8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 1010 | `0x4e2db8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1011 | `0x4e2dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1012 | `0x4e2dbc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x790, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4e2dbc` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1014 | `0x4e2dbc` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x4e2dbc` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x4e2dc0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 1017 | `0x4e2dc0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1018 | `0x4e2dc0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1019 | `0x4e2dc4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1020 | `0x4e2dc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x4e2dd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1022 | `0x4e2dd0` | **PTRADD** | `(unique, 0x10000452, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1023 | `0x4e2dd0` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x4e2dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x4e2dd4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 1026 | `0x4e2dd4` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1027 | `0x4e2dd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 1028 | `0x4e2dd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1029 | `0x4e2ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1030 | `0x4e2ddc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4e2ddc` | **PTRADD** | `(unique, 0x1000046a, 8)` | `(register, 0x4008, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1032 | `0x4e2ddc` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x4e2ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000472, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x4e2de0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 1035 | `0x4e2de4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 1036 | `0x4e2df0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 1037 | `0x4e2df0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x4e2df4` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4018, 2), (unique, 0x22f00, 2)` | Signed integer less-than-or-equal (<=) |
| 1039 | `0x4e2df4` | **CBRANCH** | `` | `(ram, 0x4e257c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1040 | `0x4e2df8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 1041 | `0x4e2dfc` | **CBRANCH** | `` | `(ram, 0x4e2c3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT2FLOAT | P-code operation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| StartCoors | (VARIABLE, 0x0, 12) | ? | — | 2359 | 2362 | 3 |
| Flag | (register, 0x4000, 1) | ? | — | 582 | 582 | 0 |
| pCoorsList | (register, 0x4008, 8) | ? | — | 11298 | 11315 | 17 |
| TargetCoors | (VARIABLE, 0x10, 12) | ? | — | 2363 | 2366 | 3 |
| NumNodesRequested | (register, 0x4018, 2) | ? | — | 1839 | 1989 | 150 |
| pNumNodesGiven | (register, 0x4010, 8) | ? | — | 91 | 1988 | 1897 |
| pUVar3 | (unique, 0x24100, 8) | ? | — | 398 | 11339 | 10941 |
| ppCVar2 | (unique, 0x23700, 8) | ? | — | 1180 | 11578 | 10398 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 2053 | 2298 | 245 |
| pCVar4 | (unique, 0x48400, 8) | ? | — | 684 | 11273 | 10589 |
| pCVar4 | (unique, 0x48400, 8) | ? | — | 757 | 11280 | 10523 |
| aCStack_bda0 | (stack, 0xffffffffffff4268, 8) | ? | — | 964 | 964 | 0 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 839 | 840 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 860 | 861 | 1 |
| ppCVar11 | (register, 0x4020, 8) | ? | — | 1109 | 11380 | 10271 |
| ppCVar11 | (register, 0x4028, 8) | ? | — | 1182 | 11393 | 10211 |
| ppCVar11 | (register, 0x4028, 8) | ? | — | 1259 | 11405 | 10146 |
| pCVar10 | (register, 0x4010, 8) | ? | — | 1117 | 11376 | 10259 |
| pCVar10 | (register, 0x4010, 8) | ? | — | 1673 | 11498 | 9825 |
| pCVar10 | (register, 0x4018, 8) | ? | — | 1190 | 11389 | 10199 |
| pCVar10 | (register, 0x4018, 8) | ? | — | 1267 | 11401 | 10134 |
| pCVar10 | (register, 0x4018, 8) | ? | — | 1592 | 11480 | 9888 |
| uVar13 | (unique, 0x2b900, 4) | ? | — | 606 | 11638 | 11032 |
| uVar13 | (unique, 0x10000d06, 4) | ? | — | 5960 | 11631 | 5671 |
| uVar13 | (unique, 0x10000d0a, 4) | ? | — | 5960 | 11632 | 5672 |
| uVar13 | (register, 0x4040, 4) | ? | — | 601 | 11637 | 11036 |
| uVar13 | (register, 0x40b0, 4) | ? | — | 856 | 11646 | 10790 |
| IVar12 | (unique, 0x4a100, 1) | ? | — | 1197 | 6145 | 4948 |
| IVar12 | (unique, 0x4a100, 1) | ? | — | 1438 | 6148 | 4710 |
| IVar12 | (unique, 0x4a100, 1) | ? | — | 1599 | 6151 | 4552 |
| IVar12 | (unique, 0x4ab00, 1) | ? | — | 1528 | 6151 | 4623 |
| IVar12 | (unique, 0x4af00, 1) | ? | — | 1125 | 6145 | 5020 |
| IVar12 | (unique, 0x4af00, 1) | ? | — | 1359 | 6148 | 4789 |
| IVar12 | (register, 0x4018, 1) | ? | — | 1458 | 6148 | 4690 |
| IVar12 | (register, 0x4020, 1) | ? | — | 1616 | 6151 | 4535 |
| IVar12 | (register, 0x4028, 1) | ? | — | 1214 | 6145 | 4931 |
| uVar7 | (unique, 0x5a100, 4) | ? | — | 671 | 11615 | 10944 |
| sVar6 | (unique, 0x4bb00, 2) | ? | — | 1074 | 1096 | 22 |
| sVar6 | (unique, 0x4bb00, 2) | ? | — | 1147 | 1169 | 22 |
| sVar6 | (unique, 0x4bb00, 2) | ? | — | 1224 | 1246 | 22 |
| uVar9 | (unique, 0x10000085, 4) | ? | — | 669 | 11645 | 10976 |
| uVar9 | (unique, 0x10000d0e, 4) | ? | — | 5971 | 11633 | 5662 |
| uVar9 | (unique, 0x10000d12, 4) | ? | — | 5971 | 11634 | 5663 |
| sVar8 | (unique, 0x7c400, 2) | ? | — | 1015 | 11619 | 10604 |
| iVar19 | (unique, 0x3b200, 4) | ? | — | 658 | 3225 | 2567 |
| iVar19 | (unique, 0x3b200, 4) | ? | — | 555 | 3225 | 2670 |
| iVar19 | (register, 0x4050, 4) | ? | — | 538 | 3225 | 2687 |
| pCVar18 | (unique, 0x23700, 8) | ? | — | 4418 | 11266 | 6848 |
| pCVar18 | (unique, 0x23700, 8) | ? | — | 4418 | 11340 | 6922 |
| pCVar18 | (unique, 0x23700, 8) | ? | — | 4402 | 11524 | 7122 |
| pCVar18 | (unique, 0x23700, 8) | ? | — | 4402 | 11531 | 7129 |
| pCVar18 | (unique, 0x23700, 8) | ? | — | 4402 | 11540 | 7138 |
| pCVar18 | (unique, 0x23700, 8) | ? | — | 4402 | 11543 | 7141 |
| pCVar18 | (unique, 0x3b500, 8) | ? | — | 2332 | 4402 | 2070 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 4418 | 11340 | 6922 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 4404 | 11543 | 7139 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 1045 | 11348 | 10303 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 1995 | 11545 | 9550 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 4402 | 11520 | 7118 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 4402 | 11528 | 7126 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 4402 | 11534 | 7132 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 4402 | 11537 | 7135 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 2335 | 4402 | 2067 |
| iVar21 | (unique, 0x3b200, 4) | ? | — | 622 | 3222 | 2600 |
| iVar21 | (unique, 0x3b200, 4) | ? | — | 570 | 3222 | 2652 |
| iVar21 | (register, 0x4058, 4) | ? | — | 540 | 3222 | 2682 |
| sVar20 | (unique, 0x22f00, 2) | ? | — | 1988 | 6194 | 4206 |
| sVar20 | (unique, 0x7c400, 2) | ? | — | 1008 | 11617 | 10609 |
| sVar20 | (register, 0x4058, 2) | ? | — | 1904 | 6194 | 4290 |
| sVar20 | (register, 0x4058, 2) | ? | — | 6194 | 6196 | 2 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 432 | 4380 | 3948 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 995 | 11573 | 10578 |
| lVar15 | (unique, 0x100004e2, 8) | ? | — | 984 | 11330 | 10346 |
| lVar15 | (register, 0x4040, 8) | ? | — | 432 | 4380 | 3948 |
| lVar15 | (register, 0x4040, 8) | ? | — | 359 | 4380 | 4021 |
| lVar15 | (register, 0x4048, 8) | ? | — | 886 | 4416 | 3530 |
| lVar15 | (register, 0x4048, 8) | ? | — | 876 | 4416 | 3540 |
| lVar15 | (register, 0x4048, 8) | ? | — | 886 | 4416 | 3530 |
| lVar15 | (register, 0x4050, 8) | ? | — | 926 | 11330 | 10404 |
| uVar14 | (unique, 0x2b900, 4) | ? | — | 645 | 11640 | 10995 |
| uVar14 | (register, 0x4040, 4) | ? | — | 637 | 11639 | 11002 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 964 | 11635 | 10671 |
| ppCVar16 | (unique, 0x23700, 8) | ? | — | 1107 | 11576 | 10469 |
| ppCVar16 | (unique, 0x10000cf6, 8) | ? | — | 4378 | 11629 | 7251 |
| ppCVar16 | (unique, 0x10000cfe, 8) | ? | — | 4378 | 11630 | 7252 |
| ppCVar16 | (register, 0x4040, 8) | ? | — | 883 | 11283 | 10400 |
| pCVar27 | (unique, 0x100004ea, 8) | ? | — | 976 | 11331 | 10355 |
| pCVar27 | (unique, 0x10000b53, 8) | ? | — | 11541 | 11542 | 1 |
| pCVar27 | (unique, 0x10000d16, 8) | ? | — | 11331 | 11635 | 304 |
| pCVar27 | (register, 0x4070, 8) | ? | — | 1045 | 11515 | 10470 |
| pCVar27 | (register, 0x4070, 8) | ? | — | 1680 | 4657 | 2977 |
| pCVar27 | (register, 0x4070, 8) | ? | — | 1002 | 11331 | 10329 |
| iVar26 | (register, 0x4070, 4) | ? | — | 235 | 944 | 709 |
| iVar29 | (register, 0x4080, 4) | ? | — | 228 | 927 | 699 |
| iVar28 | (register, 0x4078, 4) | ? | — | 246 | 951 | 705 |
| pCVar23 | (register, 0x4058, 8) | ? | — | 11298 | 11624 | 326 |
| lVar22 | (unique, 0x23700, 8) | ? | — | 393 | 4491 | 4098 |
| lVar22 | (register, 0x4058, 8) | ? | — | 393 | 11339 | 10946 |
| lVar22 | (register, 0x4058, 8) | ? | — | 380 | 4491 | 4111 |
| IVar25 | (unique, 0x4a500, 2) | ? | — | 2345 | 6058 | 3713 |
| IVar25 | (unique, 0x4bb00, 2) | ? | — | 1878 | 6059 | 4181 |
| IVar25 | (register, 0x4060, 2) | ? | — | 2079 | 6095 | 4016 |
| IVar25 | (register, 0x4060, 2) | ? | — | 2030 | 6059 | 4029 |
| cVar24 | (unique, 0x22f00, 1) | ? | — | 11058 | 11059 | 1 |
| cVar24 | (unique, 0x4ab00, 1) | ? | — | 1858 | 2239 | 381 |
| cVar24 | (register, 0x4060, 1) | ? | — | 399 | 11059 | 10660 |
| cVar24 | (register, 0x4060, 1) | ? | — | 11058 | 11060 | 2 |
| local_96a0 | (unique, 0x100002b9, 4) | ? | — | 7368 | 11135 | 3767 |
| local_96a0 | (unique, 0x100002ce, 4) | ? | — | 7369 | 11135 | 3766 |
| local_96a0 | (unique, 0x100004f3, 4) | ? | — | 7519 | 11333 | 3814 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 249 | 7531 | 7282 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7367 | 7531 | 164 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7526 | 7531 | 5 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7524 | 7527 | 3 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7525 | 11130 | 3605 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7368 | 11130 | 3762 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7369 | 11135 | 3766 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7524 | 7527 | 3 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7526 | 11333 | 3807 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 1912 | 7520 | 5608 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7380 | 7381 | 1 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7381 | 7382 | 1 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7382 | 7383 | 1 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7383 | 7509 | 126 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7384 | 7510 | 126 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7384 | 7385 | 1 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7385 | 7386 | 1 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7386 | 7387 | 1 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7387 | 7505 | 118 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7504 | 7510 | 6 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7388 | 7510 | 122 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7388 | 7389 | 1 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7389 | 7390 | 1 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7390 | 7391 | 1 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7391 | 7504 | 113 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7502 | 7515 | 13 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7394 | 7515 | 121 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7394 | 7508 | 114 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7398 | 7511 | 113 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7398 | 7503 | 105 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7502 | 7511 | 9 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7402 | 7511 | 109 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7402 | 7502 | 100 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7404 | 7514 | 110 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7404 | 7406 | 2 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7406 | 7407 | 1 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7407 | 7507 | 100 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7506 | 7514 | 8 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7410 | 7514 | 104 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7410 | 7506 | 96 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7506 | 7520 | 14 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | ? | — | 7519 | 11333 | 3814 |
| fVar35 | (register, 0x5020, 4) | ? | — | 96 | 2361 | 2265 |
| fVar34 | (register, 0x5000, 4) | ? | — | 63 | 2362 | 2299 |
| fVar37 | (register, 0x5080, 4) | ? | — | 96 | 2365 | 2269 |
| fVar36 | (register, 0x5060, 4) | ? | — | 63 | 2366 | 2303 |
| pCVar31 | (register, 0x4088, 8) | ? | — | 1111 | 11372 | 10261 |
| iVar30 | (register, 0x4088, 4) | ? | — | 226 | 910 | 684 |
| pCVar33 | (unique, 0x48700, 8) | ? | — | 686 | 11128 | 10442 |
| pCVar33 | (unique, 0x48700, 8) | ? | — | 759 | 11133 | 10374 |
| pCVar33 | (unique, 0x100002b0, 8) | ? | — | 681 | 11366 | 10685 |
| pCVar33 | (unique, 0x100002c5, 8) | ? | — | 754 | 11345 | 10591 |
| pCVar33 | (register, 0x40a0, 8) | ? | — | 753 | 11133 | 10380 |
| pCVar33 | (register, 0x40b8, 8) | ? | — | 680 | 11128 | 10448 |
| pCVar32 | (register, 0x4090, 8) | ? | — | 1184 | 11373 | 10189 |
| fVar39 | (register, 0x5140, 4) | ? | — | 188 | 591 | 403 |
| fVar38 | (register, 0x5120, 4) | ? | — | 186 | 625 | 439 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| StartCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Flag | typedef UInt8 uchar | 1 |
| pCoorsList | CVector * | 1 |
| TargetCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| NumNodesRequested | typedef Int16 sword | 1 |
| pNumNodesGiven | Int16 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| Flag | typedef UInt8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar13 | (register, 0x40b0, 4) | 0x4e26c4 | INT_AND@0x4e26cc, INT_ADD@0x4e2778, CAST@0x4e277c |
| IVar12 | (register, 0x4018, 1) | 0x4e2aa0 | INT_SLESS@0x4e2aa8 |
| IVar12 | (register, 0x4020, 1) | 0x4e2b8c | INT_SLESS@0x4e2b94 |
| IVar12 | (register, 0x4028, 1) | 0x4e2934 | INT_SLESS@0x4e293c |
| uVar9 | (unique, 0x10000085, 4) | 0x4e26d4 | INT_AND@0x4e26d4, INT_ADD@0x4e2768, CAST@0x4e276c |
| iVar19 | (unique, 0x3b200, 4) | 0x4e266c | INT_SLESSEQUAL@0x4e26c8, INT_SLESS@0x4e276c |
| pCVar18 | (register, 0x4048, 8) | 0x4e25c8 | PTRSUB@0x4e25d0, PTRADD@0x4e25fc |
| pCVar18 | (register, 0x4048, 8) | 0x4e2c3c | PTRSUB@0x4e2c3c, PTRSUB@0x4e2c68, PTRADD@0x4e2c48, PTRSUB@0x4e2c50, PTRADD@0x4e2c7c, PT... |
| pCVar18 | (register, 0x4048, 8) | 0x4e2d8c | MULTIEQUAL@0x4e2c3c, PTRSUB@0x4e2da8, PTRSUB@0x4e2dc4, INT_EQUAL@0x4e2df8 |
| iVar21 | (unique, 0x3b200, 4) | 0x4e2674 | INT_SLESSEQUAL@0x4e26a4, INT_SLESS@0x4e277c |
| sVar20 | (register, 0x4058, 2) | 0x4e2c3c | INT_SEXT@0x4e2d90 |
| lVar15 | (unique, 0x100004e2, 8) | 0x4e27f4 | SUBPIECE@0x4e2814, INT_EQUAL@0x4e2c08, INT_ADD@0x4e27fc |
| lVar15 | (register, 0x4040, 8) | 0x4e25c8 | SUBPIECE@0x4e25ec, INT_ADD@0x4e25f4 |
| lVar15 | (register, 0x4048, 8) | 0x4e278c | INT_ADD@0x4e2790 |
| ppCVar16 | (register, 0x4040, 8) | 0x4e278c | PTRADD@0x4e278c, STORE@0x4e278c, PTRADD@0x4e278c |
| pCVar27 | (unique, 0x100004ea, 8) | 0x4e27f4 | INT_NOTEQUAL@0x4e27f4, MULTIEQUAL@0x4e282c |
| pCVar27 | (register, 0x4070, 8) | 0x4e282c | INT_EQUAL@0x4e282c, PTRSUB@0x4e2834, PTRADD@0x4e2840, PTRADD@0x4e284c, PTRADD@0x4e2860,... |
| lVar22 | (register, 0x4058, 8) | 0x4e25d0 | PTRADD@0x4e25d0, INT_ADD@0x4e25d4 |
| IVar25 | (register, 0x4060, 2) | 0x4e2c94 | INT_SEXT@0x4e2ca8, INT_SEXT@0x4e2ccc, INT_SEXT@0x4e2d00, INT_SEXT@0x4e2d24, INT_SEXT@0x... |
| IVar25 | (register, 0x4060, 2) | 0x4e2c7c | INT_SEXT@0x4e2c84, MULTIEQUAL@0x4e2c94 |
| cVar24 | (register, 0x4060, 1) | 0x4e25d0 | STORE@0x4e25d8, INT_ADD@0x4e25e0 |
| local_96a0 | (unique, 0x100002b9, 4) | 0x4e26e4 | MULTIEQUAL@0x4e26e4, MULTIEQUAL@0x4e26e4, INDIRECT@0x4e2718, MULTIEQUAL@0x4e2728 |
| local_96a0 | (unique, 0x100002ce, 4) | 0x4e2728 | MULTIEQUAL@0x4e26d4, MULTIEQUAL@0x4e2728, MULTIEQUAL@0x4e2728, INDIRECT@0x4e275c, MULTI... |
| local_96a0 | (unique, 0x100004f3, 4) | 0x4e27f4 | MULTIEQUAL@0x4e282c, MULTIEQUAL@0x4e2c08 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e263c | MULTIEQUAL@0x4e26c4, MULTIEQUAL@0x4e2780, MULTIEQUAL@0x4e2780 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e26c4 | MULTIEQUAL@0x4e26d4, MULTIEQUAL@0x4e2770 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e26d4 | MULTIEQUAL@0x4e26e4 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e2770 | MULTIEQUAL@0x4e26c4, MULTIEQUAL@0x4e2780 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e2780 | MULTIEQUAL@0x4e27f4 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e282c | STORE@0x4e2da0, INDIRECT@0x4e2894, MULTIEQUAL@0x4e28b0, MULTIEQUAL@0x4e28b0, MULTIEQUAL... |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e28b0 | INDIRECT@0x4e2914, MULTIEQUAL@0x4e2934, MULTIEQUAL@0x4e2934, MULTIEQUAL@0x4e2940 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e2934 | MULTIEQUAL@0x4e2940, MULTIEQUAL@0x4e29b0 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e2940 | INDIRECT@0x4e2994, MULTIEQUAL@0x4e29b0, MULTIEQUAL@0x4e29b0 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e29b0 | MULTIEQUAL@0x4e29bc, MULTIEQUAL@0x4e2b14 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e29bc | INDIRECT@0x4e2a1c, MULTIEQUAL@0x4e2a24, MULTIEQUAL@0x4e2a24 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e2a24 | INDIRECT@0x4e2a94, MULTIEQUAL@0x4e2aa0, MULTIEQUAL@0x4e2aa0, MULTIEQUAL@0x4e2aac |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e2aa0 | MULTIEQUAL@0x4e2aac, MULTIEQUAL@0x4e2b14 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e2aac | INDIRECT@0x4e2b0c, MULTIEQUAL@0x4e2b14, MULTIEQUAL@0x4e2b14 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e2b14 | INDIRECT@0x4e2b6c, MULTIEQUAL@0x4e2b8c, MULTIEQUAL@0x4e2b8c, MULTIEQUAL@0x4e2b98 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e2b8c | MULTIEQUAL@0x4e2b98, MULTIEQUAL@0x4e2c00 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e2b98 | INDIRECT@0x4e2bf8, MULTIEQUAL@0x4e2c00, MULTIEQUAL@0x4e2c00 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e2c00 | MULTIEQUAL@0x4e282c, MULTIEQUAL@0x4e2c08 |
| local_96a0 | (stack, 0xffffffffffff6960, 4) | 0x4e2c08 | MULTIEQUAL@0x4e27f4 |
| pCVar33 | (unique, 0x100002b0, 8) | 0x4e26e4 | INT_NOTEQUAL@0x4e26e4, PTRSUB@0x4e26e8, PTRSUB@0x4e26e8 |
| pCVar33 | (unique, 0x100002c5, 8) | 0x4e2728 | INT_NOTEQUAL@0x4e2728, PTRSUB@0x4e272c, PTRSUB@0x4e272c |

### SSA Def-Use Graph

Nodes: 167 | Edges: 634

## Decompiler AST

Nodes: 2238 | Edges: 2237

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e2490 | — |
| block_1 | BlockNode | B1 | 0x4e257c | — |
| block_2 | BlockNode | B2 | 0x4e24e4 | — |
| block_3 | BlockNode | B3 | 0x4e24f4 | — |
| block_4 | BlockNode | B4 | 0x4e2504 | — |
| block_5 | BlockNode | B5 | 0x4e2570 | — |
| block_6 | BlockNode | B6 | 0x4e25ac | — |
| block_7 | BlockNode | B7 | 0x4e25c8 | — |
| block_8 | BlockNode | B8 | 0x4e25d0 | — |
| block_9 | BlockNode | B9 | 0x4e25f4 | — |
| block_10 | BlockNode | B10 | 0x4e2604 | — |
| block_11 | BlockNode | B11 | 0x4e2634 | — |
| block_12 | BlockNode | B12 | 0x4e262c | — |
| block_13 | BlockNode | B13 | 0x4e263c | — |
| block_14 | BlockNode | B14 | 0x4e266c | — |
| block_15 | BlockNode | B15 | 0x4e266c | — |
| block_16 | BlockNode | B16 | 0x4e2674 | — |
| block_17 | BlockNode | B17 | 0x4e2674 | — |
| block_18 | BlockNode | B18 | 0x4e268c | — |
| block_19 | BlockNode | B19 | 0x4e26a8 | — |
| block_20 | BlockNode | B20 | 0x4e26c4 | — |
| block_21 | BlockNode | B21 | 0x4e26cc | — |
| block_22 | BlockNode | B22 | 0x4e26d4 | — |
| block_23 | BlockNode | B23 | 0x4e26e4 | — |
| block_24 | BlockNode | B24 | 0x4e26e8 | — |
| block_25 | BlockNode | B25 | 0x4e26fc | — |
| block_26 | BlockNode | B26 | 0x4e2704 | — |
| block_27 | BlockNode | B27 | 0x4e2720 | — |
| block_28 | BlockNode | B28 | 0x4e2728 | — |
| block_29 | BlockNode | B29 | 0x4e272c | — |
| block_30 | BlockNode | B30 | 0x4e2740 | — |
| block_31 | BlockNode | B31 | 0x4e2748 | — |
| block_32 | BlockNode | B32 | 0x4e2764 | — |
| block_33 | BlockNode | B33 | 0x4e2770 | — |
| block_34 | BlockNode | B34 | 0x4e2780 | — |
| block_35 | BlockNode | B35 | 0x4e278c | — |
| block_36 | BlockNode | B36 | 0x4e2798 | — |
| block_37 | BlockNode | B37 | 0x4e27f4 | — |
| block_38 | BlockNode | B38 | 0x4e280c | — |
| block_39 | BlockNode | B39 | 0x4e282c | — |
| block_40 | BlockNode | B40 | 0x4e2c14 | — |
| block_41 | BlockNode | B41 | 0x4e257c | — |
| block_42 | BlockNode | B42 | 0x4e2c28 | — |
| block_43 | BlockNode | B43 | 0x4e257c | — |
| block_44 | BlockNode | B44 | 0x4e2c30 | — |
| block_45 | BlockNode | B45 | 0x4e2c3c | — |
| block_46 | BlockNode | B46 | 0x4e2c68 | — |
| block_47 | BlockNode | B47 | 0x4e2c48 | — |
| block_48 | BlockNode | B48 | 0x4e2c70 | — |
| block_49 | BlockNode | B49 | 0x4e2c7c | — |
| block_50 | BlockNode | B50 | 0x4e2c8c | — |
| block_51 | BlockNode | B51 | 0x4e2c94 | — |
| block_52 | BlockNode | B52 | 0x4e2ca0 | — |
| block_53 | BlockNode | B53 | 0x4e2cc4 | — |
| block_54 | BlockNode | B54 | 0x4e2ccc | — |
| block_55 | BlockNode | B55 | 0x4e2cdc | — |
| block_56 | BlockNode | B56 | 0x4e2ce4 | — |
| block_57 | BlockNode | B57 | 0x4e2cec | — |
| block_58 | BlockNode | B58 | 0x4e2cf4 | — |
| block_59 | BlockNode | B59 | 0x4e2d0c | — |
| block_60 | BlockNode | B60 | 0x4e2d1c | — |
| block_61 | BlockNode | B61 | 0x4e2d24 | — |
| block_62 | BlockNode | B62 | 0x4e2d38 | — |
| block_63 | BlockNode | B63 | 0x4e2d40 | — |
| block_64 | BlockNode | B64 | 0x4e2d48 | — |
| block_65 | BlockNode | B65 | 0x4e2d50 | — |
| block_66 | BlockNode | B66 | 0x4e2d60 | — |
| block_67 | BlockNode | B67 | 0x4e2d68 | — |
| block_68 | BlockNode | B68 | 0x4e2d70 | — |
| block_69 | BlockNode | B69 | 0x4e2d80 | — |
| block_70 | BlockNode | B70 | 0x4e2d88 | — |
| block_71 | BlockNode | B71 | 0x4e2cb4 | — |
| block_72 | BlockNode | B72 | 0x4e2c60 | — |
| block_73 | BlockNode | B73 | 0x4e2d8c | — |
| block_74 | BlockNode | B74 | 0x4e2df8 | — |
| block_75 | BlockNode | B75 | 0x4e257c | — |
| block_76 | BlockNode | B76 | 0x4e2834 | — |
| block_77 | BlockNode | B77 | 0x4e2840 | — |
| block_78 | BlockNode | B78 | 0x4e284c | — |
| block_79 | BlockNode | B79 | 0x4e285c | — |
| block_80 | BlockNode | B80 | 0x4e2870 | — |
| block_81 | BlockNode | B81 | 0x4e2888 | — |
| block_82 | BlockNode | B82 | 0x4e2890 | — |
| block_83 | BlockNode | B83 | 0x4e28a4 | — |
| block_84 | BlockNode | B84 | 0x4e28a8 | — |
| block_85 | BlockNode | B85 | 0x4e28b0 | — |
| block_86 | BlockNode | B86 | 0x4e28c0 | — |
| block_87 | BlockNode | B87 | 0x4e28cc | — |
| block_88 | BlockNode | B88 | 0x4e28dc | — |
| block_89 | BlockNode | B89 | 0x4e28f0 | — |
| block_90 | BlockNode | B90 | 0x4e2908 | — |
| block_91 | BlockNode | B91 | 0x4e2910 | — |
| block_92 | BlockNode | B92 | 0x4e2924 | — |
| block_93 | BlockNode | B93 | 0x4e2928 | — |
| block_94 | BlockNode | B94 | 0x4e2934 | — |
| block_95 | BlockNode | B95 | 0x4e2940 | — |
| block_96 | BlockNode | B96 | 0x4e294c | — |
| block_97 | BlockNode | B97 | 0x4e295c | — |
| block_98 | BlockNode | B98 | 0x4e2970 | — |
| block_99 | BlockNode | B99 | 0x4e2988 | — |
| block_100 | BlockNode | B100 | 0x4e2990 | — |
| block_101 | BlockNode | B101 | 0x4e29a4 | — |
| block_102 | BlockNode | B102 | 0x4e29a8 | — |
| block_103 | BlockNode | B103 | 0x4e29b0 | — |
| block_104 | BlockNode | B104 | 0x4e29bc | — |
| block_105 | BlockNode | B105 | 0x4e29c4 | — |
| block_106 | BlockNode | B106 | 0x4e29d0 | — |
| block_107 | BlockNode | B107 | 0x4e29e4 | — |
| block_108 | BlockNode | B108 | 0x4e29fc | — |
| block_109 | BlockNode | B109 | 0x4e2a04 | — |
| block_110 | BlockNode | B110 | 0x4e2a18 | — |
| block_111 | BlockNode | B111 | 0x4e2a1c | — |
| block_112 | BlockNode | B112 | 0x4e2a24 | — |
| block_113 | BlockNode | B113 | 0x4e2a34 | — |
| block_114 | BlockNode | B114 | 0x4e2a3c | — |
| block_115 | BlockNode | B115 | 0x4e2a48 | — |
| block_116 | BlockNode | B116 | 0x4e2a5c | — |
| block_117 | BlockNode | B117 | 0x4e2a74 | — |
| block_118 | BlockNode | B118 | 0x4e2a7c | — |
| block_119 | BlockNode | B119 | 0x4e2a90 | — |
| block_120 | BlockNode | B120 | 0x4e2a94 | — |
| block_121 | BlockNode | B121 | 0x4e2aa0 | — |
| block_122 | BlockNode | B122 | 0x4e2aac | — |
| block_123 | BlockNode | B123 | 0x4e2ab4 | — |
| block_124 | BlockNode | B124 | 0x4e2ac0 | — |
| block_125 | BlockNode | B125 | 0x4e2ad4 | — |
| block_126 | BlockNode | B126 | 0x4e2aec | — |
| block_127 | BlockNode | B127 | 0x4e2af4 | — |
| block_128 | BlockNode | B128 | 0x4e2b08 | — |
| block_129 | BlockNode | B129 | 0x4e2b0c | — |
| block_130 | BlockNode | B130 | 0x4e2b14 | — |
| block_131 | BlockNode | B131 | 0x4e2b20 | — |
| block_132 | BlockNode | B132 | 0x4e2b2c | — |
| block_133 | BlockNode | B133 | 0x4e2b38 | — |
| block_134 | BlockNode | B134 | 0x4e2b48 | — |
| block_135 | BlockNode | B135 | 0x4e2b60 | — |
| block_136 | BlockNode | B136 | 0x4e2b68 | — |
| block_137 | BlockNode | B137 | 0x4e2b7c | — |
| block_138 | BlockNode | B138 | 0x4e2b80 | — |
| block_139 | BlockNode | B139 | 0x4e2b8c | — |
| block_140 | BlockNode | B140 | 0x4e2b98 | — |
| block_141 | BlockNode | B141 | 0x4e2ba4 | — |
| block_142 | BlockNode | B142 | 0x4e2bb0 | — |
| block_143 | BlockNode | B143 | 0x4e2bc0 | — |
| block_144 | BlockNode | B144 | 0x4e2bd8 | — |
| block_145 | BlockNode | B145 | 0x4e2be0 | — |
| block_146 | BlockNode | B146 | 0x4e2bf4 | — |
| block_147 | BlockNode | B147 | 0x4e2bf8 | — |
| block_148 | BlockNode | B148 | 0x4e2c00 | — |
| block_149 | BlockNode | B149 | 0x4e2c08 | — |
| block_150 | BlockNode | B150 | 0x4e2578 | — |
| block_151 | BlockNode | B151 | 0x4e27fc | — |
| block_152 | BlockNode | B152 | 0x4e2578 | — |
| stmt_0 | StmtNode | assignment | 0x4e2490 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e2490 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e2490 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e2490 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e2490 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e2490 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e24c8 | 6 |
| expr_13 | ExprNode | (register, 0x50e0, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e24cc | 7 |
| expr_15 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4) | — | — |
| stmt_16 | StmtNode | store | 0x4e24dc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e24dc | 9 |
| expr_19 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x5b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e24e0 | 10 |
| expr_21 | ExprNode | (unique, 0x2800, 1) (const, 0x41be6667, 4), (register, 0x50e0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4e24e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x4e257c, 1), (unique, 0x2800, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e24e4 | 12 |
| expr_25 | ExprNode | (register, 0x50e0, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e24e8 | 13 |
| expr_27 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e24f0 | 14 |
| expr_29 | ExprNode | (unique, 0x2800, 1) (register, 0x50e0, 4), (const, 0x41be6667, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4e24f0 | 15 |
| expr_31 | ExprNode | None (ram, 0x4e2578, 1), (unique, 0x2800, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e24f4 | 16 |
| expr_33 | ExprNode | (register, 0x50e0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e24f8 | 17 |
| expr_35 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e2500 | 18 |
| expr_37 | ExprNode | (unique, 0x2800, 1) (register, 0x50e0, 4), (const, 0x41be6667, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4e2500 | 19 |
| expr_39 | ExprNode | None (ram, 0x4e2578, 1), (unique, 0x2800, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e250c | 20 |
| expr_41 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e2510 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e251c | 22 |
| expr_45 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e2520 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e2524 | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e2524 | 25 |
| expr_51 | ExprNode | (register, 0x5120, 4) (unique, 0x176400, 4), (const, 0xc1600000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e2528 | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e2528 | 27 |
| expr_55 | ExprNode | (register, 0x5140, 4) (unique, 0x176400, 4), (const, 0xc1600000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e252c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffff6968, 4) (register, 0x5040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e2530 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e2534 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5120, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e2538 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5140, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e253c | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5140, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e2540 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f333333, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e2544 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f333333, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e2548 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f333333, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e254c | 36 |
| expr_73 | ExprNode | (register, 0x4088, 4) (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e2550 | 37 |
| expr_75 | ExprNode | (register, 0x4080, 4) (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e2554 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3f333333, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e2558 | 39 |
| expr_79 | ExprNode | (register, 0x4070, 4) (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e255c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4088, 4), (register, 0x4080, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e2560 | 41 |
| expr_83 | ExprNode | (register, 0x4078, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e2564 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffff6960, 4) (register, 0x5120, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e2568 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffff6964, 4) (register, 0x5140, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4e256c | 44 |
| expr_89 | ExprNode | None (ram, 0x4e25ac, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e2570 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (register, 0x4078, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4e2574 | 46 |
| expr_93 | ExprNode | None (ram, 0x4e25ac, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | return | 0x4e25a8 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e25a8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e25a8 | 49 |
| expr_99 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e25a8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e25a8 | 51 |
| expr_103 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_104 | StmtNode | return | 0x4e25a8 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e25a8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e25a8 | 54 |
| expr_109 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_110 | StmtNode | return | 0x4e25a8 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e25a8 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e25a8 | 57 |
| expr_115 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_116 | StmtNode | return | 0x4e25a8 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e25a8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e25a8 | 60 |
| expr_121 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_122 | StmtNode | return | 0x4e25a8 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e25a8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e25a8 | 63 |
| expr_127 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_128 | StmtNode | return | 0x4e25a8 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e25b4 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e25b8 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffff6970, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e25bc | 67 |
| expr_135 | ExprNode | (register, 0x5180, 4) (register, 0x5120, 4), (const, 0x41e00000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e25c0 | 68 |
| expr_137 | ExprNode | (register, 0x5160, 4) (register, 0x5140, 4), (const, 0x41e00000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e25c8 | 69 |
| expr_139 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e25c8 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e25c8 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e25cc | 72 |
| expr_145 | ExprNode | (register, 0x4060, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e25d0 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e25d0 | 74 |
| expr_149 | ExprNode | (register, 0x4060, 1) (register, 0x4060, 1), (unique, 0x22f00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e25d0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000502, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e25d0 | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000502, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_154 | StmtNode | assignment | 0x4e25d4 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e25d8 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | store | 0x4e25d8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4060, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e25dc | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x3c0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e25e0 | 81 |
| expr_163 | ExprNode | (unique, 0x22f00, 1) (register, 0x4060, 1), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | store | 0x4e25e4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e25e8 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | store | 0x4e25e8 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d1e, 8), (const, 0x7fff, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e25e8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000d1e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e25ec | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | store | 0x4e25ec | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e25ec | 88 |
| expr_177 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x4e25f0 | 89 |
| expr_179 | ExprNode | None (ram, 0x4e25d0, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e25f4 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e25f8 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e25fc | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x28, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x4e2600 | 93 |
| expr_187 | ExprNode | None (ram, 0x4e25c8, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e2624 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x4e2628 | 95 |
| expr_191 | ExprNode | None (ram, 0x4e2634, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e262c | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_194 | StmtNode | branch | 0x4e2630 | 97 |
| expr_195 | ExprNode | None (ram, 0x4e263c, 1) | — | — |
| stmt_196 | StmtNode | call | 0x4e2634 | 98 |
| expr_197 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e2634 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffff6960, 4) (stack, 0xffffffffffff6960, 4), (const, 0x92d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e2634 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffff6964, 4) (stack, 0xffffffffffff6964, 4), (const, 0x92d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e2634 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffff6968, 4) (stack, 0xffffffffffff6968, 4), (const, 0x92d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e2634 | 102 |
| expr_205 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x92d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e2638 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e263c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffff6960, 4) (stack, 0xffffffffffff6960, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x4e263c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffff6964, 4) (stack, 0xffffffffffff6964, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x4e263c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffff6968, 4) (stack, 0xffffffffffff6968, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x4e263c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e2650 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (register, 0x5180, 4), (const, 0x42480000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e2654 | 109 |
| expr_219 | ExprNode | (register, 0x5060, 4) (register, 0x5160, 4), (const, 0x42480000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e2658 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e265c | 111 |
| expr_223 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42700000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e2660 | 112 |
| expr_225 | ExprNode | (register, 0x4050, 4) (register, 0x5040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e2664 | 113 |
| expr_227 | ExprNode | (register, 0x4058, 4) (register, 0x5060, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e266c | 114 |
| expr_229 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4050, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x4e266c | 115 |
| expr_231 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e266c | 116 |
| expr_233 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e266c | 117 |
| expr_235 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e2674 | 118 |
| expr_237 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4058, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x4e2674 | 119 |
| expr_239 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e2674 | 120 |
| expr_241 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e2674 | 121 |
| expr_243 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (unique, 0x3b200, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e2680 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x4e2688 | 123 |
| expr_247 | ExprNode | None (ram, 0x4e2780, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e268c | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (const, 0x42480000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e2690 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e2694 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 4) (register, 0x5040, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e2698 | 127 |
| expr_255 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000d26, 4), (const, 0x1f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e2698 | 128 |
| expr_257 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e2698 | 129 |
| expr_259 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e2698 | 130 |
| expr_261 | ExprNode | (unique, 0x10000d26, 4) (register, 0x4040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e26a4 | 131 |
| expr_263 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000d2a, 4), (unique, 0x3b200, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x4e26a4 | 132 |
| expr_265 | ExprNode | None (ram, 0x4e2780, 1), (unique, 0x2800, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e26a4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000d2a, 4) (unique, 0x2b900, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e26ac | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (const, 0x42480000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e26b4 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e26b8 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e26c0 | 137 |
| expr_275 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000d2e, 4), (const, 0x1f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e26c0 | 138 |
| expr_277 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e26c0 | 139 |
| expr_279 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e26c0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000d06, 4) (unique, 0x2b900, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e26c0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000d2e, 4) (register, 0x4040, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e26c4 | 142 |
| expr_285 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000d06, 4), (unique, 0x10000d0a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e26c4 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffff6960, 4) (stack, 0xffffffffffff6960, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x4e26c4 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffff6964, 4) (stack, 0xffffffffffff6964, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x4e26c4 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffff6968, 4) (stack, 0xffffffffffff6968, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x4e26c4 | 146 |
| expr_293 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x4e26c8 | 147 |
| expr_295 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000d32, 4), (unique, 0x3b200, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x4e26c8 | 148 |
| expr_297 | ExprNode | None (ram, 0x4e2770, 1), (unique, 0x2800, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4e26c8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000d32, 4) (unique, 0x2b900, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e26cc | 150 |
| expr_301 | ExprNode | (unique, 0x7f400, 4) (unique, 0x1000023f, 4), (const, 0x4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4e26cc | 151 |
| expr_303 | ExprNode | (unique, 0x1000023f, 4) (register, 0x40b0, 4), (const, 0xf, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4e26d0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000d0e, 4) (unique, 0x2b900, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4e26d4 | 153 |
| expr_307 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000085, 4), (const, 0xf, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e26d4 | 154 |
| expr_309 | ExprNode | (unique, 0x10000085, 4) (unique, 0x10000d0e, 4), (unique, 0x10000d12, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4e26d4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffff6960, 4) (stack, 0xffffffffffff6960, 4), (unique, 0x100... | — | — |
| stmt_312 | StmtNode | assignment | 0x4e26d4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffff6964, 4) (stack, 0xffffffffffff6964, 4), (unique, 0x100... | — | — |
| stmt_314 | StmtNode | assignment | 0x4e26d4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffff6968, 4) (stack, 0xffffffffffff6968, 4), (unique, 0x100... | — | — |
| stmt_316 | StmtNode | assignment | 0x4e26d4 | 158 |
| expr_317 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e26d8 | 159 |
| expr_319 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e26d8 | 160 |
| expr_321 | ExprNode | (register, 0x40a0, 8) (unique, 0x5a100, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4e26d8 | 161 |
| expr_323 | ExprNode | (register, 0x40a0, 8) (unique, 0x5a100, 4) | — | — |
| stmt_324 | StmtNode | load | 0x4e26e0 | 162 |
| expr_325 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000b93, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e26e0 | 163 |
| expr_327 | ExprNode | (unique, 0x100002da, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e26e0 | 164 |
| expr_329 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002da, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_330 | StmtNode | assignment | 0x4e26e0 | 165 |
| expr_331 | ExprNode | (unique, 0x1000051a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e26e0 | 166 |
| expr_333 | ExprNode | (unique, 0x100005cb, 8) (unique, 0x1000051a, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e26e0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000b93, 8) (unique, 0x100005cb, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4e26e4 | 168 |
| expr_337 | ExprNode | (unique, 0x100002b8, 1) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x4e26e4 | 169 |
| expr_339 | ExprNode | None (ram, 0x4e2720, 1), (unique, 0x100002b8, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e26e4 | 170 |
| expr_341 | ExprNode | (unique, 0x100002b0, 8) (register, 0x40b8, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_342 | StmtNode | assignment | 0x4e26e4 | 171 |
| expr_343 | ExprNode | (unique, 0x100002b9, 4) (stack, 0xffffffffffff6960, 4), (unique, 0x100002b9, ... | — | — |
| stmt_344 | StmtNode | assignment | 0x4e26e4 | 172 |
| expr_345 | ExprNode | (unique, 0x100002bd, 4) (stack, 0xffffffffffff6964, 4), (unique, 0x100002bd, ... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e2490 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4e2490 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4e2490 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4e2490 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x4e2490 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x4e2490 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x4e24c8 | (register, 0x50e0, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x4e24cc | (register, 0x50e0, 4) = float_abs((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 8 | 0x4e24dc | *((register, 0x4010, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 2) | exact |
| 9 | 0x4e24dc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5b, 4) | inferred |
| 10 | 0x4e24e0 | (unique, 0x2800, 1) = float_less((const, 0x41be6667, 4), (register, 0x50e0, 4)) | (unique, 0x2800, 1) | (const, 0x41be6667, 4), (register, 0x50e0, 4) | inferred |
| 11 | 0x4e24e0 | if ((unique, 0x2800, 1)) goto (ram, 0x4e257c, 1) |  | (ram, 0x4e257c, 1), (unique, 0x2800, 1) | inferred |
| 12 | 0x4e24e4 | (register, 0x50e0, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x4e24e8 | (register, 0x50e0, 4) = float_abs((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 14 | 0x4e24f0 | (unique, 0x2800, 1) = float_lessequal((register, 0x50e0, 4), (const, 0x41be6667, 4)) | (unique, 0x2800, 1) | (register, 0x50e0, 4), (const, 0x41be6667, 4) | inferred |
| 15 | 0x4e24f0 | if ((unique, 0x2800, 1)) goto (ram, 0x4e2578, 1) |  | (ram, 0x4e2578, 1), (unique, 0x2800, 1) | inferred |
| 16 | 0x4e24f4 | (register, 0x50e0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x4e24f8 | (register, 0x50e0, 4) = float_abs((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 18 | 0x4e2500 | (unique, 0x2800, 1) = float_lessequal((register, 0x50e0, 4), (const, 0x41be6667, 4)) | (unique, 0x2800, 1) | (register, 0x50e0, 4), (const, 0x41be6667, 4) | inferred |
| 19 | 0x4e2500 | if ((unique, 0x2800, 1)) goto (ram, 0x4e2578, 1) |  | (ram, 0x4e2578, 1), (unique, 0x2800, 1) | inferred |
| 20 | 0x4e250c | (register, 0x50c0, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 21 | 0x4e2510 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 22 | 0x4e251c | (register, 0x50e0, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 23 | 0x4e2520 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 24 | 0x4e2524 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 25 | 0x4e2524 | (register, 0x5120, 4) = float_add((unique, 0x176400, 4), (const, 0xc1600000, 4)) | (register, 0x5120, 4) | (unique, 0x176400, 4), (const, 0xc1600000, 4) | inferred |
| 26 | 0x4e2528 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (const, 0x3f000000, 4) | inferred |
| 27 | 0x4e2528 | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0xc1600000, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0xc1600000, 4) | inferred |
| 28 | 0x4e252c | (stack, 0xffffffffffff6968, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffff6968, 4) | (register, 0x5040, 4) | inferred |
| 29 | 0x4e2530 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 30 | 0x4e2534 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5120, 4) | inferred |
| 31 | 0x4e2538 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5140, 4) | inferred |
| 32 | 0x4e253c | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (register, 0x5140, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5140, 4) | inferred |
| 33 | 0x4e2540 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f333333, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 34 | 0x4e2544 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x3f333333, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f333333, 4) | inferred |
| 35 | 0x4e2548 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x3f333333, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f333333, 4) | inferred |
| 36 | 0x4e254c | (register, 0x4088, 4) = trunc((register, 0x5000, 4)) | (register, 0x4088, 4) | (register, 0x5000, 4) | inferred |
| 37 | 0x4e2550 | (register, 0x4080, 4) = trunc((register, 0x5040, 4)) | (register, 0x4080, 4) | (register, 0x5040, 4) | inferred |
| 38 | 0x4e2554 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (const, 0x3f333333, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3f333333, 4) | inferred |
| 39 | 0x4e2558 | (register, 0x4070, 4) = trunc((register, 0x5020, 4)) | (register, 0x4070, 4) | (register, 0x5020, 4) | inferred |
| 40 | 0x4e255c | (register, 0x108, 1) = int_notequal((register, 0x4088, 4), (register, 0x4080, 4)) | (register, 0x108, 1) | (register, 0x4088, 4), (register, 0x4080, 4) | inferred |
| 41 | 0x4e2560 | (register, 0x4078, 4) = trunc((register, 0x5000, 4)) | (register, 0x4078, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x4e2564 | (stack, 0xffffffffffff6960, 4) = copy((register, 0x5120, 4)) | (stack, 0xffffffffffff6960, 4) | (register, 0x5120, 4) | inferred |
| 43 | 0x4e2568 | (stack, 0xffffffffffff6964, 4) = copy((register, 0x5140, 4)) | (stack, 0xffffffffffff6964, 4) | (register, 0x5140, 4) | inferred |
| 44 | 0x4e256c | if ((register, 0x108, 1)) goto (ram, 0x4e25ac, 1) |  | (ram, 0x4e25ac, 1), (register, 0x108, 1) | inferred |
| 45 | 0x4e2570 | (register, 0x108, 1) = int_notequal((register, 0x4070, 4), (register, 0x4078, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (register, 0x4078, 4) | inferred |
| 46 | 0x4e2574 | if ((register, 0x108, 1)) goto (ram, 0x4e25ac, 1) |  | (ram, 0x4e25ac, 1), (register, 0x108, 1) | inferred |
| 47 | 0x4e25a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x4e25a8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 49 | 0x4e25a8 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 50 | 0x4e25a8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x4e25a8 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 52 | 0x4e25a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x4e25a8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x4e25a8 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 55 | 0x4e25a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 56 | 0x4e25a8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x4e25a8 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 58 | 0x4e25a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 59 | 0x4e25a8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x4e25a8 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 61 | 0x4e25a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 62 | 0x4e25a8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x4e25a8 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 64 | 0x4e25a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 65 | 0x4e25b4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x4e25b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff6970, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffff6970, 8) | inferred |
| 67 | 0x4e25bc | (register, 0x5180, 4) = float_add((register, 0x5120, 4), (const, 0x41e00000, 4)) | (register, 0x5180, 4) | (register, 0x5120, 4), (const, 0x41e00000, 4) | inferred |
| 68 | 0x4e25c0 | (register, 0x5160, 4) = float_add((register, 0x5140, 4), (const, 0x41e00000, 4)) | (register, 0x5160, 4) | (register, 0x5140, 4), (const, 0x41e00000, 4) | inferred |
| 69 | 0x4e25c8 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x4e25c8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x4e25c8 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x4e25cc | (register, 0x4060, 1) = copy((const, 0x0, 1)) | (register, 0x4060, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x4e25d0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x4e25d0 | (register, 0x4060, 1) = phi((register, 0x4060, 1), (unique, 0x22f00, 1)) | (register, 0x4060, 1) | (register, 0x4060, 1), (unique, 0x22f00, 1) | inferred |
| 75 | 0x4e25d0 | (unique, 0x10000502, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4e25d0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000502, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000502, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 77 | 0x4e25d4 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x18, 8) | exact |
| 78 | 0x4e25d8 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 79 | 0x4e25d8 | *((unique, 0xbc00, 8)) = (register, 0x4060, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4060, 1) | exact |
| 80 | 0x4e25dc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x3c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x3c0, 8) | inferred |
| 81 | 0x4e25e0 | (unique, 0x22f00, 1) = (register, 0x4060, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4060, 1), (const, 0x1, 1) | exact |
| 82 | 0x4e25e4 | *((unique, 0x24100, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 1) | exact |
| 83 | 0x4e25e8 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 84 | 0x4e25e8 | *((unique, 0x10000d1e, 8)) = (const, 0x7fff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d1e, 8), (const, 0x7fff, 2) | exact |
| 85 | 0x4e25e8 | (unique, 0x10000d1e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000d1e, 8) | (unique, 0xbe00, 8) | inferred |
| 86 | 0x4e25ec | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 87 | 0x4e25ec | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 88 | 0x4e25ec | (unique, 0x74700, 1) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 89 | 0x4e25f0 | if ((register, 0x108, 1)) goto (ram, 0x4e25d0, 1) |  | (ram, 0x4e25d0, 1), (register, 0x108, 1) | inferred |
| 90 | 0x4e25f4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 91 | 0x4e25f8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x28, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x28, 8) | inferred |
| 92 | 0x4e25fc | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x28, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x28, 8), (const, 0x18, 8) | inferred |
| 93 | 0x4e2600 | if ((register, 0x108, 1)) goto (ram, 0x4e25c8, 1) |  | (ram, 0x4e25c8, 1), (register, 0x108, 1) | inferred |
| 94 | 0x4e2624 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 95 | 0x4e2628 | if ((register, 0x108, 1)) goto (ram, 0x4e2634, 1) |  | (ram, 0x4e2634, 1), (register, 0x108, 1) | inferred |
| 96 | 0x4e262c | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 97 | 0x4e2630 | branch((ram, 0x4e263c, 1)) |  | (ram, 0x4e263c, 1) | inferred |
| 98 | 0x4e2634 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 99 | 0x4e2634 | (stack, 0xffffffffffff6960, 4) = indirect((stack, 0xffffffffffff6960, 4), (const, 0x92d, 4)) | (stack, 0xffffffffffff6960, 4) | (stack, 0xffffffffffff6960, 4), (const, 0x92d, 4) | inferred |
| 100 | 0x4e2634 | (stack, 0xffffffffffff6964, 4) = indirect((stack, 0xffffffffffff6964, 4), (const, 0x92d, 4)) | (stack, 0xffffffffffff6964, 4) | (stack, 0xffffffffffff6964, 4), (const, 0x92d, 4) | inferred |
| 101 | 0x4e2634 | (stack, 0xffffffffffff6968, 4) = indirect((stack, 0xffffffffffff6968, 4), (const, 0x92d, 4)) | (stack, 0xffffffffffff6968, 4) | (stack, 0xffffffffffff6968, 4), (const, 0x92d, 4) | inferred |
| 102 | 0x4e2634 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x92d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x92d, 4) | inferred |
| 103 | 0x4e2638 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 104 | 0x4e263c | (stack, 0xffffffffffff6960, 4) = phi((stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4)) | (stack, 0xffffffffffff6960, 4) | (stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4) | inferred |
| 105 | 0x4e263c | (stack, 0xffffffffffff6964, 4) = phi((stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4)) | (stack, 0xffffffffffff6964, 4) | (stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4) | inferred |
| 106 | 0x4e263c | (stack, 0xffffffffffff6968, 4) = phi((stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4)) | (stack, 0xffffffffffff6968, 4) | (stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4) | inferred |
| 107 | 0x4e263c | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 108 | 0x4e2650 | (register, 0x5040, 4) = float_div((register, 0x5180, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (const, 0x42480000, 4) | inferred |
| 109 | 0x4e2654 | (register, 0x5060, 4) = float_div((register, 0x5160, 4), (const, 0x42480000, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (const, 0x42480000, 4) | inferred |
| 110 | 0x4e2658 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 111 | 0x4e265c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x42700000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42700000, 4) | inferred |
| 112 | 0x4e2660 | (register, 0x4050, 4) = trunc((register, 0x5040, 4)) | (register, 0x4050, 4) | (register, 0x5040, 4) | inferred |
| 113 | 0x4e2664 | (register, 0x4058, 4) = trunc((register, 0x5060, 4)) | (register, 0x4058, 4) | (register, 0x5060, 4) | inferred |
| 114 | 0x4e266c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4050, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4050, 4) | inferred |
| 115 | 0x4e266c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 116 | 0x4e266c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 117 | 0x4e266c | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 118 | 0x4e2674 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4058, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4058, 4) | inferred |
| 119 | 0x4e2674 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 120 | 0x4e2674 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 121 | 0x4e2674 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 122 | 0x4e2680 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 123 | 0x4e2688 | if ((register, 0x108, 1)) goto (ram, 0x4e2780, 1) |  | (ram, 0x4e2780, 1), (register, 0x108, 1) | inferred |
| 124 | 0x4e268c | (register, 0x5040, 4) = float_div((register, 0x5140, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (const, 0x42480000, 4) | inferred |
| 125 | 0x4e2690 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 126 | 0x4e2694 | (register, 0x4040, 4) = trunc((register, 0x5040, 4)) | (register, 0x4040, 4) | (register, 0x5040, 4) | inferred |
| 127 | 0x4e2698 | (unique, 0x8100, 4) = int_sright((unique, 0x10000d26, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000d26, 4), (const, 0x1f, 4) | inferred |
| 128 | 0x4e2698 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 129 | 0x4e2698 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 130 | 0x4e2698 | (unique, 0x10000d26, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000d26, 4) | (register, 0x4040, 4) | inferred |
| 131 | 0x4e26a4 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000d2a, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x10000d2a, 4), (unique, 0x3b200, 4) | inferred |
| 132 | 0x4e26a4 | if ((unique, 0x2800, 1)) goto (ram, 0x4e2780, 1) |  | (ram, 0x4e2780, 1), (unique, 0x2800, 1) | inferred |
| 133 | 0x4e26a4 | (unique, 0x10000d2a, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000d2a, 4) | (unique, 0x2b900, 4) | inferred |
| 134 | 0x4e26ac | (register, 0x5020, 4) = float_div((register, 0x5120, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0x42480000, 4) | inferred |
| 135 | 0x4e26b4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 136 | 0x4e26b8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 137 | 0x4e26c0 | (unique, 0x8100, 4) = int_sright((unique, 0x10000d2e, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000d2e, 4), (const, 0x1f, 4) | inferred |
| 138 | 0x4e26c0 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 139 | 0x4e26c0 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 140 | 0x4e26c0 | (unique, 0x10000d06, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000d06, 4) | (unique, 0x2b900, 4) | inferred |
| 141 | 0x4e26c0 | (unique, 0x10000d2e, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000d2e, 4) | (register, 0x4040, 4) | inferred |
| 142 | 0x4e26c4 | (register, 0x40b0, 4) = phi((unique, 0x10000d06, 4), (unique, 0x10000d0a, 4)) | (register, 0x40b0, 4) | (unique, 0x10000d06, 4), (unique, 0x10000d0a, 4) | inferred |
| 143 | 0x4e26c4 | (stack, 0xffffffffffff6960, 4) = phi((stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4)) | (stack, 0xffffffffffff6960, 4) | (stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4) | inferred |
| 144 | 0x4e26c4 | (stack, 0xffffffffffff6964, 4) = phi((stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4)) | (stack, 0xffffffffffff6964, 4) | (stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4) | inferred |
| 145 | 0x4e26c4 | (stack, 0xffffffffffff6968, 4) = phi((stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4)) | (stack, 0xffffffffffff6968, 4) | (stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4) | inferred |
| 146 | 0x4e26c4 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 147 | 0x4e26c8 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000d32, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x10000d32, 4), (unique, 0x3b200, 4) | inferred |
| 148 | 0x4e26c8 | if ((unique, 0x2800, 1)) goto (ram, 0x4e2770, 1) |  | (ram, 0x4e2770, 1), (unique, 0x2800, 1) | inferred |
| 149 | 0x4e26c8 | (unique, 0x10000d32, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000d32, 4) | (unique, 0x2b900, 4) | inferred |
| 150 | 0x4e26cc | (unique, 0x7f400, 4) = int_left((unique, 0x1000023f, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x1000023f, 4), (const, 0x4, 4) | inferred |
| 151 | 0x4e26cc | (unique, 0x1000023f, 4) = int_and((register, 0x40b0, 4), (const, 0xf, 4)) | (unique, 0x1000023f, 4) | (register, 0x40b0, 4), (const, 0xf, 4) | inferred |
| 152 | 0x4e26d0 | (unique, 0x10000d0e, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000d0e, 4) | (unique, 0x2b900, 4) | inferred |
| 153 | 0x4e26d4 | (unique, 0x24300, 4) = int_and((unique, 0x10000085, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x10000085, 4), (const, 0xf, 4) | inferred |
| 154 | 0x4e26d4 | (unique, 0x10000085, 4) = phi((unique, 0x10000d0e, 4), (unique, 0x10000d12, 4)) | (unique, 0x10000085, 4) | (unique, 0x10000d0e, 4), (unique, 0x10000d12, 4) | inferred |
| 155 | 0x4e26d4 | (stack, 0xffffffffffff6960, 4) = phi((stack, 0xffffffffffff6960, 4), (unique, 0x100002ce, 4)) | (stack, 0xffffffffffff6960, 4) | (stack, 0xffffffffffff6960, 4), (unique, 0x100002ce, 4) | inferred |
| 156 | 0x4e26d4 | (stack, 0xffffffffffff6964, 4) = phi((stack, 0xffffffffffff6964, 4), (unique, 0x100002d2, 4)) | (stack, 0xffffffffffff6964, 4) | (stack, 0xffffffffffff6964, 4), (unique, 0x100002d2, 4) | inferred |
| 157 | 0x4e26d4 | (stack, 0xffffffffffff6968, 4) = phi((stack, 0xffffffffffff6968, 4), (unique, 0x100002d6, 4)) | (stack, 0xffffffffffff6968, 4) | (stack, 0xffffffffffff6968, 4), (unique, 0x100002d6, 4) | inferred |
| 158 | 0x4e26d4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 159 | 0x4e26d8 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 160 | 0x4e26d8 | (register, 0x40a0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40a0, 8) | (unique, 0x5a100, 4) | inferred |
| 161 | 0x4e26d8 | (register, 0x40a0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40a0, 8) | (unique, 0x5a100, 4) | inferred |
| 162 | 0x4e26e0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000b93, 8) | exact |
| 163 | 0x4e26e0 | (unique, 0x100002da, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100002da, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 164 | 0x4e26e0 | (unique, 0xe300, 8) = ptradd((unique, 0x100002da, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x100002da, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 165 | 0x4e26e0 | (unique, 0x1000051a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4e26e0 | (unique, 0x100005cb, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (unique, 0x1000051a, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4e26e0 | (unique, 0x10000b93, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x0, 8)) | (unique, 0x10000b93, 8) | (unique, 0x100005cb, 8), (const, 0x0, 8) | inferred |
| 168 | 0x4e26e4 | (unique, 0x100002b8, 1) = int_notequal((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 1) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 169 | 0x4e26e4 | if ((unique, 0x100002b8, 1)) goto (ram, 0x4e2720, 1) |  | (ram, 0x4e2720, 1), (unique, 0x100002b8, 1) | inferred |
| 170 | 0x4e26e4 | (unique, 0x100002b0, 8) = phi((register, 0x40b8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100002b0, 8) | (register, 0x40b8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 171 | 0x4e26e4 | (unique, 0x100002b9, 4) = phi((stack, 0xffffffffffff6960, 4), (unique, 0x100002b9, 4), (unique, 0x100002b9, 4), (stack, 0xffffffffffff6960, 4)) | (unique, 0x100002b9, 4) | (stack, 0xffffffffffff6960, 4), (unique, 0x100002b9, 4), (unique, 0... | inferred |
| 172 | 0x4e26e4 | (unique, 0x100002bd, 4) = phi((stack, 0xffffffffffff6964, 4), (unique, 0x100002bd, 4), (unique, 0x100002bd, 4), (stack, 0xffffffffffff6964, 4)) | (unique, 0x100002bd, 4) | (stack, 0xffffffffffff6964, 4), (unique, 0x100002bd, 4), (unique, 0... | inferred |
| 173 | 0x4e26e4 | (unique, 0x100002c1, 4) = phi((stack, 0xffffffffffff6968, 4), (unique, 0x100002c1, 4), (unique, 0x100002c1, 4), (stack, 0xffffffffffff6968, 4)) | (unique, 0x100002c1, 4) | (stack, 0xffffffffffff6968, 4), (unique, 0x100002c1, 4), (unique, 0... | inferred |
| 174 | 0x4e26e4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 175 | 0x4e26e8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100005d3, 8) | exact |
| 176 | 0x4e26e8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 177 | 0x4e26e8 | (unique, 0x100005d3, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4e26e8 | (unique, 0x48500, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100002b0, 8), (const, 0x8, 8) | inferred |
| 179 | 0x4e26f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 180 | 0x4e26f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 181 | 0x4e26f4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 182 | 0x4e26f8 | if ((register, 0x108, 1)) goto (ram, 0x4e271c, 1) |  | (ram, 0x4e271c, 1), (register, 0x108, 1) | inferred |
| 183 | 0x4e26fc | (unique, 0x10000cc6, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000cc6, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x4e26fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 185 | 0x4e2700 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000239, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000239, 1), (const, 0x0, 8) | inferred |
| 186 | 0x4e2700 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e271c, 1) |  | (ram, 0x4e271c, 1), (unique, 0x30c00, 1) | inferred |
| 187 | 0x4e2700 | (unique, 0x10000239, 1) = int_and((unique, 0x10000d36, 8), (const, 0x1, 8)) | (unique, 0x10000239, 1) | (unique, 0x10000d36, 8), (const, 0x1, 8) | inferred |
| 188 | 0x4e2700 | (unique, 0x10000d36, 8) = cast((unique, 0x10000cc6, 8)) | (unique, 0x10000d36, 8) | (unique, 0x10000cc6, 8) | inferred |
| 189 | 0x4e270c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff6970, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffff6970, 8) | inferred |
| 190 | 0x4e2710 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff6960, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffff6960, 8) | inferred |
| 191 | 0x4e2714 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 192 | 0x4e2714 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2e9, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2e9, 4) | inferred |
| 193 | 0x4e2714 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 194 | 0x4e2718 | (ram, 0x4e2e6c, 8)((unique, 0x48400, 8), (unique, 0x10000d3e, 8), (unique, 0x23700, 8)) |  | (ram, 0x4e2e6c, 8), (unique, 0x48400, 8), (unique, 0x10000d3e, 8), ... | inferred |
| 195 | 0x4e2718 | (stack, 0xffffffffffff6960, 4) = indirect((unique, 0x100002b9, 4), (const, 0x2eb, 4)) | (stack, 0xffffffffffff6960, 4) | (unique, 0x100002b9, 4), (const, 0x2eb, 4) | inferred |
| 196 | 0x4e2718 | (stack, 0xffffffffffff6964, 4) = indirect((unique, 0x100002bd, 4), (const, 0x2eb, 4)) | (stack, 0xffffffffffff6964, 4) | (unique, 0x100002bd, 4), (const, 0x2eb, 4) | inferred |
| 197 | 0x4e2718 | (stack, 0xffffffffffff6968, 4) = indirect((unique, 0x100002c1, 4), (const, 0x2eb, 4)) | (stack, 0xffffffffffff6968, 4) | (unique, 0x100002c1, 4), (const, 0x2eb, 4) | inferred |
| 198 | 0x4e2718 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2eb, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2eb, 4) | inferred |
| 199 | 0x4e2718 | (unique, 0x10000d3e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d3e, 8) | (unique, 0x23700, 8) | inferred |
| 200 | 0x4e2724 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100005e3, 8) | exact |
| 201 | 0x4e2724 | (unique, 0x100002e2, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100002e2, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 202 | 0x4e2724 | (unique, 0x10000482, 8) = ptradd((unique, 0x100002e2, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x10000482, 8) | (unique, 0x100002e2, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 203 | 0x4e2724 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x10000482, 8), (const, 0x0, 8) | inferred |
| 204 | 0x4e2724 | (unique, 0x10000522, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4e2724 | (unique, 0xc200, 8) = ptradd((unique, 0x1000048a, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000048a, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 206 | 0x4e2724 | (unique, 0x100005e3, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x0, 8)) | (unique, 0x100005e3, 8) | (unique, 0x10000522, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4e2728 | (unique, 0x100002cd, 1) = int_notequal((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 1) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 208 | 0x4e2728 | if ((unique, 0x100002cd, 1)) goto (ram, 0x4e2764, 1) |  | (ram, 0x4e2764, 1), (unique, 0x100002cd, 1) | inferred |
| 209 | 0x4e2728 | (unique, 0x100002c5, 8) = phi((register, 0x40a0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100002c5, 8) | (register, 0x40a0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 210 | 0x4e2728 | (unique, 0x100002ce, 4) = phi((unique, 0x100002b9, 4), (unique, 0x100002ce, 4), (unique, 0x100002ce, 4), (stack, 0xffffffffffff6960, 4)) | (unique, 0x100002ce, 4) | (unique, 0x100002b9, 4), (unique, 0x100002ce, 4), (unique, 0x100002... | inferred |
| 211 | 0x4e2728 | (unique, 0x100002d2, 4) = phi((unique, 0x100002bd, 4), (unique, 0x100002d2, 4), (unique, 0x100002d2, 4), (stack, 0xffffffffffff6964, 4)) | (unique, 0x100002d2, 4) | (unique, 0x100002bd, 4), (unique, 0x100002d2, 4), (unique, 0x100002... | inferred |
| 212 | 0x4e2728 | (unique, 0x100002d6, 4) = phi((unique, 0x100002c1, 4), (unique, 0x100002d6, 4), (unique, 0x100002d6, 4), (stack, 0xffffffffffff6968, 4)) | (unique, 0x100002d6, 4) | (unique, 0x100002c1, 4), (unique, 0x100002d6, 4), (unique, 0x100002... | inferred |
| 213 | 0x4e2728 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 214 | 0x4e272c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000532, 8) | exact |
| 215 | 0x4e272c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 216 | 0x4e272c | (unique, 0x10000532, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 217 | 0x4e272c | (unique, 0x48500, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100002c5, 8), (const, 0x8, 8) | inferred |
| 218 | 0x4e2734 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 219 | 0x4e2734 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 220 | 0x4e2738 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 221 | 0x4e273c | if ((register, 0x108, 1)) goto (ram, 0x4e2760, 1) |  | (ram, 0x4e2760, 1), (register, 0x108, 1) | inferred |
| 222 | 0x4e2740 | (unique, 0x10000cce, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000cce, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 223 | 0x4e2740 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 224 | 0x4e2744 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000023a, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000023a, 1), (const, 0x0, 8) | inferred |
| 225 | 0x4e2744 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e2760, 1) |  | (ram, 0x4e2760, 1), (unique, 0x30c00, 1) | inferred |
| 226 | 0x4e2744 | (unique, 0x1000023a, 1) = int_and((unique, 0x10000d46, 8), (const, 0x1, 8)) | (unique, 0x1000023a, 1) | (unique, 0x10000d46, 8), (const, 0x1, 8) | inferred |
| 227 | 0x4e2744 | (unique, 0x10000d46, 8) = cast((unique, 0x10000cce, 8)) | (unique, 0x10000d46, 8) | (unique, 0x10000cce, 8) | inferred |
| 228 | 0x4e2750 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff6970, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffff6970, 8) | inferred |
| 229 | 0x4e2754 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff6960, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffff6960, 8) | inferred |
| 230 | 0x4e2758 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 231 | 0x4e2758 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x332, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x332, 4) | inferred |
| 232 | 0x4e2758 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 233 | 0x4e275c | (ram, 0x4e2e6c, 8)((unique, 0x48400, 8), (unique, 0x10000d4e, 8), (unique, 0x23700, 8)) |  | (ram, 0x4e2e6c, 8), (unique, 0x48400, 8), (unique, 0x10000d4e, 8), ... | inferred |
| 234 | 0x4e275c | (stack, 0xffffffffffff6960, 4) = indirect((unique, 0x100002ce, 4), (const, 0x334, 4)) | (stack, 0xffffffffffff6960, 4) | (unique, 0x100002ce, 4), (const, 0x334, 4) | inferred |
| 235 | 0x4e275c | (stack, 0xffffffffffff6964, 4) = indirect((unique, 0x100002d2, 4), (const, 0x334, 4)) | (stack, 0xffffffffffff6964, 4) | (unique, 0x100002d2, 4), (const, 0x334, 4) | inferred |
| 236 | 0x4e275c | (stack, 0xffffffffffff6968, 4) = indirect((unique, 0x100002d6, 4), (const, 0x334, 4)) | (stack, 0xffffffffffff6968, 4) | (unique, 0x100002d6, 4), (const, 0x334, 4) | inferred |
| 237 | 0x4e275c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x334, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x334, 4) | inferred |
| 238 | 0x4e275c | (unique, 0x10000d4e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d4e, 8) | (unique, 0x23700, 8) | inferred |
| 239 | 0x4e2768 | (unique, 0x22f00, 4) = (unique, 0x10000085, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000085, 4), (const, 0x1, 4) | exact |
| 240 | 0x4e276c | (unique, 0x2400, 1) = int_sless((unique, 0x10000d56, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x10000d56, 4), (unique, 0x3b200, 4) | inferred |
| 241 | 0x4e276c | if ((unique, 0x2400, 1)) goto (ram, 0x4e26d4, 1) |  | (ram, 0x4e26d4, 1), (unique, 0x2400, 1) | inferred |
| 242 | 0x4e276c | (unique, 0x10000d12, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000d12, 4) | (unique, 0x22f00, 4) | inferred |
| 243 | 0x4e276c | (unique, 0x10000d56, 4) = cast((unique, 0x10000085, 4)) | (unique, 0x10000d56, 4) | (unique, 0x10000085, 4) | inferred |
| 244 | 0x4e2770 | (stack, 0xffffffffffff6960, 4) = phi((stack, 0xffffffffffff6960, 4), (unique, 0x100002ce, 4)) | (stack, 0xffffffffffff6960, 4) | (stack, 0xffffffffffff6960, 4), (unique, 0x100002ce, 4) | inferred |
| 245 | 0x4e2770 | (stack, 0xffffffffffff6964, 4) = phi((stack, 0xffffffffffff6964, 4), (unique, 0x100002d2, 4)) | (stack, 0xffffffffffff6964, 4) | (stack, 0xffffffffffff6964, 4), (unique, 0x100002d2, 4) | inferred |
| 246 | 0x4e2770 | (stack, 0xffffffffffff6968, 4) = phi((stack, 0xffffffffffff6968, 4), (unique, 0x100002d6, 4)) | (stack, 0xffffffffffff6968, 4) | (stack, 0xffffffffffff6968, 4), (unique, 0x100002d6, 4) | inferred |
| 247 | 0x4e2770 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 248 | 0x4e2778 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 249 | 0x4e277c | (unique, 0x2400, 1) = int_sless((unique, 0x10000d5a, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x10000d5a, 4), (unique, 0x3b200, 4) | inferred |
| 250 | 0x4e277c | if ((unique, 0x2400, 1)) goto (ram, 0x4e26c4, 1) |  | (ram, 0x4e26c4, 1), (unique, 0x2400, 1) | inferred |
| 251 | 0x4e277c | (unique, 0x10000d0a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000d0a, 4) | (unique, 0x22f00, 4) | inferred |
| 252 | 0x4e277c | (unique, 0x10000d5a, 4) = cast((register, 0x40b0, 4)) | (unique, 0x10000d5a, 4) | (register, 0x40b0, 4) | inferred |
| 253 | 0x4e2780 | (stack, 0xffffffffffff6960, 4) = phi((stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4)) | (stack, 0xffffffffffff6960, 4) | (stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4), (st... | inferred |
| 254 | 0x4e2780 | (stack, 0xffffffffffff6964, 4) = phi((stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4)) | (stack, 0xffffffffffff6964, 4) | (stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4), (st... | inferred |
| 255 | 0x4e2780 | (stack, 0xffffffffffff6968, 4) = phi((stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4)) | (stack, 0xffffffffffff6968, 4) | (stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4), (st... | inferred |
| 256 | 0x4e2780 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 257 | 0x4e2784 | (unique, 0x10000b9b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff4260, 8)) | (unique, 0x10000b9b, 8) | (register, 0x8, 8), (const, 0xffffffffffff4260, 8) | inferred |
| 258 | 0x4e2784 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000b9b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b9b, 8), (const, 0x8, 8) | inferred |
| 259 | 0x4e2788 | (register, 0x4048, 8) = copy((const, 0x1a0, 8)) | (register, 0x4048, 8) | (const, 0x1a0, 8) | inferred |
| 260 | 0x4e2788 | (unique, 0x10000cf6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000cf6, 8) | (unique, 0x23700, 8) | inferred |
| 261 | 0x4e278c | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 262 | 0x4e278c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 263 | 0x4e278c | (register, 0x4040, 8) = phi((unique, 0x10000cf6, 8), (unique, 0x10000cfe, 8)) | (register, 0x4040, 8) | (unique, 0x10000cf6, 8), (unique, 0x10000cfe, 8) | inferred |
| 264 | 0x4e278c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 265 | 0x4e278c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 266 | 0x4e278c | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 267 | 0x4e2790 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 268 | 0x4e2794 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 269 | 0x4e2794 | if ((unique, 0x31400, 1)) goto (ram, 0x4e278c, 1) |  | (ram, 0x4e278c, 1), (unique, 0x31400, 1) | inferred |
| 270 | 0x4e2794 | (unique, 0x10000cfe, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000cfe, 8) | (register, 0x4040, 8) | inferred |
| 271 | 0x4e27a8 | (unique, 0x6db00, 8) = int_sext((register, 0x4088, 4)) | (unique, 0x6db00, 8) | (register, 0x4088, 4) | inferred |
| 272 | 0x4e27b8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 273 | 0x4e27bc | (unique, 0x6db00, 8) = int_sext((register, 0x4080, 4)) | (unique, 0x6db00, 8) | (register, 0x4080, 4) | inferred |
| 274 | 0x4e27c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff4260, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffff4260, 8) | inferred |
| 275 | 0x4e27cc | (unique, 0x6db00, 8) = int_sext((register, 0x4070, 4)) | (unique, 0x6db00, 8) | (register, 0x4070, 4) | inferred |
| 276 | 0x4e27cc | (unique, 0x100003b2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff6970, 8)) | (unique, 0x100003b2, 8) | (register, 0x8, 8), (const, 0xffffffffffff6970, 8) | inferred |
| 277 | 0x4e27cc | (unique, 0x10000542, 8) = int_mult((unique, 0x6db00, 8), (const, 0x28, 8)) | (unique, 0x10000542, 8) | (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 278 | 0x4e27cc | (unique, 0x1000054a, 8) = (unique, 0x10000542, 8) + (unique, 0x6db00, 8) | (unique, 0x1000054a, 8) | (unique, 0x10000542, 8), (unique, 0x6db00, 8) | exact |
| 279 | 0x4e27cc | (register, 0x4048, 8) = ptradd((unique, 0x100003b2, 8), (unique, 0x1000054a, 8), (const, 0x18, 8)) | (register, 0x4048, 8) | (unique, 0x100003b2, 8), (unique, 0x1000054a, 8), (const, 0x18, 8) | inferred |
| 280 | 0x4e27d8 | (unique, 0x6db00, 8) = int_sext((register, 0x4078, 4)) | (unique, 0x6db00, 8) | (register, 0x4078, 4) | inferred |
| 281 | 0x4e27d8 | (unique, 0x100003ca, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff6970, 8)) | (unique, 0x100003ca, 8) | (register, 0x8, 8), (const, 0xffffffffffff6970, 8) | inferred |
| 282 | 0x4e27d8 | (unique, 0x1000055a, 8) = int_mult((unique, 0x6db00, 8), (const, 0x28, 8)) | (unique, 0x1000055a, 8) | (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 283 | 0x4e27d8 | (unique, 0x10000562, 8) = (unique, 0x1000055a, 8) + (unique, 0x6db00, 8) | (unique, 0x10000562, 8) | (unique, 0x1000055a, 8), (unique, 0x6db00, 8) | exact |
| 284 | 0x4e27d8 | (register, 0x4040, 8) = ptradd((unique, 0x100003ca, 8), (unique, 0x10000562, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (unique, 0x100003ca, 8), (unique, 0x10000562, 8), (const, 0x18, 8) | inferred |
| 285 | 0x4e27e4 | *((unique, 0x100005eb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100005eb, 8), (const, 0x0, 1) | exact |
| 286 | 0x4e27e4 | (unique, 0x100005eb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 287 | 0x4e27e8 | (stack, 0xffffffffffff4268, 8) = copy((register, 0x4040, 8)) | (stack, 0xffffffffffff4268, 8) | (register, 0x4040, 8) | inferred |
| 288 | 0x4e27ec | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 289 | 0x4e27ec | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 290 | 0x4e27f0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 291 | 0x4e27f0 | *((unique, 0x74100, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x23700, 8) | exact |
| 292 | 0x4e27f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 293 | 0x4e27f0 | (unique, 0x74100, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 294 | 0x4e27f4 | (unique, 0x100004f2, 1) = int_notequal((unique, 0x100004ea, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 1) | (unique, 0x100004ea, 8), (const, 0x0, 8) | inferred |
| 295 | 0x4e27f4 | if ((unique, 0x100004f2, 1)) goto (ram, 0x4e280c, 1) |  | (ram, 0x4e280c, 1), (unique, 0x100004f2, 1) | inferred |
| 296 | 0x4e27f4 | (unique, 0x100004e2, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (unique, 0x100004e2, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 297 | 0x4e27f4 | (unique, 0x100004ea, 8) = phi((unique, 0x10000d16, 8), (register, 0x4070, 8)) | (unique, 0x100004ea, 8) | (unique, 0x10000d16, 8), (register, 0x4070, 8) | inferred |
| 298 | 0x4e27f4 | (unique, 0x100004f3, 4) = phi((stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4)) | (unique, 0x100004f3, 4) | (stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4) | inferred |
| 299 | 0x4e27f4 | (unique, 0x100004f7, 4) = phi((stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4)) | (unique, 0x100004f7, 4) | (stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4) | inferred |
| 300 | 0x4e27f4 | (unique, 0x100004fb, 4) = phi((stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4)) | (unique, 0x100004fb, 4) | (stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4) | inferred |
| 301 | 0x4e27f4 | (unique, 0x100004ff, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x100004ff, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 302 | 0x4e27f4 | (unique, 0x10000d16, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000d16, 8) | (register, 0x4040, 8) | inferred |
| 303 | 0x4e27fc | (unique, 0x23700, 8) = (unique, 0x100004e2, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x100004e2, 8), (const, 0x1, 8) | exact |
| 304 | 0x4e2804 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 305 | 0x4e2804 | (unique, 0x10000bbb, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff4260, 8)) | (unique, 0x10000bbb, 8) | (register, 0x8, 8), (const, 0xffffffffffff4260, 8) | inferred |
| 306 | 0x4e2804 | (unique, 0x10000c53, 8) = ptradd((unique, 0x10000bbb, 8), (unique, 0x23700, 8), (const, 0x18, 8)) | (unique, 0x10000c53, 8) | (unique, 0x10000bbb, 8), (unique, 0x23700, 8), (const, 0x18, 8) | inferred |
| 307 | 0x4e2804 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c53, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c53, 8), (const, 0x8, 8) | inferred |
| 308 | 0x4e280c | (unique, 0x7c400, 2) = (unique, 0x1000024b, 2) + (const, 0x5, 2) | (unique, 0x7c400, 2) | (unique, 0x1000024b, 2), (const, 0x5, 2) | exact |
| 309 | 0x4e2810 | (unique, 0x7c400, 2) = (unique, 0x1000024b, 2) + (const, 0x7, 2) | (unique, 0x7c400, 2) | (unique, 0x1000024b, 2), (const, 0x7, 2) | exact |
| 310 | 0x4e2814 | (unique, 0x1000024b, 2) = subpiece((unique, 0x100004e2, 8), (const, 0x0, 4)) | (unique, 0x1000024b, 2) | (unique, 0x100004e2, 8), (const, 0x0, 4) | inferred |
| 311 | 0x4e2814 | (register, 0x4088, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4088, 8) | (unique, 0x7c400, 2) | inferred |
| 312 | 0x4e2814 | (register, 0x4088, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4088, 8) | (unique, 0x7c400, 2) | inferred |
| 313 | 0x4e2818 | (register, 0x4090, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4090, 8) | (unique, 0x7c400, 2) | inferred |
| 314 | 0x4e2818 | (register, 0x4090, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4090, 8) | (unique, 0x7c400, 2) | inferred |
| 315 | 0x4e281c | (register, 0x4088, 8) = ptradd((unique, 0x23700, 8), (register, 0x4088, 8), (const, 0x18, 8)) | (register, 0x4088, 8) | (unique, 0x23700, 8), (register, 0x4088, 8), (const, 0x18, 8) | inferred |
| 316 | 0x4e2820 | (register, 0x4090, 8) = ptradd((unique, 0x23700, 8), (register, 0x4090, 8), (const, 0x18, 8)) | (register, 0x4090, 8) | (unique, 0x23700, 8), (register, 0x4090, 8), (const, 0x18, 8) | inferred |
| 317 | 0x4e2824 | (unique, 0x10000bdb, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff4260, 8)) | (unique, 0x10000bdb, 8) | (register, 0x8, 8), (const, 0xffffffffffff4260, 8) | inferred |
| 318 | 0x4e2824 | (unique, 0x10000c63, 8) = ptradd((unique, 0x10000bdb, 8), (register, 0x4088, 8), (const, 0x18, 8)) | (unique, 0x10000c63, 8) | (unique, 0x10000bdb, 8), (register, 0x4088, 8), (const, 0x18, 8) | inferred |
| 319 | 0x4e2824 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000c63, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c63, 8), (const, 0x8, 8) | inferred |
| 320 | 0x4e2828 | (unique, 0x10000bfb, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffff4260, 8)) | (unique, 0x10000bfb, 8) | (register, 0x8, 8), (const, 0xffffffffffff4260, 8) | inferred |
| 321 | 0x4e2828 | (unique, 0x10000c73, 8) = ptradd((unique, 0x10000bfb, 8), (register, 0x4090, 8), (const, 0x18, 8)) | (unique, 0x10000c73, 8) | (unique, 0x10000bfb, 8), (register, 0x4090, 8), (const, 0x18, 8) | inferred |
| 322 | 0x4e2828 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000c73, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c73, 8), (const, 0x8, 8) | inferred |
| 323 | 0x4e282c | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4048, 8) | inferred |
| 324 | 0x4e282c | (register, 0x4070, 8) = phi((unique, 0x100004ea, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x100004ea, 8), (register, 0x4070, 8) | inferred |
| 325 | 0x4e282c | (stack, 0xffffffffffff6960, 4) = phi((unique, 0x100004f3, 4), (stack, 0xffffffffffff6960, 4)) | (stack, 0xffffffffffff6960, 4) | (unique, 0x100004f3, 4), (stack, 0xffffffffffff6960, 4) | inferred |
| 326 | 0x4e282c | (stack, 0xffffffffffff6964, 4) = phi((unique, 0x100004f7, 4), (stack, 0xffffffffffff6964, 4)) | (stack, 0xffffffffffff6964, 4) | (unique, 0x100004f7, 4), (stack, 0xffffffffffff6964, 4) | inferred |
| 327 | 0x4e282c | (stack, 0xffffffffffff6968, 4) = phi((unique, 0x100004fb, 4), (stack, 0xffffffffffff6968, 4)) | (stack, 0xffffffffffff6968, 4) | (unique, 0x100004fb, 4), (stack, 0xffffffffffff6968, 4) | inferred |
| 328 | 0x4e282c | (ram, 0xd18350, 2) = phi((unique, 0x100004ff, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x100004ff, 2), (ram, 0xd18350, 2) | inferred |
| 329 | 0x4e2830 | if ((register, 0x108, 1)) goto (ram, 0x4e2c14, 1) |  | (ram, 0x4e2c14, 1), (register, 0x108, 1) | inferred |
| 330 | 0x4e2834 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 331 | 0x4e2834 | (unique, 0xbc00, 8) = ptrsub((register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 332 | 0x4e283c | (unique, 0x2400, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x1, 1)) | (unique, 0x2400, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | inferred |
| 333 | 0x4e283c | if ((unique, 0x2400, 1)) goto (ram, 0x4e29bc, 1) |  | (ram, 0x4e29bc, 1), (unique, 0x2400, 1) | inferred |
| 334 | 0x4e2840 | (register, 0x4010, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd8, 8), (const, 0x18, 8)) | (register, 0x4010, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd8, 8), (const, 0x18... | inferred |
| 335 | 0x4e2844 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000062b, 8) | exact |
| 336 | 0x4e2844 | (unique, 0x1000062b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000062b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 337 | 0x4e2848 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 338 | 0x4e2848 | if ((unique, 0x31300, 1)) goto (ram, 0x4e28b0, 1) |  | (ram, 0x4e28b0, 1), (unique, 0x31300, 1) | inferred |
| 339 | 0x4e284c | (unique, 0x10000633, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd8, 8), (const, 0x18, 8)) | (unique, 0x10000633, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd8, 8), (const, 0x18... | inferred |
| 340 | 0x4e284c | (register, 0x4018, 8) = ptrsub((unique, 0x10000633, 8), (const, 0x4, 8)) | (register, 0x4018, 8) | (unique, 0x10000633, 8), (const, 0x4, 8) | inferred |
| 341 | 0x4e2850 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 342 | 0x4e2858 | (unique, 0x2b00, 1) = int_sless((unique, 0x7c400, 2), (unique, 0x4bb00, 2)) | (unique, 0x2b00, 1) | (unique, 0x7c400, 2), (unique, 0x4bb00, 2) | inferred |
| 343 | 0x4e2858 | if ((unique, 0x2b00, 1)) goto (ram, 0x4e28b0, 1) |  | (ram, 0x4e28b0, 1), (unique, 0x2b00, 1) | inferred |
| 344 | 0x4e285c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x7fff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x7fff, 2) | inferred |
| 345 | 0x4e2860 | (unique, 0x10000643, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd8, 8), (const, 0x18, 8)) | (unique, 0x10000643, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd8, 8), (const, 0x18... | inferred |
| 346 | 0x4e2860 | (register, 0x4020, 8) = ptrsub((unique, 0x10000643, 8), (const, 0x8, 8)) | (register, 0x4020, 8) | (unique, 0x10000643, 8), (const, 0x8, 8) | inferred |
| 347 | 0x4e2864 | if ((register, 0x108, 1)) goto (ram, 0x4e2870, 1) |  | (ram, 0x4e2870, 1), (register, 0x108, 1) | inferred |
| 348 | 0x4e2870 | (unique, 0x10000653, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd8, 8), (const, 0x18, 8)) | (unique, 0x10000653, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd8, 8), (const, 0x18... | inferred |
| 349 | 0x4e2870 | (register, 0x4028, 8) = ptrsub((unique, 0x10000653, 8), (const, 0x10, 8)) | (register, 0x4028, 8) | (unique, 0x10000653, 8), (const, 0x10, 8) | inferred |
| 350 | 0x4e2874 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 351 | 0x4e2878 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 352 | 0x4e287c | *((unique, 0xc200, 8)) = (register, 0x4030, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4030, 8) | exact |
| 353 | 0x4e287c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x714, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x714, 4) | inferred |
| 354 | 0x4e287c | (unique, 0xc200, 8) = ptrsub((register, 0x4038, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4038, 8), (const, 0x8, 8) | inferred |
| 355 | 0x4e2880 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 356 | 0x4e2884 | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 357 | 0x4e2884 | if ((unique, 0x31600, 1)) goto (ram, 0x4e2890, 1) |  | (ram, 0x4e2890, 1), (unique, 0x31600, 1) | inferred |
| 358 | 0x4e2888 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 359 | 0x4e288c | *((unique, 0xc200, 8)) = (register, 0x4038, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4038, 8) | exact |
| 360 | 0x4e288c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x71c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x71c, 4) | inferred |
| 361 | 0x4e288c | (unique, 0xc200, 8) = ptrsub((register, 0x4030, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4030, 8), (const, 0x10, 8) | inferred |
| 362 | 0x4e2890 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 363 | 0x4e2890 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 364 | 0x4e2890 | (unique, 0x10000673, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd8, 8), (const, 0x18, 8)) | (unique, 0x10000673, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd8, 8), (const, 0x18... | inferred |
| 365 | 0x4e2890 | (register, 0x4028, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x10, 8)) | (register, 0x4028, 8) | (unique, 0x10000673, 8), (const, 0x10, 8) | inferred |
| 366 | 0x4e2894 | *((register, 0x4020, 8)) = (register, 0x4030, 8) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4030, 8) | exact |
| 367 | 0x4e2894 | (stack, 0xffffffffffff6960, 4) = indirect((stack, 0xffffffffffff6960, 4), (const, 0x455, 4)) | (stack, 0xffffffffffff6960, 4) | (stack, 0xffffffffffff6960, 4), (const, 0x455, 4) | inferred |
| 368 | 0x4e2894 | (stack, 0xffffffffffff6964, 4) = indirect((stack, 0xffffffffffff6964, 4), (const, 0x455, 4)) | (stack, 0xffffffffffff6964, 4) | (stack, 0xffffffffffff6964, 4), (const, 0x455, 4) | inferred |
| 369 | 0x4e2894 | (stack, 0xffffffffffff6968, 4) = indirect((stack, 0xffffffffffff6968, 4), (const, 0x455, 4)) | (stack, 0xffffffffffff6968, 4) | (stack, 0xffffffffffff6968, 4), (const, 0x455, 4) | inferred |
| 370 | 0x4e2898 | *((register, 0x4028, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4088, 8) | exact |
| 371 | 0x4e2898 | (stack, 0xffffffffffff6960, 4) = indirect((stack, 0xffffffffffff6960, 4), (const, 0x457, 4)) | (stack, 0xffffffffffff6960, 4) | (stack, 0xffffffffffff6960, 4), (const, 0x457, 4) | inferred |
| 372 | 0x4e2898 | (stack, 0xffffffffffff6964, 4) = indirect((stack, 0xffffffffffff6964, 4), (const, 0x457, 4)) | (stack, 0xffffffffffff6964, 4) | (stack, 0xffffffffffff6964, 4), (const, 0x457, 4) | inferred |
| 373 | 0x4e2898 | (stack, 0xffffffffffff6968, 4) = indirect((stack, 0xffffffffffff6968, 4), (const, 0x457, 4)) | (stack, 0xffffffffffff6968, 4) | (stack, 0xffffffffffff6968, 4), (const, 0x457, 4) | inferred |
| 374 | 0x4e289c | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 375 | 0x4e28a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 376 | 0x4e28a0 | if ((unique, 0x31600, 1)) goto (ram, 0x4e28a8, 1) |  | (ram, 0x4e28a8, 1), (unique, 0x31600, 1) | inferred |
| 377 | 0x4e28a4 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 378 | 0x4e28a4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x45d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x45d, 4) | inferred |
| 379 | 0x4e28a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4020, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4020, 8), (const, 0x10, 8) | inferred |
| 380 | 0x4e28a8 | *((unique, 0x23700, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4010, 8) | exact |
| 381 | 0x4e28a8 | (stack, 0xffffffffffff6960, 4) = indirect((stack, 0xffffffffffff6960, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffff6960, 4) | (stack, 0xffffffffffff6960, 4), (const, 0x45f, 4) | inferred |
| 382 | 0x4e28a8 | (stack, 0xffffffffffff6964, 4) = indirect((stack, 0xffffffffffff6964, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffff6964, 4) | (stack, 0xffffffffffff6964, 4), (const, 0x45f, 4) | inferred |
| 383 | 0x4e28a8 | (stack, 0xffffffffffff6968, 4) = indirect((stack, 0xffffffffffff6968, 4), (const, 0x45f, 4)) | (stack, 0xffffffffffff6968, 4) | (stack, 0xffffffffffff6968, 4), (const, 0x45f, 4) | inferred |
| 384 | 0x4e28a8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 385 | 0x4e28ac | *((register, 0x4018, 8)) = (unique, 0x7c400, 2) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x7c400, 2) | exact |
| 386 | 0x4e28ac | (stack, 0xffffffffffff6960, 4) = indirect((stack, 0xffffffffffff6960, 4), (const, 0x462, 4)) | (stack, 0xffffffffffff6960, 4) | (stack, 0xffffffffffff6960, 4), (const, 0x462, 4) | inferred |
| 387 | 0x4e28ac | (stack, 0xffffffffffff6964, 4) = indirect((stack, 0xffffffffffff6964, 4), (const, 0x462, 4)) | (stack, 0xffffffffffff6964, 4) | (stack, 0xffffffffffff6964, 4), (const, 0x462, 4) | inferred |
| 388 | 0x4e28ac | (stack, 0xffffffffffff6968, 4) = indirect((stack, 0xffffffffffff6968, 4), (const, 0x462, 4)) | (stack, 0xffffffffffff6968, 4) | (stack, 0xffffffffffff6968, 4), (const, 0x462, 4) | inferred |
| 389 | 0x4e28b0 | (stack, 0xffffffffffff6960, 4) = phi((stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4)) | (stack, 0xffffffffffff6960, 4) | (stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4), (st... | inferred |
| 390 | 0x4e28b0 | (stack, 0xffffffffffff6964, 4) = phi((stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4)) | (stack, 0xffffffffffff6964, 4) | (stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4), (st... | inferred |
| 391 | 0x4e28b0 | (stack, 0xffffffffffff6968, 4) = phi((stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4)) | (stack, 0xffffffffffff6968, 4) | (stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4), (st... | inferred |
| 392 | 0x4e28b0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 393 | 0x4e28b4 | (unique, 0x4af00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4af00, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 394 | 0x4e28b4 | (register, 0x4010, 8) = ptrsub((register, 0x4070, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4070, 8), (const, 0x2, 8) | inferred |
| 395 | 0x4e28bc | (unique, 0x2400, 1) = int_sless((unique, 0x4af00, 1), (const, 0x1, 1)) | (unique, 0x2400, 1) | (unique, 0x4af00, 1), (const, 0x1, 1) | inferred |
| 396 | 0x4e28bc | if ((unique, 0x2400, 1)) goto (ram, 0x4e2940, 1) |  | (ram, 0x4e2940, 1), (unique, 0x2400, 1) | inferred |
| 397 | 0x4e28c0 | (register, 0x4018, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd7, 8), (const, 0x18, 8)) | (register, 0x4018, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd7, 8), (const, 0x18... | inferred |
| 398 | 0x4e28c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000693, 8) | exact |
| 399 | 0x4e28c4 | (unique, 0x10000693, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000693, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 400 | 0x4e28c8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 401 | 0x4e28c8 | if ((unique, 0x31300, 1)) goto (ram, 0x4e2934, 1) |  | (ram, 0x4e2934, 1), (unique, 0x31300, 1) | inferred |
| 402 | 0x4e28cc | (unique, 0x1000069b, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd7, 8), (const, 0x18, 8)) | (unique, 0x1000069b, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd7, 8), (const, 0x18... | inferred |
| 403 | 0x4e28cc | (register, 0x4020, 8) = ptrsub((unique, 0x1000069b, 8), (const, 0x4, 8)) | (register, 0x4020, 8) | (unique, 0x1000069b, 8), (const, 0x4, 8) | inferred |
| 404 | 0x4e28d0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 405 | 0x4e28d8 | (unique, 0x2b00, 1) = int_sless((unique, 0x7c400, 2), (unique, 0x4bb00, 2)) | (unique, 0x2b00, 1) | (unique, 0x7c400, 2), (unique, 0x4bb00, 2) | inferred |
| 406 | 0x4e28d8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4e2934, 1) |  | (ram, 0x4e2934, 1), (unique, 0x2b00, 1) | inferred |
| 407 | 0x4e28dc | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x7fff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x7fff, 2) | inferred |
| 408 | 0x4e28e0 | (unique, 0x100006ab, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd7, 8), (const, 0x18, 8)) | (unique, 0x100006ab, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd7, 8), (const, 0x18... | inferred |
| 409 | 0x4e28e0 | (register, 0x4028, 8) = ptrsub((unique, 0x100006ab, 8), (const, 0x8, 8)) | (register, 0x4028, 8) | (unique, 0x100006ab, 8), (const, 0x8, 8) | inferred |
| 410 | 0x4e28e4 | if ((register, 0x108, 1)) goto (ram, 0x4e28f0, 1) |  | (ram, 0x4e28f0, 1), (register, 0x108, 1) | inferred |
| 411 | 0x4e28f0 | (unique, 0x100006bb, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd7, 8), (const, 0x18, 8)) | (unique, 0x100006bb, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd7, 8), (const, 0x18... | inferred |
| 412 | 0x4e28f0 | (register, 0x4030, 8) = ptrsub((unique, 0x100006bb, 8), (const, 0x10, 8)) | (register, 0x4030, 8) | (unique, 0x100006bb, 8), (const, 0x10, 8) | inferred |
| 413 | 0x4e28f4 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 414 | 0x4e28f8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x4030, 8) | exact |
| 415 | 0x4e28fc | *((unique, 0xc200, 8)) = (register, 0x4038, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4038, 8) | exact |
| 416 | 0x4e28fc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x705, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x705, 4) | inferred |
| 417 | 0x4e28fc | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 418 | 0x4e2900 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 419 | 0x4e2904 | (unique, 0x31600, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 420 | 0x4e2904 | if ((unique, 0x31600, 1)) goto (ram, 0x4e2910, 1) |  | (ram, 0x4e2910, 1), (unique, 0x31600, 1) | inferred |
| 421 | 0x4e2908 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x4030, 8) | exact |
| 422 | 0x4e290c | *((unique, 0xc200, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8) | exact |
| 423 | 0x4e290c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x70d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x70d, 4) | inferred |
| 424 | 0x4e290c | (unique, 0xc200, 8) = ptrsub((register, 0x4038, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4038, 8), (const, 0x10, 8) | inferred |
| 425 | 0x4e2910 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 426 | 0x4e2910 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 427 | 0x4e2910 | (unique, 0x100006db, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd7, 8), (const, 0x18, 8)) | (unique, 0x100006db, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd7, 8), (const, 0x18... | inferred |
| 428 | 0x4e2910 | (register, 0x4030, 8) = ptrsub((unique, 0x100006db, 8), (const, 0x10, 8)) | (register, 0x4030, 8) | (unique, 0x100006db, 8), (const, 0x10, 8) | inferred |
| 429 | 0x4e2914 | *((register, 0x4028, 8)) = (register, 0x4038, 8) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4038, 8) | exact |
| 430 | 0x4e2914 | (stack, 0xffffffffffff6960, 4) = indirect((stack, 0xffffffffffff6960, 4), (const, 0x49e, 4)) | (stack, 0xffffffffffff6960, 4) | (stack, 0xffffffffffff6960, 4), (const, 0x49e, 4) | inferred |
| 431 | 0x4e2914 | (stack, 0xffffffffffff6964, 4) = indirect((stack, 0xffffffffffff6964, 4), (const, 0x49e, 4)) | (stack, 0xffffffffffff6964, 4) | (stack, 0xffffffffffff6964, 4), (const, 0x49e, 4) | inferred |
| 432 | 0x4e2914 | (stack, 0xffffffffffff6968, 4) = indirect((stack, 0xffffffffffff6968, 4), (const, 0x49e, 4)) | (stack, 0xffffffffffff6968, 4) | (stack, 0xffffffffffff6968, 4), (const, 0x49e, 4) | inferred |
| 433 | 0x4e2918 | *((register, 0x4030, 8)) = (register, 0x4090, 8) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x4090, 8) | exact |
| 434 | 0x4e2918 | (stack, 0xffffffffffff6960, 4) = indirect((stack, 0xffffffffffff6960, 4), (const, 0x4a0, 4)) | (stack, 0xffffffffffff6960, 4) | (stack, 0xffffffffffff6960, 4), (const, 0x4a0, 4) | inferred |
| 435 | 0x4e2918 | (stack, 0xffffffffffff6964, 4) = indirect((stack, 0xffffffffffff6964, 4), (const, 0x4a0, 4)) | (stack, 0xffffffffffff6964, 4) | (stack, 0xffffffffffff6964, 4), (const, 0x4a0, 4) | inferred |
| 436 | 0x4e2918 | (stack, 0xffffffffffff6968, 4) = indirect((stack, 0xffffffffffff6968, 4), (const, 0x4a0, 4)) | (stack, 0xffffffffffff6968, 4) | (stack, 0xffffffffffff6968, 4), (const, 0x4a0, 4) | inferred |
| 437 | 0x4e291c | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 438 | 0x4e2920 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 439 | 0x4e2920 | if ((unique, 0x31600, 1)) goto (ram, 0x4e2928, 1) |  | (ram, 0x4e2928, 1), (unique, 0x31600, 1) | inferred |
| 440 | 0x4e2924 | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 441 | 0x4e2924 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x4a6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x4a6, 4) | inferred |
| 442 | 0x4e2924 | (unique, 0xc200, 8) = ptrsub((register, 0x4028, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4028, 8), (const, 0x10, 8) | inferred |
| 443 | 0x4e2928 | *((unique, 0x23700, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4018, 8) | exact |
| 444 | 0x4e2928 | (stack, 0xffffffffffff6960, 4) = indirect((stack, 0xffffffffffff6960, 4), (const, 0x4a8, 4)) | (stack, 0xffffffffffff6960, 4) | (stack, 0xffffffffffff6960, 4), (const, 0x4a8, 4) | inferred |
| 445 | 0x4e2928 | (stack, 0xffffffffffff6964, 4) = indirect((stack, 0xffffffffffff6964, 4), (const, 0x4a8, 4)) | (stack, 0xffffffffffff6964, 4) | (stack, 0xffffffffffff6964, 4), (const, 0x4a8, 4) | inferred |
| 446 | 0x4e2928 | (stack, 0xffffffffffff6968, 4) = indirect((stack, 0xffffffffffff6968, 4), (const, 0x4a8, 4)) | (stack, 0xffffffffffff6968, 4) | (stack, 0xffffffffffff6968, 4), (const, 0x4a8, 4) | inferred |
| 447 | 0x4e2928 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 448 | 0x4e292c | *((register, 0x4020, 8)) = (unique, 0x7c400, 2) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x7c400, 2) | exact |
| 449 | 0x4e292c | (stack, 0xffffffffffff6960, 4) = indirect((stack, 0xffffffffffff6960, 4), (const, 0x4ab, 4)) | (stack, 0xffffffffffff6960, 4) | (stack, 0xffffffffffff6960, 4), (const, 0x4ab, 4) | inferred |
| 450 | 0x4e292c | (stack, 0xffffffffffff6964, 4) = indirect((stack, 0xffffffffffff6964, 4), (const, 0x4ab, 4)) | (stack, 0xffffffffffff6964, 4) | (stack, 0xffffffffffff6964, 4), (const, 0x4ab, 4) | inferred |
| 451 | 0x4e292c | (stack, 0xffffffffffff6968, 4) = indirect((stack, 0xffffffffffff6968, 4), (const, 0x4ab, 4)) | (stack, 0xffffffffffff6968, 4) | (stack, 0xffffffffffff6968, 4), (const, 0x4ab, 4) | inferred |
| 452 | 0x4e2930 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 453 | 0x4e2934 | (register, 0x4028, 1) = phi((unique, 0x4af00, 1), (unique, 0x4af00, 1), (unique, 0x4a100, 1)) | (register, 0x4028, 1) | (unique, 0x4af00, 1), (unique, 0x4af00, 1), (unique, 0x4a100, 1) | inferred |
| 454 | 0x4e2934 | (stack, 0xffffffffffff6960, 4) = phi((stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4)) | (stack, 0xffffffffffff6960, 4) | (stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4), (st... | inferred |
| 455 | 0x4e2934 | (stack, 0xffffffffffff6964, 4) = phi((stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4)) | (stack, 0xffffffffffff6964, 4) | (stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4), (st... | inferred |
| 456 | 0x4e2934 | (stack, 0xffffffffffff6968, 4) = phi((stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4)) | (stack, 0xffffffffffff6968, 4) | (stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4), (st... | inferred |
| 457 | 0x4e2934 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 458 | 0x4e293c | (unique, 0x2800, 1) = int_sless((register, 0x4028, 1), (const, 0x27, 1)) | (unique, 0x2800, 1) | (register, 0x4028, 1), (const, 0x27, 1) | inferred |
| 459 | 0x4e293c | if ((unique, 0x2800, 1)) goto (ram, 0x4e29b0, 1) |  | (ram, 0x4e29b0, 1), (unique, 0x2800, 1) | inferred |
| 460 | 0x4e2940 | (stack, 0xffffffffffff6960, 4) = phi((stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4)) | (stack, 0xffffffffffff6960, 4) | (stack, 0xffffffffffff6960, 4), (stack, 0xffffffffffff6960, 4) | inferred |
| 461 | 0x4e2940 | (stack, 0xffffffffffff6964, 4) = phi((stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4)) | (stack, 0xffffffffffff6964, 4) | (stack, 0xffffffffffff6964, 4), (stack, 0xffffffffffff6964, 4) | inferred |
| 462 | 0x4e2940 | (stack, 0xffffffffffff6968, 4) = phi((stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4)) | (stack, 0xffffffffffff6968, 4) | (stack, 0xffffffffffff6968, 4), (stack, 0xffffffffffff6968, 4) | inferred |
| 463 | 0x4e2940 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 464 | 0x4e2940 | (register, 0x4018, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd9, 8), (const, 0x18, 8)) | (register, 0x4018, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd9, 8), (const, 0x18... | inferred |
| 465 | 0x4e2944 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100006f3, 8) | exact |
| 466 | 0x4e2944 | (unique, 0x100006f3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100006f3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 467 | 0x4e2948 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 468 | 0x4e2948 | if ((unique, 0x31300, 1)) goto (ram, 0x4e29b0, 1) |  | (ram, 0x4e29b0, 1), (unique, 0x31300, 1) | inferred |
| 469 | 0x4e294c | (unique, 0x100006fb, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd9, 8), (const, 0x18, 8)) | (unique, 0x100006fb, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd9, 8), (const, 0x18... | inferred |
| 470 | 0x4e294c | (register, 0x4020, 8) = ptrsub((unique, 0x100006fb, 8), (const, 0x4, 8)) | (register, 0x4020, 8) | (unique, 0x100006fb, 8), (const, 0x4, 8) | inferred |
| 471 | 0x4e2950 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 472 | 0x4e2958 | (unique, 0x2b00, 1) = int_sless((unique, 0x7c400, 2), (unique, 0x4bb00, 2)) | (unique, 0x2b00, 1) | (unique, 0x7c400, 2), (unique, 0x4bb00, 2) | inferred |
| 473 | 0x4e2958 | if ((unique, 0x2b00, 1)) goto (ram, 0x4e29b0, 1) |  | (ram, 0x4e29b0, 1), (unique, 0x2b00, 1) | inferred |
| 474 | 0x4e295c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x7fff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x7fff, 2) | inferred |
| 475 | 0x4e2960 | (unique, 0x1000070b, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd9, 8), (const, 0x18, 8)) | (unique, 0x1000070b, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd9, 8), (const, 0x18... | inferred |
| 476 | 0x4e2960 | (register, 0x4028, 8) = ptrsub((unique, 0x1000070b, 8), (const, 0x8, 8)) | (register, 0x4028, 8) | (unique, 0x1000070b, 8), (const, 0x8, 8) | inferred |
| 477 | 0x4e2964 | if ((register, 0x108, 1)) goto (ram, 0x4e2970, 1) |  | (ram, 0x4e2970, 1), (register, 0x108, 1) | inferred |
| 478 | 0x4e2970 | (unique, 0x1000071b, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd9, 8), (const, 0x18, 8)) | (unique, 0x1000071b, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd9, 8), (const, 0x18... | inferred |
| 479 | 0x4e2970 | (register, 0x4030, 8) = ptrsub((unique, 0x1000071b, 8), (const, 0x10, 8)) | (register, 0x4030, 8) | (unique, 0x1000071b, 8), (const, 0x10, 8) | inferred |
| 480 | 0x4e2974 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 481 | 0x4e2978 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x4030, 8) | exact |
| 482 | 0x4e297c | *((unique, 0xc200, 8)) = (register, 0x4038, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4038, 8) | exact |
| 483 | 0x4e297c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x6f6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x6f6, 4) | inferred |
| 484 | 0x4e297c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 485 | 0x4e2980 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 486 | 0x4e2984 | (unique, 0x31600, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 487 | 0x4e2984 | if ((unique, 0x31600, 1)) goto (ram, 0x4e2990, 1) |  | (ram, 0x4e2990, 1), (unique, 0x31600, 1) | inferred |
| 488 | 0x4e2988 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (register, 0x4030, 8) | exact |
| 489 | 0x4e298c | *((unique, 0xc200, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8) | exact |
| 490 | 0x4e298c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x6fe, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x6fe, 4) | inferred |
| 491 | 0x4e298c | (unique, 0xc200, 8) = ptrsub((register, 0x4038, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4038, 8), (const, 0x10, 8) | inferred |
| 492 | 0x4e2990 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 493 | 0x4e2990 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 494 | 0x4e2990 | (unique, 0x1000073b, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffd9, 8), (const, 0x18, 8)) | (unique, 0x1000073b, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffd9, 8), (const, 0x18... | inferred |
| 495 | 0x4e2990 | (register, 0x4030, 8) = ptrsub((unique, 0x1000073b, 8), (const, 0x10, 8)) | (register, 0x4030, 8) | (unique, 0x1000073b, 8), (const, 0x10, 8) | inferred |
| 496 | 0x4e2994 | *((register, 0x4028, 8)) = (register, 0x4038, 8) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4038, 8) | exact |
| 497 | 0x4e2994 | (stack, 0xffffffffffff6960, 4) = indirect((stack, 0xffffffffffff6960, 4), (const, 0x4eb, 4)) | (stack, 0xffffffffffff6960, 4) | (stack, 0xffffffffffff6960, 4), (const, 0x4eb, 4) | inferred |
| 498 | 0x4e2994 | (stack, 0xffffffffffff6964, 4) = indirect((stack, 0xffffffffffff6964, 4), (const, 0x4eb, 4)) | (stack, 0xffffffffffff6964, 4) | (stack, 0xffffffffffff6964, 4), (const, 0x4eb, 4) | inferred |
| 499 | 0x4e2994 | (stack, 0xffffffffffff6968, 4) = indirect((stack, 0xffffffffffff6968, 4), (const, 0x4eb, 4)) | (stack, 0xffffffffffff6968, 4) | (stack, 0xffffffffffff6968, 4), (const, 0x4eb, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48576 | local_bdc0 | undefined4 | local | 0 | 0 | 0 |
| -48572 | local_bdbc | undefined4 | local | 0 | 0 | 0 |
| -48568 | local_bdb8 | undefined4 | local | 0 | 0 | 0 |
| -48564 | local_bdb4 | undefined4 | local | 0 | 0 | 0 |
| -48560 | local_bdb0 | undefined8 | local | 0 | 0 | 0 |
| -48536 | local_bd98 | undefined8 | local | 0 | 0 | 0 |
| -48512 | local_bd80 | undefined8 | local | 0 | 0 | 0 |
| -38560 | local_96a0 | undefined8 | local | 0 | 0 | 0 |
| -38552 | local_9698 | undefined4 | local | 0 | 0 | 0 |
| -38544 | local_9690 | undefined1 | local | 0 | 0 | 0 |
| -38543 | local_968f | undefined1 | local | 0 | 0 | 0 |
| -38542 | local_968e | undefined1 | local | 0 | 0 | 0 |
| -38540 | local_968c | undefined2 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 153 | **Edges:** 243

```mermaid
flowchart TD
    BB0["Block 0\n0x4e2490\n0x4e24e0"]
    BB1["Block 1\n0x4e257c\n0x4e25a8"]
    BB2["Block 2\n0x4e24e4\n0x4e24f0"]
    BB3["Block 3\n0x4e24f4\n0x4e2500"]
    BB4["Block 4\n0x4e2504\n0x4e256c"]
    BB5["Block 5\n0x4e2570\n0x4e2574"]
    BB6["Block 6\n0x4e25ac\n0x4e25c4"]
    BB7["Block 7\n0x4e25c8\n0x4e25cc"]
    BB8["Block 8\n0x4e25d0\n0x4e25f0"]
    BB9["Block 9\n0x4e25f4\n0x4e2600"]
    BB10["Block 10\n0x4e2604\n0x4e2628"]
    BB11["Block 11\n0x4e2634\n0x4e2638"]
    BB12["Block 12\n0x4e262c\n0x4e2630"]
    BB13["Block 13\n0x4e263c\n0x4e266c"]
    BB14["Block 14\n0x4e266c\n0x4e266c"]
    BB15["Block 15\n0x4e266c\n0x4e2674"]
    BB16["Block 16\n0x4e2674\n0x4e2674"]
    BB17["Block 17\n0x4e2674\n0x4e2688"]
    BB18["Block 18\n0x4e268c\n0x4e26a4"]
    BB19["Block 19\n0x4e26a8\n0x4e26c0"]
    BB20["Block 20\n0x4e26c4\n0x4e26c8"]
    BB21["Block 21\n0x4e26cc\n0x4e26d0"]
    BB22["Block 22\n0x4e26d4\n0x4e26e4"]
    BB23["Block 23\n0x4e26e4\n0x4e26e4"]
    BB24["Block 24\n0x4e26e8\n0x4e26f8"]
    BB25["Block 25\n0x4e26fc\n0x4e2700"]
    BB26["Block 26\n0x4e2704\n0x4e2718"]
    BB27["Block 27\n0x4e2720\n0x4e2728"]
    BB28["Block 28\n0x4e2728\n0x4e2728"]
    BB29["Block 29\n0x4e272c\n0x4e273c"]
    BB30["Block 30\n0x4e2740\n0x4e2744"]
    BB31["Block 31\n0x4e2748\n0x4e275c"]
    BB32["Block 32\n0x4e2764\n0x4e276c"]
    BB33["Block 33\n0x4e2770\n0x4e277c"]
    BB34["Block 34\n0x4e2780\n0x4e2788"]
    BB35["Block 35\n0x4e278c\n0x4e2794"]
    BB36["Block 36\n0x4e2798\n0x4e27f4"]
    BB37["Block 37\n0x4e27f4\n0x4e27f4"]
    BB38["Block 38\n0x4e280c\n0x4e2828"]
    BB39["Block 39\n0x4e282c\n0x4e2830"]
    BB40["Block 40\n0x4e2c14\n0x4e2c24"]
    BB41["Block 41\n0x4e257c\n0x4e25a8"]
    BB42["Block 42\n0x4e2c28\n0x4e2c2c"]
    BB43["Block 43\n0x4e257c\n0x4e25a8"]
    BB44["Block 44\n0x4e2c30\n0x4e2c38"]
    BB45["Block 45\n0x4e2c3c\n0x4e2c44"]
    BB46["Block 46\n0x4e2c68\n0x4e2c6c"]
    BB47["Block 47\n0x4e2c48\n0x4e2c5c"]
    BB48["Block 48\n0x4e2c70\n0x4e2c78"]
    BB49["Block 49\n0x4e2c7c\n0x4e2c88"]
    BB50["Block 50\n0x4e2c8c\n0x4e2c90"]
    BB51["Block 51\n0x4e2c94\n0x4e2c9c"]
    BB52["Block 52\n0x4e2ca0\n0x4e2cb0"]
    BB53["Block 53\n0x4e2cc4\n0x4e2cc8"]
    BB54["Block 54\n0x4e2ccc\n0x4e2cd8"]
    BB55["Block 55\n0x4e2cdc\n0x4e2ce0"]
    BB56["Block 56\n0x4e2ce4\n0x4e2ce8"]
    BB57["Block 57\n0x4e2cec\n0x4e2cf0"]
    BB58["Block 58\n0x4e2cf4\n0x4e2d08"]
    BB59["Block 59\n0x4e2d0c\n0x4e2d10"]
    BB60["Block 60\n0x4e2d1c\n0x4e2d20"]
    BB61["Block 61\n0x4e2d24\n0x4e2d34"]
    BB62["Block 62\n0x4e2d38\n0x4e2d3c"]
    BB63["Block 63\n0x4e2d40\n0x4e2d44"]
    BB64["Block 64\n0x4e2d48\n0x4e2d4c"]
    BB65["Block 65\n0x4e2d50\n0x4e2d5c"]
    BB66["Block 66\n0x4e2d60\n0x4e2d64"]
    BB67["Block 67\n0x4e2d68\n0x4e2d6c"]
    BB68["Block 68\n0x4e2d70\n0x4e2d80"]
    BB69["Block 69\n0x4e2d80\n0x4e2d80"]
    BB70["Block 70\n0x4e2d88\n0x4e2d88"]
    BB71["Block 71\n0x4e2cb4\n0x4e2cb8"]
    BB72["Block 72\n0x4e2c60\n0x4e2c64"]
    BB73["Block 73\n0x4e2d8c\n0x4e2df4"]
    BB74["Block 74\n0x4e2df8\n0x4e2dfc"]
    BB75["Block 75\n0x4e257c\n0x4e25a8"]
    BB76["Block 76\n0x4e2834\n0x4e283c"]
    BB77["Block 77\n0x4e2840\n0x4e2848"]
    BB78["Block 78\n0x4e284c\n0x4e2858"]
    BB79["Block 79\n0x4e285c\n0x4e2864"]
    BB80["Block 80\n0x4e2870\n0x4e2884"]
    BB81["Block 81\n0x4e2888\n0x4e288c"]
    BB82["Block 82\n0x4e2890\n0x4e28a0"]
    BB83["Block 83\n0x4e28a4\n0x4e28a4"]
    BB84["Block 84\n0x4e28a8\n0x4e28ac"]
    BB85["Block 85\n0x4e28b0\n0x4e28bc"]
    BB86["Block 86\n0x4e28c0\n0x4e28c8"]
    BB87["Block 87\n0x4e28cc\n0x4e28d8"]
    BB88["Block 88\n0x4e28dc\n0x4e28e4"]
    BB89["Block 89\n0x4e28f0\n0x4e2904"]
    BB90["Block 90\n0x4e2908\n0x4e290c"]
    BB91["Block 91\n0x4e2910\n0x4e2920"]
    BB92["Block 92\n0x4e2924\n0x4e2924"]
    BB93["Block 93\n0x4e2928\n0x4e2930"]
    BB94["Block 94\n0x4e2934\n0x4e293c"]
    BB95["Block 95\n0x4e2940\n0x4e2948"]
    BB96["Block 96\n0x4e294c\n0x4e2958"]
    BB97["Block 97\n0x4e295c\n0x4e2964"]
    BB98["Block 98\n0x4e2970\n0x4e2984"]
    BB99["Block 99\n0x4e2988\n0x4e298c"]
    BB100["Block 100\n0x4e2990\n0x4e29a0"]
    BB101["Block 101\n0x4e29a4\n0x4e29a4"]
    BB102["Block 102\n0x4e29a8\n0x4e29ac"]
    BB103["Block 103\n0x4e29b0\n0x4e29b8"]
    BB104["Block 104\n0x4e29bc\n0x4e29c0"]
    BB105["Block 105\n0x4e29c4\n0x4e29cc"]
    BB106["Block 106\n0x4e29d0\n0x4e29d8"]
    BB107["Block 107\n0x4e29e4\n0x4e29f8"]
    BB108["Block 108\n0x4e29fc\n0x4e2a00"]
    BB109["Block 109\n0x4e2a04\n0x4e2a14"]
    BB110["Block 110\n0x4e2a18\n0x4e2a18"]
    BB111["Block 111\n0x4e2a1c\n0x4e2a20"]
    BB112["Block 112\n0x4e2a24\n0x4e2a30"]
    BB113["Block 113\n0x4e2a34\n0x4e2a38"]
    BB114["Block 114\n0x4e2a3c\n0x4e2a44"]
    BB115["Block 115\n0x4e2a48\n0x4e2a50"]
    BB116["Block 116\n0x4e2a5c\n0x4e2a70"]
    BB117["Block 117\n0x4e2a74\n0x4e2a78"]
    BB118["Block 118\n0x4e2a7c\n0x4e2a8c"]
    BB119["Block 119\n0x4e2a90\n0x4e2a90"]
    BB120["Block 120\n0x4e2a94\n0x4e2a9c"]
    BB121["Block 121\n0x4e2aa0\n0x4e2aa8"]
    BB122["Block 122\n0x4e2aac\n0x4e2ab0"]
    BB123["Block 123\n0x4e2ab4\n0x4e2abc"]
    BB124["Block 124\n0x4e2ac0\n0x4e2ac8"]
    BB125["Block 125\n0x4e2ad4\n0x4e2ae8"]
    BB126["Block 126\n0x4e2aec\n0x4e2af0"]
    BB127["Block 127\n0x4e2af4\n0x4e2b04"]
    BB128["Block 128\n0x4e2b08\n0x4e2b08"]
    BB129["Block 129\n0x4e2b0c\n0x4e2b10"]
    BB130["Block 130\n0x4e2b14\n0x4e2b1c"]
    BB131["Block 131\n0x4e2b20\n0x4e2b28"]
    BB132["Block 132\n0x4e2b2c\n0x4e2b34"]
    BB133["Block 133\n0x4e2b38\n0x4e2b3c"]
    BB134["Block 134\n0x4e2b48\n0x4e2b5c"]
    BB135["Block 135\n0x4e2b60\n0x4e2b64"]
    BB136["Block 136\n0x4e2b68\n0x4e2b78"]
    BB137["Block 137\n0x4e2b7c\n0x4e2b7c"]
    BB138["Block 138\n0x4e2b80\n0x4e2b88"]
    BB139["Block 139\n0x4e2b8c\n0x4e2b94"]
    BB140["Block 140\n0x4e2b98\n0x4e2ba0"]
    BB141["Block 141\n0x4e2ba4\n0x4e2bac"]
    BB142["Block 142\n0x4e2bb0\n0x4e2bb4"]
    BB143["Block 143\n0x4e2bc0\n0x4e2bd4"]
    BB144["Block 144\n0x4e2bd8\n0x4e2bdc"]
    BB145["Block 145\n0x4e2be0\n0x4e2bf0"]
    BB146["Block 146\n0x4e2bf4\n0x4e2bf4"]
    BB147["Block 147\n0x4e2bf8\n0x4e2bfc"]
    BB148["Block 148\n0x4e2c00\n0x4e2c04"]
    BB149["Block 149\n0x4e2c08\n0x4e2c0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB75
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB34
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB34
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB33
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB23
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB23
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB23
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB28
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB28
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB28
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB22
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB20
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB149
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB76
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB75
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB75
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB49
    BB47 -->|"branch false"| BB72
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB73
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB54
    BB52 -->|"branch false"| BB71
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB73
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB64
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB61
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB73
    BB60 -->|"branch false"| BB63
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB73
    BB63 -->|"branch false"| BB70
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB68
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB73
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB70
    BB68 -->|"branch false"| BB73
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB73
    BB70 -->|"fallthrough"| BB73
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB75
    BB74 -->|"branch false"| BB45
    BB74 -->|"branch true"| BB75
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB104
    BB77 -->|"branch false"| BB85
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB85
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB82
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB95
    BB86 -->|"branch false"| BB94
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB94
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB91
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB103
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB103
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB103
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB100
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB130
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB112
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB112
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB109
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB122
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB121
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB121
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB118
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB122
    BB121 -->|"branch true"| BB130
    BB122 -->|"branch false"| BB130
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB130
    BB123 -->|"branch true"| BB124
    BB124 -->|"branch false"| BB127
    BB124 -->|"branch true"| BB125
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB131
    BB130 -->|"branch true"| BB140
    BB131 -->|"branch false"| BB139
    BB131 -->|"branch true"| BB132
    BB132 -->|"branch false"| BB139
    BB132 -->|"branch true"| BB133
    BB133 -->|"branch false"| BB136
    BB133 -->|"branch true"| BB134
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB135
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"fallthrough"| BB139
    BB139 -->|"branch false"| BB148
    BB139 -->|"branch true"| BB140
    BB140 -->|"branch false"| BB148
    BB140 -->|"branch true"| BB141
    BB141 -->|"branch false"| BB148
    BB141 -->|"branch true"| BB142
    BB142 -->|"branch false"| BB145
    BB142 -->|"branch true"| BB143
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB144
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch false"| BB147
    BB145 -->|"branch true"| BB146
    BB146 -->|"fallthrough"| BB147
    BB147 -->|"fallthrough"| BB148
    BB148 -->|"branch false"| BB149
    BB148 -->|"branch true"| BB39
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e2490 | 0x4e24e0 | 0 | 2 |
| 1 | 0x4e257c | 0x4e25a8 | 1 | 0 |
| 2 | 0x4e24e4 | 0x4e24f0 | 1 | 2 |
| 3 | 0x4e24f4 | 0x4e2500 | 1 | 2 |
| 4 | 0x4e2504 | 0x4e256c | 1 | 2 |
| 5 | 0x4e2570 | 0x4e2574 | 1 | 2 |
| 6 | 0x4e25ac | 0x4e25c4 | 2 | 1 |
| 7 | 0x4e25c8 | 0x4e25cc | 2 | 1 |
| 8 | 0x4e25d0 | 0x4e25f0 | 2 | 2 |
| 9 | 0x4e25f4 | 0x4e2600 | 1 | 2 |
| 10 | 0x4e2604 | 0x4e2628 | 1 | 2 |
| 11 | 0x4e2634 | 0x4e2638 | 1 | 1 |
| 12 | 0x4e262c | 0x4e2630 | 1 | 1 |
| 13 | 0x4e263c | 0x4e266c | 2 | 2 |
| 14 | 0x4e266c | 0x4e266c | 1 | 1 |
| 15 | 0x4e266c | 0x4e2674 | 2 | 2 |
| 16 | 0x4e2674 | 0x4e2674 | 1 | 1 |
| 17 | 0x4e2674 | 0x4e2688 | 2 | 2 |
| 18 | 0x4e268c | 0x4e26a4 | 1 | 2 |
| 19 | 0x4e26a8 | 0x4e26c0 | 1 | 1 |
| 20 | 0x4e26c4 | 0x4e26c8 | 2 | 2 |
| 21 | 0x4e26cc | 0x4e26d0 | 1 | 1 |
| 22 | 0x4e26d4 | 0x4e26e4 | 2 | 1 |
| 23 | 0x4e26e4 | 0x4e26e4 | 4 | 2 |
| 24 | 0x4e26e8 | 0x4e26f8 | 1 | 2 |
| 25 | 0x4e26fc | 0x4e2700 | 1 | 2 |
| 26 | 0x4e2704 | 0x4e2718 | 1 | 1 |
| 27 | 0x4e2720 | 0x4e2728 | 1 | 1 |
| 28 | 0x4e2728 | 0x4e2728 | 4 | 2 |
| 29 | 0x4e272c | 0x4e273c | 1 | 2 |
| 30 | 0x4e2740 | 0x4e2744 | 1 | 2 |
| 31 | 0x4e2748 | 0x4e275c | 1 | 1 |
| 32 | 0x4e2764 | 0x4e276c | 1 | 2 |
| 33 | 0x4e2770 | 0x4e277c | 2 | 2 |
| 34 | 0x4e2780 | 0x4e2788 | 3 | 1 |
| 35 | 0x4e278c | 0x4e2794 | 2 | 2 |
| 36 | 0x4e2798 | 0x4e27f4 | 1 | 1 |
| 37 | 0x4e27f4 | 0x4e27f4 | 2 | 2 |
| 38 | 0x4e280c | 0x4e2828 | 1 | 1 |
| 39 | 0x4e282c | 0x4e2830 | 2 | 2 |
| 40 | 0x4e2c14 | 0x4e2c24 | 1 | 2 |
| 41 | 0x4e257c | 0x4e25a8 | 1 | 0 |
| 42 | 0x4e2c28 | 0x4e2c2c | 1 | 2 |
| 43 | 0x4e257c | 0x4e25a8 | 1 | 0 |
| 44 | 0x4e2c30 | 0x4e2c38 | 1 | 1 |
| 45 | 0x4e2c3c | 0x4e2c44 | 2 | 2 |
| 46 | 0x4e2c68 | 0x4e2c6c | 1 | 1 |
| 47 | 0x4e2c48 | 0x4e2c5c | 1 | 2 |
| 48 | 0x4e2c70 | 0x4e2c78 | 1 | 2 |
| 49 | 0x4e2c7c | 0x4e2c88 | 2 | 2 |
| 50 | 0x4e2c8c | 0x4e2c90 | 1 | 1 |
| 51 | 0x4e2c94 | 0x4e2c9c | 2 | 2 |
| 52 | 0x4e2ca0 | 0x4e2cb0 | 1 | 2 |
| 53 | 0x4e2cc4 | 0x4e2cc8 | 1 | 2 |
| 54 | 0x4e2ccc | 0x4e2cd8 | 2 | 2 |
| 55 | 0x4e2cdc | 0x4e2ce0 | 1 | 1 |
| 56 | 0x4e2ce4 | 0x4e2ce8 | 2 | 2 |
| 57 | 0x4e2cec | 0x4e2cf0 | 1 | 2 |
| 58 | 0x4e2cf4 | 0x4e2d08 | 1 | 2 |
| 59 | 0x4e2d0c | 0x4e2d10 | 1 | 1 |
| 60 | 0x4e2d1c | 0x4e2d20 | 1 | 2 |
| 61 | 0x4e2d24 | 0x4e2d34 | 2 | 2 |
| 62 | 0x4e2d38 | 0x4e2d3c | 1 | 1 |
| 63 | 0x4e2d40 | 0x4e2d44 | 2 | 2 |
| 64 | 0x4e2d48 | 0x4e2d4c | 2 | 2 |
| 65 | 0x4e2d50 | 0x4e2d5c | 1 | 2 |
| 66 | 0x4e2d60 | 0x4e2d64 | 1 | 1 |
| 67 | 0x4e2d68 | 0x4e2d6c | 1 | 2 |
| 68 | 0x4e2d70 | 0x4e2d80 | 2 | 2 |
| 69 | 0x4e2d80 | 0x4e2d80 | 1 | 1 |
| 70 | 0x4e2d88 | 0x4e2d88 | 2 | 1 |
| 71 | 0x4e2cb4 | 0x4e2cb8 | 1 | 1 |
| 72 | 0x4e2c60 | 0x4e2c64 | 1 | 1 |
| 73 | 0x4e2d8c | 0x4e2df4 | 10 | 2 |
| 74 | 0x4e2df8 | 0x4e2dfc | 1 | 2 |
| 75 | 0x4e257c | 0x4e25a8 | 2 | 0 |
| 76 | 0x4e2834 | 0x4e283c | 1 | 2 |
| 77 | 0x4e2840 | 0x4e2848 | 1 | 2 |
| 78 | 0x4e284c | 0x4e2858 | 1 | 2 |
| 79 | 0x4e285c | 0x4e2864 | 1 | 2 |
| 80 | 0x4e2870 | 0x4e2884 | 1 | 2 |
| 81 | 0x4e2888 | 0x4e288c | 1 | 1 |
| 82 | 0x4e2890 | 0x4e28a0 | 3 | 2 |
| 83 | 0x4e28a4 | 0x4e28a4 | 1 | 1 |
| 84 | 0x4e28a8 | 0x4e28ac | 2 | 1 |
| 85 | 0x4e28b0 | 0x4e28bc | 3 | 2 |
| 86 | 0x4e28c0 | 0x4e28c8 | 1 | 2 |
| 87 | 0x4e28cc | 0x4e28d8 | 1 | 2 |
| 88 | 0x4e28dc | 0x4e28e4 | 1 | 2 |
| 89 | 0x4e28f0 | 0x4e2904 | 1 | 2 |
| 90 | 0x4e2908 | 0x4e290c | 1 | 1 |
| 91 | 0x4e2910 | 0x4e2920 | 3 | 2 |
| 92 | 0x4e2924 | 0x4e2924 | 1 | 1 |
| 93 | 0x4e2928 | 0x4e2930 | 2 | 1 |
| 94 | 0x4e2934 | 0x4e293c | 3 | 2 |
| 95 | 0x4e2940 | 0x4e2948 | 2 | 2 |
| 96 | 0x4e294c | 0x4e2958 | 1 | 2 |
| 97 | 0x4e295c | 0x4e2964 | 1 | 2 |
| 98 | 0x4e2970 | 0x4e2984 | 1 | 2 |
| 99 | 0x4e2988 | 0x4e298c | 1 | 1 |
| 100 | 0x4e2990 | 0x4e29a0 | 3 | 2 |
| 101 | 0x4e29a4 | 0x4e29a4 | 1 | 1 |
| 102 | 0x4e29a8 | 0x4e29ac | 2 | 1 |
| 103 | 0x4e29b0 | 0x4e29b8 | 4 | 2 |
| 104 | 0x4e29bc | 0x4e29c0 | 2 | 2 |
| 105 | 0x4e29c4 | 0x4e29cc | 1 | 2 |
| 106 | 0x4e29d0 | 0x4e29d8 | 1 | 2 |
| 107 | 0x4e29e4 | 0x4e29f8 | 1 | 2 |
| 108 | 0x4e29fc | 0x4e2a00 | 1 | 1 |
| 109 | 0x4e2a04 | 0x4e2a14 | 3 | 2 |
| 110 | 0x4e2a18 | 0x4e2a18 | 1 | 1 |
| 111 | 0x4e2a1c | 0x4e2a20 | 2 | 1 |
| 112 | 0x4e2a24 | 0x4e2a30 | 3 | 2 |
| 113 | 0x4e2a34 | 0x4e2a38 | 1 | 2 |
| 114 | 0x4e2a3c | 0x4e2a44 | 1 | 2 |
| 115 | 0x4e2a48 | 0x4e2a50 | 1 | 2 |
| 116 | 0x4e2a5c | 0x4e2a70 | 1 | 2 |
| 117 | 0x4e2a74 | 0x4e2a78 | 1 | 1 |
| 118 | 0x4e2a7c | 0x4e2a8c | 3 | 2 |
| 119 | 0x4e2a90 | 0x4e2a90 | 1 | 1 |
| 120 | 0x4e2a94 | 0x4e2a9c | 2 | 1 |
| 121 | 0x4e2aa0 | 0x4e2aa8 | 3 | 2 |
| 122 | 0x4e2aac | 0x4e2ab0 | 2 | 2 |
| 123 | 0x4e2ab4 | 0x4e2abc | 1 | 2 |
| 124 | 0x4e2ac0 | 0x4e2ac8 | 1 | 2 |
| 125 | 0x4e2ad4 | 0x4e2ae8 | 1 | 2 |
| 126 | 0x4e2aec | 0x4e2af0 | 1 | 1 |
| 127 | 0x4e2af4 | 0x4e2b04 | 3 | 2 |
| 128 | 0x4e2b08 | 0x4e2b08 | 1 | 1 |
| 129 | 0x4e2b0c | 0x4e2b10 | 2 | 1 |
| 130 | 0x4e2b14 | 0x4e2b1c | 5 | 2 |
| 131 | 0x4e2b20 | 0x4e2b28 | 1 | 2 |
| 132 | 0x4e2b2c | 0x4e2b34 | 1 | 2 |
| 133 | 0x4e2b38 | 0x4e2b3c | 1 | 2 |
| 134 | 0x4e2b48 | 0x4e2b5c | 1 | 2 |
| 135 | 0x4e2b60 | 0x4e2b64 | 1 | 1 |
| 136 | 0x4e2b68 | 0x4e2b78 | 3 | 2 |
| 137 | 0x4e2b7c | 0x4e2b7c | 1 | 1 |
| 138 | 0x4e2b80 | 0x4e2b88 | 2 | 1 |
| 139 | 0x4e2b8c | 0x4e2b94 | 3 | 2 |
| 140 | 0x4e2b98 | 0x4e2ba0 | 2 | 2 |
| 141 | 0x4e2ba4 | 0x4e2bac | 1 | 2 |
| 142 | 0x4e2bb0 | 0x4e2bb4 | 1 | 2 |
| 143 | 0x4e2bc0 | 0x4e2bd4 | 1 | 2 |
| 144 | 0x4e2bd8 | 0x4e2bdc | 1 | 1 |
| 145 | 0x4e2be0 | 0x4e2bf0 | 3 | 2 |
| 146 | 0x4e2bf4 | 0x4e2bf4 | 1 | 1 |
| 147 | 0x4e2bf8 | 0x4e2bfc | 2 | 1 |
| 148 | 0x4e2c00 | 0x4e2c04 | 4 | 2 |
| 149 | 0x4e2c08 | 0x4e2c0c | 2 | 2 |
| 150 | 0x4e2578 | 0x4e25a8 | 1 | 0 |
| 151 | 0x4e27fc | 0x4e2808 | 1 | 1 |
| 152 | 0x4e2578 | 0x4e25a8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 156 | **Edges:** 251

```mermaid
flowchart TD
    BB0["Block 0\n0x4e2490\n0x4e24e3"]
    BB1["Block 1\n0x4e24e4\n0x4e24f3"]
    BB2["Block 2\n0x4e24f4\n0x4e2503"]
    BB3["Block 3\n0x4e2504\n0x4e256f"]
    BB4["Block 4\n0x4e2570\n0x4e2577"]
    BB5["Block 5\n0x4e2578\n0x4e257b"]
    BB6["Block 6\n0x4e257c\n0x4e25ab"]
    BB7["Block 7\n0x4e25ac\n0x4e25c7"]
    BB8["Block 8\n0x4e25c8\n0x4e25cf"]
    BB9["Block 9\n0x4e25d0\n0x4e25f3"]
    BB10["Block 10\n0x4e25f4\n0x4e2603"]
    BB11["Block 11\n0x4e2604\n0x4e262b"]
    BB12["Block 12\n0x4e262c\n0x4e2633"]
    BB13["Block 13\n0x4e2634\n0x4e263b"]
    BB14["Block 14\n0x4e263c\n0x4e268b"]
    BB15["Block 15\n0x4e268c\n0x4e26a7"]
    BB16["Block 16\n0x4e26a8\n0x4e26c3"]
    BB17["Block 17\n0x4e26c4\n0x4e26cb"]
    BB18["Block 18\n0x4e26cc\n0x4e26d3"]
    BB19["Block 19\n0x4e26d4\n0x4e26e7"]
    BB20["Block 20\n0x4e26e8\n0x4e26fb"]
    BB21["Block 21\n0x4e26fc\n0x4e2703"]
    BB22["Block 22\n0x4e2704\n0x4e271b"]
    BB23["Block 23\n0x4e271c\n0x4e271f"]
    BB24["Block 24\n0x4e2720\n0x4e272b"]
    BB25["Block 25\n0x4e272c\n0x4e273f"]
    BB26["Block 26\n0x4e2740\n0x4e2747"]
    BB27["Block 27\n0x4e2748\n0x4e275f"]
    BB28["Block 28\n0x4e2760\n0x4e2763"]
    BB29["Block 29\n0x4e2764\n0x4e276f"]
    BB30["Block 30\n0x4e2770\n0x4e277f"]
    BB31["Block 31\n0x4e2780\n0x4e278b"]
    BB32["Block 32\n0x4e278c\n0x4e2797"]
    BB33["Block 33\n0x4e2798\n0x4e27f7"]
    BB34["Block 34\n0x4e27f8\n0x4e27fb"]
    BB35["Block 35\n0x4e27fc\n0x4e280b"]
    BB36["Block 36\n0x4e280c\n0x4e282b"]
    BB37["Block 37\n0x4e282c\n0x4e2833"]
    BB38["Block 38\n0x4e2834\n0x4e283f"]
    BB39["Block 39\n0x4e2840\n0x4e284b"]
    BB40["Block 40\n0x4e284c\n0x4e285b"]
    BB41["Block 41\n0x4e285c\n0x4e2867"]
    BB42["Block 42\n0x4e2868\n0x4e286f"]
    BB43["Block 43\n0x4e2870\n0x4e2887"]
    BB44["Block 44\n0x4e2888\n0x4e288f"]
    BB45["Block 45\n0x4e2890\n0x4e28a3"]
    BB46["Block 46\n0x4e28a4\n0x4e28a7"]
    BB47["Block 47\n0x4e28a8\n0x4e28af"]
    BB48["Block 48\n0x4e28b0\n0x4e28bf"]
    BB49["Block 49\n0x4e28c0\n0x4e28cb"]
    BB50["Block 50\n0x4e28cc\n0x4e28db"]
    BB51["Block 51\n0x4e28dc\n0x4e28e7"]
    BB52["Block 52\n0x4e28e8\n0x4e28ef"]
    BB53["Block 53\n0x4e28f0\n0x4e2907"]
    BB54["Block 54\n0x4e2908\n0x4e290f"]
    BB55["Block 55\n0x4e2910\n0x4e2923"]
    BB56["Block 56\n0x4e2924\n0x4e2927"]
    BB57["Block 57\n0x4e2928\n0x4e2933"]
    BB58["Block 58\n0x4e2934\n0x4e293f"]
    BB59["Block 59\n0x4e2940\n0x4e294b"]
    BB60["Block 60\n0x4e294c\n0x4e295b"]
    BB61["Block 61\n0x4e295c\n0x4e2967"]
    BB62["Block 62\n0x4e2968\n0x4e296f"]
    BB63["Block 63\n0x4e2970\n0x4e2987"]
    BB64["Block 64\n0x4e2988\n0x4e298f"]
    BB65["Block 65\n0x4e2990\n0x4e29a3"]
    BB66["Block 66\n0x4e29a4\n0x4e29a7"]
    BB67["Block 67\n0x4e29a8\n0x4e29af"]
    BB68["Block 68\n0x4e29b0\n0x4e29bb"]
    BB69["Block 69\n0x4e29bc\n0x4e29c3"]
    BB70["Block 70\n0x4e29c4\n0x4e29cf"]
    BB71["Block 71\n0x4e29d0\n0x4e29db"]
    BB72["Block 72\n0x4e29dc\n0x4e29e3"]
    BB73["Block 73\n0x4e29e4\n0x4e29fb"]
    BB74["Block 74\n0x4e29fc\n0x4e2a03"]
    BB75["Block 75\n0x4e2a04\n0x4e2a17"]
    BB76["Block 76\n0x4e2a18\n0x4e2a1b"]
    BB77["Block 77\n0x4e2a1c\n0x4e2a23"]
    BB78["Block 78\n0x4e2a24\n0x4e2a33"]
    BB79["Block 79\n0x4e2a34\n0x4e2a3b"]
    BB80["Block 80\n0x4e2a3c\n0x4e2a47"]
    BB81["Block 81\n0x4e2a48\n0x4e2a53"]
    BB82["Block 82\n0x4e2a54\n0x4e2a5b"]
    BB83["Block 83\n0x4e2a5c\n0x4e2a73"]
    BB84["Block 84\n0x4e2a74\n0x4e2a7b"]
    BB85["Block 85\n0x4e2a7c\n0x4e2a8f"]
    BB86["Block 86\n0x4e2a90\n0x4e2a93"]
    BB87["Block 87\n0x4e2a94\n0x4e2a9f"]
    BB88["Block 88\n0x4e2aa0\n0x4e2aab"]
    BB89["Block 89\n0x4e2aac\n0x4e2ab3"]
    BB90["Block 90\n0x4e2ab4\n0x4e2abf"]
    BB91["Block 91\n0x4e2ac0\n0x4e2acb"]
    BB92["Block 92\n0x4e2acc\n0x4e2ad3"]
    BB93["Block 93\n0x4e2ad4\n0x4e2aeb"]
    BB94["Block 94\n0x4e2aec\n0x4e2af3"]
    BB95["Block 95\n0x4e2af4\n0x4e2b07"]
    BB96["Block 96\n0x4e2b08\n0x4e2b0b"]
    BB97["Block 97\n0x4e2b0c\n0x4e2b13"]
    BB98["Block 98\n0x4e2b14\n0x4e2b1f"]
    BB99["Block 99\n0x4e2b20\n0x4e2b2b"]
    BB100["Block 100\n0x4e2b2c\n0x4e2b37"]
    BB101["Block 101\n0x4e2b38\n0x4e2b3f"]
    BB102["Block 102\n0x4e2b40\n0x4e2b47"]
    BB103["Block 103\n0x4e2b48\n0x4e2b5f"]
    BB104["Block 104\n0x4e2b60\n0x4e2b67"]
    BB105["Block 105\n0x4e2b68\n0x4e2b7b"]
    BB106["Block 106\n0x4e2b7c\n0x4e2b7f"]
    BB107["Block 107\n0x4e2b80\n0x4e2b8b"]
    BB108["Block 108\n0x4e2b8c\n0x4e2b97"]
    BB109["Block 109\n0x4e2b98\n0x4e2ba3"]
    BB110["Block 110\n0x4e2ba4\n0x4e2baf"]
    BB111["Block 111\n0x4e2bb0\n0x4e2bb7"]
    BB112["Block 112\n0x4e2bb8\n0x4e2bbf"]
    BB113["Block 113\n0x4e2bc0\n0x4e2bd7"]
    BB114["Block 114\n0x4e2bd8\n0x4e2bdf"]
    BB115["Block 115\n0x4e2be0\n0x4e2bf3"]
    BB116["Block 116\n0x4e2bf4\n0x4e2bf7"]
    BB117["Block 117\n0x4e2bf8\n0x4e2bff"]
    BB118["Block 118\n0x4e2c00\n0x4e2c07"]
    BB119["Block 119\n0x4e2c08\n0x4e2c0f"]
    BB120["Block 120\n0x4e2c10\n0x4e2c13"]
    BB121["Block 121\n0x4e2c14\n0x4e2c27"]
    BB122["Block 122\n0x4e2c28\n0x4e2c2f"]
    BB123["Block 123\n0x4e2c30\n0x4e2c3b"]
    BB124["Block 124\n0x4e2c3c\n0x4e2c47"]
    BB125["Block 125\n0x4e2c48\n0x4e2c5f"]
    BB126["Block 126\n0x4e2c60\n0x4e2c67"]
    BB127["Block 127\n0x4e2c68\n0x4e2c6f"]
    BB128["Block 128\n0x4e2c70\n0x4e2c7b"]
    BB129["Block 129\n0x4e2c7c\n0x4e2c8b"]
    BB130["Block 130\n0x4e2c8c\n0x4e2c93"]
    BB131["Block 131\n0x4e2c94\n0x4e2c9f"]
    BB132["Block 132\n0x4e2ca0\n0x4e2cb3"]
    BB133["Block 133\n0x4e2cb4\n0x4e2cbb"]
    BB134["Block 134\n0x4e2cbc\n0x4e2cc3"]
    BB135["Block 135\n0x4e2cc4\n0x4e2ccb"]
    BB136["Block 136\n0x4e2ccc\n0x4e2cdb"]
    BB137["Block 137\n0x4e2cdc\n0x4e2ce3"]
    BB138["Block 138\n0x4e2ce4\n0x4e2ceb"]
    BB139["Block 139\n0x4e2cec\n0x4e2cf3"]
    BB140["Block 140\n0x4e2cf4\n0x4e2d0b"]
    BB141["Block 141\n0x4e2d0c\n0x4e2d13"]
    BB142["Block 142\n0x4e2d14\n0x4e2d1b"]
    BB143["Block 143\n0x4e2d1c\n0x4e2d23"]
    BB144["Block 144\n0x4e2d24\n0x4e2d37"]
    BB145["Block 145\n0x4e2d38\n0x4e2d3f"]
    BB146["Block 146\n0x4e2d40\n0x4e2d47"]
    BB147["Block 147\n0x4e2d48\n0x4e2d4f"]
    BB148["Block 148\n0x4e2d50\n0x4e2d5f"]
    BB149["Block 149\n0x4e2d60\n0x4e2d67"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB31
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB20
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB25
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB19
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB17
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB119
    BB35 -->|"CONDITIONAL JUMP"| BB119
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB121
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB69
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB48
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB48
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB45
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB59
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB58
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB58
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB55
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB68
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB68
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB68
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB65
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB98
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB78
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB78
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB75
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB89
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB88
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB88
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB85
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB98
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB98
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB98
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB95
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB109
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB108
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB108
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"UNCONDITIONAL JUMP"| BB105
    BB103 -->|"CONDITIONAL JUMP"| BB105
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB107
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB118
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB118
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB118
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB113
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"UNCONDITIONAL JUMP"| BB115
    BB113 -->|"CONDITIONAL JUMP"| BB115
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB117
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB37
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB35
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"UNCONDITIONAL JUMP"| BB5
    BB121 -->|"CONDITIONAL JUMP"| BB6
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB6
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB127
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB128
    BB125 -->|"FALL THROUGH"| BB126
    BB127 -->|"UNCONDITIONAL JUMP"| BB129
    BB128 -->|"CONDITIONAL JUMP"| BB131
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB131
    BB129 -->|"FALL THROUGH"| BB130
    BB131 -->|"CONDITIONAL JUMP"| BB134
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB135
    BB132 -->|"FALL THROUGH"| BB133
    BB134 -->|"UNCONDITIONAL JUMP"| BB136
    BB135 -->|"CONDITIONAL JUMP"| BB138
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB138
    BB136 -->|"FALL THROUGH"| BB137
    BB138 -->|"CONDITIONAL JUMP"| BB147
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB142
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"CONDITIONAL JUMP"| BB143
    BB140 -->|"FALL THROUGH"| BB141
    BB142 -->|"UNCONDITIONAL JUMP"| BB144
    BB143 -->|"CONDITIONAL JUMP"| BB146
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"CONDITIONAL JUMP"| BB146
    BB144 -->|"FALL THROUGH"| BB145
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 6 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e2490 | 0x4e24e3 | 21 |
| 1 | 0x4e24e4 | 0x4e24f3 | 4 |
| 2 | 0x4e24f4 | 0x4e2503 | 4 |
| 3 | 0x4e2504 | 0x4e256f | 27 |
| 4 | 0x4e2570 | 0x4e2577 | 2 |
| 5 | 0x4e2578 | 0x4e257b | 1 |
| 6 | 0x4e257c | 0x4e25ab | 12 |
| 7 | 0x4e25ac | 0x4e25c7 | 7 |
| 8 | 0x4e25c8 | 0x4e25cf | 2 |
| 9 | 0x4e25d0 | 0x4e25f3 | 9 |
| 10 | 0x4e25f4 | 0x4e2603 | 4 |
| 11 | 0x4e2604 | 0x4e262b | 10 |
| 12 | 0x4e262c | 0x4e2633 | 2 |
| 13 | 0x4e2634 | 0x4e263b | 2 |
| 14 | 0x4e263c | 0x4e268b | 20 |
| 15 | 0x4e268c | 0x4e26a7 | 7 |
| 16 | 0x4e26a8 | 0x4e26c3 | 7 |
| 17 | 0x4e26c4 | 0x4e26cb | 2 |
| 18 | 0x4e26cc | 0x4e26d3 | 2 |
| 19 | 0x4e26d4 | 0x4e26e7 | 5 |
| 20 | 0x4e26e8 | 0x4e26fb | 5 |
| 21 | 0x4e26fc | 0x4e2703 | 2 |
| 22 | 0x4e2704 | 0x4e271b | 6 |
| 23 | 0x4e271c | 0x4e271f | 1 |
| 24 | 0x4e2720 | 0x4e272b | 3 |
| 25 | 0x4e272c | 0x4e273f | 5 |
| 26 | 0x4e2740 | 0x4e2747 | 2 |
| 27 | 0x4e2748 | 0x4e275f | 6 |
| 28 | 0x4e2760 | 0x4e2763 | 1 |
| 29 | 0x4e2764 | 0x4e276f | 3 |
| 30 | 0x4e2770 | 0x4e277f | 4 |
| 31 | 0x4e2780 | 0x4e278b | 3 |
| 32 | 0x4e278c | 0x4e2797 | 3 |
| 33 | 0x4e2798 | 0x4e27f7 | 24 |
| 34 | 0x4e27f8 | 0x4e27fb | 1 |
| 35 | 0x4e27fc | 0x4e280b | 4 |
| 36 | 0x4e280c | 0x4e282b | 8 |
| 37 | 0x4e282c | 0x4e2833 | 2 |
| 38 | 0x4e2834 | 0x4e283f | 3 |
| 39 | 0x4e2840 | 0x4e284b | 3 |
| 40 | 0x4e284c | 0x4e285b | 4 |
| 41 | 0x4e285c | 0x4e2867 | 3 |
| 42 | 0x4e2868 | 0x4e286f | 2 |
| 43 | 0x4e2870 | 0x4e2887 | 6 |
| 44 | 0x4e2888 | 0x4e288f | 2 |
| 45 | 0x4e2890 | 0x4e28a3 | 5 |
| 46 | 0x4e28a4 | 0x4e28a7 | 1 |
| 47 | 0x4e28a8 | 0x4e28af | 2 |
| 48 | 0x4e28b0 | 0x4e28bf | 4 |
| 49 | 0x4e28c0 | 0x4e28cb | 3 |
| 50 | 0x4e28cc | 0x4e28db | 4 |
| 51 | 0x4e28dc | 0x4e28e7 | 3 |
| 52 | 0x4e28e8 | 0x4e28ef | 2 |
| 53 | 0x4e28f0 | 0x4e2907 | 6 |
| 54 | 0x4e2908 | 0x4e290f | 2 |
| 55 | 0x4e2910 | 0x4e2923 | 5 |
| 56 | 0x4e2924 | 0x4e2927 | 1 |
| 57 | 0x4e2928 | 0x4e2933 | 3 |
| 58 | 0x4e2934 | 0x4e293f | 3 |
| 59 | 0x4e2940 | 0x4e294b | 3 |
| 60 | 0x4e294c | 0x4e295b | 4 |
| 61 | 0x4e295c | 0x4e2967 | 3 |
| 62 | 0x4e2968 | 0x4e296f | 2 |
| 63 | 0x4e2970 | 0x4e2987 | 6 |
| 64 | 0x4e2988 | 0x4e298f | 2 |
| 65 | 0x4e2990 | 0x4e29a3 | 5 |
| 66 | 0x4e29a4 | 0x4e29a7 | 1 |
| 67 | 0x4e29a8 | 0x4e29af | 2 |
| 68 | 0x4e29b0 | 0x4e29bb | 3 |
| 69 | 0x4e29bc | 0x4e29c3 | 2 |
| 70 | 0x4e29c4 | 0x4e29cf | 3 |
| 71 | 0x4e29d0 | 0x4e29db | 3 |
| 72 | 0x4e29dc | 0x4e29e3 | 2 |
| 73 | 0x4e29e4 | 0x4e29fb | 6 |
| 74 | 0x4e29fc | 0x4e2a03 | 2 |
| 75 | 0x4e2a04 | 0x4e2a17 | 5 |
| 76 | 0x4e2a18 | 0x4e2a1b | 1 |
| 77 | 0x4e2a1c | 0x4e2a23 | 2 |
| 78 | 0x4e2a24 | 0x4e2a33 | 4 |
| 79 | 0x4e2a34 | 0x4e2a3b | 2 |
| 80 | 0x4e2a3c | 0x4e2a47 | 3 |
| 81 | 0x4e2a48 | 0x4e2a53 | 3 |
| 82 | 0x4e2a54 | 0x4e2a5b | 2 |
| 83 | 0x4e2a5c | 0x4e2a73 | 6 |
| 84 | 0x4e2a74 | 0x4e2a7b | 2 |
| 85 | 0x4e2a7c | 0x4e2a8f | 5 |
| 86 | 0x4e2a90 | 0x4e2a93 | 1 |
| 87 | 0x4e2a94 | 0x4e2a9f | 3 |
| 88 | 0x4e2aa0 | 0x4e2aab | 3 |
| 89 | 0x4e2aac | 0x4e2ab3 | 2 |
| 90 | 0x4e2ab4 | 0x4e2abf | 3 |
| 91 | 0x4e2ac0 | 0x4e2acb | 3 |
| 92 | 0x4e2acc | 0x4e2ad3 | 2 |
| 93 | 0x4e2ad4 | 0x4e2aeb | 6 |
| 94 | 0x4e2aec | 0x4e2af3 | 2 |
| 95 | 0x4e2af4 | 0x4e2b07 | 5 |
| 96 | 0x4e2b08 | 0x4e2b0b | 1 |
| 97 | 0x4e2b0c | 0x4e2b13 | 2 |
| 98 | 0x4e2b14 | 0x4e2b1f | 3 |
| 99 | 0x4e2b20 | 0x4e2b2b | 3 |
| 100 | 0x4e2b2c | 0x4e2b37 | 3 |
| 101 | 0x4e2b38 | 0x4e2b3f | 2 |
| 102 | 0x4e2b40 | 0x4e2b47 | 2 |
| 103 | 0x4e2b48 | 0x4e2b5f | 6 |
| 104 | 0x4e2b60 | 0x4e2b67 | 2 |
| 105 | 0x4e2b68 | 0x4e2b7b | 5 |
| 106 | 0x4e2b7c | 0x4e2b7f | 1 |
| 107 | 0x4e2b80 | 0x4e2b8b | 3 |
| 108 | 0x4e2b8c | 0x4e2b97 | 3 |
| 109 | 0x4e2b98 | 0x4e2ba3 | 3 |
| 110 | 0x4e2ba4 | 0x4e2baf | 3 |
| 111 | 0x4e2bb0 | 0x4e2bb7 | 2 |
| 112 | 0x4e2bb8 | 0x4e2bbf | 2 |
| 113 | 0x4e2bc0 | 0x4e2bd7 | 6 |
| 114 | 0x4e2bd8 | 0x4e2bdf | 2 |
| 115 | 0x4e2be0 | 0x4e2bf3 | 5 |
| 116 | 0x4e2bf4 | 0x4e2bf7 | 1 |
| 117 | 0x4e2bf8 | 0x4e2bff | 2 |
| 118 | 0x4e2c00 | 0x4e2c07 | 2 |
| 119 | 0x4e2c08 | 0x4e2c0f | 2 |
| 120 | 0x4e2c10 | 0x4e2c13 | 1 |
| 121 | 0x4e2c14 | 0x4e2c27 | 5 |
| 122 | 0x4e2c28 | 0x4e2c2f | 2 |
| 123 | 0x4e2c30 | 0x4e2c3b | 3 |
| 124 | 0x4e2c3c | 0x4e2c47 | 3 |
| 125 | 0x4e2c48 | 0x4e2c5f | 6 |
| 126 | 0x4e2c60 | 0x4e2c67 | 2 |
| 127 | 0x4e2c68 | 0x4e2c6f | 2 |
| 128 | 0x4e2c70 | 0x4e2c7b | 3 |
| 129 | 0x4e2c7c | 0x4e2c8b | 4 |
| 130 | 0x4e2c8c | 0x4e2c93 | 2 |
| 131 | 0x4e2c94 | 0x4e2c9f | 3 |
| 132 | 0x4e2ca0 | 0x4e2cb3 | 5 |
| 133 | 0x4e2cb4 | 0x4e2cbb | 2 |
| 134 | 0x4e2cbc | 0x4e2cc3 | 2 |
| 135 | 0x4e2cc4 | 0x4e2ccb | 2 |
| 136 | 0x4e2ccc | 0x4e2cdb | 4 |
| 137 | 0x4e2cdc | 0x4e2ce3 | 2 |
| 138 | 0x4e2ce4 | 0x4e2ceb | 2 |
| 139 | 0x4e2cec | 0x4e2cf3 | 2 |
| 140 | 0x4e2cf4 | 0x4e2d0b | 6 |
| 141 | 0x4e2d0c | 0x4e2d13 | 2 |
| 142 | 0x4e2d14 | 0x4e2d1b | 2 |
| 143 | 0x4e2d1c | 0x4e2d23 | 2 |
| 144 | 0x4e2d24 | 0x4e2d37 | 5 |
| 145 | 0x4e2d38 | 0x4e2d3f | 2 |
| 146 | 0x4e2d40 | 0x4e2d47 | 2 |
| 147 | 0x4e2d48 | 0x4e2d4f | 2 |
| 148 | 0x4e2d50 | 0x4e2d5f | 4 |
| 149 | 0x4e2d60 | 0x4e2d67 | 2 |
| 150 | 0x4e2d68 | 0x4e2d6f | 2 |
| 151 | 0x4e2d70 | 0x4e2d87 | 6 |
| 152 | 0x4e2d88 | 0x4e2d8b | 1 |
| 153 | 0x4e2d8c | 0x4e2df7 | 27 |
| 154 | 0x4e2df8 | 0x4e2dff | 2 |
| 155 | 0x4e2e00 | 0x4e2e03 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 23 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 28 | 32 |
| 20 | 33 |
| 17 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 42 |
| 42 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 45 | 49 |
| 49 | 50 |
| 45 | 51 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 54 | 55 |
| 51 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 57 | 61 |
| 61 | 62 |
| 57 | 63 |
| 56 | 64 |
| 64 | 65 |
| 65 | 66 |
| 65 | 67 |
| 64 | 68 |
| 68 | 69 |
| 56 | 70 |
| 52 | 71 |
| 47 | 72 |
| 45 | 73 |
| 73 | 74 |
| 39 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 79 | 82 |
| 82 | 83 |
| 82 | 84 |
| 77 | 85 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 88 | 89 |
| 89 | 90 |
| 88 | 91 |
| 91 | 92 |
| 91 | 93 |
| 86 | 94 |
| 85 | 95 |
| 95 | 96 |
| 96 | 97 |
| 97 | 98 |
| 98 | 99 |
| 97 | 100 |
| 100 | 101 |
| 100 | 102 |
| 85 | 103 |
| 76 | 104 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 106 | 109 |
| 109 | 110 |
| 109 | 111 |
| 104 | 112 |
| 112 | 113 |
| 113 | 114 |
| 114 | 115 |
| 115 | 116 |
| 116 | 117 |
| 115 | 118 |
| 118 | 119 |
| 118 | 120 |
| 113 | 121 |
| 112 | 122 |
| 122 | 123 |
| 123 | 124 |
| 124 | 125 |
| 125 | 126 |
| 124 | 127 |
| 127 | 128 |
| 127 | 129 |
| 76 | 130 |
| 130 | 131 |
| 131 | 132 |
| 132 | 133 |
| 133 | 134 |
| 134 | 135 |
| 133 | 136 |
| 136 | 137 |
| 136 | 138 |
| 131 | 139 |
| 130 | 140 |
| 140 | 141 |
| 141 | 142 |
| 142 | 143 |
| 143 | 144 |
| 142 | 145 |
| 145 | 146 |
| 145 | 147 |
| 130 | 148 |
| 37 | 149 |
| 149 | 151 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | StartCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Flag | typedef UInt8 uchar |
| parameter | pCoorsList | CVector * |
| parameter | TargetCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | NumNodesRequested | typedef Int16 sword |
| parameter | pNumNodesGiven | Int16 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000d1e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x330a60, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x4e2e6c, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x4e2e6c, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100005eb, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    CalcPedRoute["CalcPedRoute"]
    ClearScanCodes_callee["ClearScanCodes"]
    CalcPedRoute -->|"call"| ClearScanCodes_callee
    AddBlockade_callee["AddBlockade"]
    CalcPedRoute -->|"call"| AddBlockade_callee
    AddBlockade_callee["AddBlockade"]
    CalcPedRoute -->|"call"| AddBlockade_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x4e2634` | No | Yes | ClearScanCodes |
| `AddBlockade` | `CPedPath` | `0x4e2e6c` | `0x4e2718` | No | No |  |
| `AddBlockade` | `CPedPath` | `0x4e2e6c` | `0x4e275c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872478` | — | — | INDIRECTION | No | Yes |
| `0x8b7218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CPedPath::CalcPedRoute | CPedPath | WRITE | Yes | Yes |

## Class Context: `CPedPath`

```mermaid
classDiagram
    class CPedPath {
        undefined ?
        CalcPedRoute()
        AddBlockadeSectorList()
        AddBlockade()
        AddBuildingBlockade()
        AddBuildingBlockadeSectorList()
    }
    note "No inheritance relations found"
```

