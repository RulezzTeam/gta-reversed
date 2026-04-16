# Function: `FindObjectsInRange`

> **Qualified Name:** `CWorld::FindObjectsInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60d01c` |
| **Signature** | `void FindObjectsInRange(CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 306 |
| **Body Range** | `0x60d01c` .. `0x60d4e3` |

## Function Metadata

**Comment:**

World.cpp:2602
DWARF DIE: ad70c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60d01c
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindObjectsInRange(CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x60ce20 | CWorld
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CVector * | CVector
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: Int16 * | Int16
 * TYPE: CEntity * * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* World.cpp:2602
   DWARF DIE: ad70c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::FindObjectsInRange
               (CVector *Coors,float Range,bool Dist2D,Int16 *pNum,Int16 MaxNum,CEntity **ppResults,
               bool bCheckBuildings,bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,
               bool bCheckDummies)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  CSimpleTransform *pCVar4;
  CEntity *pCVar5;
  uint uVar6;
  uint uVar7;
  CPtrNode *pCVar8;
  Int16 IVar9;
  CMatrix *pCVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
                    /* Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  fVar17 = (Coors->super_RwV3d).x;
  fVar15 = (Coors->super_RwV3d).y;
  uVar13 = (uint)((fVar15 - Range) / 50.0 + 60.0);
  iVar14 = (int)((fVar15 + Range) / 50.0 + 60.0);
  if (ms_nCurrentScanCode == 0xffff) {
    ClearScanCodes();
    ms_nCurrentScanCode = 1;
  }
  else {
    ms_nCurrentScanCode = ms_nCurrentScanCode + 1;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 y@[???] */
  *pNum = 0;
  if ((int)uVar13 <= iVar14) {
    fVar15 = Range * Range;
    uVar11 = (uint)((fVar17 - Range) / 50.0 + 60.0);
    iVar12 = (int)((fVar17 + Range) / 50.0 + 60.0);
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int32 x@[???] */
      if ((int)uVar11 <= iVar12) {
        uVar2 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
        if (0x76 < (int)uVar2) {
          uVar2 = 0x77;
        }
        uVar7 = uVar11;
        do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: CSector * sector@[???]
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar3 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          if (0x76 < (int)uVar3) {
            uVar3 = 0x77;
          }
          uVar3 = uVar3 + uVar2 * 0x78;
          uVar6 = uVar7 & 0xf | (uVar13 & 0xf) << 4;
          if (bCheckBuildings) {
                    /* Begin: inline void FindObjectsInRangeSectorList(CPtrList * list, CVector *
                       Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * *
                       ppResults)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar8 = ms_aSectors[uVar3].m_buildingPtrListArray.super_CPtrList.m_pHead;
            while (pCVar8 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_0_0_2_1
                       Unresolved local var: CEntity * pEntity11@[???] */
              pCVar5 = pCVar8->m_pVoid;
              pCVar8 = pCVar8->m_pNext;
              if (pCVar5->m_nScanCode != ms_nCurrentScanCode) {
                pCVar5->m_nScanCode = ms_nCurrentScanCode;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar10 = (pCVar5->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                pCVar4 = &(pCVar5->super_CPlaceable).m_transform;
                if (pCVar10 != (CMatrix *)0x0) {
                  pCVar4 = (CSimpleTransform *)&pCVar10->tx;
                }
                fVar17 = (Coors->super_RwV3d).x - (pCVar4->m_translate).super_RwV3d.x;
                fVar16 = (Coors->super_RwV3d).y - (pCVar4->m_translate).super_RwV3d.y;
                if (Dist2D) {
                  fVar17 = fVar17 * fVar17;
                  fVar16 = fVar16 * fVar16;
                }
                else {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar17 = fVar16 * fVar16 + fVar17 * fVar17;
                  fVar16 = (Coors->super_RwV3d).z - (pCVar4->m_translate).super_RwV3d.z;
                  fVar16 = fVar16 * fVar16;
                }
                if ((fVar16 + fVar17 < fVar15) && (IVar9 = *pNum, IVar9 < MaxNum)) {
                  if (ppResults != (CEntity **)0x0) {
                    ppResults[IVar9] = pCVar5;
                    IVar9 = *pNum;
                  }
                  *pNum = IVar9 + 1;
                }
              }
            }
          }
          if (bCheckVehicles) {
                    /* Begin: inline void FindObjectsInRangeSectorList(CPtrList * list, CVector *
                       Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * *
                       ppResults)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar8 = ms_aRepeatSectors[uVar6].m_ptrListArray[0].super_CPtrList.m_pHead;
            while (pCVar8 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_0_0_3_1
                       Unresolved local var: CEntity * pEntity11@[???] */
              pCVar5 = pCVar8->m_pVoid;
              pCVar8 = pCVar8->m_pNext;
              if (pCVar5->m_nScanCode != ms_nCurrentScanCode) {
                pCVar5->m_nScanCode = ms_nCurrentScanCode;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar10 = (pCVar5->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                pCVar4 = &(pCVar5->super_CPlaceable).m_transform;
                if (pCVar10 != (CMatrix *)0x0) {
                  pCVar4 = (CSimpleTransform *)&pCVar10->tx;
                }
                fVar17 = (Coors->super_RwV3d).x - (pCVar4->m_translate).super_RwV3d.x;
                fVar16 = (Coors->super_RwV3d).y - (pCVar4->m_translate).super_RwV3d.y;
                if (Dist2D) {
                  fVar17 = fVar17 * fVar17;
                  fVar16 = fVar16 * fVar16;
                }
                else {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar17 = fVar16 * fVar16 + fVar17 * fVar17;
                  fVar16 = (Coors->super_RwV3d).z - (pCVar4->m_translate).super_RwV3d.z;
                  fVar16 = fVar16 * fVar16;
                }
                if ((fVar16 + fVar17 < fVar15) && (IVar9 = *pNum, IVar9 < MaxNum)) {
                  if (ppResults != (CEntity **)0x0) {
                    ppResults[IVar9] = pCVar5;
                    IVar9 = *pNum;
                  }
                  *pNum = IVar9 + 1;
                }
              }
            }
          }
          if (bCheckPeds) {
                    /* Begin: inline void FindObjectsInRangeSectorList(CPtrList * list, CVector *
                       Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * *
                       ppResults)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar8 = ms_aRepeatSectors[uVar6].m_ptrListArray[1].super_CPtrList.m_pHead;
            while (pCVar8 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_0_0_4_1
                       Unresolved local var: CEntity * pEntity11@[???] */
              pCVar5 = pCVar8->m_pVoid;
              pCVar8 = pCVar8->m_pNext;
              if (pCVar5->m_nScanCode != ms_nCurrentScanCode) {
                pCVar5->m_nScanCode = ms_nCurrentScanCode;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar10 = (pCVar5->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                pCVar4 = &(pCVar5->super_CPlaceable).m_transform;
                if (pCVar10 != (CMatrix *)0x0) {
                  pCVar4 = (CSimpleTransform *)&pCVar10->tx;
                }
                fVar17 = (Coors->super_RwV3d).x - (pCVar4->m_translate).super_RwV3d.x;
                fVar16 = (Coors->super_RwV3d).y - (pCVar4->m_translate).super_RwV3d.y;
                if (Dist2D) {
                  fVar17 = fVar17 * fVar17;
                  fVar16 = fVar16 * fVar16;
                }
                else {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar17 = fVar16 * fVar16 + fVar17 * fVar17;
                  fVar16 = (Coors->super_RwV3d).z - (pCVar4->m_translate).super_RwV3d.z;
                  fVar16 = fVar16 * fVar16;
                }
                if ((fVar16 + fVar17 < fVar15) && (IVar9 = *pNum, IVar9 < MaxNum)) {
                  if (ppResults != (CEntity **)0x0) {
                    ppResults[IVar9] = pCVar5;
                    IVar9 = *pNum;
                  }
                  *pNum = IVar9 + 1;
                }
              }
            }
          }
          if (bCheckObjects) {
                    /* Begin: inline void FindObjectsInRangeSectorList(CPtrList * list, CVector *
                       Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * *
                       ppResults)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar8 = ms_aRepeatSectors[uVar6].m_ptrListArray[2].super_CPtrList.m_pHead;
            while (pCVar8 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_0_0_5_1
                       Unresolved local var: CEntity * pEntity11@[???] */
              pCVar5 = pCVar8->m_pVoid;
              pCVar8 = pCVar8->m_pNext;
              if (pCVar5->m_nScanCode != ms_nCurrentScanCode) {
                pCVar5->m_nScanCode = ms_nCurrentScanCode;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar10 = (pCVar5->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                pCVar4 = &(pCVar5->super_CPlaceable).m_transform;
                if (pCVar10 != (CMatrix *)0x0) {
                  pCVar4 = (CSimpleTransform *)&pCVar10->tx;
                }
                fVar17 = (Coors->super_RwV3d).x - (pCVar4->m_translate).super_RwV3d.x;
                fVar16 = (Coors->super_RwV3d).y - (pCVar4->m_translate).super_RwV3d.y;
                if (Dist2D) {
                  fVar17 = fVar17 * fVar17;
                  fVar16 = fVar16 * fVar16;
                }
                else {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar17 = fVar16 * fVar16 + fVar17 * fVar17;
                  fVar16 = (Coors->super_RwV3d).z - (pCVar4->m_translate).super_RwV3d.z;
                  fVar16 = fVar16 * fVar16;
                }
                if ((fVar16 + fVar17 < fVar15) && (IVar9 = *pNum, IVar9 < MaxNum)) {
                  if (ppResults != (CEntity **)0x0) {
                    ppResults[IVar9] = pCVar5;
                    IVar9 = *pNum;
                  }
                  *pNum = IVar9 + 1;
                }
              }
            }
          }
          if (bCheckDummies) {
                    /* Begin: inline void FindObjectsInRangeSectorList(CPtrList * list, CVector *
                       Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * *
                       ppResults)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar8 = ms_aSectors[uVar3].m_dummyPtrListArray.super_CPtrList.m_pHead;
            while (pCVar8 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_0_0_6_1
                       Unresolved local var: CEntity * pEntity11@[???] */
              pCVar5 = pCVar8->m_pVoid;
              pCVar8 = pCVar8->m_pNext;
              if (pCVar5->m_nScanCode != ms_nCurrentScanCode) {
                pCVar5->m_nScanCode = ms_nCurrentScanCode;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar10 = (pCVar5->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                pCVar4 = &(pCVar5->super_CPlaceable).m_transform;
                if (pCVar10 != (CMatrix *)0x0) {
                  pCVar4 = (CSimpleTransform *)&pCVar10->tx;
                }
                fVar17 = (Coors->super_RwV3d).x - (pCVar4->m_translate).super_RwV3d.x;
                fVar16 = (Coors->super_RwV3d).y - (pCVar4->m_translate).super_RwV3d.y;
                if (Dist2D) {
                  fVar17 = fVar17 * fVar17;
                  fVar16 = fVar16 * fVar16;
                }
                else {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar17 = fVar16 * fVar16 + fVar17 * fVar17;
                  fVar16 = (Coors->super_RwV3d).z - (pCVar4->m_translate).super_RwV3d.z;
                  fVar16 = fVar16 * fVar16;
                }
                if ((fVar16 + fVar17 < fVar15) && (IVar9 = *pNum, IVar9 < MaxNum)) {
                  if (ppResults != (CEntity **)0x0) {
                    ppResults[IVar9] = pCVar5;
                    IVar9 = *pNum;
                  }
                  *pNum = IVar9 + 1;
                }
              }
            }
          }
          bVar1 = (int)uVar7 < iVar12;
          uVar7 = uVar7 + 1;
        } while (bVar1);
      }
      bVar1 = (int)uVar13 < iVar14;
      uVar13 = uVar13 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60d050` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000529, 8)` | Load value from memory address |
| 1 | `0x60d050` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x60d050` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60d050` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x60d050` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x60d050` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x60d06c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 7 | `0x60d070` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 8 | `0x60d074` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 9 | `0x60d078` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 10 | `0x60d080` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 11 | `0x60d084` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 12 | `0x60d0a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 13 | `0x60d0a8` | **TRUNC** | `(register, 0x40e0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 14 | `0x60d0ac` | **TRUNC** | `(register, 0x40f0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 15 | `0x60d0b0` | **CBRANCH** | `` | `(ram, 0x60d0bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x60d0b4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 17 | `0x60d0b8` | **BRANCH** | `` | `(ram, 0x60d0cc, 1)` | Unconditional jump to target address |
| 18 | `0x60d0c0` | **CALL** | `` | `(ram, 0x60ce20, 8)` | Direct function call |
| 19 | `0x60d0c0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x60d0c8` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 21 | `0x60d0cc` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x60d0d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 2)` | Store value to memory address |
| 23 | `0x60d0d4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x60d0d8` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000861, 4), (register, 0x40f0, 4)` | Signed integer less-than-or-equal (<=) |
| 25 | `0x60d0d8` | **CBRANCH** | `` | `(ram, 0x60d4bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 26 | `0x60d0d8` | **CAST** | `(unique, 0x10000861, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 27 | `0x60d0e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 28 | `0x60d0e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 29 | `0x60d0fc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 30 | `0x60d100` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 31 | `0x60d104` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 32 | `0x60d108` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 33 | `0x60d10c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 34 | `0x60d11c` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 35 | `0x60d120` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 36 | `0x60d120` | **COPY** | `(unique, 0x10000851, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 37 | `0x60d124` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000851, 4), (unique, 0x10000855, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x60d124` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x60d128` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000865, 4), (register, 0x4078, 4)` | Signed integer less-than-or-equal (<=) |
| 40 | `0x60d128` | **CBRANCH** | `` | `(ram, 0x60d4b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 41 | `0x60d128` | **CAST** | `(unique, 0x10000865, 4)` | `(register, 0x4070, 4)` | Type cast without changing bit representation |
| 42 | `0x60d12c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000869, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 43 | `0x60d12c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 44 | `0x60d12c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40e0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 45 | `0x60d12c` | **CAST** | `(unique, 0x10000869, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 46 | `0x60d134` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x1000086d, 4)` | Signed integer less-than (<) |
| 47 | `0x60d134` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x60d134` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 49 | `0x60d134` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x60d134` | **CAST** | `(unique, 0x1000086d, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 51 | `0x60d138` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 52 | `0x60d13c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100000f6, 4), (const, 0x4, 4)` | Left bit shift |
| 53 | `0x60d13c` | **INT_AND** | `(unique, 0x100000f6, 4)` | `(register, 0x40e0, 4), (const, 0xf, 4)` | Bitwise AND |
| 54 | `0x60d140` | **COPY** | `(unique, 0x10000859, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 55 | `0x60d144` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000871, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 56 | `0x60d144` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 57 | `0x60d144` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4000, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 58 | `0x60d144` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000859, 4), (unique, 0x1000085d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x60d144` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x60d144` | **CAST** | `(unique, 0x10000871, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 61 | `0x60d14c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 62 | `0x60d150` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000875, 4)` | Signed integer less-than (<) |
| 63 | `0x60d150` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x60d150` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 65 | `0x60d150` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x60d150` | **CAST** | `(unique, 0x10000875, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 67 | `0x60d154` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 68 | `0x60d154` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x60d154` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x60d158` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 71 | `0x60d158` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x60d158` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x60d158` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x60d15c` | **CBRANCH** | `` | `(ram, 0x60d204, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 75 | `0x60d164` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x100007f1, 8)` | Load value from memory address |
| 76 | `0x60d164` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x60d164` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000171, 8), (register, 0x4008, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x60d164` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x60d164` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x60d164` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(unique, 0x10000731, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x60d168` | **INT_NOTEQUAL** | `(unique, 0x1000014c, 1)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x60d168` | **CBRANCH** | `` | `(ram, 0x60d204, 1), (unique, 0x1000014c, 1)` | Conditional branch based on boolean condition |
| 83 | `0x60d168` | **MULTIEQUAL** | `(unique, 0x10000144, 8)` | `(register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x60d168` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x60d16c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000739, 8)` | Load value from memory address |
| 86 | `0x60d16c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 87 | `0x60d16c` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x60d16c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x60d174` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 90 | `0x60d174` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x60d178` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 92 | `0x60d17c` | **CBRANCH** | `` | `(ram, 0x60d200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x60d180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 94 | `0x60d180` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x60d180` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x60d184` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x60d184` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x60d184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x60d188` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x60d188` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x60d18c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000551, 8)` | Load value from memory address |
| 102 | `0x60d18c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 103 | `0x60d18c` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x60d18c` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x60d18c` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x60d18c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000211, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x60d190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x60d194` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x60d198` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x60d198` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000841, 8), (unique, 0x10000849, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x60d198` | **COPY** | `(unique, 0x10000841, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 112 | `0x60d198` | **COPY** | `(unique, 0x10000849, 8)` | `(unique, 0x10000879, 8)` | Direct copy/assignment of a value |
| 113 | `0x60d198` | **CAST** | `(unique, 0x10000879, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 114 | `0x60d19c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000749, 8)` | Load value from memory address |
| 115 | `0x60d19c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 116 | `0x60d19c` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x60d19c` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x60d19c` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x60d19c` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x60d19c` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x10000561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x60d19c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000569, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x60d1a0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 123 | `0x60d1a4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 124 | `0x60d1a8` | **CBRANCH** | `` | `(ram, 0x60d1b8, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 125 | `0x60d1ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 126 | `0x60d1b0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 127 | `0x60d1b4` | **BRANCH** | `` | `(ram, 0x60d1d0, 1)` | Unconditional jump to target address |
| 128 | `0x60d1b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x60d1b8` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x60d1b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000241, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x60d1bc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x60d1bc` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x60d1bc` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x60d1bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000581, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x60d1c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 136 | `0x60d1c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 137 | `0x60d1c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 138 | `0x60d1c8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 139 | `0x60d1cc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 140 | `0x60d1d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 141 | `0x60d1d0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x60d1d0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x60d1d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 144 | `0x60d1d8` | **CBRANCH** | `` | `(ram, 0x60d200, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 145 | `0x60d1dc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 146 | `0x60d1e4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4018, 2)` | Signed integer less-than (<) |
| 147 | `0x60d1e4` | **CBRANCH** | `` | `(ram, 0x60d200, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 148 | `0x60d1e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x60d1e8` | **CBRANCH** | `` | `(ram, 0x60d1f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x60d1ec` | **INT_SEXT** | `(register, 0x4028, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 151 | `0x60d1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 152 | `0x60d1f0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x60d1f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4020, 8), (register, 0x4028, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x60d1f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 155 | `0x60d1f8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4028, 2), (const, 0x1, 2)` | Integer addition |
| 156 | `0x60d1f8` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x60d1f8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x60d1fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 159 | `0x60d1fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x60d204` | **CBRANCH** | `` | `(ram, 0x60d2ac, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 161 | `0x60d204` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x60d20c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x100007f9, 8)` | Load value from memory address |
| 163 | `0x60d20c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x60d20c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000189, 8), (register, 0x4010, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x60d20c` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x60d20c` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0x10000591, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x60d20c` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(unique, 0x10000761, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x60d210` | **INT_NOTEQUAL** | `(unique, 0x10000155, 1)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x60d210` | **CBRANCH** | `` | `(ram, 0x60d2ac, 1), (unique, 0x10000155, 1)` | Conditional branch based on boolean condition |
| 170 | `0x60d210` | **MULTIEQUAL** | `(unique, 0x1000014d, 8)` | `(register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x60d210` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x60d214` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000769, 8)` | Load value from memory address |
| 173 | `0x60d214` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 174 | `0x60d214` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x60d214` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000014d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x60d21c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 177 | `0x60d21c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x60d220` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 179 | `0x60d224` | **CBRANCH** | `` | `(ram, 0x60d2a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x60d228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 181 | `0x60d228` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x60d228` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x60d22c` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x60d22c` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x60d22c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000289, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x60d230` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x60d230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000299, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x60d234` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a9, 8)` | Load value from memory address |
| 189 | `0x60d234` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 190 | `0x60d234` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x60d234` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x60d234` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x60d234` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x60d238` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x60d23c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 196 | `0x60d240` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x60d240` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000831, 8), (unique, 0x10000839, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x60d240` | **COPY** | `(unique, 0x10000831, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 199 | `0x60d240` | **COPY** | `(unique, 0x10000839, 8)` | `(unique, 0x10000881, 8)` | Direct copy/assignment of a value |
| 200 | `0x60d240` | **CAST** | `(unique, 0x10000881, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 201 | `0x60d244` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000779, 8)` | Load value from memory address |
| 202 | `0x60d244` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 203 | `0x60d244` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x60d244` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x60d244` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x60d244` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x60d244` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x100005b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x60d244` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x60d248` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 210 | `0x60d24c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 211 | `0x60d250` | **CBRANCH** | `` | `(ram, 0x60d260, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 212 | `0x60d254` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 213 | `0x60d258` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 214 | `0x60d25c` | **BRANCH** | `` | `(ram, 0x60d278, 1)` | Unconditional jump to target address |
| 215 | `0x60d260` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x60d260` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x60d260` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x60d264` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x60d264` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x60d264` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x60d264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x60d268` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 223 | `0x60d26c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 224 | `0x60d26c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x60d270` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 226 | `0x60d274` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 227 | `0x60d278` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 228 | `0x60d278` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x60d278` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x60d27c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 231 | `0x60d280` | **CBRANCH** | `` | `(ram, 0x60d2a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 232 | `0x60d284` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 233 | `0x60d28c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4018, 2)` | Signed integer less-than (<) |
| 234 | `0x60d28c` | **CBRANCH** | `` | `(ram, 0x60d2a8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 235 | `0x60d290` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 236 | `0x60d290` | **CBRANCH** | `` | `(ram, 0x60d2a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 237 | `0x60d294` | **INT_SEXT** | `(register, 0x4028, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 238 | `0x60d298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 239 | `0x60d298` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x60d298` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4020, 8), (register, 0x4028, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x60d29c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 242 | `0x60d2a0` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4028, 2), (const, 0x1, 2)` | Integer addition |
| 243 | `0x60d2a0` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x60d2a0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x60d2a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 246 | `0x60d2a4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x60d2ac` | **CBRANCH** | `` | `(ram, 0x60d354, 1), (register, 0x4038, 1)` | Conditional branch based on boolean condition |
| 248 | `0x60d2ac` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x60d2b4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x10000791, 8)` | Load value from memory address |
| 250 | `0x60d2b4` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x60d2b4` | **PTRADD** | `(unique, 0x100004e9, 8)` | `(unique, 0x10000191, 8), (register, 0x4010, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x60d2b4` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x100004e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x60d2b4` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x60d2b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004f1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x60d2b4` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(unique, 0x100005e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x60d2b8` | **INT_NOTEQUAL** | `(unique, 0x1000015e, 1)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 257 | `0x60d2b8` | **CBRANCH** | `` | `(ram, 0x60d354, 1), (unique, 0x1000015e, 1)` | Conditional branch based on boolean condition |
| 258 | `0x60d2b8` | **MULTIEQUAL** | `(unique, 0x10000156, 8)` | `(register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x60d2b8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x60d2bc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f9, 8)` | Load value from memory address |
| 261 | `0x60d2bc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 262 | `0x60d2bc` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x60d2bc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000156, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x60d2c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 265 | `0x60d2c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x60d2c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 267 | `0x60d2cc` | **CBRANCH** | `` | `(ram, 0x60d350, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x60d2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 269 | `0x60d2d0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x60d2d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x60d2d4` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x60d2d4` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x60d2d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000329, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x60d2d8` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x60d2d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000339, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x60d2dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000619, 8)` | Load value from memory address |
| 277 | `0x60d2dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 278 | `0x60d2dc` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x60d2dc` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x60d2dc` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x60d2dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000351, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x60d2e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x60d2e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 284 | `0x60d2e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 285 | `0x60d2e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000821, 8), (unique, 0x10000829, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x60d2e8` | **COPY** | `(unique, 0x10000821, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 287 | `0x60d2e8` | **COPY** | `(unique, 0x10000829, 8)` | `(unique, 0x10000889, 8)` | Direct copy/assignment of a value |
| 288 | `0x60d2e8` | **CAST** | `(unique, 0x10000889, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 289 | `0x60d2ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000799, 8)` | Load value from memory address |
| 290 | `0x60d2ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 291 | `0x60d2ec` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x60d2ec` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x60d2ec` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x10000369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x60d2ec` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x60d2ec` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(unique, 0x10000629, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x60d2ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000631, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x60d2f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 298 | `0x60d2f4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 299 | `0x60d2f8` | **CBRANCH** | `` | `(ram, 0x60d308, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 300 | `0x60d2fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 301 | `0x60d300` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 302 | `0x60d304` | **BRANCH** | `` | `(ram, 0x60d320, 1)` | Unconditional jump to target address |
| 303 | `0x60d308` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x60d308` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x60d308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000381, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x60d30c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 307 | `0x60d30c` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x60d30c` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x60d30c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000649, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x60d310` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 311 | `0x60d314` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 312 | `0x60d314` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 313 | `0x60d318` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 314 | `0x60d31c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 315 | `0x60d320` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 316 | `0x60d320` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x60d320` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x60d324` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 319 | `0x60d328` | **CBRANCH** | `` | `(ram, 0x60d350, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 320 | `0x60d32c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 321 | `0x60d334` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4018, 2)` | Signed integer less-than (<) |
| 322 | `0x60d334` | **CBRANCH** | `` | `(ram, 0x60d350, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 323 | `0x60d338` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 324 | `0x60d338` | **CBRANCH** | `` | `(ram, 0x60d348, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 325 | `0x60d33c` | **INT_SEXT** | `(register, 0x4028, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 326 | `0x60d340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 327 | `0x60d340` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x60d340` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4020, 8), (register, 0x4028, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x60d344` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 330 | `0x60d348` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4028, 2), (const, 0x1, 2)` | Integer addition |
| 331 | `0x60d348` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x60d348` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x60d34c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 334 | `0x60d34c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x60d354` | **CBRANCH** | `` | `(ram, 0x60d3fc, 1), (stack, 0x0, 1)` | Conditional branch based on boolean condition |
| 336 | `0x60d354` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x60d35c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100007b1, 8)` | Load value from memory address |
| 338 | `0x60d35c` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x60d35c` | **PTRADD** | `(unique, 0x10000501, 8)` | `(unique, 0x100001a1, 8), (register, 0x4010, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x60d35c` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x10000501, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x60d35c` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x60d35c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000509, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x60d35c` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(unique, 0x10000659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x60d360` | **INT_NOTEQUAL** | `(unique, 0x10000167, 1)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 345 | `0x60d360` | **CBRANCH** | `` | `(ram, 0x60d3fc, 1), (unique, 0x10000167, 1)` | Conditional branch based on boolean condition |
| 346 | `0x60d360` | **MULTIEQUAL** | `(unique, 0x1000015f, 8)` | `(register, 0x4010, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x60d360` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x60d364` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000669, 8)` | Load value from memory address |
| 349 | `0x60d364` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 350 | `0x60d364` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x60d364` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000015f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x60d36c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 353 | `0x60d36c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x60d370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 355 | `0x60d374` | **CBRANCH** | `` | `(ram, 0x60d3f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 356 | `0x60d378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 357 | `0x60d378` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x60d378` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x60d37c` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x60d37c` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x60d37c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x60d380` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x60d380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x60d384` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000689, 8)` | Load value from memory address |
| 365 | `0x60d384` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 366 | `0x60d384` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x60d384` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x60d384` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x100003e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x60d384` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x60d388` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x60d38c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 372 | `0x60d390` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 373 | `0x60d390` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000811, 8), (unique, 0x10000819, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x60d390` | **COPY** | `(unique, 0x10000811, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 375 | `0x60d390` | **COPY** | `(unique, 0x10000819, 8)` | `(unique, 0x10000891, 8)` | Direct copy/assignment of a value |
| 376 | `0x60d390` | **CAST** | `(unique, 0x10000891, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 377 | `0x60d394` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b9, 8)` | Load value from memory address |
| 378 | `0x60d394` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 379 | `0x60d394` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x60d394` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x60d394` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x60d394` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x10000411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x60d394` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(unique, 0x10000699, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x60d394` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x60d398` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 386 | `0x60d39c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 387 | `0x60d3a0` | **CBRANCH** | `` | `(ram, 0x60d3b0, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 388 | `0x60d3a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 389 | `0x60d3a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 390 | `0x60d3ac` | **BRANCH** | `` | `(ram, 0x60d3c8, 1)` | Unconditional jump to target address |
| 391 | `0x60d3b0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 392 | `0x60d3b0` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x60d3b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000421, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x60d3b4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 395 | `0x60d3b4` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x60d3b4` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x10000431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x60d3b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x60d3b8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 399 | `0x60d3bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 400 | `0x60d3bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 401 | `0x60d3c0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 402 | `0x60d3c4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 403 | `0x60d3c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 404 | `0x60d3c8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x60d3c8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x60d3cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 407 | `0x60d3d0` | **CBRANCH** | `` | `(ram, 0x60d3f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 408 | `0x60d3d4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 409 | `0x60d3dc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4018, 2)` | Signed integer less-than (<) |
| 410 | `0x60d3dc` | **CBRANCH** | `` | `(ram, 0x60d3f8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 411 | `0x60d3e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 412 | `0x60d3e0` | **CBRANCH** | `` | `(ram, 0x60d3f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 413 | `0x60d3e4` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 414 | `0x60d3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 415 | `0x60d3e8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x60d3e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x60d3ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 418 | `0x60d3f0` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4020, 2), (const, 0x1, 2)` | Integer addition |
| 419 | `0x60d3f0` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x60d3f0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x60d3f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 422 | `0x60d3f4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x60d3fc` | **CBRANCH** | `` | `(ram, 0x60d4a4, 1), (stack, 0x8, 1)` | Conditional branch based on boolean condition |
| 424 | `0x60d3fc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x60d404` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007d1, 8)` | Load value from memory address |
| 426 | `0x60d404` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x60d404` | **PTRADD** | `(unique, 0x10000519, 8)` | `(unique, 0x10000179, 8), (register, 0x4008, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x60d404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000519, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x60d404` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x60d404` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(unique, 0x100006c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x60d408` | **INT_NOTEQUAL** | `(unique, 0x10000170, 1)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 432 | `0x60d408` | **CBRANCH** | `` | `(ram, 0x60d4a4, 1), (unique, 0x10000170, 1)` | Conditional branch based on boolean condition |
| 433 | `0x60d408` | **MULTIEQUAL** | `(unique, 0x10000168, 8)` | `(register, 0x4008, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x60d408` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x60d40c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100006d1, 8)` | Load value from memory address |
| 436 | `0x60d40c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 437 | `0x60d40c` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x60d40c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000168, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x60d414` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 440 | `0x60d414` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x60d418` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 442 | `0x60d41c` | **CBRANCH** | `` | `(ram, 0x60d4a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 443 | `0x60d420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 444 | `0x60d420` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x60d420` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x60d424` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 447 | `0x60d424` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x60d424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000469, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x60d428` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x60d428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000479, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x60d42c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f1, 8)` | Load value from memory address |
| 452 | `0x60d42c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 453 | `0x60d42c` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x60d42c` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x60d42c` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x10000489, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x60d42c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000491, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x60d430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x60d434` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 459 | `0x60d438` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 460 | `0x60d438` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000801, 8), (unique, 0x10000809, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x60d438` | **COPY** | `(unique, 0x10000801, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 462 | `0x60d438` | **COPY** | `(unique, 0x10000809, 8)` | `(unique, 0x10000899, 8)` | Direct copy/assignment of a value |
| 463 | `0x60d438` | **CAST** | `(unique, 0x10000899, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 464 | `0x60d43c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d9, 8)` | Load value from memory address |
| 465 | `0x60d43c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 466 | `0x60d43c` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x60d43c` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x60d43c` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x100004a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x60d43c` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x100004b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x60d43c` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(unique, 0x10000701, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x60d43c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000709, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x60d440` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 473 | `0x60d444` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 474 | `0x60d448` | **CBRANCH** | `` | `(ram, 0x60d458, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 475 | `0x60d44c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 476 | `0x60d450` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 477 | `0x60d454` | **BRANCH** | `` | `(ram, 0x60d470, 1)` | Unconditional jump to target address |
| 478 | `0x60d458` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 479 | `0x60d458` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x60d458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x60d45c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 482 | `0x60d45c` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x60d45c` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x100004d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x60d45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000721, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x60d460` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 486 | `0x60d464` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 487 | `0x60d464` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 488 | `0x60d468` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 489 | `0x60d46c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 490 | `0x60d470` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 491 | `0x60d470` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x60d470` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x60d474` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 494 | `0x60d478` | **CBRANCH** | `` | `(ram, 0x60d4a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 495 | `0x60d47c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 496 | `0x60d484` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4018, 2)` | Signed integer less-than (<) |
| 497 | `0x60d484` | **CBRANCH** | `` | `(ram, 0x60d4a0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 498 | `0x60d488` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 499 | `0x60d488` | **CBRANCH** | `` | `(ram, 0x60d498, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 500 | `0x60d48c` | **INT_SEXT** | `(register, 0x4018, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 501 | `0x60d490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 502 | `0x60d490` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x60d490` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4020, 8), (register, 0x4018, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x60d494` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 505 | `0x60d498` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4018, 2), (const, 0x1, 2)` | Integer addition |
| 506 | `0x60d498` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x60d498` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x60d49c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 509 | `0x60d49c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x60d4a4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x60d4a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 512 | `0x60d4ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100008a1, 4), (register, 0x4078, 4)` | Signed integer less-than (<) |
| 513 | `0x60d4ac` | **CBRANCH** | `` | `(ram, 0x60d144, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 514 | `0x60d4ac` | **COPY** | `(unique, 0x1000085d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 515 | `0x60d4ac` | **CAST** | `(unique, 0x100008a1, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 516 | `0x60d4b0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x60d4b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 518 | `0x60d4b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100008a5, 4), (register, 0x40f0, 4)` | Signed integer less-than (<) |
| 519 | `0x60d4b8` | **CBRANCH** | `` | `(ram, 0x60d124, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 520 | `0x60d4b8` | **COPY** | `(unique, 0x10000855, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 521 | `0x60d4b8` | **CAST** | `(unique, 0x100008a5, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 522 | `0x60d4bc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x60d4e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 524 | `0x60d4e0` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| INT_EQUAL | Integer equality comparison (==) |
| TRUNC | P-code operation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar17 | (register, 0x5020, 4) | ? | — | 421 | 2943 | 2522 |
| fVar17 | (register, 0x5020, 4) | ? | — | 410 | 2943 | 2533 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1438 | 2943 | 1505 |
| fVar17 | (register, 0x5020, 4) | ? | — | 395 | 1437 | 1042 |
| fVar17 | (register, 0x5020, 4) | ? | — | 601 | 2937 | 2336 |
| fVar17 | (register, 0x5020, 4) | ? | — | 590 | 2937 | 2347 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1409 | 2937 | 1528 |
| fVar17 | (register, 0x5020, 4) | ? | — | 575 | 1408 | 833 |
| fVar17 | (register, 0x5020, 4) | ? | — | 779 | 2933 | 2154 |
| fVar17 | (register, 0x5020, 4) | ? | — | 768 | 2933 | 2165 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1380 | 2933 | 1553 |
| fVar17 | (register, 0x5020, 4) | ? | — | 753 | 1379 | 626 |
| fVar17 | (register, 0x5020, 4) | ? | — | 957 | 2929 | 1972 |
| fVar17 | (register, 0x5020, 4) | ? | — | 946 | 2929 | 1983 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1351 | 2929 | 1578 |
| fVar17 | (register, 0x5020, 4) | ? | — | 931 | 1350 | 419 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1141 | 2927 | 1786 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1130 | 2927 | 1797 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1322 | 2927 | 1605 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1115 | 1321 | 206 |
| fVar17 | (register, 0x5160, 4) | ? | — | 58 | 177 | 119 |
| fVar16 | (register, 0x5040, 4) | ? | — | 421 | 3072 | 2651 |
| fVar16 | (register, 0x5040, 4) | ? | — | 415 | 3072 | 2657 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1444 | 3072 | 1628 |
| fVar16 | (register, 0x5040, 4) | ? | — | 400 | 1432 | 1032 |
| fVar16 | (register, 0x5040, 4) | ? | — | 601 | 3066 | 2465 |
| fVar16 | (register, 0x5040, 4) | ? | — | 595 | 3066 | 2471 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1415 | 3066 | 1651 |
| fVar16 | (register, 0x5040, 4) | ? | — | 580 | 1403 | 823 |
| fVar16 | (register, 0x5040, 4) | ? | — | 779 | 3062 | 2283 |
| fVar16 | (register, 0x5040, 4) | ? | — | 773 | 3062 | 2289 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1386 | 3062 | 1676 |
| fVar16 | (register, 0x5040, 4) | ? | — | 758 | 1374 | 616 |
| fVar16 | (register, 0x5040, 4) | ? | — | 957 | 3058 | 2101 |
| fVar16 | (register, 0x5040, 4) | ? | — | 951 | 3058 | 2107 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1357 | 3058 | 1701 |
| fVar16 | (register, 0x5040, 4) | ? | — | 936 | 1345 | 409 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1141 | 3056 | 1915 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1135 | 3056 | 1921 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1328 | 3056 | 1728 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1120 | 1316 | 196 |
| fVar16 | (register, 0x5060, 4) | ? | — | 1439 | 1444 | 5 |
| fVar16 | (register, 0x5060, 4) | ? | — | 1410 | 1415 | 5 |
| fVar16 | (register, 0x5060, 4) | ? | — | 1381 | 1386 | 5 |
| fVar16 | (register, 0x5060, 4) | ? | — | 1352 | 1357 | 5 |
| fVar16 | (register, 0x5060, 4) | ? | — | 1323 | 1328 | 5 |
| fVar15 | (register, 0x5000, 4) | ? | — | 64 | 93 | 29 |
| fVar15 | (register, 0x5000, 4) | ? | — | 212 | 3614 | 3402 |
| iVar14 | (register, 0x40f0, 4) | ? | — | 139 | 1237 | 1098 |
| Coors | (register, 0x4000, 8) | ? | — | 3840 | 3938 | 98 |
| uVar13 | (unique, 0x10000851, 4) | ? | — | 3521 | 4057 | 536 |
| uVar13 | (unique, 0x10000855, 4) | ? | — | 3521 | 4058 | 537 |
| uVar13 | (register, 0x40e0, 4) | ? | — | 244 | 4073 | 3829 |
| uVar13 | (register, 0x40e0, 4) | ? | — | 137 | 4061 | 3924 |
| iVar12 | (register, 0x4078, 4) | ? | — | 226 | 1219 | 993 |
| Dist2D | (register, 0x4008, 1) | ? | — | 409 | 1129 | 720 |
| uVar11 | (register, 0x4070, 4) | ? | — | 224 | 4062 | 3838 |
| Range | (register, 0x5000, 4) | ? | — | 88 | 212 | 124 |
| pCVar10 | (register, 0x4018, 8) | ? | — | 1062 | 3934 | 2872 |
| pCVar10 | (register, 0x4020, 8) | ? | — | 878 | 3914 | 3036 |
| pCVar10 | (register, 0x4028, 8) | ? | — | 342 | 3854 | 3512 |
| pCVar10 | (register, 0x4028, 8) | ? | — | 522 | 3874 | 3352 |
| pCVar10 | (register, 0x4028, 8) | ? | — | 700 | 3894 | 3194 |
| IVar9 | (unique, 0x4a500, 2) | ? | — | 469 | 3642 | 3173 |
| IVar9 | (unique, 0x4a500, 2) | ? | — | 649 | 3647 | 2998 |
| IVar9 | (unique, 0x4a500, 2) | ? | — | 827 | 3652 | 2825 |
| IVar9 | (unique, 0x4a500, 2) | ? | — | 1005 | 3657 | 2652 |
| IVar9 | (unique, 0x4a500, 2) | ? | — | 1189 | 3662 | 2473 |
| IVar9 | (unique, 0x4bb00, 2) | ? | — | 441 | 3642 | 3201 |
| IVar9 | (unique, 0x4bb00, 2) | ? | — | 621 | 3647 | 3026 |
| IVar9 | (unique, 0x4bb00, 2) | ? | — | 799 | 3652 | 2853 |
| IVar9 | (unique, 0x4bb00, 2) | ? | — | 977 | 3657 | 2680 |
| IVar9 | (unique, 0x4bb00, 2) | ? | — | 1161 | 3662 | 2501 |
| IVar9 | (register, 0x4018, 2) | ? | — | 1194 | 3662 | 2468 |
| IVar9 | (register, 0x4020, 2) | ? | — | 1010 | 3657 | 2647 |
| IVar9 | (register, 0x4028, 2) | ? | — | 474 | 3642 | 3168 |
| IVar9 | (register, 0x4028, 2) | ? | — | 654 | 3647 | 2993 |
| IVar9 | (register, 0x4028, 2) | ? | — | 832 | 3652 | 2820 |
| MaxNum | (register, 0x4018, 2) | ? | — | 456 | 1176 | 720 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 319 | 3779 | 3460 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 499 | 3781 | 3282 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 677 | 3783 | 3106 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 855 | 3785 | 2930 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 1039 | 3787 | 2748 |
| pCVar8 | (unique, 0x10000144, 8) | ? | — | 314 | 4018 | 3704 |
| pCVar8 | (unique, 0x1000014d, 8) | ? | — | 494 | 4024 | 3530 |
| pCVar8 | (unique, 0x10000156, 8) | ? | — | 672 | 3978 | 3306 |
| pCVar8 | (unique, 0x1000015f, 8) | ? | — | 850 | 3992 | 3142 |
| pCVar8 | (unique, 0x10000168, 8) | ? | — | 1034 | 4005 | 2971 |
| pCVar8 | (register, 0x4008, 8) | ? | — | 1033 | 3787 | 2754 |
| pCVar8 | (register, 0x4010, 8) | ? | — | 849 | 3785 | 2936 |
| pCVar8 | (register, 0x4018, 8) | ? | — | 313 | 3779 | 3466 |
| pCVar8 | (register, 0x4018, 8) | ? | — | 493 | 3781 | 3288 |
| pCVar8 | (register, 0x4018, 8) | ? | — | 671 | 3783 | 3112 |
| pNum | (register, 0x4010, 8) | ? | — | 165 | 1200 | 1035 |
| bCheckBuildings | (register, 0x4028, 1) | ? | — | 307 | 307 | 0 |
| uVar7 | (unique, 0x10000859, 4) | ? | — | 3541 | 4059 | 518 |
| uVar7 | (unique, 0x1000085d, 4) | ? | — | 3541 | 4060 | 519 |
| uVar7 | (register, 0x4000, 4) | ? | — | 275 | 4072 | 3797 |
| ppResults | (register, 0x4020, 8) | ? | — | 458 | 3942 | 3484 |
| uVar6 | (unique, 0x5a100, 4) | ? | — | 301 | 4046 | 3745 |
| bCheckPeds | (register, 0x4038, 1) | ? | — | 667 | 667 | 0 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 317 | 3849 | 3532 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 497 | 3869 | 3372 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 675 | 3889 | 3214 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 853 | 3909 | 3056 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 1037 | 3929 | 2892 |
| bCheckVehicles | (register, 0x4030, 1) | ? | — | 487 | 487 | 0 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2112 | 3860 | 1748 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2108 | 3880 | 1772 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2102 | 3900 | 1798 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2098 | 3920 | 1822 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2094 | 3940 | 1846 |
| pCVar4 | (unique, 0x10000801, 8) | ? | — | 2094 | 4047 | 1953 |
| pCVar4 | (unique, 0x10000809, 8) | ? | — | 2094 | 4048 | 1954 |
| pCVar4 | (unique, 0x10000811, 8) | ? | — | 2098 | 4049 | 1951 |
| pCVar4 | (unique, 0x10000819, 8) | ? | — | 2098 | 4050 | 1952 |
| pCVar4 | (unique, 0x10000821, 8) | ? | — | 2102 | 4051 | 1949 |
| pCVar4 | (unique, 0x10000829, 8) | ? | — | 2102 | 4052 | 1950 |
| pCVar4 | (unique, 0x10000831, 8) | ? | — | 2108 | 4053 | 1945 |
| pCVar4 | (unique, 0x10000839, 8) | ? | — | 2108 | 4054 | 1946 |
| pCVar4 | (unique, 0x10000841, 8) | ? | — | 2112 | 4055 | 1943 |
| pCVar4 | (unique, 0x10000849, 8) | ? | — | 2112 | 4056 | 1944 |
| bCheckDummies | (stack, 0x8, 1) | ? | — | 1023 | 1023 | 0 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 297 | 4043 | 3746 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 275 | 4066 | 3791 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 297 | 2088 | 1791 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 292 | 2088 | 1796 |
| bCheckObjects | (stack, 0x0, 1) | ? | — | 845 | 845 | 0 |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 244 | 4064 | 3820 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 261 | 2091 | 1830 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 259 | 2091 | 1832 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 1219 | 1220 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 1237 | 1238 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | CVector * | 1 |
| Dist2D | bool | 1 |
| Range | float | 1 |
| MaxNum | typedef Int16 sword | 1 |
| pNum | Int16 * | 1 |
| bCheckBuildings | bool | 1 |
| ppResults | CEntity * * | 1 |
| bCheckPeds | bool | 1 |
| bCheckVehicles | bool | 1 |
| bCheckDummies | bool | 1 |
| bCheckObjects | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar17 | (register, 0x5020, 4) | 0x60d1d0 | FLOAT_ADD@0x60d1d0 |
| fVar17 | (register, 0x5020, 4) | 0x60d278 | FLOAT_ADD@0x60d278 |
| fVar17 | (register, 0x5020, 4) | 0x60d320 | FLOAT_ADD@0x60d320 |
| fVar17 | (register, 0x5020, 4) | 0x60d3c8 | FLOAT_ADD@0x60d3c8 |
| fVar17 | (register, 0x5020, 4) | 0x60d470 | FLOAT_ADD@0x60d470 |
| fVar16 | (register, 0x5040, 4) | 0x60d1d0 | FLOAT_ADD@0x60d1d0 |
| fVar16 | (register, 0x5040, 4) | 0x60d278 | FLOAT_ADD@0x60d278 |
| fVar16 | (register, 0x5040, 4) | 0x60d320 | FLOAT_ADD@0x60d320 |
| fVar16 | (register, 0x5040, 4) | 0x60d3c8 | FLOAT_ADD@0x60d3c8 |
| fVar16 | (register, 0x5040, 4) | 0x60d470 | FLOAT_ADD@0x60d470 |
| uVar13 | (register, 0x40e0, 4) | 0x60d124 | CAST@0x60d12c, INT_AND@0x60d12c, INT_AND@0x60d13c, INT_ADD@0x60d4b4, CAST@0x60d4b8 |
| IVar9 | (register, 0x4018, 2) | 0x60d498 | INT_ADD@0x60d498 |
| IVar9 | (register, 0x4020, 2) | 0x60d3f0 | INT_ADD@0x60d3f0 |
| IVar9 | (register, 0x4028, 2) | 0x60d1f8 | INT_ADD@0x60d1f8 |
| IVar9 | (register, 0x4028, 2) | 0x60d2a0 | INT_ADD@0x60d2a0 |
| IVar9 | (register, 0x4028, 2) | 0x60d348 | INT_ADD@0x60d348 |
| pCVar8 | (unique, 0x10000144, 8) | 0x60d168 | INT_NOTEQUAL@0x60d168, PTRSUB@0x60d16c, PTRSUB@0x60d16c |
| pCVar8 | (unique, 0x1000014d, 8) | 0x60d210 | INT_NOTEQUAL@0x60d210, PTRSUB@0x60d214, PTRSUB@0x60d214 |
| pCVar8 | (unique, 0x10000156, 8) | 0x60d2b8 | INT_NOTEQUAL@0x60d2b8, PTRSUB@0x60d2bc, PTRSUB@0x60d2bc |
| pCVar8 | (unique, 0x1000015f, 8) | 0x60d360 | INT_NOTEQUAL@0x60d360, PTRSUB@0x60d364, PTRSUB@0x60d364 |
| pCVar8 | (unique, 0x10000168, 8) | 0x60d408 | INT_NOTEQUAL@0x60d408, PTRSUB@0x60d40c, PTRSUB@0x60d40c |
| uVar7 | (register, 0x4000, 4) | 0x60d144 | CAST@0x60d144, INT_AND@0x60d144, INT_AND@0x60d14c, INT_ADD@0x60d4a8, CAST@0x60d4ac |
| pCVar4 | (unique, 0x3b500, 8) | 0x60d198 | PTRSUB@0x60d19c, PTRSUB@0x60d19c, PTRSUB@0x60d1bc |
| pCVar4 | (unique, 0x3b500, 8) | 0x60d240 | PTRSUB@0x60d244, PTRSUB@0x60d244, PTRSUB@0x60d264 |
| pCVar4 | (unique, 0x3b500, 8) | 0x60d2e8 | PTRSUB@0x60d2ec, PTRSUB@0x60d2ec, PTRSUB@0x60d30c |
| pCVar4 | (unique, 0x3b500, 8) | 0x60d390 | PTRSUB@0x60d394, PTRSUB@0x60d394, PTRSUB@0x60d3b4 |
| pCVar4 | (unique, 0x3b500, 8) | 0x60d438 | PTRSUB@0x60d43c, PTRSUB@0x60d43c, PTRSUB@0x60d45c |
| uVar3 | (unique, 0x3b200, 4) | 0x60d150 | INT_ADD@0x60d154 |
| uVar2 | (unique, 0x3b200, 4) | 0x60d134 | INT_MULT@0x60d138 |

### SSA Def-Use Graph

Nodes: 134 | Edges: 438

## Decompiler AST

Nodes: 1135 | Edges: 1134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60d01c | — |
| block_1 | BlockNode | B1 | 0x60d0bc | — |
| block_2 | BlockNode | B2 | 0x60d0b4 | — |
| block_3 | BlockNode | B3 | 0x60d0cc | — |
| block_4 | BlockNode | B4 | 0x60d0dc | — |
| block_5 | BlockNode | B5 | 0x60d124 | — |
| block_6 | BlockNode | B6 | 0x60d12c | — |
| block_7 | BlockNode | B7 | 0x60d134 | — |
| block_8 | BlockNode | B8 | 0x60d134 | — |
| block_9 | BlockNode | B9 | 0x60d144 | — |
| block_10 | BlockNode | B10 | 0x60d150 | — |
| block_11 | BlockNode | B11 | 0x60d150 | — |
| block_12 | BlockNode | B12 | 0x60d160 | — |
| block_13 | BlockNode | B13 | 0x60d168 | — |
| block_14 | BlockNode | B14 | 0x60d16c | — |
| block_15 | BlockNode | B15 | 0x60d180 | — |
| block_16 | BlockNode | B16 | 0x60d198 | — |
| block_17 | BlockNode | B17 | 0x60d198 | — |
| block_18 | BlockNode | B18 | 0x60d1b8 | — |
| block_19 | BlockNode | B19 | 0x60d1ac | — |
| block_20 | BlockNode | B20 | 0x60d1d0 | — |
| block_21 | BlockNode | B21 | 0x60d1dc | — |
| block_22 | BlockNode | B22 | 0x60d1e8 | — |
| block_23 | BlockNode | B23 | 0x60d1ec | — |
| block_24 | BlockNode | B24 | 0x60d1f8 | — |
| block_25 | BlockNode | B25 | 0x60d204 | — |
| block_26 | BlockNode | B26 | 0x60d208 | — |
| block_27 | BlockNode | B27 | 0x60d210 | — |
| block_28 | BlockNode | B28 | 0x60d214 | — |
| block_29 | BlockNode | B29 | 0x60d228 | — |
| block_30 | BlockNode | B30 | 0x60d240 | — |
| block_31 | BlockNode | B31 | 0x60d240 | — |
| block_32 | BlockNode | B32 | 0x60d260 | — |
| block_33 | BlockNode | B33 | 0x60d254 | — |
| block_34 | BlockNode | B34 | 0x60d278 | — |
| block_35 | BlockNode | B35 | 0x60d284 | — |
| block_36 | BlockNode | B36 | 0x60d290 | — |
| block_37 | BlockNode | B37 | 0x60d294 | — |
| block_38 | BlockNode | B38 | 0x60d2a0 | — |
| block_39 | BlockNode | B39 | 0x60d2ac | — |
| block_40 | BlockNode | B40 | 0x60d2b0 | — |
| block_41 | BlockNode | B41 | 0x60d2b8 | — |
| block_42 | BlockNode | B42 | 0x60d2bc | — |
| block_43 | BlockNode | B43 | 0x60d2d0 | — |
| block_44 | BlockNode | B44 | 0x60d2e8 | — |
| block_45 | BlockNode | B45 | 0x60d2e8 | — |
| block_46 | BlockNode | B46 | 0x60d308 | — |
| block_47 | BlockNode | B47 | 0x60d2fc | — |
| block_48 | BlockNode | B48 | 0x60d320 | — |
| block_49 | BlockNode | B49 | 0x60d32c | — |
| block_50 | BlockNode | B50 | 0x60d338 | — |
| block_51 | BlockNode | B51 | 0x60d33c | — |
| block_52 | BlockNode | B52 | 0x60d348 | — |
| block_53 | BlockNode | B53 | 0x60d354 | — |
| block_54 | BlockNode | B54 | 0x60d358 | — |
| block_55 | BlockNode | B55 | 0x60d360 | — |
| block_56 | BlockNode | B56 | 0x60d364 | — |
| block_57 | BlockNode | B57 | 0x60d378 | — |
| block_58 | BlockNode | B58 | 0x60d390 | — |
| block_59 | BlockNode | B59 | 0x60d390 | — |
| block_60 | BlockNode | B60 | 0x60d3b0 | — |
| block_61 | BlockNode | B61 | 0x60d3a4 | — |
| block_62 | BlockNode | B62 | 0x60d3c8 | — |
| block_63 | BlockNode | B63 | 0x60d3d4 | — |
| block_64 | BlockNode | B64 | 0x60d3e0 | — |
| block_65 | BlockNode | B65 | 0x60d3e4 | — |
| block_66 | BlockNode | B66 | 0x60d3f0 | — |
| block_67 | BlockNode | B67 | 0x60d3fc | — |
| block_68 | BlockNode | B68 | 0x60d400 | — |
| block_69 | BlockNode | B69 | 0x60d408 | — |
| block_70 | BlockNode | B70 | 0x60d40c | — |
| block_71 | BlockNode | B71 | 0x60d420 | — |
| block_72 | BlockNode | B72 | 0x60d438 | — |
| block_73 | BlockNode | B73 | 0x60d438 | — |
| block_74 | BlockNode | B74 | 0x60d458 | — |
| block_75 | BlockNode | B75 | 0x60d44c | — |
| block_76 | BlockNode | B76 | 0x60d470 | — |
| block_77 | BlockNode | B77 | 0x60d47c | — |
| block_78 | BlockNode | B78 | 0x60d488 | — |
| block_79 | BlockNode | B79 | 0x60d48c | — |
| block_80 | BlockNode | B80 | 0x60d498 | — |
| block_81 | BlockNode | B81 | 0x60d4a4 | — |
| block_82 | BlockNode | B82 | 0x60d4b0 | — |
| block_83 | BlockNode | B83 | 0x60d4bc | — |
| stmt_0 | StmtNode | load | 0x60d050 | 0 |
| expr_1 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x10000529, 8) | — | — |
| stmt_2 | StmtNode | load | 0x60d050 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60d050 | 2 |
| expr_5 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60d050 | 3 |
| expr_7 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x60d050 | 4 |
| expr_9 | ExprNode | (unique, 0x10000529, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x60d050 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001b9, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x60d06c | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60d070 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x60d074 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x60d078 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x60d080 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x60d084 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x60d0a4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x60d0a8 | 13 |
| expr_27 | ExprNode | (register, 0x40e0, 4) (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x60d0ac | 14 |
| expr_29 | ExprNode | (register, 0x40f0, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x60d0b0 | 15 |
| expr_31 | ExprNode | None (ram, 0x60d0bc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x60d0b4 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x60d0b8 | 17 |
| expr_35 | ExprNode | None (ram, 0x60d0cc, 1) | — | — |
| stmt_36 | StmtNode | call | 0x60d0c0 | 18 |
| expr_37 | ExprNode | None (ram, 0x60ce20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x60d0c0 | 19 |
| expr_39 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x5ac, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x60d0c8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x60d0cc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_44 | StmtNode | store | 0x60d0d4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x60d0d4 | 23 |
| expr_47 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (const, 0xa5, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x60d0d8 | 24 |
| expr_49 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000861, 4), (register, 0x40f0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x60d0d8 | 25 |
| expr_51 | ExprNode | None (ram, 0x60d4bc, 1), (unique, 0x2800, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x60d0d8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000861, 4) (register, 0x40e0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x60d0e4 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x60d0e8 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x60d0fc | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x60d100 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x60d104 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x60d108 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x60d10c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x60d11c | 34 |
| expr_69 | ExprNode | (register, 0x4070, 4) (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x60d120 | 35 |
| expr_71 | ExprNode | (register, 0x4078, 4) (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x60d120 | 36 |
| expr_73 | ExprNode | (unique, 0x10000851, 4) (register, 0x40e0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x60d124 | 37 |
| expr_75 | ExprNode | (register, 0x40e0, 4) (unique, 0x10000851, 4), (unique, 0x10000855, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x60d124 | 38 |
| expr_77 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x60d128 | 39 |
| expr_79 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000865, 4), (register, 0x4078, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x60d128 | 40 |
| expr_81 | ExprNode | None (ram, 0x60d4b0, 1), (unique, 0x2800, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x60d128 | 41 |
| expr_83 | ExprNode | (unique, 0x10000865, 4) (register, 0x4070, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x60d12c | 42 |
| expr_85 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000869, 4), (const, 0x1f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x60d12c | 43 |
| expr_87 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x60d12c | 44 |
| expr_89 | ExprNode | (unique, 0x2b900, 4) (register, 0x40e0, 4), (unique, 0x2b700, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x60d12c | 45 |
| expr_91 | ExprNode | (unique, 0x10000869, 4) (register, 0x40e0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x60d134 | 46 |
| expr_93 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x1000086d, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x60d134 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x60d134 | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x60d134 | 49 |
| expr_99 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x60d134 | 50 |
| expr_101 | ExprNode | (unique, 0x1000086d, 4) (unique, 0x2b900, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x60d138 | 51 |
| expr_103 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x60d13c | 52 |
| expr_105 | ExprNode | (unique, 0x7f400, 4) (unique, 0x100000f6, 4), (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x60d13c | 53 |
| expr_107 | ExprNode | (unique, 0x100000f6, 4) (register, 0x40e0, 4), (const, 0xf, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x60d140 | 54 |
| expr_109 | ExprNode | (unique, 0x10000859, 4) (register, 0x4070, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x60d144 | 55 |
| expr_111 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000871, 4), (const, 0x1f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x60d144 | 56 |
| expr_113 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x60d144 | 57 |
| expr_115 | ExprNode | (unique, 0x2b900, 4) (register, 0x4000, 4), (unique, 0x2b700, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x60d144 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (unique, 0x10000859, 4), (unique, 0x1000085d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x60d144 | 59 |
| expr_119 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x60d144 | 60 |
| expr_121 | ExprNode | (unique, 0x10000871, 4) (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x60d14c | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x60d150 | 62 |
| expr_125 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000875, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x60d150 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x60d150 | 64 |
| expr_129 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x60d150 | 65 |
| expr_131 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x60d150 | 66 |
| expr_133 | ExprNode | (unique, 0x10000875, 4) (unique, 0x2b900, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x60d154 | 67 |
| expr_135 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x60d154 | 68 |
| expr_137 | ExprNode | (register, 0x4008, 8) (unique, 0x23d00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x60d154 | 69 |
| expr_139 | ExprNode | (register, 0x4008, 8) (unique, 0x23d00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x60d158 | 70 |
| expr_141 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x60d158 | 71 |
| expr_143 | ExprNode | (register, 0x4010, 8) (unique, 0x5a100, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x60d158 | 72 |
| expr_145 | ExprNode | (register, 0x4010, 8) (unique, 0x5a100, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x60d158 | 73 |
| expr_147 | ExprNode | (register, 0x4010, 8) (unique, 0x5a100, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x60d15c | 74 |
| expr_149 | ExprNode | None (ram, 0x60d204, 1), (register, 0x4028, 1) | — | — |
| stmt_150 | StmtNode | load | 0x60d164 | 75 |
| expr_151 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0x100007f1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x60d164 | 76 |
| expr_153 | ExprNode | (unique, 0x10000171, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x60d164 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000171, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x60d164 | 78 |
| expr_157 | ExprNode | (unique, 0x10000539, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x60d164 | 79 |
| expr_159 | ExprNode | (unique, 0x10000731, 8) (unique, 0x10000539, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x60d164 | 80 |
| expr_161 | ExprNode | (unique, 0x100007f1, 8) (unique, 0x10000731, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x60d168 | 81 |
| expr_163 | ExprNode | (unique, 0x1000014c, 1) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x60d168 | 82 |
| expr_165 | ExprNode | None (ram, 0x60d204, 1), (unique, 0x1000014c, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x60d168 | 83 |
| expr_167 | ExprNode | (unique, 0x10000144, 8) (register, 0x4018, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_168 | StmtNode | assignment | 0x60d168 | 84 |
| expr_169 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_170 | StmtNode | load | 0x60d16c | 85 |
| expr_171 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000739, 8) | — | — |
| stmt_172 | StmtNode | load | 0x60d16c | 86 |
| expr_173 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x60d16c | 87 |
| expr_175 | ExprNode | (unique, 0x10000739, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x60d16c | 88 |
| expr_177 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | load | 0x60d174 | 89 |
| expr_179 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x60d174 | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x60d178 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_184 | StmtNode | branch | 0x60d17c | 92 |
| expr_185 | ExprNode | None (ram, 0x60d200, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | store | 0x60d180 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x60d180 | 94 |
| expr_189 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x154, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x60d180 | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_192 | StmtNode | load | 0x60d184 | 96 |
| expr_193 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x60d184 | 97 |
| expr_195 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x60d184 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e9, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x60d188 | 99 |
| expr_199 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x60d188 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f9, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x60d18c | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000551, 8) | — | — |
| stmt_204 | StmtNode | load | 0x60d18c | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x60d18c | 103 |
| expr_207 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x60d18c | 104 |
| expr_209 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x60d18c | 105 |
| expr_211 | ExprNode | (unique, 0x10000551, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x60d18c | 106 |
| expr_213 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000211, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x60d190 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4028, 8), (const, 0x30, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x60d194 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x60d198 | 109 |
| expr_219 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x60d198 | 110 |
| expr_221 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000841, 8), (unique, 0x10000849, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x60d198 | 111 |
| expr_223 | ExprNode | (unique, 0x10000841, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x60d198 | 112 |
| expr_225 | ExprNode | (unique, 0x10000849, 8) (unique, 0x10000879, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x60d198 | 113 |
| expr_227 | ExprNode | (unique, 0x10000879, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | load | 0x60d19c | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000749, 8) | — | — |
| stmt_230 | StmtNode | load | 0x60d19c | 115 |
| expr_231 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x60d19c | 116 |
| expr_233 | ExprNode | (unique, 0x10000229, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x60d19c | 117 |
| expr_235 | ExprNode | (unique, 0x10000231, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x60d19c | 118 |
| expr_237 | ExprNode | (unique, 0x10000561, 8) (unique, 0x10000229, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x60d19c | 119 |
| expr_239 | ExprNode | (unique, 0x10000569, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x60d19c | 120 |
| expr_241 | ExprNode | (unique, 0x10000749, 8) (unique, 0x10000561, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x60d19c | 121 |
| expr_243 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000569, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x60d1a0 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x60d1a4 | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x60d1a8 | 124 |
| expr_249 | ExprNode | None (ram, 0x60d1b8, 1), (register, 0x4008, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x60d1ac | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x60d1b0 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x60d1b4 | 127 |
| expr_255 | ExprNode | None (ram, 0x60d1d0, 1) | — | — |
| stmt_256 | StmtNode | load | 0x60d1b8 | 128 |
| expr_257 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x60d1b8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000241, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x60d1b8 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000241, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | load | 0x60d1bc | 131 |
| expr_263 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x60d1bc | 132 |
| expr_265 | ExprNode | (unique, 0x10000251, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x60d1bc | 133 |
| expr_267 | ExprNode | (unique, 0x10000581, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x60d1bc | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000581, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x60d1c0 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x60d1c4 | 136 |
| expr_273 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x60d1c4 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x60d1c8 | 138 |
| expr_277 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x60d1cc | 139 |
| expr_279 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x60d1d0 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x60d1d0 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x60d1d0 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x60d1d4 | 143 |
| expr_287 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x60d1d8 | 144 |
| expr_289 | ExprNode | None (ram, 0x60d200, 1), (register, 0x100, 1) | — | — |
| stmt_290 | StmtNode | load | 0x60d1dc | 145 |
| expr_291 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x60d1e4 | 146 |
| expr_293 | ExprNode | (unique, 0x2200, 1) (unique, 0x4bb00, 2), (register, 0x4018, 2) | — | — |
| stmt_294 | StmtNode | branch | 0x60d1e4 | 147 |
| expr_295 | ExprNode | None (ram, 0x60d200, 1), (unique, 0x2200, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x60d1e8 | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x60d1e8 | 149 |
| expr_299 | ExprNode | None (ram, 0x60d1f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x60d1ec | 150 |
| expr_301 | ExprNode | (register, 0x4028, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_302 | StmtNode | store | 0x60d1f0 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x60d1f0 | 152 |
| expr_305 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1d3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x60d1f0 | 153 |
| expr_307 | ExprNode | (unique, 0xe300, 8) (register, 0x4020, 8), (register, 0x4028, 8), (const, 0x8... | — | — |
| stmt_308 | StmtNode | load | 0x60d1f4 | 154 |
| expr_309 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x60d1f8 | 155 |
| expr_311 | ExprNode | (unique, 0x74a00, 2) (register, 0x4028, 2), (const, 0x1, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x60d1f8 | 156 |
| expr_313 | ExprNode | (register, 0x4028, 2) (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x60d1f8 | 157 |
| expr_315 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_316 | StmtNode | store | 0x60d1fc | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x60d1fc | 159 |
| expr_319 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1e0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x60d204 | 160 |
| expr_321 | ExprNode | None (ram, 0x60d2ac, 1), (register, 0x4030, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x60d204 | 161 |
| expr_323 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_324 | StmtNode | load | 0x60d20c | 162 |
| expr_325 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0x100007f9, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x60d20c | 163 |
| expr_327 | ExprNode | (unique, 0x10000189, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x60d20c | 164 |
| expr_329 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000189, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_330 | StmtNode | assignment | 0x60d20c | 165 |
| expr_331 | ExprNode | (unique, 0x10000591, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x60d20c | 166 |
| expr_333 | ExprNode | (unique, 0x10000761, 8) (unique, 0x10000591, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x60d20c | 167 |
| expr_335 | ExprNode | (unique, 0x100007f9, 8) (unique, 0x10000761, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x60d210 | 168 |
| expr_337 | ExprNode | (unique, 0x10000155, 1) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x60d210 | 169 |
| expr_339 | ExprNode | None (ram, 0x60d2ac, 1), (unique, 0x10000155, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x60d210 | 170 |
| expr_341 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4018, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_342 | StmtNode | assignment | 0x60d210 | 171 |
| expr_343 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_344 | StmtNode | load | 0x60d214 | 172 |
| expr_345 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000769, 8) | — | — |
| stmt_346 | StmtNode | load | 0x60d214 | 173 |
| expr_347 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x60d214 | 174 |
| expr_349 | ExprNode | (unique, 0x10000769, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x60d214 | 175 |
| expr_351 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000014d, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | load | 0x60d21c | 176 |
| expr_353 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x60d21c | 177 |
| expr_355 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x60d220 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_358 | StmtNode | branch | 0x60d224 | 179 |
| expr_359 | ExprNode | None (ram, 0x60d2a8, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | store | 0x60d228 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x60d228 | 181 |
| expr_363 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x208, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x60d228 | 182 |
| expr_365 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_366 | StmtNode | load | 0x60d22c | 183 |
| expr_367 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x60d22c | 184 |
| expr_369 | ExprNode | (unique, 0x10000289, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x60d22c | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000289, 8), (const, 0x18, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x60d230 | 186 |
| expr_373 | ExprNode | (unique, 0x10000299, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x60d230 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000299, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | load | 0x60d234 | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005a9, 8) | — | — |
| stmt_378 | StmtNode | load | 0x60d234 | 189 |
| expr_379 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x60d234 | 190 |
| expr_381 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x60d234 | 191 |
| expr_383 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x60d234 | 192 |
| expr_385 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x100002a9, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x60d234 | 193 |
| expr_387 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002b1, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x60d238 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x4028, 8), (const, 0x30, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x60d23c | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x60d240 | 196 |
| expr_393 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x60d240 | 197 |
| expr_395 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000831, 8), (unique, 0x10000839, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x60d240 | 198 |
| expr_397 | ExprNode | (unique, 0x10000831, 8) (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x60d240 | 199 |
| expr_399 | ExprNode | (unique, 0x10000839, 8) (unique, 0x10000881, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x60d240 | 200 |
| expr_401 | ExprNode | (unique, 0x10000881, 8) (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | load | 0x60d244 | 201 |
| expr_403 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000779, 8) | — | — |
| stmt_404 | StmtNode | load | 0x60d244 | 202 |
| expr_405 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x60d244 | 203 |
| expr_407 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x60d244 | 204 |
| expr_409 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x60d244 | 205 |
| expr_411 | ExprNode | (unique, 0x100005b9, 8) (unique, 0x100002c9, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x60d244 | 206 |
| expr_413 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x60d244 | 207 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60d050 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000529, 8) | exact |
| 1 | 0x60d050 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x60d050 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60d050 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x60d050 | (unique, 0x10000529, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x10000529, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 5 | 0x60d050 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001b9, 8), (const, 0x4, 8) | inferred |
| 6 | 0x60d06c | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x60d070 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x60d074 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 9 | 0x60d078 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 10 | 0x60d080 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 11 | 0x60d084 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 12 | 0x60d0a4 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 13 | 0x60d0a8 | (register, 0x40e0, 4) = trunc((register, 0x5020, 4)) | (register, 0x40e0, 4) | (register, 0x5020, 4) | inferred |
| 14 | 0x60d0ac | (register, 0x40f0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40f0, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x60d0b0 | if ((register, 0x108, 1)) goto (ram, 0x60d0bc, 1) |  | (ram, 0x60d0bc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x60d0b4 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 17 | 0x60d0b8 | branch((ram, 0x60d0cc, 1)) |  | (ram, 0x60d0cc, 1) | inferred |
| 18 | 0x60d0c0 | (ram, 0x60ce20, 8)() |  | (ram, 0x60ce20, 8) | inferred |
| 19 | 0x60d0c0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5ac, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5ac, 4) | inferred |
| 20 | 0x60d0c8 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 21 | 0x60d0cc | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 22 | 0x60d0d4 | *((register, 0x4010, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 2) | exact |
| 23 | 0x60d0d4 | (ram, 0xd18350, 2) = indirect((register, 0x4040, 2), (const, 0xa5, 4)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (const, 0xa5, 4) | inferred |
| 24 | 0x60d0d8 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000861, 4), (register, 0x40f0, 4)) | (unique, 0x2800, 1) | (unique, 0x10000861, 4), (register, 0x40f0, 4) | inferred |
| 25 | 0x60d0d8 | if ((unique, 0x2800, 1)) goto (ram, 0x60d4bc, 1) |  | (ram, 0x60d4bc, 1), (unique, 0x2800, 1) | inferred |
| 26 | 0x60d0d8 | (unique, 0x10000861, 4) = cast((register, 0x40e0, 4)) | (unique, 0x10000861, 4) | (register, 0x40e0, 4) | inferred |
| 27 | 0x60d0e4 | (register, 0x5020, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x60d0e8 | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x60d0fc | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 30 | 0x60d100 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 31 | 0x60d104 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 32 | 0x60d108 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 33 | 0x60d10c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x60d11c | (register, 0x4070, 4) = trunc((register, 0x5020, 4)) | (register, 0x4070, 4) | (register, 0x5020, 4) | inferred |
| 35 | 0x60d120 | (register, 0x4078, 4) = trunc((register, 0x5040, 4)) | (register, 0x4078, 4) | (register, 0x5040, 4) | inferred |
| 36 | 0x60d120 | (unique, 0x10000851, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000851, 4) | (register, 0x40e0, 4) | inferred |
| 37 | 0x60d124 | (register, 0x40e0, 4) = phi((unique, 0x10000851, 4), (unique, 0x10000855, 4)) | (register, 0x40e0, 4) | (unique, 0x10000851, 4), (unique, 0x10000855, 4) | inferred |
| 38 | 0x60d124 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 39 | 0x60d128 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000865, 4), (register, 0x4078, 4)) | (unique, 0x2800, 1) | (unique, 0x10000865, 4), (register, 0x4078, 4) | inferred |
| 40 | 0x60d128 | if ((unique, 0x2800, 1)) goto (ram, 0x60d4b0, 1) |  | (ram, 0x60d4b0, 1), (unique, 0x2800, 1) | inferred |
| 41 | 0x60d128 | (unique, 0x10000865, 4) = cast((register, 0x4070, 4)) | (unique, 0x10000865, 4) | (register, 0x4070, 4) | inferred |
| 42 | 0x60d12c | (unique, 0x8100, 4) = int_sright((unique, 0x10000869, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000869, 4), (const, 0x1f, 4) | inferred |
| 43 | 0x60d12c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 44 | 0x60d12c | (unique, 0x2b900, 4) = int_and((register, 0x40e0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40e0, 4), (unique, 0x2b700, 4) | inferred |
| 45 | 0x60d12c | (unique, 0x10000869, 4) = cast((register, 0x40e0, 4)) | (unique, 0x10000869, 4) | (register, 0x40e0, 4) | inferred |
| 46 | 0x60d134 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x1000086d, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x1000086d, 4) | inferred |
| 47 | 0x60d134 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 48 | 0x60d134 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 49 | 0x60d134 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 50 | 0x60d134 | (unique, 0x1000086d, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000086d, 4) | (unique, 0x2b900, 4) | inferred |
| 51 | 0x60d138 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 52 | 0x60d13c | (unique, 0x7f400, 4) = int_left((unique, 0x100000f6, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x100000f6, 4), (const, 0x4, 4) | inferred |
| 53 | 0x60d13c | (unique, 0x100000f6, 4) = int_and((register, 0x40e0, 4), (const, 0xf, 4)) | (unique, 0x100000f6, 4) | (register, 0x40e0, 4), (const, 0xf, 4) | inferred |
| 54 | 0x60d140 | (unique, 0x10000859, 4) = copy((register, 0x4070, 4)) | (unique, 0x10000859, 4) | (register, 0x4070, 4) | inferred |
| 55 | 0x60d144 | (unique, 0x8100, 4) = int_sright((unique, 0x10000871, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000871, 4), (const, 0x1f, 4) | inferred |
| 56 | 0x60d144 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 57 | 0x60d144 | (unique, 0x2b900, 4) = int_and((register, 0x4000, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4000, 4), (unique, 0x2b700, 4) | inferred |
| 58 | 0x60d144 | (register, 0x4000, 4) = phi((unique, 0x10000859, 4), (unique, 0x1000085d, 4)) | (register, 0x4000, 4) | (unique, 0x10000859, 4), (unique, 0x1000085d, 4) | inferred |
| 59 | 0x60d144 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 60 | 0x60d144 | (unique, 0x10000871, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000871, 4) | (register, 0x4000, 4) | inferred |
| 61 | 0x60d14c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 62 | 0x60d150 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000875, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000875, 4) | inferred |
| 63 | 0x60d150 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 64 | 0x60d150 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 65 | 0x60d150 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 66 | 0x60d150 | (unique, 0x10000875, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000875, 4) | (unique, 0x2b900, 4) | inferred |
| 67 | 0x60d154 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 68 | 0x60d154 | (register, 0x4008, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4008, 8) | (unique, 0x23d00, 4) | inferred |
| 69 | 0x60d154 | (register, 0x4008, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4008, 8) | (unique, 0x23d00, 4) | inferred |
| 70 | 0x60d158 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 71 | 0x60d158 | (register, 0x4010, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4010, 8) | (unique, 0x5a100, 4) | inferred |
| 72 | 0x60d158 | (register, 0x4010, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4010, 8) | (unique, 0x5a100, 4) | inferred |
| 73 | 0x60d158 | (register, 0x4010, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4010, 8) | (unique, 0x5a100, 4) | inferred |
| 74 | 0x60d15c | if ((register, 0x4028, 1)) goto (ram, 0x60d204, 1) |  | (ram, 0x60d204, 1), (register, 0x4028, 1) | inferred |
| 75 | 0x60d164 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x100007f1, 8) | exact |
| 76 | 0x60d164 | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 77 | 0x60d164 | (unique, 0xe300, 8) = ptradd((unique, 0x10000171, 8), (register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000171, 8), (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 78 | 0x60d164 | (unique, 0x10000539, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 79 | 0x60d164 | (unique, 0x10000731, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x0, 8)) | (unique, 0x10000731, 8) | (unique, 0x10000539, 8), (const, 0x0, 8) | inferred |
| 80 | 0x60d164 | (unique, 0x100007f1, 8) = ptrsub((unique, 0x10000731, 8), (const, 0x0, 8)) | (unique, 0x100007f1, 8) | (unique, 0x10000731, 8), (const, 0x0, 8) | inferred |
| 81 | 0x60d168 | (unique, 0x1000014c, 1) = int_notequal((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 1) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 82 | 0x60d168 | if ((unique, 0x1000014c, 1)) goto (ram, 0x60d204, 1) |  | (ram, 0x60d204, 1), (unique, 0x1000014c, 1) | inferred |
| 83 | 0x60d168 | (unique, 0x10000144, 8) = phi((register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000144, 8) | (register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 84 | 0x60d168 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 85 | 0x60d16c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000739, 8) | exact |
| 86 | 0x60d16c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 87 | 0x60d16c | (unique, 0x10000739, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x10000739, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 88 | 0x60d16c | (unique, 0x48500, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 89 | 0x60d174 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 90 | 0x60d174 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 91 | 0x60d178 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 92 | 0x60d17c | if ((register, 0x108, 1)) goto (ram, 0x60d200, 1) |  | (ram, 0x60d200, 1), (register, 0x108, 1) | inferred |
| 93 | 0x60d180 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 94 | 0x60d180 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x154, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x154, 4) | inferred |
| 95 | 0x60d180 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 96 | 0x60d184 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x60d184 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 98 | 0x60d184 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e9, 8), (const, 0x18, 8) | inferred |
| 99 | 0x60d188 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 100 | 0x60d188 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f9, 8), (const, 0x8, 8) | inferred |
| 101 | 0x60d18c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000551, 8) | exact |
| 102 | 0x60d18c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 103 | 0x60d18c | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x60d18c | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x60d18c | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 106 | 0x60d18c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000211, 8), (const, 0x4, 8) | inferred |
| 107 | 0x60d190 | (unique, 0x23700, 8) = ptrsub((register, 0x4028, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x30, 8) | inferred |
| 108 | 0x60d194 | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 109 | 0x60d198 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 110 | 0x60d198 | (unique, 0x3b500, 8) = phi((unique, 0x10000841, 8), (unique, 0x10000849, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000841, 8), (unique, 0x10000849, 8) | inferred |
| 111 | 0x60d198 | (unique, 0x10000841, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000841, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x60d198 | (unique, 0x10000849, 8) = copy((unique, 0x10000879, 8)) | (unique, 0x10000849, 8) | (unique, 0x10000879, 8) | inferred |
| 113 | 0x60d198 | (unique, 0x10000879, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000879, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x60d19c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000749, 8) | exact |
| 115 | 0x60d19c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 116 | 0x60d19c | (unique, 0x10000229, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 117 | 0x60d19c | (unique, 0x10000231, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 118 | 0x60d19c | (unique, 0x10000561, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (unique, 0x10000229, 8), (const, 0x0, 8) | inferred |
| 119 | 0x60d19c | (unique, 0x10000569, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 120 | 0x60d19c | (unique, 0x10000749, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x0, 8)) | (unique, 0x10000749, 8) | (unique, 0x10000561, 8), (const, 0x0, 8) | inferred |
| 121 | 0x60d19c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000569, 8), (const, 0x4, 8) | inferred |
| 122 | 0x60d1a0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 123 | 0x60d1a4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 124 | 0x60d1a8 | if ((register, 0x4008, 1)) goto (ram, 0x60d1b8, 1) |  | (ram, 0x60d1b8, 1), (register, 0x4008, 1) | inferred |
| 125 | 0x60d1ac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 126 | 0x60d1b0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 127 | 0x60d1b4 | branch((ram, 0x60d1d0, 1)) |  | (ram, 0x60d1d0, 1) | inferred |
| 128 | 0x60d1b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x60d1b8 | (unique, 0x10000241, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x60d1b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000241, 8), (const, 0x8, 8) | inferred |
| 131 | 0x60d1bc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x60d1bc | (unique, 0x10000251, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 133 | 0x60d1bc | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 134 | 0x60d1bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000581, 8), (const, 0x8, 8) | inferred |
| 135 | 0x60d1c0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 136 | 0x60d1c4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x60d1c4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 138 | 0x60d1c8 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 139 | 0x60d1cc | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 140 | 0x60d1d0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 141 | 0x60d1d0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x60d1d0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 143 | 0x60d1d4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x60d1d8 | if ((register, 0x100, 1)) goto (ram, 0x60d200, 1) |  | (ram, 0x60d200, 1), (register, 0x100, 1) | inferred |
| 145 | 0x60d1dc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 146 | 0x60d1e4 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4018, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4018, 2) | inferred |
| 147 | 0x60d1e4 | if ((unique, 0x2200, 1)) goto (ram, 0x60d200, 1) |  | (ram, 0x60d200, 1), (unique, 0x2200, 1) | inferred |
| 148 | 0x60d1e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 149 | 0x60d1e8 | if ((unique, 0x31600, 1)) goto (ram, 0x60d1f8, 1) |  | (ram, 0x60d1f8, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x60d1ec | (register, 0x4028, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4028, 8) | (unique, 0x4bb00, 2) | inferred |
| 151 | 0x60d1f0 | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 152 | 0x60d1f0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1d3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1d3, 4) | inferred |
| 153 | 0x60d1f0 | (unique, 0xe300, 8) = ptradd((register, 0x4020, 8), (register, 0x4028, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4020, 8), (register, 0x4028, 8), (const, 0x8, 8) | inferred |
| 154 | 0x60d1f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 155 | 0x60d1f8 | (unique, 0x74a00, 2) = (register, 0x4028, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4028, 2), (const, 0x1, 2) | exact |
| 156 | 0x60d1f8 | (register, 0x4028, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4028, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 157 | 0x60d1f8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 158 | 0x60d1fc | *((register, 0x4010, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2) | exact |
| 159 | 0x60d1fc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1e0, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1e0, 4) | inferred |
| 160 | 0x60d204 | if ((register, 0x4030, 1)) goto (ram, 0x60d2ac, 1) |  | (ram, 0x60d2ac, 1), (register, 0x4030, 1) | inferred |
| 161 | 0x60d204 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 162 | 0x60d20c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x100007f9, 8) | exact |
| 163 | 0x60d20c | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 164 | 0x60d20c | (unique, 0xe300, 8) = ptradd((unique, 0x10000189, 8), (register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x10000189, 8), (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 165 | 0x60d20c | (unique, 0x10000591, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 166 | 0x60d20c | (unique, 0x10000761, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x0, 8)) | (unique, 0x10000761, 8) | (unique, 0x10000591, 8), (const, 0x0, 8) | inferred |
| 167 | 0x60d20c | (unique, 0x100007f9, 8) = ptrsub((unique, 0x10000761, 8), (const, 0x0, 8)) | (unique, 0x100007f9, 8) | (unique, 0x10000761, 8), (const, 0x0, 8) | inferred |
| 168 | 0x60d210 | (unique, 0x10000155, 1) = int_notequal((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x10000155, 1) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 169 | 0x60d210 | if ((unique, 0x10000155, 1)) goto (ram, 0x60d2ac, 1) |  | (ram, 0x60d2ac, 1), (unique, 0x10000155, 1) | inferred |
| 170 | 0x60d210 | (unique, 0x1000014d, 8) = phi((register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x1000014d, 8) | (register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 171 | 0x60d210 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 172 | 0x60d214 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000769, 8) | exact |
| 173 | 0x60d214 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 174 | 0x60d214 | (unique, 0x10000769, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x10000769, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 175 | 0x60d214 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000014d, 8), (const, 0x8, 8) | inferred |
| 176 | 0x60d21c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 177 | 0x60d21c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 178 | 0x60d220 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 179 | 0x60d224 | if ((register, 0x108, 1)) goto (ram, 0x60d2a8, 1) |  | (ram, 0x60d2a8, 1), (register, 0x108, 1) | inferred |
| 180 | 0x60d228 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 181 | 0x60d228 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x208, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x208, 4) | inferred |
| 182 | 0x60d228 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 183 | 0x60d22c | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x60d22c | (unique, 0x10000289, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 185 | 0x60d22c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000289, 8), (const, 0x18, 8) | inferred |
| 186 | 0x60d230 | (unique, 0x10000299, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 187 | 0x60d230 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000299, 8), (const, 0x8, 8) | inferred |
| 188 | 0x60d234 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005a9, 8) | exact |
| 189 | 0x60d234 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 190 | 0x60d234 | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x60d234 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x60d234 | (unique, 0x100005a9, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 193 | 0x60d234 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002b1, 8), (const, 0x4, 8) | inferred |
| 194 | 0x60d238 | (unique, 0x23700, 8) = ptrsub((register, 0x4028, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x30, 8) | inferred |
| 195 | 0x60d23c | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 196 | 0x60d240 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 197 | 0x60d240 | (unique, 0x3b500, 8) = phi((unique, 0x10000831, 8), (unique, 0x10000839, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000831, 8), (unique, 0x10000839, 8) | inferred |
| 198 | 0x60d240 | (unique, 0x10000831, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000831, 8) | (unique, 0x23700, 8) | inferred |
| 199 | 0x60d240 | (unique, 0x10000839, 8) = copy((unique, 0x10000881, 8)) | (unique, 0x10000839, 8) | (unique, 0x10000881, 8) | inferred |
| 200 | 0x60d240 | (unique, 0x10000881, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000881, 8) | (unique, 0x23700, 8) | inferred |
| 201 | 0x60d244 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000779, 8) | exact |
| 202 | 0x60d244 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 203 | 0x60d244 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 204 | 0x60d244 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 205 | 0x60d244 | (unique, 0x100005b9, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x100005b9, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 206 | 0x60d244 | (unique, 0x100005c1, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 207 | 0x60d244 | (unique, 0x10000779, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x0, 8)) | (unique, 0x10000779, 8) | (unique, 0x100005b9, 8), (const, 0x0, 8) | inferred |
| 208 | 0x60d244 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005c1, 8), (const, 0x4, 8) | inferred |
| 209 | 0x60d248 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 210 | 0x60d24c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 211 | 0x60d250 | if ((register, 0x4008, 1)) goto (ram, 0x60d260, 1) |  | (ram, 0x60d260, 1), (register, 0x4008, 1) | inferred |
| 212 | 0x60d254 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 213 | 0x60d258 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 214 | 0x60d25c | branch((ram, 0x60d278, 1)) |  | (ram, 0x60d278, 1) | inferred |
| 215 | 0x60d260 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x60d260 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x60d260 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e1, 8), (const, 0x8, 8) | inferred |
| 218 | 0x60d264 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x60d264 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 220 | 0x60d264 | (unique, 0x100005d9, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 221 | 0x60d264 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d9, 8), (const, 0x8, 8) | inferred |
| 222 | 0x60d268 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 223 | 0x60d26c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 224 | 0x60d26c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x60d270 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 226 | 0x60d274 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 227 | 0x60d278 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 228 | 0x60d278 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 229 | 0x60d278 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 230 | 0x60d27c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 231 | 0x60d280 | if ((register, 0x100, 1)) goto (ram, 0x60d2a8, 1) |  | (ram, 0x60d2a8, 1), (register, 0x100, 1) | inferred |
| 232 | 0x60d284 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 233 | 0x60d28c | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4018, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4018, 2) | inferred |
| 234 | 0x60d28c | if ((unique, 0x2200, 1)) goto (ram, 0x60d2a8, 1) |  | (ram, 0x60d2a8, 1), (unique, 0x2200, 1) | inferred |
| 235 | 0x60d290 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 236 | 0x60d290 | if ((unique, 0x31600, 1)) goto (ram, 0x60d2a0, 1) |  | (ram, 0x60d2a0, 1), (unique, 0x31600, 1) | inferred |
| 237 | 0x60d294 | (register, 0x4028, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4028, 8) | (unique, 0x4bb00, 2) | inferred |
| 238 | 0x60d298 | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 239 | 0x60d298 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x287, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x287, 4) | inferred |
| 240 | 0x60d298 | (unique, 0xe300, 8) = ptradd((register, 0x4020, 8), (register, 0x4028, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4020, 8), (register, 0x4028, 8), (const, 0x8, 8) | inferred |
| 241 | 0x60d29c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 242 | 0x60d2a0 | (unique, 0x74a00, 2) = (register, 0x4028, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4028, 2), (const, 0x1, 2) | exact |
| 243 | 0x60d2a0 | (register, 0x4028, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4028, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 244 | 0x60d2a0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 245 | 0x60d2a4 | *((register, 0x4010, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2) | exact |
| 246 | 0x60d2a4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x294, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x294, 4) | inferred |
| 247 | 0x60d2ac | if ((register, 0x4038, 1)) goto (ram, 0x60d354, 1) |  | (ram, 0x60d354, 1), (register, 0x4038, 1) | inferred |
| 248 | 0x60d2ac | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 249 | 0x60d2b4 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x10000791, 8) | exact |
| 250 | 0x60d2b4 | (unique, 0x10000191, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 251 | 0x60d2b4 | (unique, 0x100004e9, 8) = ptradd((unique, 0x10000191, 8), (register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x100004e9, 8) | (unique, 0x10000191, 8), (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 252 | 0x60d2b4 | (unique, 0x100004f1, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100004e9, 8), (const, 0x0, 8) | inferred |
| 253 | 0x60d2b4 | (unique, 0x100005e9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 254 | 0x60d2b4 | (unique, 0xc200, 8) = ptradd((unique, 0x100004f1, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f1, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 255 | 0x60d2b4 | (unique, 0x10000791, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x0, 8)) | (unique, 0x10000791, 8) | (unique, 0x100005e9, 8), (const, 0x0, 8) | inferred |
| 256 | 0x60d2b8 | (unique, 0x1000015e, 1) = int_notequal((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 1) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 257 | 0x60d2b8 | if ((unique, 0x1000015e, 1)) goto (ram, 0x60d354, 1) |  | (ram, 0x60d354, 1), (unique, 0x1000015e, 1) | inferred |
| 258 | 0x60d2b8 | (unique, 0x10000156, 8) = phi((register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000156, 8) | (register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 259 | 0x60d2b8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 260 | 0x60d2bc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100005f9, 8) | exact |
| 261 | 0x60d2bc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 262 | 0x60d2bc | (unique, 0x100005f9, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 263 | 0x60d2bc | (unique, 0x48500, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000156, 8), (const, 0x8, 8) | inferred |
| 264 | 0x60d2c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 265 | 0x60d2c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 266 | 0x60d2c8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 267 | 0x60d2cc | if ((register, 0x108, 1)) goto (ram, 0x60d350, 1) |  | (ram, 0x60d350, 1), (register, 0x108, 1) | inferred |
| 268 | 0x60d2d0 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 269 | 0x60d2d0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2ba, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2ba, 4) | inferred |
| 270 | 0x60d2d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 271 | 0x60d2d4 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x60d2d4 | (unique, 0x10000329, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 273 | 0x60d2d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000329, 8), (const, 0x18, 8) | inferred |
| 274 | 0x60d2d8 | (unique, 0x10000339, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 275 | 0x60d2d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000339, 8), (const, 0x8, 8) | inferred |
| 276 | 0x60d2dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000619, 8) | exact |
| 277 | 0x60d2dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 278 | 0x60d2dc | (unique, 0x10000349, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x60d2dc | (unique, 0x10000351, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x60d2dc | (unique, 0x10000619, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000619, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 281 | 0x60d2dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000351, 8), (const, 0x4, 8) | inferred |
| 282 | 0x60d2e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4028, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x30, 8) | inferred |
| 283 | 0x60d2e4 | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 284 | 0x60d2e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 285 | 0x60d2e8 | (unique, 0x3b500, 8) = phi((unique, 0x10000821, 8), (unique, 0x10000829, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000821, 8), (unique, 0x10000829, 8) | inferred |
| 286 | 0x60d2e8 | (unique, 0x10000821, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000821, 8) | (unique, 0x23700, 8) | inferred |
| 287 | 0x60d2e8 | (unique, 0x10000829, 8) = copy((unique, 0x10000889, 8)) | (unique, 0x10000829, 8) | (unique, 0x10000889, 8) | inferred |
| 288 | 0x60d2e8 | (unique, 0x10000889, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000889, 8) | (unique, 0x23700, 8) | inferred |
| 289 | 0x60d2ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000799, 8) | exact |
| 290 | 0x60d2ec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 291 | 0x60d2ec | (unique, 0x10000369, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 292 | 0x60d2ec | (unique, 0x10000371, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 293 | 0x60d2ec | (unique, 0x10000629, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x0, 8)) | (unique, 0x10000629, 8) | (unique, 0x10000369, 8), (const, 0x0, 8) | inferred |
| 294 | 0x60d2ec | (unique, 0x10000631, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x0, 8)) | (unique, 0x10000631, 8) | (unique, 0x10000371, 8), (const, 0x0, 8) | inferred |
| 295 | 0x60d2ec | (unique, 0x10000799, 8) = ptrsub((unique, 0x10000629, 8), (const, 0x0, 8)) | (unique, 0x10000799, 8) | (unique, 0x10000629, 8), (const, 0x0, 8) | inferred |
| 296 | 0x60d2ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000631, 8), (const, 0x4, 8) | inferred |
| 297 | 0x60d2f0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 298 | 0x60d2f4 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 299 | 0x60d2f8 | if ((register, 0x4008, 1)) goto (ram, 0x60d308, 1) |  | (ram, 0x60d308, 1), (register, 0x4008, 1) | inferred |
| 300 | 0x60d2fc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 301 | 0x60d300 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 302 | 0x60d304 | branch((ram, 0x60d320, 1)) |  | (ram, 0x60d320, 1) | inferred |
| 303 | 0x60d308 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x60d308 | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x60d308 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000381, 8), (const, 0x8, 8) | inferred |
| 306 | 0x60d30c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 307 | 0x60d30c | (unique, 0x10000391, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 308 | 0x60d30c | (unique, 0x10000649, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000649, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 309 | 0x60d30c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000649, 8), (const, 0x8, 8) | inferred |
| 310 | 0x60d310 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 311 | 0x60d314 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 312 | 0x60d314 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 313 | 0x60d318 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 314 | 0x60d31c | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 315 | 0x60d320 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 316 | 0x60d320 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 317 | 0x60d320 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 318 | 0x60d324 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 319 | 0x60d328 | if ((register, 0x100, 1)) goto (ram, 0x60d350, 1) |  | (ram, 0x60d350, 1), (register, 0x100, 1) | inferred |
| 320 | 0x60d32c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 321 | 0x60d334 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4018, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4018, 2) | inferred |
| 322 | 0x60d334 | if ((unique, 0x2200, 1)) goto (ram, 0x60d350, 1) |  | (ram, 0x60d350, 1), (unique, 0x2200, 1) | inferred |
| 323 | 0x60d338 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 324 | 0x60d338 | if ((unique, 0x31600, 1)) goto (ram, 0x60d348, 1) |  | (ram, 0x60d348, 1), (unique, 0x31600, 1) | inferred |
| 325 | 0x60d33c | (register, 0x4028, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4028, 8) | (unique, 0x4bb00, 2) | inferred |
| 326 | 0x60d340 | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 327 | 0x60d340 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x339, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x339, 4) | inferred |
| 328 | 0x60d340 | (unique, 0xe300, 8) = ptradd((register, 0x4020, 8), (register, 0x4028, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4020, 8), (register, 0x4028, 8), (const, 0x8, 8) | inferred |
| 329 | 0x60d344 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 330 | 0x60d348 | (unique, 0x74a00, 2) = (register, 0x4028, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4028, 2), (const, 0x1, 2) | exact |
| 331 | 0x60d348 | (register, 0x4028, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4028, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 332 | 0x60d348 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 333 | 0x60d34c | *((register, 0x4010, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2) | exact |
| 334 | 0x60d34c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x346, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x346, 4) | inferred |
| 335 | 0x60d354 | if ((stack, 0x0, 1)) goto (ram, 0x60d3fc, 1) |  | (ram, 0x60d3fc, 1), (stack, 0x0, 1) | inferred |
| 336 | 0x60d354 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 337 | 0x60d35c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x100007b1, 8) | exact |
| 338 | 0x60d35c | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 339 | 0x60d35c | (unique, 0x10000501, 8) = ptradd((unique, 0x100001a1, 8), (register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x10000501, 8) | (unique, 0x100001a1, 8), (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 340 | 0x60d35c | (unique, 0x10000509, 8) = ptrsub((unique, 0x10000501, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x10000501, 8), (const, 0x0, 8) | inferred |
| 341 | 0x60d35c | (unique, 0x10000659, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000659, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 342 | 0x60d35c | (unique, 0xc200, 8) = ptradd((unique, 0x10000509, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000509, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 343 | 0x60d35c | (unique, 0x100007b1, 8) = ptrsub((unique, 0x10000659, 8), (const, 0x0, 8)) | (unique, 0x100007b1, 8) | (unique, 0x10000659, 8), (const, 0x0, 8) | inferred |
| 344 | 0x60d360 | (unique, 0x10000167, 1) = int_notequal((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 1) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 345 | 0x60d360 | if ((unique, 0x10000167, 1)) goto (ram, 0x60d3fc, 1) |  | (ram, 0x60d3fc, 1), (unique, 0x10000167, 1) | inferred |
| 346 | 0x60d360 | (unique, 0x1000015f, 8) = phi((register, 0x4010, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x1000015f, 8) | (register, 0x4010, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 347 | 0x60d360 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 348 | 0x60d364 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000669, 8) | exact |
| 349 | 0x60d364 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 350 | 0x60d364 | (unique, 0x10000669, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000669, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 351 | 0x60d364 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000015f, 8), (const, 0x8, 8) | inferred |
| 352 | 0x60d36c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 353 | 0x60d36c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 354 | 0x60d370 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 355 | 0x60d374 | if ((register, 0x108, 1)) goto (ram, 0x60d3f8, 1) |  | (ram, 0x60d3f8, 1), (register, 0x108, 1) | inferred |
| 356 | 0x60d378 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 357 | 0x60d378 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x36c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x36c, 4) | inferred |
| 358 | 0x60d378 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 359 | 0x60d37c | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x60d37c | (unique, 0x100003c9, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 361 | 0x60d37c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c9, 8), (const, 0x18, 8) | inferred |
| 362 | 0x60d380 | (unique, 0x100003d9, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 363 | 0x60d380 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d9, 8), (const, 0x8, 8) | inferred |
| 364 | 0x60d384 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000689, 8) | exact |
| 365 | 0x60d384 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 366 | 0x60d384 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x60d384 | (unique, 0x100003f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x60d384 | (unique, 0x10000689, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x0, 8)) | (unique, 0x10000689, 8) | (unique, 0x100003e9, 8), (const, 0x0, 8) | inferred |
| 369 | 0x60d384 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003f1, 8), (const, 0x4, 8) | inferred |
| 370 | 0x60d388 | (unique, 0x23700, 8) = ptrsub((register, 0x4020, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x30, 8) | inferred |
| 371 | 0x60d38c | (register, 0x108, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 372 | 0x60d390 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 373 | 0x60d390 | (unique, 0x3b500, 8) = phi((unique, 0x10000811, 8), (unique, 0x10000819, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000811, 8), (unique, 0x10000819, 8) | inferred |
| 374 | 0x60d390 | (unique, 0x10000811, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000811, 8) | (unique, 0x23700, 8) | inferred |
| 375 | 0x60d390 | (unique, 0x10000819, 8) = copy((unique, 0x10000891, 8)) | (unique, 0x10000819, 8) | (unique, 0x10000891, 8) | inferred |
| 376 | 0x60d390 | (unique, 0x10000891, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000891, 8) | (unique, 0x23700, 8) | inferred |
| 377 | 0x60d394 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100007b9, 8) | exact |
| 378 | 0x60d394 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 379 | 0x60d394 | (unique, 0x10000409, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 380 | 0x60d394 | (unique, 0x10000411, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 381 | 0x60d394 | (unique, 0x10000699, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (unique, 0x10000409, 8), (const, 0x0, 8) | inferred |
| 382 | 0x60d394 | (unique, 0x100006a1, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x0, 8)) | (unique, 0x100006a1, 8) | (unique, 0x10000411, 8), (const, 0x0, 8) | inferred |
| 383 | 0x60d394 | (unique, 0x100007b9, 8) = ptrsub((unique, 0x10000699, 8), (const, 0x0, 8)) | (unique, 0x100007b9, 8) | (unique, 0x10000699, 8), (const, 0x0, 8) | inferred |
| 384 | 0x60d394 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006a1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006a1, 8), (const, 0x4, 8) | inferred |
| 385 | 0x60d398 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 386 | 0x60d39c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 387 | 0x60d3a0 | if ((register, 0x4008, 1)) goto (ram, 0x60d3b0, 1) |  | (ram, 0x60d3b0, 1), (register, 0x4008, 1) | inferred |
| 388 | 0x60d3a4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 389 | 0x60d3a8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 390 | 0x60d3ac | branch((ram, 0x60d3c8, 1)) |  | (ram, 0x60d3c8, 1) | inferred |
| 391 | 0x60d3b0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 392 | 0x60d3b0 | (unique, 0x10000421, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x60d3b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000421, 8), (const, 0x8, 8) | inferred |
| 394 | 0x60d3b4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 395 | 0x60d3b4 | (unique, 0x10000431, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000431, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 396 | 0x60d3b4 | (unique, 0x100006b9, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x0, 8)) | (unique, 0x100006b9, 8) | (unique, 0x10000431, 8), (const, 0x0, 8) | inferred |
| 397 | 0x60d3b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006b9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b9, 8), (const, 0x8, 8) | inferred |
| 398 | 0x60d3b8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 399 | 0x60d3bc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 400 | 0x60d3bc | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 401 | 0x60d3c0 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 402 | 0x60d3c4 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 403 | 0x60d3c8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 404 | 0x60d3c8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 405 | 0x60d3c8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 406 | 0x60d3cc | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 407 | 0x60d3d0 | if ((register, 0x100, 1)) goto (ram, 0x60d3f8, 1) |  | (ram, 0x60d3f8, 1), (register, 0x100, 1) | inferred |
| 408 | 0x60d3d4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 409 | 0x60d3dc | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4018, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4018, 2) | inferred |
| 410 | 0x60d3dc | if ((unique, 0x2200, 1)) goto (ram, 0x60d3f8, 1) |  | (ram, 0x60d3f8, 1), (unique, 0x2200, 1) | inferred |
| 411 | 0x60d3e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 412 | 0x60d3e0 | if ((unique, 0x31600, 1)) goto (ram, 0x60d3f0, 1) |  | (ram, 0x60d3f0, 1), (unique, 0x31600, 1) | inferred |
| 413 | 0x60d3e4 | (register, 0x4020, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4020, 8) | (unique, 0x4bb00, 2) | inferred |
| 414 | 0x60d3e8 | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 415 | 0x60d3e8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3eb, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3eb, 4) | inferred |
| 416 | 0x60d3e8 | (unique, 0xe300, 8) = ptradd((register, 0x4020, 8), (register, 0x4020, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4020, 8), (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 417 | 0x60d3ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 418 | 0x60d3f0 | (unique, 0x74a00, 2) = (register, 0x4020, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4020, 2), (const, 0x1, 2) | exact |
| 419 | 0x60d3f0 | (register, 0x4020, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4020, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 420 | 0x60d3f0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 421 | 0x60d3f4 | *((register, 0x4010, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2) | exact |
| 422 | 0x60d3f4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3f8, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3f8, 4) | inferred |
| 423 | 0x60d3fc | if ((stack, 0x8, 1)) goto (ram, 0x60d4a4, 1) |  | (ram, 0x60d4a4, 1), (stack, 0x8, 1) | inferred |
| 424 | 0x60d3fc | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 425 | 0x60d404 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100007d1, 8) | exact |
| 426 | 0x60d404 | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 427 | 0x60d404 | (unique, 0x10000519, 8) = ptradd((unique, 0x10000179, 8), (register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000519, 8) | (unique, 0x10000179, 8), (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 428 | 0x60d404 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000519, 8), (const, 0x8, 8) | inferred |
| 429 | 0x60d404 | (unique, 0x100006c9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100006c9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 430 | 0x60d404 | (unique, 0x100007d1, 8) = ptrsub((unique, 0x100006c9, 8), (const, 0x0, 8)) | (unique, 0x100007d1, 8) | (unique, 0x100006c9, 8), (const, 0x0, 8) | inferred |
| 431 | 0x60d408 | (unique, 0x10000170, 1) = int_notequal((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000170, 1) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 432 | 0x60d408 | if ((unique, 0x10000170, 1)) goto (ram, 0x60d4a4, 1) |  | (ram, 0x60d4a4, 1), (unique, 0x10000170, 1) | inferred |
| 433 | 0x60d408 | (unique, 0x10000168, 8) = phi((register, 0x4008, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000168, 8) | (register, 0x4008, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 434 | 0x60d408 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 435 | 0x60d40c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100006d1, 8) | exact |
| 436 | 0x60d40c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 437 | 0x60d40c | (unique, 0x100006d1, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x100006d1, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 438 | 0x60d40c | (unique, 0x48500, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000168, 8), (const, 0x8, 8) | inferred |
| 439 | 0x60d414 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 440 | 0x60d414 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 441 | 0x60d418 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 442 | 0x60d41c | if ((register, 0x108, 1)) goto (ram, 0x60d4a0, 1) |  | (ram, 0x60d4a0, 1), (register, 0x108, 1) | inferred |
| 443 | 0x60d420 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 444 | 0x60d420 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x424, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x424, 4) | inferred |
| 445 | 0x60d420 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 446 | 0x60d424 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 447 | 0x60d424 | (unique, 0x10000469, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 448 | 0x60d424 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000469, 8), (const, 0x18, 8) | inferred |
| 449 | 0x60d428 | (unique, 0x10000479, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 450 | 0x60d428 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000479, 8), (const, 0x8, 8) | inferred |
| 451 | 0x60d42c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006f1, 8) | exact |
| 452 | 0x60d42c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 453 | 0x60d42c | (unique, 0x10000489, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 454 | 0x60d42c | (unique, 0x10000491, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 455 | 0x60d42c | (unique, 0x100006f1, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x0, 8)) | (unique, 0x100006f1, 8) | (unique, 0x10000489, 8), (const, 0x0, 8) | inferred |
| 456 | 0x60d42c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000491, 8), (const, 0x4, 8) | inferred |
| 457 | 0x60d430 | (unique, 0x23700, 8) = ptrsub((register, 0x4018, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x30, 8) | inferred |
| 458 | 0x60d434 | (register, 0x108, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 459 | 0x60d438 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 460 | 0x60d438 | (unique, 0x3b500, 8) = phi((unique, 0x10000801, 8), (unique, 0x10000809, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000801, 8), (unique, 0x10000809, 8) | inferred |
| 461 | 0x60d438 | (unique, 0x10000801, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000801, 8) | (unique, 0x23700, 8) | inferred |
| 462 | 0x60d438 | (unique, 0x10000809, 8) = copy((unique, 0x10000899, 8)) | (unique, 0x10000809, 8) | (unique, 0x10000899, 8) | inferred |
| 463 | 0x60d438 | (unique, 0x10000899, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000899, 8) | (unique, 0x23700, 8) | inferred |
| 464 | 0x60d43c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100007d9, 8) | exact |
| 465 | 0x60d43c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 466 | 0x60d43c | (unique, 0x100004a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 467 | 0x60d43c | (unique, 0x100004b1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004b1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 468 | 0x60d43c | (unique, 0x10000701, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x0, 8)) | (unique, 0x10000701, 8) | (unique, 0x100004a9, 8), (const, 0x0, 8) | inferred |
| 469 | 0x60d43c | (unique, 0x10000709, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x0, 8)) | (unique, 0x10000709, 8) | (unique, 0x100004b1, 8), (const, 0x0, 8) | inferred |
| 470 | 0x60d43c | (unique, 0x100007d9, 8) = ptrsub((unique, 0x10000701, 8), (const, 0x0, 8)) | (unique, 0x100007d9, 8) | (unique, 0x10000701, 8), (const, 0x0, 8) | inferred |
| 471 | 0x60d43c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000709, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000709, 8), (const, 0x4, 8) | inferred |
| 472 | 0x60d440 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 473 | 0x60d444 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 474 | 0x60d448 | if ((register, 0x4008, 1)) goto (ram, 0x60d458, 1) |  | (ram, 0x60d458, 1), (register, 0x4008, 1) | inferred |
| 475 | 0x60d44c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 476 | 0x60d450 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 477 | 0x60d454 | branch((ram, 0x60d470, 1)) |  | (ram, 0x60d470, 1) | inferred |
| 478 | 0x60d458 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 479 | 0x60d458 | (unique, 0x100004c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 480 | 0x60d458 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c1, 8), (const, 0x8, 8) | inferred |
| 481 | 0x60d45c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 482 | 0x60d45c | (unique, 0x100004d1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 483 | 0x60d45c | (unique, 0x10000721, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x0, 8)) | (unique, 0x10000721, 8) | (unique, 0x100004d1, 8), (const, 0x0, 8) | inferred |
| 484 | 0x60d45c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000721, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000721, 8), (const, 0x8, 8) | inferred |
| 485 | 0x60d460 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 486 | 0x60d464 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 487 | 0x60d464 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 488 | 0x60d468 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 489 | 0x60d46c | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 490 | 0x60d470 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 491 | 0x60d470 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 492 | 0x60d470 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 493 | 0x60d474 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 494 | 0x60d478 | if ((register, 0x100, 1)) goto (ram, 0x60d4a0, 1) |  | (ram, 0x60d4a0, 1), (register, 0x100, 1) | inferred |
| 495 | 0x60d47c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 496 | 0x60d484 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4018, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4018, 2) | inferred |
| 497 | 0x60d484 | if ((unique, 0x2200, 1)) goto (ram, 0x60d4a0, 1) |  | (ram, 0x60d4a0, 1), (unique, 0x2200, 1) | inferred |
| 498 | 0x60d488 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 499 | 0x60d488 | if ((unique, 0x31600, 1)) goto (ram, 0x60d498, 1) |  | (ram, 0x60d498, 1), (unique, 0x31600, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | bCheckObjects | bool | parameter | 0 | 0 | 0 |
| 8 | bCheckDummies | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 84 | **Edges:** 130

```mermaid
flowchart TD
    BB0["Block 0\n0x60d01c\n0x60d0b0"]
    BB1["Block 1\n0x60d0bc\n0x60d0c8"]
    BB2["Block 2\n0x60d0b4\n0x60d0b8"]
    BB3["Block 3\n0x60d0cc\n0x60d0d8"]
    BB4["Block 4\n0x60d0dc\n0x60d120"]
    BB5["Block 5\n0x60d124\n0x60d128"]
    BB6["Block 6\n0x60d12c\n0x60d134"]
    BB7["Block 7\n0x60d134\n0x60d134"]
    BB8["Block 8\n0x60d134\n0x60d140"]
    BB9["Block 9\n0x60d144\n0x60d150"]
    BB10["Block 10\n0x60d150\n0x60d150"]
    BB11["Block 11\n0x60d150\n0x60d15c"]
    BB12["Block 12\n0x60d160\n0x60d168"]
    BB13["Block 13\n0x60d168\n0x60d168"]
    BB14["Block 14\n0x60d16c\n0x60d17c"]
    BB15["Block 15\n0x60d180\n0x60d198"]
    BB16["Block 16\n0x60d198\n0x60d198"]
    BB17["Block 17\n0x60d198\n0x60d1a8"]
    BB18["Block 18\n0x60d1b8\n0x60d1cc"]
    BB19["Block 19\n0x60d1ac\n0x60d1b4"]
    BB20["Block 20\n0x60d1d0\n0x60d1d8"]
    BB21["Block 21\n0x60d1dc\n0x60d1e4"]
    BB22["Block 22\n0x60d1e8\n0x60d1e8"]
    BB23["Block 23\n0x60d1ec\n0x60d1f4"]
    BB24["Block 24\n0x60d1f8\n0x60d1fc"]
    BB25["Block 25\n0x60d204\n0x60d204"]
    BB26["Block 26\n0x60d208\n0x60d210"]
    BB27["Block 27\n0x60d210\n0x60d210"]
    BB28["Block 28\n0x60d214\n0x60d224"]
    BB29["Block 29\n0x60d228\n0x60d240"]
    BB30["Block 30\n0x60d240\n0x60d240"]
    BB31["Block 31\n0x60d240\n0x60d250"]
    BB32["Block 32\n0x60d260\n0x60d274"]
    BB33["Block 33\n0x60d254\n0x60d25c"]
    BB34["Block 34\n0x60d278\n0x60d280"]
    BB35["Block 35\n0x60d284\n0x60d28c"]
    BB36["Block 36\n0x60d290\n0x60d290"]
    BB37["Block 37\n0x60d294\n0x60d29c"]
    BB38["Block 38\n0x60d2a0\n0x60d2a4"]
    BB39["Block 39\n0x60d2ac\n0x60d2ac"]
    BB40["Block 40\n0x60d2b0\n0x60d2b8"]
    BB41["Block 41\n0x60d2b8\n0x60d2b8"]
    BB42["Block 42\n0x60d2bc\n0x60d2cc"]
    BB43["Block 43\n0x60d2d0\n0x60d2e8"]
    BB44["Block 44\n0x60d2e8\n0x60d2e8"]
    BB45["Block 45\n0x60d2e8\n0x60d2f8"]
    BB46["Block 46\n0x60d308\n0x60d31c"]
    BB47["Block 47\n0x60d2fc\n0x60d304"]
    BB48["Block 48\n0x60d320\n0x60d328"]
    BB49["Block 49\n0x60d32c\n0x60d334"]
    BB50["Block 50\n0x60d338\n0x60d338"]
    BB51["Block 51\n0x60d33c\n0x60d344"]
    BB52["Block 52\n0x60d348\n0x60d34c"]
    BB53["Block 53\n0x60d354\n0x60d354"]
    BB54["Block 54\n0x60d358\n0x60d360"]
    BB55["Block 55\n0x60d360\n0x60d360"]
    BB56["Block 56\n0x60d364\n0x60d374"]
    BB57["Block 57\n0x60d378\n0x60d390"]
    BB58["Block 58\n0x60d390\n0x60d390"]
    BB59["Block 59\n0x60d390\n0x60d3a0"]
    BB60["Block 60\n0x60d3b0\n0x60d3c4"]
    BB61["Block 61\n0x60d3a4\n0x60d3ac"]
    BB62["Block 62\n0x60d3c8\n0x60d3d0"]
    BB63["Block 63\n0x60d3d4\n0x60d3dc"]
    BB64["Block 64\n0x60d3e0\n0x60d3e0"]
    BB65["Block 65\n0x60d3e4\n0x60d3ec"]
    BB66["Block 66\n0x60d3f0\n0x60d3f4"]
    BB67["Block 67\n0x60d3fc\n0x60d3fc"]
    BB68["Block 68\n0x60d400\n0x60d408"]
    BB69["Block 69\n0x60d408\n0x60d408"]
    BB70["Block 70\n0x60d40c\n0x60d41c"]
    BB71["Block 71\n0x60d420\n0x60d438"]
    BB72["Block 72\n0x60d438\n0x60d438"]
    BB73["Block 73\n0x60d438\n0x60d448"]
    BB74["Block 74\n0x60d458\n0x60d46c"]
    BB75["Block 75\n0x60d44c\n0x60d454"]
    BB76["Block 76\n0x60d470\n0x60d478"]
    BB77["Block 77\n0x60d47c\n0x60d484"]
    BB78["Block 78\n0x60d488\n0x60d488"]
    BB79["Block 79\n0x60d48c\n0x60d494"]
    BB80["Block 80\n0x60d498\n0x60d49c"]
    BB81["Block 81\n0x60d4a4\n0x60d4ac"]
    BB82["Block 82\n0x60d4b0\n0x60d4b8"]
    BB83["Block 83\n0x60d4bc\n0x60d4e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB83
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB82
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB25
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB25
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB13
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB13
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB13
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB13
    BB25 -->|"branch false"| BB39
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB39
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB27
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB27
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB27
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB27
    BB39 -->|"branch false"| BB53
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB53
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB41
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB41
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB41
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB41
    BB53 -->|"branch false"| BB67
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB67
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB55
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB55
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB55
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB55
    BB67 -->|"branch false"| BB81
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB81
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB69
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB69
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB69
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"fallthrough"| BB69
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB9
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60d01c | 0x60d0b0 | 0 | 2 |
| 1 | 0x60d0bc | 0x60d0c8 | 1 | 1 |
| 2 | 0x60d0b4 | 0x60d0b8 | 1 | 1 |
| 3 | 0x60d0cc | 0x60d0d8 | 2 | 2 |
| 4 | 0x60d0dc | 0x60d120 | 1 | 1 |
| 5 | 0x60d124 | 0x60d128 | 2 | 2 |
| 6 | 0x60d12c | 0x60d134 | 1 | 2 |
| 7 | 0x60d134 | 0x60d134 | 1 | 1 |
| 8 | 0x60d134 | 0x60d140 | 2 | 1 |
| 9 | 0x60d144 | 0x60d150 | 2 | 2 |
| 10 | 0x60d150 | 0x60d150 | 1 | 1 |
| 11 | 0x60d150 | 0x60d15c | 2 | 2 |
| 12 | 0x60d160 | 0x60d168 | 1 | 1 |
| 13 | 0x60d168 | 0x60d168 | 5 | 2 |
| 14 | 0x60d16c | 0x60d17c | 1 | 2 |
| 15 | 0x60d180 | 0x60d198 | 1 | 2 |
| 16 | 0x60d198 | 0x60d198 | 1 | 1 |
| 17 | 0x60d198 | 0x60d1a8 | 2 | 2 |
| 18 | 0x60d1b8 | 0x60d1cc | 1 | 1 |
| 19 | 0x60d1ac | 0x60d1b4 | 1 | 1 |
| 20 | 0x60d1d0 | 0x60d1d8 | 2 | 2 |
| 21 | 0x60d1dc | 0x60d1e4 | 1 | 2 |
| 22 | 0x60d1e8 | 0x60d1e8 | 1 | 2 |
| 23 | 0x60d1ec | 0x60d1f4 | 1 | 1 |
| 24 | 0x60d1f8 | 0x60d1fc | 2 | 1 |
| 25 | 0x60d204 | 0x60d204 | 2 | 2 |
| 26 | 0x60d208 | 0x60d210 | 1 | 1 |
| 27 | 0x60d210 | 0x60d210 | 5 | 2 |
| 28 | 0x60d214 | 0x60d224 | 1 | 2 |
| 29 | 0x60d228 | 0x60d240 | 1 | 2 |
| 30 | 0x60d240 | 0x60d240 | 1 | 1 |
| 31 | 0x60d240 | 0x60d250 | 2 | 2 |
| 32 | 0x60d260 | 0x60d274 | 1 | 1 |
| 33 | 0x60d254 | 0x60d25c | 1 | 1 |
| 34 | 0x60d278 | 0x60d280 | 2 | 2 |
| 35 | 0x60d284 | 0x60d28c | 1 | 2 |
| 36 | 0x60d290 | 0x60d290 | 1 | 2 |
| 37 | 0x60d294 | 0x60d29c | 1 | 1 |
| 38 | 0x60d2a0 | 0x60d2a4 | 2 | 1 |
| 39 | 0x60d2ac | 0x60d2ac | 2 | 2 |
| 40 | 0x60d2b0 | 0x60d2b8 | 1 | 1 |
| 41 | 0x60d2b8 | 0x60d2b8 | 5 | 2 |
| 42 | 0x60d2bc | 0x60d2cc | 1 | 2 |
| 43 | 0x60d2d0 | 0x60d2e8 | 1 | 2 |
| 44 | 0x60d2e8 | 0x60d2e8 | 1 | 1 |
| 45 | 0x60d2e8 | 0x60d2f8 | 2 | 2 |
| 46 | 0x60d308 | 0x60d31c | 1 | 1 |
| 47 | 0x60d2fc | 0x60d304 | 1 | 1 |
| 48 | 0x60d320 | 0x60d328 | 2 | 2 |
| 49 | 0x60d32c | 0x60d334 | 1 | 2 |
| 50 | 0x60d338 | 0x60d338 | 1 | 2 |
| 51 | 0x60d33c | 0x60d344 | 1 | 1 |
| 52 | 0x60d348 | 0x60d34c | 2 | 1 |
| 53 | 0x60d354 | 0x60d354 | 2 | 2 |
| 54 | 0x60d358 | 0x60d360 | 1 | 1 |
| 55 | 0x60d360 | 0x60d360 | 5 | 2 |
| 56 | 0x60d364 | 0x60d374 | 1 | 2 |
| 57 | 0x60d378 | 0x60d390 | 1 | 2 |
| 58 | 0x60d390 | 0x60d390 | 1 | 1 |
| 59 | 0x60d390 | 0x60d3a0 | 2 | 2 |
| 60 | 0x60d3b0 | 0x60d3c4 | 1 | 1 |
| 61 | 0x60d3a4 | 0x60d3ac | 1 | 1 |
| 62 | 0x60d3c8 | 0x60d3d0 | 2 | 2 |
| 63 | 0x60d3d4 | 0x60d3dc | 1 | 2 |
| 64 | 0x60d3e0 | 0x60d3e0 | 1 | 2 |
| 65 | 0x60d3e4 | 0x60d3ec | 1 | 1 |
| 66 | 0x60d3f0 | 0x60d3f4 | 2 | 1 |
| 67 | 0x60d3fc | 0x60d3fc | 2 | 2 |
| 68 | 0x60d400 | 0x60d408 | 1 | 1 |
| 69 | 0x60d408 | 0x60d408 | 5 | 2 |
| 70 | 0x60d40c | 0x60d41c | 1 | 2 |
| 71 | 0x60d420 | 0x60d438 | 1 | 2 |
| 72 | 0x60d438 | 0x60d438 | 1 | 1 |
| 73 | 0x60d438 | 0x60d448 | 2 | 2 |
| 74 | 0x60d458 | 0x60d46c | 1 | 1 |
| 75 | 0x60d44c | 0x60d454 | 1 | 1 |
| 76 | 0x60d470 | 0x60d478 | 2 | 2 |
| 77 | 0x60d47c | 0x60d484 | 1 | 2 |
| 78 | 0x60d488 | 0x60d488 | 1 | 2 |
| 79 | 0x60d48c | 0x60d494 | 1 | 1 |
| 80 | 0x60d498 | 0x60d49c | 2 | 1 |
| 81 | 0x60d4a4 | 0x60d4ac | 2 | 2 |
| 82 | 0x60d4b0 | 0x60d4b8 | 2 | 2 |
| 83 | 0x60d4bc | 0x60d4e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 70 | **Edges:** 114

```mermaid
flowchart TD
    BB0["Block 0\n0x60d01c\n0x60d0b3"]
    BB1["Block 1\n0x60d0b4\n0x60d0bb"]
    BB2["Block 2\n0x60d0bc\n0x60d0cb"]
    BB3["Block 3\n0x60d0cc\n0x60d0db"]
    BB4["Block 4\n0x60d0dc\n0x60d123"]
    BB5["Block 5\n0x60d124\n0x60d12b"]
    BB6["Block 6\n0x60d12c\n0x60d143"]
    BB7["Block 7\n0x60d144\n0x60d15f"]
    BB8["Block 8\n0x60d160\n0x60d16b"]
    BB9["Block 9\n0x60d16c\n0x60d17f"]
    BB10["Block 10\n0x60d180\n0x60d1ab"]
    BB11["Block 11\n0x60d1ac\n0x60d1b7"]
    BB12["Block 12\n0x60d1b8\n0x60d1cf"]
    BB13["Block 13\n0x60d1d0\n0x60d1db"]
    BB14["Block 14\n0x60d1dc\n0x60d1e7"]
    BB15["Block 15\n0x60d1e8\n0x60d1eb"]
    BB16["Block 16\n0x60d1ec\n0x60d1f7"]
    BB17["Block 17\n0x60d1f8\n0x60d1ff"]
    BB18["Block 18\n0x60d200\n0x60d203"]
    BB19["Block 19\n0x60d204\n0x60d207"]
    BB20["Block 20\n0x60d208\n0x60d213"]
    BB21["Block 21\n0x60d214\n0x60d227"]
    BB22["Block 22\n0x60d228\n0x60d253"]
    BB23["Block 23\n0x60d254\n0x60d25f"]
    BB24["Block 24\n0x60d260\n0x60d277"]
    BB25["Block 25\n0x60d278\n0x60d283"]
    BB26["Block 26\n0x60d284\n0x60d28f"]
    BB27["Block 27\n0x60d290\n0x60d293"]
    BB28["Block 28\n0x60d294\n0x60d29f"]
    BB29["Block 29\n0x60d2a0\n0x60d2a7"]
    BB30["Block 30\n0x60d2a8\n0x60d2ab"]
    BB31["Block 31\n0x60d2ac\n0x60d2af"]
    BB32["Block 32\n0x60d2b0\n0x60d2bb"]
    BB33["Block 33\n0x60d2bc\n0x60d2cf"]
    BB34["Block 34\n0x60d2d0\n0x60d2fb"]
    BB35["Block 35\n0x60d2fc\n0x60d307"]
    BB36["Block 36\n0x60d308\n0x60d31f"]
    BB37["Block 37\n0x60d320\n0x60d32b"]
    BB38["Block 38\n0x60d32c\n0x60d337"]
    BB39["Block 39\n0x60d338\n0x60d33b"]
    BB40["Block 40\n0x60d33c\n0x60d347"]
    BB41["Block 41\n0x60d348\n0x60d34f"]
    BB42["Block 42\n0x60d350\n0x60d353"]
    BB43["Block 43\n0x60d354\n0x60d357"]
    BB44["Block 44\n0x60d358\n0x60d363"]
    BB45["Block 45\n0x60d364\n0x60d377"]
    BB46["Block 46\n0x60d378\n0x60d3a3"]
    BB47["Block 47\n0x60d3a4\n0x60d3af"]
    BB48["Block 48\n0x60d3b0\n0x60d3c7"]
    BB49["Block 49\n0x60d3c8\n0x60d3d3"]
    BB50["Block 50\n0x60d3d4\n0x60d3df"]
    BB51["Block 51\n0x60d3e0\n0x60d3e3"]
    BB52["Block 52\n0x60d3e4\n0x60d3ef"]
    BB53["Block 53\n0x60d3f0\n0x60d3f7"]
    BB54["Block 54\n0x60d3f8\n0x60d3fb"]
    BB55["Block 55\n0x60d3fc\n0x60d3ff"]
    BB56["Block 56\n0x60d400\n0x60d40b"]
    BB57["Block 57\n0x60d40c\n0x60d41f"]
    BB58["Block 58\n0x60d420\n0x60d44b"]
    BB59["Block 59\n0x60d44c\n0x60d457"]
    BB60["Block 60\n0x60d458\n0x60d46f"]
    BB61["Block 61\n0x60d470\n0x60d47b"]
    BB62["Block 62\n0x60d47c\n0x60d487"]
    BB63["Block 63\n0x60d488\n0x60d48b"]
    BB64["Block 64\n0x60d48c\n0x60d497"]
    BB65["Block 65\n0x60d498\n0x60d49f"]
    BB66["Block 66\n0x60d4a0\n0x60d4a3"]
    BB67["Block 67\n0x60d4a4\n0x60d4af"]
    BB68["Block 68\n0x60d4b0\n0x60d4bb"]
    BB69["Block 69\n0x60d4bc\n0x60d4e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB69
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB68
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB9
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB31
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB21
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB43
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB43
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB42
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB33
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB55
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB55
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB54
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB54
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB54
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB45
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB67
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB67
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB66
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB61
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB66
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB57
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB7
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB5
    BB68 -->|"FALL THROUGH"| BB69
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60d01c | 0x60d0b3 | 38 |
| 1 | 0x60d0b4 | 0x60d0bb | 2 |
| 2 | 0x60d0bc | 0x60d0cb | 4 |
| 3 | 0x60d0cc | 0x60d0db | 4 |
| 4 | 0x60d0dc | 0x60d123 | 18 |
| 5 | 0x60d124 | 0x60d12b | 2 |
| 6 | 0x60d12c | 0x60d143 | 6 |
| 7 | 0x60d144 | 0x60d15f | 7 |
| 8 | 0x60d160 | 0x60d16b | 3 |
| 9 | 0x60d16c | 0x60d17f | 5 |
| 10 | 0x60d180 | 0x60d1ab | 11 |
| 11 | 0x60d1ac | 0x60d1b7 | 3 |
| 12 | 0x60d1b8 | 0x60d1cf | 6 |
| 13 | 0x60d1d0 | 0x60d1db | 3 |
| 14 | 0x60d1dc | 0x60d1e7 | 3 |
| 15 | 0x60d1e8 | 0x60d1eb | 1 |
| 16 | 0x60d1ec | 0x60d1f7 | 3 |
| 17 | 0x60d1f8 | 0x60d1ff | 2 |
| 18 | 0x60d200 | 0x60d203 | 1 |
| 19 | 0x60d204 | 0x60d207 | 1 |
| 20 | 0x60d208 | 0x60d213 | 3 |
| 21 | 0x60d214 | 0x60d227 | 5 |
| 22 | 0x60d228 | 0x60d253 | 11 |
| 23 | 0x60d254 | 0x60d25f | 3 |
| 24 | 0x60d260 | 0x60d277 | 6 |
| 25 | 0x60d278 | 0x60d283 | 3 |
| 26 | 0x60d284 | 0x60d28f | 3 |
| 27 | 0x60d290 | 0x60d293 | 1 |
| 28 | 0x60d294 | 0x60d29f | 3 |
| 29 | 0x60d2a0 | 0x60d2a7 | 2 |
| 30 | 0x60d2a8 | 0x60d2ab | 1 |
| 31 | 0x60d2ac | 0x60d2af | 1 |
| 32 | 0x60d2b0 | 0x60d2bb | 3 |
| 33 | 0x60d2bc | 0x60d2cf | 5 |
| 34 | 0x60d2d0 | 0x60d2fb | 11 |
| 35 | 0x60d2fc | 0x60d307 | 3 |
| 36 | 0x60d308 | 0x60d31f | 6 |
| 37 | 0x60d320 | 0x60d32b | 3 |
| 38 | 0x60d32c | 0x60d337 | 3 |
| 39 | 0x60d338 | 0x60d33b | 1 |
| 40 | 0x60d33c | 0x60d347 | 3 |
| 41 | 0x60d348 | 0x60d34f | 2 |
| 42 | 0x60d350 | 0x60d353 | 1 |
| 43 | 0x60d354 | 0x60d357 | 1 |
| 44 | 0x60d358 | 0x60d363 | 3 |
| 45 | 0x60d364 | 0x60d377 | 5 |
| 46 | 0x60d378 | 0x60d3a3 | 11 |
| 47 | 0x60d3a4 | 0x60d3af | 3 |
| 48 | 0x60d3b0 | 0x60d3c7 | 6 |
| 49 | 0x60d3c8 | 0x60d3d3 | 3 |
| 50 | 0x60d3d4 | 0x60d3df | 3 |
| 51 | 0x60d3e0 | 0x60d3e3 | 1 |
| 52 | 0x60d3e4 | 0x60d3ef | 3 |
| 53 | 0x60d3f0 | 0x60d3f7 | 2 |
| 54 | 0x60d3f8 | 0x60d3fb | 1 |
| 55 | 0x60d3fc | 0x60d3ff | 1 |
| 56 | 0x60d400 | 0x60d40b | 3 |
| 57 | 0x60d40c | 0x60d41f | 5 |
| 58 | 0x60d420 | 0x60d44b | 11 |
| 59 | 0x60d44c | 0x60d457 | 3 |
| 60 | 0x60d458 | 0x60d46f | 6 |
| 61 | 0x60d470 | 0x60d47b | 3 |
| 62 | 0x60d47c | 0x60d487 | 3 |
| 63 | 0x60d488 | 0x60d48b | 1 |
| 64 | 0x60d48c | 0x60d497 | 3 |
| 65 | 0x60d498 | 0x60d49f | 2 |
| 66 | 0x60d4a0 | 0x60d4a3 | 1 |
| 67 | 0x60d4a4 | 0x60d4af | 3 |
| 68 | 0x60d4b0 | 0x60d4bb | 3 |
| 69 | 0x60d4bc | 0x60d4e3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 5 | 6 |
| 11 | 12 |
| 13 | 14 |
| 14 | 15 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 25 | 26 |
| 27 | 28 |
| 28 | 29 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 39 | 40 |
| 41 | 42 |
| 42 | 43 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 53 | 54 |
| 55 | 56 |
| 56 | 57 |
| 59 | 60 |
| 59 | 61 |
| 59 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 64 | 66 |
| 67 | 68 |
| 69 | 70 |
| 70 | 71 |
| 73 | 74 |
| 73 | 75 |
| 73 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 78 | 80 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | CVector * |
| parameter | Dist2D | bool |
| parameter | Range | float |
| parameter | MaxNum | typedef Int16 sword |
| parameter | pNum | Int16 * |
| parameter | bCheckBuildings | bool |
| parameter | ppResults | CEntity * * |
| parameter | bCheckPeds | bool |
| parameter | bCheckVehicles | bool |
| parameter | bCheckDummies | bool |
| parameter | bCheckObjects | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60ce20, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindObjectsInRange["FindObjectsInRange"]
    SprayPaintWorld_caller["SprayPaintWorld"]
    SprayPaintWorld_caller --> FindObjectsInRange
    FindObjectsInRange_caller["FindObjectsInRange"]
    FindObjectsInRange_caller --> FindObjectsInRange
    ClearScanCodes_callee["ClearScanCodes"]
    FindObjectsInRange -->|"call"| ClearScanCodes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SprayPaintWorld` | `CWorld` | `0x60fea4` |
| `FindObjectsInRange` | `CWorld` | `0x32d380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x60ce20` | `0x60d0c0` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947a70` | — | — | DATA | No | Yes |
| `0x32d38c` | CWorld::FindObjectsInRange | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879c90` | — | — | INDIRECTION | No | Yes |
| `0x8d5548` | — | — | DATA | No | Yes |
| `0x60fef4` | CWorld::SprayPaintWorld | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

