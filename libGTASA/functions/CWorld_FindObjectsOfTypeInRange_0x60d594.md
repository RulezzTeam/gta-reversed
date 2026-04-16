# Function: `FindObjectsOfTypeInRange`

> **Qualified Name:** `CWorld::FindObjectsOfTypeInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60d594` |
| **Signature** | `void FindObjectsOfTypeInRange(uint32 ModelIndx, CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 323 |
| **Body Range** | `0x60d594` .. `0x60da9f` |

## Function Metadata

**Comment:**

World.cpp:2704
DWARF DIE: ad7b1f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60d594
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindObjectsOfTypeInRange(uint32 ModelIndx, CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x60ce20 | CWorld
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CEntity * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CVector * | CVector
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: Int16 * | Int16
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 */

/* World.cpp:2704
   DWARF DIE: ad7b1f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::FindObjectsOfTypeInRange
               (uint32 ModelIndx,CVector *Coors,float Range,bool Dist2D,Int16 *pNum,Int16 MaxNum,
               CEntity **ppResults,bool bCheckBuildings,bool bCheckVehicles,bool bCheckPeds,
               bool bCheckObjects,bool bCheckDummies)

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
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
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
  uVar14 = (uint)((fVar15 - Range) / 50.0 + 60.0);
  iVar11 = (int)((fVar15 + Range) / 50.0 + 60.0);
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
  if ((int)uVar14 <= iVar11) {
    fVar15 = Range * Range;
    uVar12 = (uint)((fVar17 - Range) / 50.0 + 60.0);
    iVar13 = (int)((fVar17 + Range) / 50.0 + 60.0);
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int32 x@[???] */
      if ((int)uVar12 <= iVar13) {
        uVar2 = uVar14 & ((int)uVar14 >> 0x1f ^ 0xffffffffU);
        if (0x76 < (int)uVar2) {
          uVar2 = 0x77;
        }
        uVar7 = uVar12;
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
          uVar6 = uVar7 & 0xf | (uVar14 & 0xf) << 4;
          if (bCheckBuildings) {
                    /* Begin: inline void FindObjectsOfTypeInRangeSectorList(uint32 ModelIndx,
                       CPtrList * list, CVector * Coors, float Range, bool Dist2D, Int16 * pNum,
                       Int16 MaxNum, CEntity * * ppResults)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar8 = ms_aSectors[uVar3].m_buildingPtrListArray.super_CPtrList.m_pHead;
            while (pCVar8 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_0_0_2_1
                       Unresolved local var: CEntity * pEntity11@[???] */
              pCVar5 = pCVar8->m_pVoid;
              pCVar8 = pCVar8->m_pNext;
              if ((pCVar5->m_nScanCode != ms_nCurrentScanCode) &&
                 (pCVar5->m_nScanCode = ms_nCurrentScanCode, (int)pCVar5->m_nModelIndex == ModelIndx
                 )) {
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
                    /* Begin: inline void FindObjectsOfTypeInRangeSectorList(uint32 ModelIndx,
                       CPtrList * list, CVector * Coors, float Range, bool Dist2D, Int16 * pNum,
                       Int16 MaxNum, CEntity * * ppResults)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar8 = ms_aRepeatSectors[uVar6].m_ptrListArray[0].super_CPtrList.m_pHead;
            while (pCVar8 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_0_0_3_1
                       Unresolved local var: CEntity * pEntity11@[???] */
              pCVar5 = pCVar8->m_pVoid;
              pCVar8 = pCVar8->m_pNext;
              if ((pCVar5->m_nScanCode != ms_nCurrentScanCode) &&
                 (pCVar5->m_nScanCode = ms_nCurrentScanCode, (int)pCVar5->m_nModelIndex == ModelIndx
                 )) {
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
                    /* Begin: inline void FindObjectsOfTypeInRangeSectorList(uint32 ModelIndx,
                       CPtrList * list, CVector * Coors, float Range, bool Dist2D, Int16 * pNum,
                       Int16 MaxNum, CEntity * * ppResults)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar8 = ms_aRepeatSectors[uVar6].m_ptrListArray[1].super_CPtrList.m_pHead;
            while (pCVar8 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_0_0_4_1
                       Unresolved local var: CEntity * pEntity11@[???] */
              pCVar5 = pCVar8->m_pVoid;
              pCVar8 = pCVar8->m_pNext;
              if ((pCVar5->m_nScanCode != ms_nCurrentScanCode) &&
                 (pCVar5->m_nScanCode = ms_nCurrentScanCode, (int)pCVar5->m_nModelIndex == ModelIndx
                 )) {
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
                    /* Begin: inline void FindObjectsOfTypeInRangeSectorList(uint32 ModelIndx,
                       CPtrList * list, CVector * Coors, float Range, bool Dist2D, Int16 * pNum,
                       Int16 MaxNum, CEntity * * ppResults)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar8 = ms_aRepeatSectors[uVar6].m_ptrListArray[2].super_CPtrList.m_pHead;
            while (pCVar8 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_0_0_5_1
                       Unresolved local var: CEntity * pEntity11@[???] */
              pCVar5 = pCVar8->m_pVoid;
              pCVar8 = pCVar8->m_pNext;
              if ((pCVar5->m_nScanCode != ms_nCurrentScanCode) &&
                 (pCVar5->m_nScanCode = ms_nCurrentScanCode, (int)pCVar5->m_nModelIndex == ModelIndx
                 )) {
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
                    /* Begin: inline void FindObjectsOfTypeInRangeSectorList(uint32 ModelIndx,
                       CPtrList * list, CVector * Coors, float Range, bool Dist2D, Int16 * pNum,
                       Int16 MaxNum, CEntity * * ppResults)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar8 = ms_aSectors[uVar3].m_dummyPtrListArray.super_CPtrList.m_pHead;
            while (pCVar8 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_0_0_6_1
                       Unresolved local var: CEntity * pEntity11@[???] */
              pCVar5 = pCVar8->m_pVoid;
              pCVar8 = pCVar8->m_pNext;
              if ((pCVar5->m_nScanCode != ms_nCurrentScanCode) &&
                 (pCVar5->m_nScanCode = ms_nCurrentScanCode, (int)pCVar5->m_nModelIndex == ModelIndx
                 )) {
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
          bVar1 = (int)uVar7 < iVar13;
          uVar7 = uVar7 + 1;
        } while (bVar1);
      }
      bVar1 = (int)uVar14 < iVar11;
      uVar14 = uVar14 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60d5c8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8)` | Load value from memory address |
| 1 | `0x60d5c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x60d5c8` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60d5c8` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x60d5c8` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x60d5c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x60d5e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 7 | `0x60d5e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 8 | `0x60d5ec` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 9 | `0x60d5f0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 10 | `0x60d5f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 11 | `0x60d5fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 12 | `0x60d61c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 13 | `0x60d620` | **TRUNC** | `(register, 0x40e0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 14 | `0x60d624` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 15 | `0x60d62c` | **CBRANCH** | `` | `(ram, 0x60d638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x60d630` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 17 | `0x60d634` | **BRANCH** | `` | `(ram, 0x60d640, 1)` | Unconditional jump to target address |
| 18 | `0x60d638` | **CALL** | `` | `(ram, 0x60ce20, 8)` | Direct function call |
| 19 | `0x60d638` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x60d63c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 21 | `0x60d640` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x60d648` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 2)` | Store value to memory address |
| 23 | `0x60d648` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x60d650` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100008a2, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 25 | `0x60d650` | **CBRANCH** | `` | `(ram, 0x60da78, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 26 | `0x60d650` | **CAST** | `(unique, 0x100008a2, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 27 | `0x60d65c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 28 | `0x60d660` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 29 | `0x60d678` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 30 | `0x60d67c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 31 | `0x60d680` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 32 | `0x60d684` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 33 | `0x60d688` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 34 | `0x60d698` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 35 | `0x60d69c` | **TRUNC** | `(register, 0x4080, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 36 | `0x60d69c` | **COPY** | `(unique, 0x10000892, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 37 | `0x60d6a0` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000892, 4), (unique, 0x10000896, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x60d6a0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x60d6a4` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100008a6, 4), (register, 0x4080, 4)` | Signed integer less-than-or-equal (<=) |
| 40 | `0x60d6a4` | **CBRANCH** | `` | `(ram, 0x60da68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 41 | `0x60d6a4` | **CAST** | `(unique, 0x100008a6, 4)` | `(register, 0x4078, 4)` | Type cast without changing bit representation |
| 42 | `0x60d6a8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100008aa, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 43 | `0x60d6a8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 44 | `0x60d6a8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40e0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 45 | `0x60d6a8` | **CAST** | `(unique, 0x100008aa, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 46 | `0x60d6b0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100008ae, 4)` | Signed integer less-than (<) |
| 47 | `0x60d6b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x60d6b0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 49 | `0x60d6b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x60d6b0` | **CAST** | `(unique, 0x100008ae, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 51 | `0x60d6b4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 52 | `0x60d6b8` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000010a, 4), (const, 0x4, 4)` | Left bit shift |
| 53 | `0x60d6b8` | **INT_AND** | `(unique, 0x1000010a, 4)` | `(register, 0x40e0, 4), (const, 0xf, 4)` | Bitwise AND |
| 54 | `0x60d6bc` | **COPY** | `(unique, 0x1000089a, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 55 | `0x60d6c0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100008b2, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 56 | `0x60d6c0` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 57 | `0x60d6c0` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4008, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 58 | `0x60d6c0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x1000089a, 4), (unique, 0x1000089e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x60d6c0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x60d6c0` | **CAST** | `(unique, 0x100008b2, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 61 | `0x60d6c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xf, 4)` | Bitwise AND |
| 62 | `0x60d6cc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100008b6, 4)` | Signed integer less-than (<) |
| 63 | `0x60d6cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x60d6cc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 65 | `0x60d6cc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x60d6cc` | **CAST** | `(unique, 0x100008b6, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 67 | `0x60d6d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 68 | `0x60d6d0` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x60d6d0` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x60d6d4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 71 | `0x60d6d4` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x60d6d4` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x60d6d4` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x60d6d8` | **CBRANCH** | `` | `(ram, 0x60d78c, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 75 | `0x60d6e0` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000832, 8)` | Load value from memory address |
| 76 | `0x60d6e0` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x60d6e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000018a, 8), (register, 0x4010, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x60d6e0` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x60d6e0` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x1000057a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x60d6e0` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(unique, 0x10000772, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x60d6e4` | **INT_NOTEQUAL** | `(unique, 0x10000165, 1)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x60d6e4` | **CBRANCH** | `` | `(ram, 0x60d78c, 1), (unique, 0x10000165, 1)` | Conditional branch based on boolean condition |
| 83 | `0x60d6e4` | **MULTIEQUAL** | `(unique, 0x1000015d, 8)` | `(register, 0x4020, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x60d6e4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x60d6e8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000077a, 8)` | Load value from memory address |
| 86 | `0x60d6e8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 87 | `0x60d6e8` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x60d6e8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000015d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x60d6f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 90 | `0x60d6f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x60d6f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 92 | `0x60d6f8` | **CBRANCH** | `` | `(ram, 0x60d788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x60d6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 94 | `0x60d6fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x60d6fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x60d700` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 97 | `0x60d700` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x60d704` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 99 | `0x60d704` | **INT_SEXT** | `(register, 0x4030, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 100 | `0x60d708` | **CBRANCH** | `` | `(ram, 0x60d788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x60d70c` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x60d70c` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x60d70c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x60d710` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x60d710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000021a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x60d714` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000592, 8)` | Load value from memory address |
| 107 | `0x60d714` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 108 | `0x60d714` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x60d714` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x60d714` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x60d714` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000232, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x60d718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4030, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x60d71c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x60d720` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x60d720` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000882, 8), (unique, 0x1000088a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x60d720` | **COPY** | `(unique, 0x10000882, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 117 | `0x60d720` | **COPY** | `(unique, 0x1000088a, 8)` | `(unique, 0x100008ba, 8)` | Direct copy/assignment of a value |
| 118 | `0x60d720` | **CAST** | `(unique, 0x100008ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 119 | `0x60d724` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000078a, 8)` | Load value from memory address |
| 120 | `0x60d724` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 121 | `0x60d724` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x60d724` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x60d724` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x60d724` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x60d724` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(unique, 0x100005a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x60d724` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x60d728` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 128 | `0x60d72c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 129 | `0x60d730` | **CBRANCH** | `` | `(ram, 0x60d740, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 130 | `0x60d734` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 131 | `0x60d738` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 132 | `0x60d73c` | **BRANCH** | `` | `(ram, 0x60d758, 1)` | Unconditional jump to target address |
| 133 | `0x60d740` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x60d740` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x60d740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000262, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x60d744` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x60d744` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x60d744` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x60d744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x60d748` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 141 | `0x60d74c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 142 | `0x60d74c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x60d750` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 144 | `0x60d754` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 145 | `0x60d758` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 146 | `0x60d758` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x60d758` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x60d75c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 149 | `0x60d760` | **CBRANCH** | `` | `(ram, 0x60d788, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 150 | `0x60d764` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 151 | `0x60d76c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4020, 2)` | Signed integer less-than (<) |
| 152 | `0x60d76c` | **CBRANCH** | `` | `(ram, 0x60d788, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 153 | `0x60d770` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 154 | `0x60d770` | **CBRANCH** | `` | `(ram, 0x60d780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 155 | `0x60d774` | **INT_SEXT** | `(register, 0x4030, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 156 | `0x60d778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 157 | `0x60d778` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x60d778` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4030, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x60d77c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 160 | `0x60d780` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4030, 2), (const, 0x1, 2)` | Integer addition |
| 161 | `0x60d780` | **MULTIEQUAL** | `(register, 0x4030, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x60d780` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x60d784` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 164 | `0x60d784` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x60d78c` | **CBRANCH** | `` | `(ram, 0x60d840, 1), (register, 0x4038, 1)` | Conditional branch based on boolean condition |
| 166 | `0x60d78c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x60d794` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000083a, 8)` | Load value from memory address |
| 168 | `0x60d794` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x60d794` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a2, 8), (register, 0x4018, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x60d794` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x60d794` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0x100005d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x60d794` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(unique, 0x100007a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x60d798` | **INT_NOTEQUAL** | `(unique, 0x1000016e, 1)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x60d798` | **CBRANCH** | `` | `(ram, 0x60d840, 1), (unique, 0x1000016e, 1)` | Conditional branch based on boolean condition |
| 175 | `0x60d798` | **MULTIEQUAL** | `(unique, 0x10000166, 8)` | `(register, 0x4020, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x60d798` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x60d79c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100007aa, 8)` | Load value from memory address |
| 178 | `0x60d79c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 179 | `0x60d79c` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x60d79c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000166, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x60d7a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 182 | `0x60d7a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x60d7a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 184 | `0x60d7ac` | **CBRANCH** | `` | `(ram, 0x60d83c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x60d7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 186 | `0x60d7b0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x60d7b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x60d7b4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 189 | `0x60d7b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x60d7b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 191 | `0x60d7b8` | **INT_SEXT** | `(register, 0x4030, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 192 | `0x60d7bc` | **CBRANCH** | `` | `(ram, 0x60d83c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x60d7c0` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x60d7c0` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x60d7c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x60d7c4` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x60d7c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x60d7c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ea, 8)` | Load value from memory address |
| 199 | `0x60d7c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 200 | `0x60d7c8` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x60d7c8` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x60d7c8` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x60d7c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x60d7cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4030, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x60d7d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 206 | `0x60d7d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x60d7d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000872, 8), (unique, 0x1000087a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x60d7d4` | **COPY** | `(unique, 0x10000872, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 209 | `0x60d7d4` | **COPY** | `(unique, 0x1000087a, 8)` | `(unique, 0x100008c2, 8)` | Direct copy/assignment of a value |
| 210 | `0x60d7d4` | **CAST** | `(unique, 0x100008c2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 211 | `0x60d7d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ba, 8)` | Load value from memory address |
| 212 | `0x60d7d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 213 | `0x60d7d8` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x60d7d8` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x60d7d8` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x60d7d8` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x60d7d8` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x100005fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x60d7d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000602, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x60d7dc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 220 | `0x60d7e0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 221 | `0x60d7e4` | **CBRANCH** | `` | `(ram, 0x60d7f4, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 222 | `0x60d7e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 223 | `0x60d7ec` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 224 | `0x60d7f0` | **BRANCH** | `` | `(ram, 0x60d80c, 1)` | Unconditional jump to target address |
| 225 | `0x60d7f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x60d7f4` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x60d7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x60d7f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x60d7f8` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x60d7f8` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x60d7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000061a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x60d7fc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 233 | `0x60d800` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 234 | `0x60d800` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 235 | `0x60d804` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 236 | `0x60d808` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 237 | `0x60d80c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 238 | `0x60d80c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x60d80c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x60d810` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 241 | `0x60d814` | **CBRANCH** | `` | `(ram, 0x60d83c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 242 | `0x60d818` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 243 | `0x60d820` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4020, 2)` | Signed integer less-than (<) |
| 244 | `0x60d820` | **CBRANCH** | `` | `(ram, 0x60d83c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 245 | `0x60d824` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 246 | `0x60d824` | **CBRANCH** | `` | `(ram, 0x60d834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 247 | `0x60d828` | **INT_SEXT** | `(register, 0x4030, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 248 | `0x60d82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 249 | `0x60d82c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x60d82c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4030, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x60d830` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 252 | `0x60d834` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4030, 2), (const, 0x1, 2)` | Integer addition |
| 253 | `0x60d834` | **MULTIEQUAL** | `(register, 0x4030, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x60d834` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x60d838` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 256 | `0x60d838` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x60d840` | **CBRANCH** | `` | `(ram, 0x60d8f4, 1), (stack, 0x0, 1)` | Conditional branch based on boolean condition |
| 258 | `0x60d840` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x60d848` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x100007d2, 8)` | Load value from memory address |
| 260 | `0x60d848` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x60d848` | **PTRADD** | `(unique, 0x1000052a, 8)` | `(unique, 0x100001aa, 8), (register, 0x4018, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x60d848` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x1000052a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x60d848` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x60d848` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000532, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x60d848` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x1000062a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x60d84c` | **INT_NOTEQUAL** | `(unique, 0x10000177, 1)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 267 | `0x60d84c` | **CBRANCH** | `` | `(ram, 0x60d8f4, 1), (unique, 0x10000177, 1)` | Conditional branch based on boolean condition |
| 268 | `0x60d84c` | **MULTIEQUAL** | `(unique, 0x1000016f, 8)` | `(register, 0x4020, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x60d84c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x60d850` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000063a, 8)` | Load value from memory address |
| 271 | `0x60d850` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 272 | `0x60d850` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x60d850` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000016f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x60d858` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 275 | `0x60d858` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x60d85c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 277 | `0x60d860` | **CBRANCH** | `` | `(ram, 0x60d8f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 278 | `0x60d864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 279 | `0x60d864` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x60d864` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x60d868` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 282 | `0x60d868` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x60d86c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 284 | `0x60d86c` | **INT_SEXT** | `(register, 0x4030, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 285 | `0x60d870` | **CBRANCH** | `` | `(ram, 0x60d8f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x60d874` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x60d874` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x60d874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x60d878` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x60d878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000036a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x60d87c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8)` | Load value from memory address |
| 292 | `0x60d87c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 293 | `0x60d87c` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x60d87c` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x60d87c` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x60d87c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000382, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x60d880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4030, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x60d884` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 299 | `0x60d888` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x60d888` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000862, 8), (unique, 0x1000086a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x60d888` | **COPY** | `(unique, 0x10000862, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 302 | `0x60d888` | **COPY** | `(unique, 0x1000086a, 8)` | `(unique, 0x100008ca, 8)` | Direct copy/assignment of a value |
| 303 | `0x60d888` | **CAST** | `(unique, 0x100008ca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 304 | `0x60d88c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100007da, 8)` | Load value from memory address |
| 305 | `0x60d88c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 306 | `0x60d88c` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x60d88c` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x60d88c` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x60d88c` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x100003a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x60d88c` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0x1000066a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x60d88c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000672, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x60d890` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 313 | `0x60d894` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 314 | `0x60d898` | **CBRANCH** | `` | `(ram, 0x60d8a8, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 315 | `0x60d89c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 316 | `0x60d8a0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 317 | `0x60d8a4` | **BRANCH** | `` | `(ram, 0x60d8c0, 1)` | Unconditional jump to target address |
| 318 | `0x60d8a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 319 | `0x60d8a8` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x60d8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x60d8ac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 322 | `0x60d8ac` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x60d8ac` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x60d8ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000068a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x60d8b0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 326 | `0x60d8b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 327 | `0x60d8b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 328 | `0x60d8b8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 329 | `0x60d8bc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 330 | `0x60d8c0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 331 | `0x60d8c0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x60d8c0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x60d8c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 334 | `0x60d8c8` | **CBRANCH** | `` | `(ram, 0x60d8f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 335 | `0x60d8cc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 336 | `0x60d8d4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4020, 2)` | Signed integer less-than (<) |
| 337 | `0x60d8d4` | **CBRANCH** | `` | `(ram, 0x60d8f0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 338 | `0x60d8d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 339 | `0x60d8d8` | **CBRANCH** | `` | `(ram, 0x60d8e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 340 | `0x60d8dc` | **INT_SEXT** | `(register, 0x4030, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 341 | `0x60d8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 342 | `0x60d8e0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x60d8e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4030, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x60d8e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 345 | `0x60d8e8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4030, 2), (const, 0x1, 2)` | Integer addition |
| 346 | `0x60d8e8` | **MULTIEQUAL** | `(register, 0x4030, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x60d8e8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x60d8ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 349 | `0x60d8ec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x60d8f4` | **CBRANCH** | `` | `(ram, 0x60d9a8, 1), (stack, 0x8, 1)` | Conditional branch based on boolean condition |
| 351 | `0x60d8f4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x60d8fc` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x100007f2, 8)` | Load value from memory address |
| 353 | `0x60d8fc` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x60d8fc` | **PTRADD** | `(unique, 0x10000542, 8)` | `(unique, 0x100001ba, 8), (register, 0x4018, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x60d8fc` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x10000542, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x60d8fc` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x60d8fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000054a, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x60d8fc` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x1000069a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x60d900` | **INT_NOTEQUAL** | `(unique, 0x10000180, 1)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 360 | `0x60d900` | **CBRANCH** | `` | `(ram, 0x60d9a8, 1), (unique, 0x10000180, 1)` | Conditional branch based on boolean condition |
| 361 | `0x60d900` | **MULTIEQUAL** | `(unique, 0x10000178, 8)` | `(register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x60d900` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x60d904` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100006aa, 8)` | Load value from memory address |
| 364 | `0x60d904` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 365 | `0x60d904` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x60d904` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000178, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x60d90c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 368 | `0x60d90c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x60d910` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 370 | `0x60d914` | **CBRANCH** | `` | `(ram, 0x60d9a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 371 | `0x60d918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 372 | `0x60d918` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x60d918` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x60d91c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 375 | `0x60d91c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x60d920` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 377 | `0x60d920` | **INT_SEXT** | `(register, 0x4028, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 378 | `0x60d924` | **CBRANCH** | `` | `(ram, 0x60d9a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 379 | `0x60d928` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 380 | `0x60d928` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x60d928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000402, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x60d92c` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x60d92c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000412, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x60d930` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ca, 8)` | Load value from memory address |
| 385 | `0x60d930` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 386 | `0x60d930` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x60d930` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x60d930` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0x10000422, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x60d930` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000042a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x60d934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x60d938` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 392 | `0x60d93c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 393 | `0x60d93c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000852, 8), (unique, 0x1000085a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x60d93c` | **COPY** | `(unique, 0x10000852, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 395 | `0x60d93c` | **COPY** | `(unique, 0x1000085a, 8)` | `(unique, 0x100008d2, 8)` | Direct copy/assignment of a value |
| 396 | `0x60d93c` | **CAST** | `(unique, 0x100008d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 397 | `0x60d940` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100007fa, 8)` | Load value from memory address |
| 398 | `0x60d940` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 399 | `0x60d940` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x60d940` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x60d940` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x60d940` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x60d940` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(unique, 0x100006da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x60d940` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x60d944` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 406 | `0x60d948` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 407 | `0x60d94c` | **CBRANCH** | `` | `(ram, 0x60d95c, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 408 | `0x60d950` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 409 | `0x60d954` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 410 | `0x60d958` | **BRANCH** | `` | `(ram, 0x60d974, 1)` | Unconditional jump to target address |
| 411 | `0x60d95c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 412 | `0x60d95c` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x60d95c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x60d960` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 415 | `0x60d960` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x60d960` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x60d960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x60d964` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 419 | `0x60d968` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 420 | `0x60d968` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 421 | `0x60d96c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 422 | `0x60d970` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 423 | `0x60d974` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 424 | `0x60d974` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x60d974` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x60d978` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 427 | `0x60d97c` | **CBRANCH** | `` | `(ram, 0x60d9a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 428 | `0x60d980` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 429 | `0x60d988` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4020, 2)` | Signed integer less-than (<) |
| 430 | `0x60d988` | **CBRANCH** | `` | `(ram, 0x60d9a4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 431 | `0x60d98c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 432 | `0x60d98c` | **CBRANCH** | `` | `(ram, 0x60d99c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 433 | `0x60d990` | **INT_SEXT** | `(register, 0x4028, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 434 | `0x60d994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 435 | `0x60d994` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x60d994` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x60d998` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 438 | `0x60d99c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4028, 2), (const, 0x1, 2)` | Integer addition |
| 439 | `0x60d99c` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x60d99c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x60d9a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 442 | `0x60d9a0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x60d9a8` | **CBRANCH** | `` | `(ram, 0x60da5c, 1), (stack, 0x10, 1)` | Conditional branch based on boolean condition |
| 444 | `0x60d9a8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x60d9b0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000812, 8)` | Load value from memory address |
| 446 | `0x60d9b0` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x60d9b0` | **PTRADD** | `(unique, 0x1000055a, 8)` | `(unique, 0x10000192, 8), (register, 0x4010, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x60d9b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000055a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x60d9b0` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x60d9b0` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(unique, 0x1000070a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x60d9b4` | **INT_NOTEQUAL** | `(unique, 0x10000189, 1)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 452 | `0x60d9b4` | **CBRANCH** | `` | `(ram, 0x60da5c, 1), (unique, 0x10000189, 1)` | Conditional branch based on boolean condition |
| 453 | `0x60d9b4` | **MULTIEQUAL** | `(unique, 0x10000181, 8)` | `(register, 0x4010, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x60d9b4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x60d9b8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000712, 8)` | Load value from memory address |
| 456 | `0x60d9b8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 457 | `0x60d9b8` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x60d9b8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000181, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x60d9c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 460 | `0x60d9c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x60d9c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 462 | `0x60d9c8` | **CBRANCH** | `` | `(ram, 0x60da58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 463 | `0x60d9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 464 | `0x60d9cc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x60d9cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x60d9d0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 467 | `0x60d9d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x60d9d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 469 | `0x60d9d4` | **INT_SEXT** | `(register, 0x4020, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 470 | `0x60d9d8` | **CBRANCH** | `` | `(ram, 0x60da58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 471 | `0x60d9dc` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 472 | `0x60d9dc` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x60d9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004aa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x60d9e0` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x60d9e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x60d9e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000732, 8)` | Load value from memory address |
| 477 | `0x60d9e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 478 | `0x60d9e4` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x60d9e4` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x60d9e4` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x60d9e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x60d9e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x60d9ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 484 | `0x60d9f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 485 | `0x60d9f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000842, 8), (unique, 0x1000084a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x60d9f0` | **COPY** | `(unique, 0x10000842, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 487 | `0x60d9f0` | **COPY** | `(unique, 0x1000084a, 8)` | `(unique, 0x100008da, 8)` | Direct copy/assignment of a value |
| 488 | `0x60d9f0` | **CAST** | `(unique, 0x100008da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 489 | `0x60d9f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000081a, 8)` | Load value from memory address |
| 490 | `0x60d9f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 491 | `0x60d9f4` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x60d9f4` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x60d9f4` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(unique, 0x100004ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x60d9f4` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x60d9f4` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x10000742, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x60d9f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000074a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x60d9f8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 498 | `0x60d9fc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 499 | `0x60da00` | **CBRANCH** | `` | `(ram, 0x60da10, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 500 | `0x60da04` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 501 | `0x60da08` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 502 | `0x60da0c` | **BRANCH** | `` | `(ram, 0x60da28, 1)` | Unconditional jump to target address |
| 503 | `0x60da10` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 504 | `0x60da10` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x60da10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000502, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x60da14` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 507 | `0x60da14` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x60da14` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0x10000512, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x60da14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000762, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x60da18` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 511 | `0x60da1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 512 | `0x60da1c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 513 | `0x60da20` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 514 | `0x60da24` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 515 | `0x60da28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 516 | `0x60da28` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x60da28` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x60da2c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 519 | `0x60da30` | **CBRANCH** | `` | `(ram, 0x60da58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 520 | `0x60da34` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 521 | `0x60da3c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4020, 2)` | Signed integer less-than (<) |
| 522 | `0x60da3c` | **CBRANCH** | `` | `(ram, 0x60da58, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 523 | `0x60da40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 524 | `0x60da40` | **CBRANCH** | `` | `(ram, 0x60da50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 525 | `0x60da44` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 526 | `0x60da48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 527 | `0x60da48` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x60da48` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (register, 0x4020, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x60da4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 530 | `0x60da50` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4020, 2), (const, 0x1, 2)` | Integer addition |
| 531 | `0x60da50` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x60da50` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x60da54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 534 | `0x60da54` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x60da5c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x60da60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 537 | `0x60da64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100008e2, 4), (register, 0x4080, 4)` | Signed integer less-than (<) |
| 538 | `0x60da64` | **CBRANCH** | `` | `(ram, 0x60d6c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 539 | `0x60da64` | **COPY** | `(unique, 0x1000089e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 540 | `0x60da64` | **CAST** | `(unique, 0x100008e2, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 541 | `0x60da68` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x60da70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 543 | `0x60da74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100008e6, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 544 | `0x60da74` | **CBRANCH** | `` | `(ram, 0x60d6a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 545 | `0x60da74` | **COPY** | `(unique, 0x10000896, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 546 | `0x60da74` | **CAST** | `(unique, 0x100008e6, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 547 | `0x60da78` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x60da9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 549 | `0x60da9c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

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
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCheckObjects | (stack, 0x8, 1) | ? | — | 895 | 895 | 0 |
| fVar17 | (register, 0x5020, 4) | ? | — | 443 | 3070 | 2627 |
| fVar17 | (register, 0x5020, 4) | ? | — | 432 | 3070 | 2638 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1519 | 3070 | 1551 |
| fVar17 | (register, 0x5020, 4) | ? | — | 417 | 1518 | 1101 |
| fVar17 | (register, 0x5020, 4) | ? | — | 637 | 3066 | 2429 |
| fVar17 | (register, 0x5020, 4) | ? | — | 626 | 3066 | 2440 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1490 | 3066 | 1576 |
| fVar17 | (register, 0x5020, 4) | ? | — | 611 | 1489 | 878 |
| fVar17 | (register, 0x5020, 4) | ? | — | 829 | 3062 | 2233 |
| fVar17 | (register, 0x5020, 4) | ? | — | 818 | 3062 | 2244 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1461 | 3062 | 1601 |
| fVar17 | (register, 0x5020, 4) | ? | — | 803 | 1460 | 657 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1021 | 3060 | 2039 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1010 | 3060 | 2050 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1432 | 3060 | 1628 |
| fVar17 | (register, 0x5020, 4) | ? | — | 995 | 1431 | 436 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1219 | 3058 | 1839 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1208 | 3058 | 1850 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1403 | 3058 | 1655 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1193 | 1402 | 209 |
| fVar17 | (register, 0x5160, 4) | ? | — | 58 | 182 | 124 |
| bCheckPeds | (stack, 0x0, 1) | ? | — | 703 | 703 | 0 |
| fVar16 | (register, 0x5040, 4) | ? | — | 443 | 3199 | 2756 |
| fVar16 | (register, 0x5040, 4) | ? | — | 437 | 3199 | 2762 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1525 | 3199 | 1674 |
| fVar16 | (register, 0x5040, 4) | ? | — | 422 | 1513 | 1091 |
| fVar16 | (register, 0x5040, 4) | ? | — | 637 | 3195 | 2558 |
| fVar16 | (register, 0x5040, 4) | ? | — | 631 | 3195 | 2564 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1496 | 3195 | 1699 |
| fVar16 | (register, 0x5040, 4) | ? | — | 616 | 1484 | 868 |
| fVar16 | (register, 0x5040, 4) | ? | — | 829 | 3191 | 2362 |
| fVar16 | (register, 0x5040, 4) | ? | — | 823 | 3191 | 2368 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1467 | 3191 | 1724 |
| fVar16 | (register, 0x5040, 4) | ? | — | 808 | 1455 | 647 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1021 | 3189 | 2168 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1015 | 3189 | 2174 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1438 | 3189 | 1751 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1000 | 1426 | 426 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1219 | 3187 | 1968 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1213 | 3187 | 1974 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1409 | 3187 | 1778 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1198 | 1397 | 199 |
| fVar16 | (register, 0x5060, 4) | ? | — | 1520 | 1525 | 5 |
| fVar16 | (register, 0x5060, 4) | ? | — | 1491 | 1496 | 5 |
| fVar16 | (register, 0x5060, 4) | ? | — | 1462 | 1467 | 5 |
| fVar16 | (register, 0x5060, 4) | ? | — | 1433 | 1438 | 5 |
| fVar16 | (register, 0x5060, 4) | ? | — | 1404 | 1409 | 5 |
| fVar15 | (register, 0x5000, 4) | ? | — | 64 | 93 | 29 |
| fVar15 | (register, 0x5000, 4) | ? | — | 220 | 3752 | 3532 |
| bCheckDummies | (stack, 0x10, 1) | ? | — | 1087 | 1087 | 0 |
| uVar14 | (unique, 0x10000892, 4) | ? | — | 3653 | 4209 | 556 |
| uVar14 | (unique, 0x10000896, 4) | ? | — | 3653 | 4210 | 557 |
| uVar14 | (register, 0x40e0, 4) | ? | — | 252 | 4225 | 3973 |
| uVar14 | (register, 0x40e0, 4) | ? | — | 137 | 4213 | 4076 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 1297 | 1298 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 1318 | 1319 | 1 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 325 | 3997 | 3672 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 519 | 4018 | 3499 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 711 | 4039 | 3328 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 903 | 4060 | 3157 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 1101 | 4081 | 2980 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2209 | 4008 | 1799 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2203 | 4029 | 1826 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2199 | 4050 | 1851 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2195 | 4071 | 1876 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2193 | 4092 | 1899 |
| pCVar4 | (unique, 0x10000842, 8) | ? | — | 2193 | 4199 | 2006 |
| pCVar4 | (unique, 0x1000084a, 8) | ? | — | 2193 | 4200 | 2007 |
| pCVar4 | (unique, 0x10000852, 8) | ? | — | 2195 | 4201 | 2006 |
| pCVar4 | (unique, 0x1000085a, 8) | ? | — | 2195 | 4202 | 2007 |
| pCVar4 | (unique, 0x10000862, 8) | ? | — | 2199 | 4203 | 2004 |
| pCVar4 | (unique, 0x1000086a, 8) | ? | — | 2199 | 4204 | 2005 |
| pCVar4 | (unique, 0x10000872, 8) | ? | — | 2203 | 4205 | 2002 |
| pCVar4 | (unique, 0x1000087a, 8) | ? | — | 2203 | 4206 | 2003 |
| pCVar4 | (unique, 0x10000882, 8) | ? | — | 2209 | 4207 | 1998 |
| pCVar4 | (unique, 0x1000088a, 8) | ? | — | 2209 | 4208 | 1999 |
| ModelIndx | (register, 0x4000, 4) | ? | — | 356 | 1132 | 776 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 305 | 4195 | 3890 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 283 | 4218 | 3935 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 305 | 2187 | 1882 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 300 | 2187 | 1887 |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 252 | 4216 | 3964 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 269 | 2190 | 1921 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 267 | 2190 | 1923 |
| IVar9 | (unique, 0x4a500, 2) | ? | — | 491 | 3782 | 3291 |
| IVar9 | (unique, 0x4a500, 2) | ? | — | 685 | 3787 | 3102 |
| IVar9 | (unique, 0x4a500, 2) | ? | — | 877 | 3792 | 2915 |
| IVar9 | (unique, 0x4a500, 2) | ? | — | 1069 | 3797 | 2728 |
| IVar9 | (unique, 0x4a500, 2) | ? | — | 1267 | 3802 | 2535 |
| IVar9 | (unique, 0x4bb00, 2) | ? | — | 463 | 3782 | 3319 |
| IVar9 | (unique, 0x4bb00, 2) | ? | — | 657 | 3787 | 3130 |
| IVar9 | (unique, 0x4bb00, 2) | ? | — | 849 | 3792 | 2943 |
| IVar9 | (unique, 0x4bb00, 2) | ? | — | 1041 | 3797 | 2756 |
| IVar9 | (unique, 0x4bb00, 2) | ? | — | 1239 | 3802 | 2563 |
| IVar9 | (register, 0x4020, 2) | ? | — | 1272 | 3802 | 2530 |
| IVar9 | (register, 0x4028, 2) | ? | — | 1074 | 3797 | 2723 |
| IVar9 | (register, 0x4030, 2) | ? | — | 496 | 3782 | 3286 |
| IVar9 | (register, 0x4030, 2) | ? | — | 690 | 3787 | 3097 |
| IVar9 | (register, 0x4030, 2) | ? | — | 882 | 3792 | 2910 |
| Range | (register, 0x5000, 4) | ? | — | 88 | 220 | 132 |
| Coors | (register, 0x4008, 8) | ? | — | 3987 | 4090 | 103 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 327 | 3926 | 3599 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 521 | 3928 | 3407 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 713 | 3930 | 3217 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 905 | 3932 | 3027 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 1103 | 3934 | 2831 |
| pCVar8 | (unique, 0x1000015d, 8) | ? | — | 322 | 4170 | 3848 |
| pCVar8 | (unique, 0x10000166, 8) | ? | — | 516 | 4176 | 3660 |
| pCVar8 | (unique, 0x1000016f, 8) | ? | — | 708 | 4130 | 3422 |
| pCVar8 | (unique, 0x10000178, 8) | ? | — | 900 | 4144 | 3244 |
| pCVar8 | (unique, 0x10000181, 8) | ? | — | 1098 | 4157 | 3059 |
| pCVar8 | (register, 0x4010, 8) | ? | — | 1097 | 3934 | 2837 |
| pCVar8 | (register, 0x4018, 8) | ? | — | 899 | 3932 | 3033 |
| pCVar8 | (register, 0x4020, 8) | ? | — | 321 | 3926 | 3605 |
| pCVar8 | (register, 0x4020, 8) | ? | — | 515 | 3928 | 3413 |
| pCVar8 | (register, 0x4020, 8) | ? | — | 707 | 3930 | 3223 |
| pNum | (register, 0x4018, 8) | ? | — | 161 | 1278 | 1117 |
| uVar7 | (unique, 0x1000089a, 4) | ? | — | 3672 | 4211 | 539 |
| uVar7 | (unique, 0x1000089e, 4) | ? | — | 3672 | 4212 | 540 |
| uVar7 | (register, 0x4008, 4) | ? | — | 283 | 4224 | 3941 |
| Dist2D | (register, 0x4010, 1) | ? | — | 431 | 1207 | 776 |
| uVar6 | (unique, 0x5a100, 4) | ? | — | 309 | 4198 | 3889 |
| iVar13 | (register, 0x4080, 4) | ? | — | 234 | 1297 | 1063 |
| ppResults | (register, 0x4028, 8) | ? | — | 480 | 4094 | 3614 |
| MaxNum | (register, 0x4020, 2) | ? | — | 478 | 1254 | 776 |
| uVar12 | (register, 0x4078, 4) | ? | — | 232 | 4214 | 3982 |
| bCheckVehicles | (register, 0x4038, 1) | ? | — | 509 | 509 | 0 |
| iVar11 | (register, 0x4048, 4) | ? | — | 139 | 1318 | 1179 |
| bCheckBuildings | (register, 0x4030, 1) | ? | — | 315 | 315 | 0 |
| pCVar10 | (register, 0x4020, 8) | ? | — | 1140 | 4086 | 2946 |
| pCVar10 | (register, 0x4028, 8) | ? | — | 942 | 4065 | 3123 |
| pCVar10 | (register, 0x4030, 8) | ? | — | 364 | 4002 | 3638 |
| pCVar10 | (register, 0x4030, 8) | ? | — | 558 | 4023 | 3465 |
| pCVar10 | (register, 0x4030, 8) | ? | — | 750 | 4044 | 3294 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckObjects | bool | 1 |
| bCheckPeds | bool | 1 |
| bCheckDummies | bool | 1 |
| ModelIndx | typedef uint32 dword | 1 |
| Range | float | 1 |
| Coors | CVector * | 1 |
| pNum | Int16 * | 1 |
| Dist2D | bool | 1 |
| ppResults | CEntity * * | 1 |
| MaxNum | typedef Int16 sword | 1 |
| bCheckVehicles | bool | 1 |
| bCheckBuildings | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar17 | (register, 0x5020, 4) | 0x60d758 | FLOAT_ADD@0x60d758 |
| fVar17 | (register, 0x5020, 4) | 0x60d80c | FLOAT_ADD@0x60d80c |
| fVar17 | (register, 0x5020, 4) | 0x60d8c0 | FLOAT_ADD@0x60d8c0 |
| fVar17 | (register, 0x5020, 4) | 0x60d974 | FLOAT_ADD@0x60d974 |
| fVar17 | (register, 0x5020, 4) | 0x60da28 | FLOAT_ADD@0x60da28 |
| fVar16 | (register, 0x5040, 4) | 0x60d758 | FLOAT_ADD@0x60d758 |
| fVar16 | (register, 0x5040, 4) | 0x60d80c | FLOAT_ADD@0x60d80c |
| fVar16 | (register, 0x5040, 4) | 0x60d8c0 | FLOAT_ADD@0x60d8c0 |
| fVar16 | (register, 0x5040, 4) | 0x60d974 | FLOAT_ADD@0x60d974 |
| fVar16 | (register, 0x5040, 4) | 0x60da28 | FLOAT_ADD@0x60da28 |
| uVar14 | (register, 0x40e0, 4) | 0x60d6a0 | CAST@0x60d6a8, INT_AND@0x60d6a8, INT_AND@0x60d6b8, INT_ADD@0x60da70, CAST@0x60da74 |
| pCVar4 | (unique, 0x3b500, 8) | 0x60d720 | PTRSUB@0x60d724, PTRSUB@0x60d724, PTRSUB@0x60d744 |
| pCVar4 | (unique, 0x3b500, 8) | 0x60d7d4 | PTRSUB@0x60d7d8, PTRSUB@0x60d7d8, PTRSUB@0x60d7f8 |
| pCVar4 | (unique, 0x3b500, 8) | 0x60d888 | PTRSUB@0x60d88c, PTRSUB@0x60d88c, PTRSUB@0x60d8ac |
| pCVar4 | (unique, 0x3b500, 8) | 0x60d93c | PTRSUB@0x60d940, PTRSUB@0x60d940, PTRSUB@0x60d960 |
| pCVar4 | (unique, 0x3b500, 8) | 0x60d9f0 | PTRSUB@0x60d9f4, PTRSUB@0x60d9f4, PTRSUB@0x60da14 |
| uVar3 | (unique, 0x3b200, 4) | 0x60d6cc | INT_ADD@0x60d6d0 |
| uVar2 | (unique, 0x3b200, 4) | 0x60d6b0 | INT_MULT@0x60d6b4 |
| IVar9 | (register, 0x4020, 2) | 0x60da50 | INT_ADD@0x60da50 |
| IVar9 | (register, 0x4028, 2) | 0x60d99c | INT_ADD@0x60d99c |
| IVar9 | (register, 0x4030, 2) | 0x60d780 | INT_ADD@0x60d780 |
| IVar9 | (register, 0x4030, 2) | 0x60d834 | INT_ADD@0x60d834 |
| IVar9 | (register, 0x4030, 2) | 0x60d8e8 | INT_ADD@0x60d8e8 |
| pCVar8 | (unique, 0x1000015d, 8) | 0x60d6e4 | INT_NOTEQUAL@0x60d6e4, PTRSUB@0x60d6e8, PTRSUB@0x60d6e8 |
| pCVar8 | (unique, 0x10000166, 8) | 0x60d798 | INT_NOTEQUAL@0x60d798, PTRSUB@0x60d79c, PTRSUB@0x60d79c |
| pCVar8 | (unique, 0x1000016f, 8) | 0x60d84c | INT_NOTEQUAL@0x60d84c, PTRSUB@0x60d850, PTRSUB@0x60d850 |
| pCVar8 | (unique, 0x10000178, 8) | 0x60d900 | INT_NOTEQUAL@0x60d900, PTRSUB@0x60d904, PTRSUB@0x60d904 |
| pCVar8 | (unique, 0x10000181, 8) | 0x60d9b4 | INT_NOTEQUAL@0x60d9b4, PTRSUB@0x60d9b8, PTRSUB@0x60d9b8 |
| uVar7 | (register, 0x4008, 4) | 0x60d6c0 | CAST@0x60d6c0, INT_AND@0x60d6c0, INT_AND@0x60d6c8, INT_ADD@0x60da60, CAST@0x60da64 |

### SSA Def-Use Graph

Nodes: 135 | Edges: 453

## Decompiler AST

Nodes: 1190 | Edges: 1189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60d594 | — |
| block_1 | BlockNode | B1 | 0x60d638 | — |
| block_2 | BlockNode | B2 | 0x60d630 | — |
| block_3 | BlockNode | B3 | 0x60d640 | — |
| block_4 | BlockNode | B4 | 0x60d654 | — |
| block_5 | BlockNode | B5 | 0x60d6a0 | — |
| block_6 | BlockNode | B6 | 0x60d6a8 | — |
| block_7 | BlockNode | B7 | 0x60d6b0 | — |
| block_8 | BlockNode | B8 | 0x60d6b0 | — |
| block_9 | BlockNode | B9 | 0x60d6c0 | — |
| block_10 | BlockNode | B10 | 0x60d6cc | — |
| block_11 | BlockNode | B11 | 0x60d6cc | — |
| block_12 | BlockNode | B12 | 0x60d6dc | — |
| block_13 | BlockNode | B13 | 0x60d6e4 | — |
| block_14 | BlockNode | B14 | 0x60d6e8 | — |
| block_15 | BlockNode | B15 | 0x60d6fc | — |
| block_16 | BlockNode | B16 | 0x60d70c | — |
| block_17 | BlockNode | B17 | 0x60d720 | — |
| block_18 | BlockNode | B18 | 0x60d720 | — |
| block_19 | BlockNode | B19 | 0x60d740 | — |
| block_20 | BlockNode | B20 | 0x60d734 | — |
| block_21 | BlockNode | B21 | 0x60d758 | — |
| block_22 | BlockNode | B22 | 0x60d764 | — |
| block_23 | BlockNode | B23 | 0x60d770 | — |
| block_24 | BlockNode | B24 | 0x60d774 | — |
| block_25 | BlockNode | B25 | 0x60d780 | — |
| block_26 | BlockNode | B26 | 0x60d78c | — |
| block_27 | BlockNode | B27 | 0x60d790 | — |
| block_28 | BlockNode | B28 | 0x60d798 | — |
| block_29 | BlockNode | B29 | 0x60d79c | — |
| block_30 | BlockNode | B30 | 0x60d7b0 | — |
| block_31 | BlockNode | B31 | 0x60d7c0 | — |
| block_32 | BlockNode | B32 | 0x60d7d4 | — |
| block_33 | BlockNode | B33 | 0x60d7d4 | — |
| block_34 | BlockNode | B34 | 0x60d7f4 | — |
| block_35 | BlockNode | B35 | 0x60d7e8 | — |
| block_36 | BlockNode | B36 | 0x60d80c | — |
| block_37 | BlockNode | B37 | 0x60d818 | — |
| block_38 | BlockNode | B38 | 0x60d824 | — |
| block_39 | BlockNode | B39 | 0x60d828 | — |
| block_40 | BlockNode | B40 | 0x60d834 | — |
| block_41 | BlockNode | B41 | 0x60d840 | — |
| block_42 | BlockNode | B42 | 0x60d844 | — |
| block_43 | BlockNode | B43 | 0x60d84c | — |
| block_44 | BlockNode | B44 | 0x60d850 | — |
| block_45 | BlockNode | B45 | 0x60d864 | — |
| block_46 | BlockNode | B46 | 0x60d874 | — |
| block_47 | BlockNode | B47 | 0x60d888 | — |
| block_48 | BlockNode | B48 | 0x60d888 | — |
| block_49 | BlockNode | B49 | 0x60d8a8 | — |
| block_50 | BlockNode | B50 | 0x60d89c | — |
| block_51 | BlockNode | B51 | 0x60d8c0 | — |
| block_52 | BlockNode | B52 | 0x60d8cc | — |
| block_53 | BlockNode | B53 | 0x60d8d8 | — |
| block_54 | BlockNode | B54 | 0x60d8dc | — |
| block_55 | BlockNode | B55 | 0x60d8e8 | — |
| block_56 | BlockNode | B56 | 0x60d8f4 | — |
| block_57 | BlockNode | B57 | 0x60d8f8 | — |
| block_58 | BlockNode | B58 | 0x60d900 | — |
| block_59 | BlockNode | B59 | 0x60d904 | — |
| block_60 | BlockNode | B60 | 0x60d918 | — |
| block_61 | BlockNode | B61 | 0x60d928 | — |
| block_62 | BlockNode | B62 | 0x60d93c | — |
| block_63 | BlockNode | B63 | 0x60d93c | — |
| block_64 | BlockNode | B64 | 0x60d95c | — |
| block_65 | BlockNode | B65 | 0x60d950 | — |
| block_66 | BlockNode | B66 | 0x60d974 | — |
| block_67 | BlockNode | B67 | 0x60d980 | — |
| block_68 | BlockNode | B68 | 0x60d98c | — |
| block_69 | BlockNode | B69 | 0x60d990 | — |
| block_70 | BlockNode | B70 | 0x60d99c | — |
| block_71 | BlockNode | B71 | 0x60d9a8 | — |
| block_72 | BlockNode | B72 | 0x60d9ac | — |
| block_73 | BlockNode | B73 | 0x60d9b4 | — |
| block_74 | BlockNode | B74 | 0x60d9b8 | — |
| block_75 | BlockNode | B75 | 0x60d9cc | — |
| block_76 | BlockNode | B76 | 0x60d9dc | — |
| block_77 | BlockNode | B77 | 0x60d9f0 | — |
| block_78 | BlockNode | B78 | 0x60d9f0 | — |
| block_79 | BlockNode | B79 | 0x60da10 | — |
| block_80 | BlockNode | B80 | 0x60da04 | — |
| block_81 | BlockNode | B81 | 0x60da28 | — |
| block_82 | BlockNode | B82 | 0x60da34 | — |
| block_83 | BlockNode | B83 | 0x60da40 | — |
| block_84 | BlockNode | B84 | 0x60da44 | — |
| block_85 | BlockNode | B85 | 0x60da50 | — |
| block_86 | BlockNode | B86 | 0x60da5c | — |
| block_87 | BlockNode | B87 | 0x60da68 | — |
| block_88 | BlockNode | B88 | 0x60da78 | — |
| stmt_0 | StmtNode | load | 0x60d5c8 | 0 |
| expr_1 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1000056a, 8) | — | — |
| stmt_2 | StmtNode | load | 0x60d5c8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60d5c8 | 2 |
| expr_5 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60d5c8 | 3 |
| expr_7 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x60d5c8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x60d5c8 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d2, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x60d5e4 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60d5e8 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x60d5ec | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x60d5f0 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x60d5f8 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x60d5fc | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x60d61c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x60d620 | 13 |
| expr_27 | ExprNode | (register, 0x40e0, 4) (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x60d624 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x60d62c | 15 |
| expr_31 | ExprNode | None (ram, 0x60d638, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x60d630 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x60d634 | 17 |
| expr_35 | ExprNode | None (ram, 0x60d640, 1) | — | — |
| stmt_36 | StmtNode | call | 0x60d638 | 18 |
| expr_37 | ExprNode | None (ram, 0x60ce20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x60d638 | 19 |
| expr_39 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x5fb, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x60d63c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x60d640 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_44 | StmtNode | store | 0x60d648 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x60d648 | 23 |
| expr_47 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (const, 0xa1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x60d650 | 24 |
| expr_49 | ExprNode | (unique, 0x2800, 1) (unique, 0x100008a2, 4), (register, 0x4048, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x60d650 | 25 |
| expr_51 | ExprNode | None (ram, 0x60da78, 1), (unique, 0x2800, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x60d650 | 26 |
| expr_53 | ExprNode | (unique, 0x100008a2, 4) (register, 0x40e0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x60d65c | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x60d660 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x60d678 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x60d67c | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x60d680 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x60d684 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x60d688 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x60d698 | 34 |
| expr_69 | ExprNode | (register, 0x4078, 4) (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x60d69c | 35 |
| expr_71 | ExprNode | (register, 0x4080, 4) (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x60d69c | 36 |
| expr_73 | ExprNode | (unique, 0x10000892, 4) (register, 0x40e0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x60d6a0 | 37 |
| expr_75 | ExprNode | (register, 0x40e0, 4) (unique, 0x10000892, 4), (unique, 0x10000896, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x60d6a0 | 38 |
| expr_77 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x60d6a4 | 39 |
| expr_79 | ExprNode | (unique, 0x2800, 1) (unique, 0x100008a6, 4), (register, 0x4080, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x60d6a4 | 40 |
| expr_81 | ExprNode | None (ram, 0x60da68, 1), (unique, 0x2800, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x60d6a4 | 41 |
| expr_83 | ExprNode | (unique, 0x100008a6, 4) (register, 0x4078, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x60d6a8 | 42 |
| expr_85 | ExprNode | (unique, 0x8100, 4) (unique, 0x100008aa, 4), (const, 0x1f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x60d6a8 | 43 |
| expr_87 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x60d6a8 | 44 |
| expr_89 | ExprNode | (unique, 0x2b900, 4) (register, 0x40e0, 4), (unique, 0x2b700, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x60d6a8 | 45 |
| expr_91 | ExprNode | (unique, 0x100008aa, 4) (register, 0x40e0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x60d6b0 | 46 |
| expr_93 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100008ae, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x60d6b0 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x60d6b0 | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x60d6b0 | 49 |
| expr_99 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x60d6b0 | 50 |
| expr_101 | ExprNode | (unique, 0x100008ae, 4) (unique, 0x2b900, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x60d6b4 | 51 |
| expr_103 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x60d6b8 | 52 |
| expr_105 | ExprNode | (unique, 0x7f400, 4) (unique, 0x1000010a, 4), (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x60d6b8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000010a, 4) (register, 0x40e0, 4), (const, 0xf, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x60d6bc | 54 |
| expr_109 | ExprNode | (unique, 0x1000089a, 4) (register, 0x4078, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x60d6c0 | 55 |
| expr_111 | ExprNode | (unique, 0x8100, 4) (unique, 0x100008b2, 4), (const, 0x1f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x60d6c0 | 56 |
| expr_113 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x60d6c0 | 57 |
| expr_115 | ExprNode | (unique, 0x2b900, 4) (register, 0x4008, 4), (unique, 0x2b700, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x60d6c0 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 4) (unique, 0x1000089a, 4), (unique, 0x1000089e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x60d6c0 | 59 |
| expr_119 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x60d6c0 | 60 |
| expr_121 | ExprNode | (unique, 0x100008b2, 4) (register, 0x4008, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x60d6c8 | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xf, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x60d6cc | 62 |
| expr_125 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100008b6, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x60d6cc | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x60d6cc | 64 |
| expr_129 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x60d6cc | 65 |
| expr_131 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x60d6cc | 66 |
| expr_133 | ExprNode | (unique, 0x100008b6, 4) (unique, 0x2b900, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x60d6d0 | 67 |
| expr_135 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x60d6d0 | 68 |
| expr_137 | ExprNode | (register, 0x4010, 8) (unique, 0x23d00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x60d6d0 | 69 |
| expr_139 | ExprNode | (register, 0x4010, 8) (unique, 0x23d00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x60d6d4 | 70 |
| expr_141 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x60d6d4 | 71 |
| expr_143 | ExprNode | (register, 0x4018, 8) (unique, 0x5a100, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x60d6d4 | 72 |
| expr_145 | ExprNode | (register, 0x4018, 8) (unique, 0x5a100, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x60d6d4 | 73 |
| expr_147 | ExprNode | (register, 0x4018, 8) (unique, 0x5a100, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x60d6d8 | 74 |
| expr_149 | ExprNode | None (ram, 0x60d78c, 1), (register, 0x4030, 1) | — | — |
| stmt_150 | StmtNode | load | 0x60d6e0 | 75 |
| expr_151 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0x10000832, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x60d6e0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000018a, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x60d6e0 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000018a, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x60d6e0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000057a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x60d6e0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000772, 8) (unique, 0x1000057a, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x60d6e0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000832, 8) (unique, 0x10000772, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x60d6e4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000165, 1) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x60d6e4 | 82 |
| expr_165 | ExprNode | None (ram, 0x60d78c, 1), (unique, 0x10000165, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x60d6e4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4020, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_168 | StmtNode | assignment | 0x60d6e4 | 84 |
| expr_169 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_170 | StmtNode | load | 0x60d6e8 | 85 |
| expr_171 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000077a, 8) | — | — |
| stmt_172 | StmtNode | load | 0x60d6e8 | 86 |
| expr_173 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x60d6e8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000077a, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x60d6e8 | 88 |
| expr_177 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000015d, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | load | 0x60d6f0 | 89 |
| expr_179 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x60d6f0 | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x60d6f4 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_184 | StmtNode | branch | 0x60d6f8 | 92 |
| expr_185 | ExprNode | None (ram, 0x60d788, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | store | 0x60d6fc | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x60d6fc | 94 |
| expr_189 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x15c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x60d6fc | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_192 | StmtNode | load | 0x60d700 | 96 |
| expr_193 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x60d700 | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x60d704 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4030, 4), (register, 0x4000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x60d704 | 99 |
| expr_199 | ExprNode | (register, 0x4030, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_200 | StmtNode | branch | 0x60d708 | 100 |
| expr_201 | ExprNode | None (ram, 0x60d788, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | load | 0x60d70c | 101 |
| expr_203 | ExprNode | (register, 0x4030, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x60d70c | 102 |
| expr_205 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x60d70c | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020a, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x60d710 | 104 |
| expr_209 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x60d710 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021a, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | load | 0x60d714 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000592, 8) | — | — |
| stmt_214 | StmtNode | load | 0x60d714 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x60d714 | 108 |
| expr_217 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x60d714 | 109 |
| expr_219 | ExprNode | (unique, 0x10000232, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x60d714 | 110 |
| expr_221 | ExprNode | (unique, 0x10000592, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x60d714 | 111 |
| expr_223 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000232, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x60d718 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4030, 8), (const, 0x30, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x60d71c | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x60d720 | 114 |
| expr_229 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x60d720 | 115 |
| expr_231 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000882, 8), (unique, 0x1000088a, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x60d720 | 116 |
| expr_233 | ExprNode | (unique, 0x10000882, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x60d720 | 117 |
| expr_235 | ExprNode | (unique, 0x1000088a, 8) (unique, 0x100008ba, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x60d720 | 118 |
| expr_237 | ExprNode | (unique, 0x100008ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | load | 0x60d724 | 119 |
| expr_239 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000078a, 8) | — | — |
| stmt_240 | StmtNode | load | 0x60d724 | 120 |
| expr_241 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x60d724 | 121 |
| expr_243 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x60d724 | 122 |
| expr_245 | ExprNode | (unique, 0x10000252, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x60d724 | 123 |
| expr_247 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x60d724 | 124 |
| expr_249 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x60d724 | 125 |
| expr_251 | ExprNode | (unique, 0x1000078a, 8) (unique, 0x100005a2, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x60d724 | 126 |
| expr_253 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005aa, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x60d728 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x60d72c | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x60d730 | 129 |
| expr_259 | ExprNode | None (ram, 0x60d740, 1), (register, 0x4010, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x60d734 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x60d738 | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x60d73c | 132 |
| expr_265 | ExprNode | None (ram, 0x60d758, 1) | — | — |
| stmt_266 | StmtNode | load | 0x60d740 | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x60d740 | 134 |
| expr_269 | ExprNode | (unique, 0x10000262, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x60d740 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000262, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | load | 0x60d744 | 136 |
| expr_273 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x60d744 | 137 |
| expr_275 | ExprNode | (unique, 0x10000272, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x60d744 | 138 |
| expr_277 | ExprNode | (unique, 0x100005c2, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x60d744 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005c2, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x60d748 | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x60d74c | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x60d74c | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x60d750 | 143 |
| expr_287 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x60d754 | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x60d758 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x60d758 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x60d758 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x60d75c | 148 |
| expr_297 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x60d760 | 149 |
| expr_299 | ExprNode | None (ram, 0x60d788, 1), (register, 0x100, 1) | — | — |
| stmt_300 | StmtNode | load | 0x60d764 | 150 |
| expr_301 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x60d76c | 151 |
| expr_303 | ExprNode | (unique, 0x2200, 1) (unique, 0x4bb00, 2), (register, 0x4020, 2) | — | — |
| stmt_304 | StmtNode | branch | 0x60d76c | 152 |
| expr_305 | ExprNode | None (ram, 0x60d788, 1), (unique, 0x2200, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x60d770 | 153 |
| expr_307 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x60d770 | 154 |
| expr_309 | ExprNode | None (ram, 0x60d780, 1), (unique, 0x31600, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x60d774 | 155 |
| expr_311 | ExprNode | (register, 0x4030, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_312 | StmtNode | store | 0x60d778 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x60d778 | 157 |
| expr_315 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1e9, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x60d778 | 158 |
| expr_317 | ExprNode | (unique, 0xe300, 8) (register, 0x4028, 8), (register, 0x4030, 8), (const, 0x8... | — | — |
| stmt_318 | StmtNode | load | 0x60d77c | 159 |
| expr_319 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x60d780 | 160 |
| expr_321 | ExprNode | (unique, 0x74a00, 2) (register, 0x4030, 2), (const, 0x1, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x60d780 | 161 |
| expr_323 | ExprNode | (register, 0x4030, 2) (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x60d780 | 162 |
| expr_325 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_326 | StmtNode | store | 0x60d784 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x60d784 | 164 |
| expr_329 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1f6, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x60d78c | 165 |
| expr_331 | ExprNode | None (ram, 0x60d840, 1), (register, 0x4038, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x60d78c | 166 |
| expr_333 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_334 | StmtNode | load | 0x60d794 | 167 |
| expr_335 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0x1000083a, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x60d794 | 168 |
| expr_337 | ExprNode | (unique, 0x100001a2, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x60d794 | 169 |
| expr_339 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a2, 8), (register, 0x4018, 8), (const, 0... | — | — |
| stmt_340 | StmtNode | assignment | 0x60d794 | 170 |
| expr_341 | ExprNode | (unique, 0x100005d2, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x60d794 | 171 |
| expr_343 | ExprNode | (unique, 0x100007a2, 8) (unique, 0x100005d2, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x60d794 | 172 |
| expr_345 | ExprNode | (unique, 0x1000083a, 8) (unique, 0x100007a2, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x60d798 | 173 |
| expr_347 | ExprNode | (unique, 0x1000016e, 1) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x60d798 | 174 |
| expr_349 | ExprNode | None (ram, 0x60d840, 1), (unique, 0x1000016e, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x60d798 | 175 |
| expr_351 | ExprNode | (unique, 0x10000166, 8) (register, 0x4020, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_352 | StmtNode | assignment | 0x60d798 | 176 |
| expr_353 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_354 | StmtNode | load | 0x60d79c | 177 |
| expr_355 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100007aa, 8) | — | — |
| stmt_356 | StmtNode | load | 0x60d79c | 178 |
| expr_357 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x60d79c | 179 |
| expr_359 | ExprNode | (unique, 0x100007aa, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x60d79c | 180 |
| expr_361 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000166, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | load | 0x60d7a4 | 181 |
| expr_363 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x60d7a4 | 182 |
| expr_365 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x60d7a8 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_368 | StmtNode | branch | 0x60d7ac | 184 |
| expr_369 | ExprNode | None (ram, 0x60d83c, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | store | 0x60d7b0 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x60d7b0 | 186 |
| expr_373 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x21e, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x60d7b0 | 187 |
| expr_375 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_376 | StmtNode | load | 0x60d7b4 | 188 |
| expr_377 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x60d7b4 | 189 |
| expr_379 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x60d7b8 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (register, 0x4030, 4), (register, 0x4000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x60d7b8 | 191 |
| expr_383 | ExprNode | (register, 0x4030, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_384 | StmtNode | branch | 0x60d7bc | 192 |
| expr_385 | ExprNode | None (ram, 0x60d83c, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | load | 0x60d7c0 | 193 |
| expr_387 | ExprNode | (register, 0x4030, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x60d7c0 | 194 |
| expr_389 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x60d7c0 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b2, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x60d7c4 | 196 |
| expr_393 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x60d7c4 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c2, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | load | 0x60d7c8 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005ea, 8) | — | — |
| stmt_398 | StmtNode | load | 0x60d7c8 | 199 |
| expr_399 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x60d7c8 | 200 |
| expr_401 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x60d7c8 | 201 |
| expr_403 | ExprNode | (unique, 0x100002da, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x60d7c8 | 202 |
| expr_405 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x60d7c8 | 203 |
| expr_407 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002da, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x60d7cc | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x4030, 8), (const, 0x30, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60d5c8 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1000056a, 8) | exact |
| 1 | 0x60d5c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x60d5c8 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60d5c8 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x60d5c8 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 5 | 0x60d5c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d2, 8), (const, 0x4, 8) | inferred |
| 6 | 0x60d5e4 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x60d5e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x60d5ec | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 9 | 0x60d5f0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 10 | 0x60d5f8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 11 | 0x60d5fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 12 | 0x60d61c | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 13 | 0x60d620 | (register, 0x40e0, 4) = trunc((register, 0x5020, 4)) | (register, 0x40e0, 4) | (register, 0x5020, 4) | inferred |
| 14 | 0x60d624 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x60d62c | if ((register, 0x108, 1)) goto (ram, 0x60d638, 1) |  | (ram, 0x60d638, 1), (register, 0x108, 1) | inferred |
| 16 | 0x60d630 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 17 | 0x60d634 | branch((ram, 0x60d640, 1)) |  | (ram, 0x60d640, 1) | inferred |
| 18 | 0x60d638 | (ram, 0x60ce20, 8)() |  | (ram, 0x60ce20, 8) | inferred |
| 19 | 0x60d638 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5fb, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5fb, 4) | inferred |
| 20 | 0x60d63c | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 21 | 0x60d640 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 22 | 0x60d648 | *((register, 0x4018, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 2) | exact |
| 23 | 0x60d648 | (ram, 0xd18350, 2) = indirect((register, 0x4040, 2), (const, 0xa1, 4)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (const, 0xa1, 4) | inferred |
| 24 | 0x60d650 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100008a2, 4), (register, 0x4048, 4)) | (unique, 0x2800, 1) | (unique, 0x100008a2, 4), (register, 0x4048, 4) | inferred |
| 25 | 0x60d650 | if ((unique, 0x2800, 1)) goto (ram, 0x60da78, 1) |  | (ram, 0x60da78, 1), (unique, 0x2800, 1) | inferred |
| 26 | 0x60d650 | (unique, 0x100008a2, 4) = cast((register, 0x40e0, 4)) | (unique, 0x100008a2, 4) | (register, 0x40e0, 4) | inferred |
| 27 | 0x60d65c | (register, 0x5020, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x60d660 | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x60d678 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 30 | 0x60d67c | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 31 | 0x60d680 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 32 | 0x60d684 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 33 | 0x60d688 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x60d698 | (register, 0x4078, 4) = trunc((register, 0x5020, 4)) | (register, 0x4078, 4) | (register, 0x5020, 4) | inferred |
| 35 | 0x60d69c | (register, 0x4080, 4) = trunc((register, 0x5040, 4)) | (register, 0x4080, 4) | (register, 0x5040, 4) | inferred |
| 36 | 0x60d69c | (unique, 0x10000892, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000892, 4) | (register, 0x40e0, 4) | inferred |
| 37 | 0x60d6a0 | (register, 0x40e0, 4) = phi((unique, 0x10000892, 4), (unique, 0x10000896, 4)) | (register, 0x40e0, 4) | (unique, 0x10000892, 4), (unique, 0x10000896, 4) | inferred |
| 38 | 0x60d6a0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 39 | 0x60d6a4 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100008a6, 4), (register, 0x4080, 4)) | (unique, 0x2800, 1) | (unique, 0x100008a6, 4), (register, 0x4080, 4) | inferred |
| 40 | 0x60d6a4 | if ((unique, 0x2800, 1)) goto (ram, 0x60da68, 1) |  | (ram, 0x60da68, 1), (unique, 0x2800, 1) | inferred |
| 41 | 0x60d6a4 | (unique, 0x100008a6, 4) = cast((register, 0x4078, 4)) | (unique, 0x100008a6, 4) | (register, 0x4078, 4) | inferred |
| 42 | 0x60d6a8 | (unique, 0x8100, 4) = int_sright((unique, 0x100008aa, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100008aa, 4), (const, 0x1f, 4) | inferred |
| 43 | 0x60d6a8 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 44 | 0x60d6a8 | (unique, 0x2b900, 4) = int_and((register, 0x40e0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40e0, 4), (unique, 0x2b700, 4) | inferred |
| 45 | 0x60d6a8 | (unique, 0x100008aa, 4) = cast((register, 0x40e0, 4)) | (unique, 0x100008aa, 4) | (register, 0x40e0, 4) | inferred |
| 46 | 0x60d6b0 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100008ae, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100008ae, 4) | inferred |
| 47 | 0x60d6b0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 48 | 0x60d6b0 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 49 | 0x60d6b0 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 50 | 0x60d6b0 | (unique, 0x100008ae, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100008ae, 4) | (unique, 0x2b900, 4) | inferred |
| 51 | 0x60d6b4 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 52 | 0x60d6b8 | (unique, 0x7f400, 4) = int_left((unique, 0x1000010a, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x1000010a, 4), (const, 0x4, 4) | inferred |
| 53 | 0x60d6b8 | (unique, 0x1000010a, 4) = int_and((register, 0x40e0, 4), (const, 0xf, 4)) | (unique, 0x1000010a, 4) | (register, 0x40e0, 4), (const, 0xf, 4) | inferred |
| 54 | 0x60d6bc | (unique, 0x1000089a, 4) = copy((register, 0x4078, 4)) | (unique, 0x1000089a, 4) | (register, 0x4078, 4) | inferred |
| 55 | 0x60d6c0 | (unique, 0x8100, 4) = int_sright((unique, 0x100008b2, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100008b2, 4), (const, 0x1f, 4) | inferred |
| 56 | 0x60d6c0 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 57 | 0x60d6c0 | (unique, 0x2b900, 4) = int_and((register, 0x4008, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4008, 4), (unique, 0x2b700, 4) | inferred |
| 58 | 0x60d6c0 | (register, 0x4008, 4) = phi((unique, 0x1000089a, 4), (unique, 0x1000089e, 4)) | (register, 0x4008, 4) | (unique, 0x1000089a, 4), (unique, 0x1000089e, 4) | inferred |
| 59 | 0x60d6c0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 60 | 0x60d6c0 | (unique, 0x100008b2, 4) = cast((register, 0x4008, 4)) | (unique, 0x100008b2, 4) | (register, 0x4008, 4) | inferred |
| 61 | 0x60d6c8 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xf, 4) | inferred |
| 62 | 0x60d6cc | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100008b6, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100008b6, 4) | inferred |
| 63 | 0x60d6cc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 64 | 0x60d6cc | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 65 | 0x60d6cc | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 66 | 0x60d6cc | (unique, 0x100008b6, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100008b6, 4) | (unique, 0x2b900, 4) | inferred |
| 67 | 0x60d6d0 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 68 | 0x60d6d0 | (register, 0x4010, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4010, 8) | (unique, 0x23d00, 4) | inferred |
| 69 | 0x60d6d0 | (register, 0x4010, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4010, 8) | (unique, 0x23d00, 4) | inferred |
| 70 | 0x60d6d4 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 71 | 0x60d6d4 | (register, 0x4018, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4018, 8) | (unique, 0x5a100, 4) | inferred |
| 72 | 0x60d6d4 | (register, 0x4018, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4018, 8) | (unique, 0x5a100, 4) | inferred |
| 73 | 0x60d6d4 | (register, 0x4018, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4018, 8) | (unique, 0x5a100, 4) | inferred |
| 74 | 0x60d6d8 | if ((register, 0x4030, 1)) goto (ram, 0x60d78c, 1) |  | (ram, 0x60d78c, 1), (register, 0x4030, 1) | inferred |
| 75 | 0x60d6e0 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0x10000832, 8) | exact |
| 76 | 0x60d6e0 | (unique, 0x1000018a, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000018a, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 77 | 0x60d6e0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000018a, 8), (register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018a, 8), (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 78 | 0x60d6e0 | (unique, 0x1000057a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000057a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 79 | 0x60d6e0 | (unique, 0x10000772, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x0, 8)) | (unique, 0x10000772, 8) | (unique, 0x1000057a, 8), (const, 0x0, 8) | inferred |
| 80 | 0x60d6e0 | (unique, 0x10000832, 8) = ptrsub((unique, 0x10000772, 8), (const, 0x0, 8)) | (unique, 0x10000832, 8) | (unique, 0x10000772, 8), (const, 0x0, 8) | inferred |
| 81 | 0x60d6e4 | (unique, 0x10000165, 1) = int_notequal((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000165, 1) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 82 | 0x60d6e4 | if ((unique, 0x10000165, 1)) goto (ram, 0x60d78c, 1) |  | (ram, 0x60d78c, 1), (unique, 0x10000165, 1) | inferred |
| 83 | 0x60d6e4 | (unique, 0x1000015d, 8) = phi((register, 0x4020, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x1000015d, 8) | (register, 0x4020, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 84 | 0x60d6e4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 85 | 0x60d6e8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000077a, 8) | exact |
| 86 | 0x60d6e8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 87 | 0x60d6e8 | (unique, 0x1000077a, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x1000077a, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 88 | 0x60d6e8 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000015d, 8), (const, 0x8, 8) | inferred |
| 89 | 0x60d6f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 90 | 0x60d6f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 91 | 0x60d6f4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 92 | 0x60d6f8 | if ((register, 0x108, 1)) goto (ram, 0x60d788, 1) |  | (ram, 0x60d788, 1), (register, 0x108, 1) | inferred |
| 93 | 0x60d6fc | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 94 | 0x60d6fc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x15c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x15c, 4) | inferred |
| 95 | 0x60d6fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 96 | 0x60d700 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 97 | 0x60d700 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 98 | 0x60d704 | (register, 0x108, 1) = int_equal((register, 0x4030, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4030, 4), (register, 0x4000, 4) | inferred |
| 99 | 0x60d704 | (register, 0x4030, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4030, 4) | (unique, 0x4bb00, 2) | inferred |
| 100 | 0x60d708 | if ((register, 0x108, 1)) goto (ram, 0x60d788, 1) |  | (ram, 0x60d788, 1), (register, 0x108, 1) | inferred |
| 101 | 0x60d70c | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x60d70c | (unique, 0x1000020a, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 103 | 0x60d70c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020a, 8), (const, 0x18, 8) | inferred |
| 104 | 0x60d710 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 105 | 0x60d710 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021a, 8), (const, 0x8, 8) | inferred |
| 106 | 0x60d714 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000592, 8) | exact |
| 107 | 0x60d714 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 108 | 0x60d714 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 109 | 0x60d714 | (unique, 0x10000232, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 110 | 0x60d714 | (unique, 0x10000592, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x10000592, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 111 | 0x60d714 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000232, 8), (const, 0x4, 8) | inferred |
| 112 | 0x60d718 | (unique, 0x23700, 8) = ptrsub((register, 0x4030, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4030, 8), (const, 0x30, 8) | inferred |
| 113 | 0x60d71c | (register, 0x108, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 114 | 0x60d720 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 115 | 0x60d720 | (unique, 0x3b500, 8) = phi((unique, 0x10000882, 8), (unique, 0x1000088a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000882, 8), (unique, 0x1000088a, 8) | inferred |
| 116 | 0x60d720 | (unique, 0x10000882, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000882, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x60d720 | (unique, 0x1000088a, 8) = copy((unique, 0x100008ba, 8)) | (unique, 0x1000088a, 8) | (unique, 0x100008ba, 8) | inferred |
| 118 | 0x60d720 | (unique, 0x100008ba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008ba, 8) | (unique, 0x23700, 8) | inferred |
| 119 | 0x60d724 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000078a, 8) | exact |
| 120 | 0x60d724 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 121 | 0x60d724 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 122 | 0x60d724 | (unique, 0x10000252, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 123 | 0x60d724 | (unique, 0x100005a2, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 124 | 0x60d724 | (unique, 0x100005aa, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x100005aa, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 125 | 0x60d724 | (unique, 0x1000078a, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x0, 8)) | (unique, 0x1000078a, 8) | (unique, 0x100005a2, 8), (const, 0x0, 8) | inferred |
| 126 | 0x60d724 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005aa, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005aa, 8), (const, 0x4, 8) | inferred |
| 127 | 0x60d728 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 128 | 0x60d72c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 129 | 0x60d730 | if ((register, 0x4010, 1)) goto (ram, 0x60d740, 1) |  | (ram, 0x60d740, 1), (register, 0x4010, 1) | inferred |
| 130 | 0x60d734 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 131 | 0x60d738 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 132 | 0x60d73c | branch((ram, 0x60d758, 1)) |  | (ram, 0x60d758, 1) | inferred |
| 133 | 0x60d740 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x60d740 | (unique, 0x10000262, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 135 | 0x60d740 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000262, 8), (const, 0x8, 8) | inferred |
| 136 | 0x60d744 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x60d744 | (unique, 0x10000272, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 138 | 0x60d744 | (unique, 0x100005c2, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x100005c2, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 139 | 0x60d744 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c2, 8), (const, 0x8, 8) | inferred |
| 140 | 0x60d748 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 141 | 0x60d74c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x60d74c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x60d750 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 144 | 0x60d754 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 145 | 0x60d758 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 146 | 0x60d758 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 147 | 0x60d758 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 148 | 0x60d75c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x60d760 | if ((register, 0x100, 1)) goto (ram, 0x60d788, 1) |  | (ram, 0x60d788, 1), (register, 0x100, 1) | inferred |
| 150 | 0x60d764 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 151 | 0x60d76c | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4020, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4020, 2) | inferred |
| 152 | 0x60d76c | if ((unique, 0x2200, 1)) goto (ram, 0x60d788, 1) |  | (ram, 0x60d788, 1), (unique, 0x2200, 1) | inferred |
| 153 | 0x60d770 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 154 | 0x60d770 | if ((unique, 0x31600, 1)) goto (ram, 0x60d780, 1) |  | (ram, 0x60d780, 1), (unique, 0x31600, 1) | inferred |
| 155 | 0x60d774 | (register, 0x4030, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4030, 8) | (unique, 0x4bb00, 2) | inferred |
| 156 | 0x60d778 | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 157 | 0x60d778 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1e9, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1e9, 4) | inferred |
| 158 | 0x60d778 | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4030, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4030, 8), (const, 0x8, 8) | inferred |
| 159 | 0x60d77c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 160 | 0x60d780 | (unique, 0x74a00, 2) = (register, 0x4030, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4030, 2), (const, 0x1, 2) | exact |
| 161 | 0x60d780 | (register, 0x4030, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4030, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 162 | 0x60d780 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 163 | 0x60d784 | *((register, 0x4018, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2) | exact |
| 164 | 0x60d784 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1f6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1f6, 4) | inferred |
| 165 | 0x60d78c | if ((register, 0x4038, 1)) goto (ram, 0x60d840, 1) |  | (ram, 0x60d840, 1), (register, 0x4038, 1) | inferred |
| 166 | 0x60d78c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 167 | 0x60d794 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0x1000083a, 8) | exact |
| 168 | 0x60d794 | (unique, 0x100001a2, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100001a2, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 169 | 0x60d794 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a2, 8), (register, 0x4018, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a2, 8), (register, 0x4018, 8), (const, 0x18, 8) | inferred |
| 170 | 0x60d794 | (unique, 0x100005d2, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100005d2, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 171 | 0x60d794 | (unique, 0x100007a2, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x0, 8)) | (unique, 0x100007a2, 8) | (unique, 0x100005d2, 8), (const, 0x0, 8) | inferred |
| 172 | 0x60d794 | (unique, 0x1000083a, 8) = ptrsub((unique, 0x100007a2, 8), (const, 0x0, 8)) | (unique, 0x1000083a, 8) | (unique, 0x100007a2, 8), (const, 0x0, 8) | inferred |
| 173 | 0x60d798 | (unique, 0x1000016e, 1) = int_notequal((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 1) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 174 | 0x60d798 | if ((unique, 0x1000016e, 1)) goto (ram, 0x60d840, 1) |  | (ram, 0x60d840, 1), (unique, 0x1000016e, 1) | inferred |
| 175 | 0x60d798 | (unique, 0x10000166, 8) = phi((register, 0x4020, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000166, 8) | (register, 0x4020, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 176 | 0x60d798 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 177 | 0x60d79c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100007aa, 8) | exact |
| 178 | 0x60d79c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 179 | 0x60d79c | (unique, 0x100007aa, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x100007aa, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 180 | 0x60d79c | (unique, 0x48500, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000166, 8), (const, 0x8, 8) | inferred |
| 181 | 0x60d7a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 182 | 0x60d7a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 183 | 0x60d7a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 184 | 0x60d7ac | if ((register, 0x108, 1)) goto (ram, 0x60d83c, 1) |  | (ram, 0x60d83c, 1), (register, 0x108, 1) | inferred |
| 185 | 0x60d7b0 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 186 | 0x60d7b0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x21e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x21e, 4) | inferred |
| 187 | 0x60d7b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 188 | 0x60d7b4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 189 | 0x60d7b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 190 | 0x60d7b8 | (register, 0x108, 1) = int_equal((register, 0x4030, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4030, 4), (register, 0x4000, 4) | inferred |
| 191 | 0x60d7b8 | (register, 0x4030, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4030, 4) | (unique, 0x4bb00, 2) | inferred |
| 192 | 0x60d7bc | if ((register, 0x108, 1)) goto (ram, 0x60d83c, 1) |  | (ram, 0x60d83c, 1), (register, 0x108, 1) | inferred |
| 193 | 0x60d7c0 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x60d7c0 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 195 | 0x60d7c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b2, 8), (const, 0x18, 8) | inferred |
| 196 | 0x60d7c4 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 197 | 0x60d7c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c2, 8), (const, 0x8, 8) | inferred |
| 198 | 0x60d7c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005ea, 8) | exact |
| 199 | 0x60d7c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 200 | 0x60d7c8 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 201 | 0x60d7c8 | (unique, 0x100002da, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 202 | 0x60d7c8 | (unique, 0x100005ea, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x100005ea, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 203 | 0x60d7c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002da, 8), (const, 0x4, 8) | inferred |
| 204 | 0x60d7cc | (unique, 0x23700, 8) = ptrsub((register, 0x4030, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4030, 8), (const, 0x30, 8) | inferred |
| 205 | 0x60d7d0 | (register, 0x108, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 206 | 0x60d7d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 207 | 0x60d7d4 | (unique, 0x3b500, 8) = phi((unique, 0x10000872, 8), (unique, 0x1000087a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000872, 8), (unique, 0x1000087a, 8) | inferred |
| 208 | 0x60d7d4 | (unique, 0x10000872, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000872, 8) | (unique, 0x23700, 8) | inferred |
| 209 | 0x60d7d4 | (unique, 0x1000087a, 8) = copy((unique, 0x100008c2, 8)) | (unique, 0x1000087a, 8) | (unique, 0x100008c2, 8) | inferred |
| 210 | 0x60d7d4 | (unique, 0x100008c2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008c2, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x60d7d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100007ba, 8) | exact |
| 212 | 0x60d7d8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 213 | 0x60d7d8 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 214 | 0x60d7d8 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 215 | 0x60d7d8 | (unique, 0x100005fa, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x100005fa, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 216 | 0x60d7d8 | (unique, 0x10000602, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x10000602, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 217 | 0x60d7d8 | (unique, 0x100007ba, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0x0, 8)) | (unique, 0x100007ba, 8) | (unique, 0x100005fa, 8), (const, 0x0, 8) | inferred |
| 218 | 0x60d7d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000602, 8), (const, 0x4, 8) | inferred |
| 219 | 0x60d7dc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 220 | 0x60d7e0 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 221 | 0x60d7e4 | if ((register, 0x4010, 1)) goto (ram, 0x60d7f4, 1) |  | (ram, 0x60d7f4, 1), (register, 0x4010, 1) | inferred |
| 222 | 0x60d7e8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 223 | 0x60d7ec | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 224 | 0x60d7f0 | branch((ram, 0x60d80c, 1)) |  | (ram, 0x60d80c, 1) | inferred |
| 225 | 0x60d7f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x60d7f4 | (unique, 0x1000030a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 227 | 0x60d7f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030a, 8), (const, 0x8, 8) | inferred |
| 228 | 0x60d7f8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x60d7f8 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 230 | 0x60d7f8 | (unique, 0x1000061a, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x1000061a, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 231 | 0x60d7f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000061a, 8), (const, 0x8, 8) | inferred |
| 232 | 0x60d7fc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 233 | 0x60d800 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 234 | 0x60d800 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 235 | 0x60d804 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 236 | 0x60d808 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 237 | 0x60d80c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 238 | 0x60d80c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 239 | 0x60d80c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 240 | 0x60d810 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 241 | 0x60d814 | if ((register, 0x100, 1)) goto (ram, 0x60d83c, 1) |  | (ram, 0x60d83c, 1), (register, 0x100, 1) | inferred |
| 242 | 0x60d818 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 243 | 0x60d820 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4020, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4020, 2) | inferred |
| 244 | 0x60d820 | if ((unique, 0x2200, 1)) goto (ram, 0x60d83c, 1) |  | (ram, 0x60d83c, 1), (unique, 0x2200, 1) | inferred |
| 245 | 0x60d824 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 246 | 0x60d824 | if ((unique, 0x31600, 1)) goto (ram, 0x60d834, 1) |  | (ram, 0x60d834, 1), (unique, 0x31600, 1) | inferred |
| 247 | 0x60d828 | (register, 0x4030, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4030, 8) | (unique, 0x4bb00, 2) | inferred |
| 248 | 0x60d82c | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 249 | 0x60d82c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2ab, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2ab, 4) | inferred |
| 250 | 0x60d82c | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4030, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4030, 8), (const, 0x8, 8) | inferred |
| 251 | 0x60d830 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 252 | 0x60d834 | (unique, 0x74a00, 2) = (register, 0x4030, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4030, 2), (const, 0x1, 2) | exact |
| 253 | 0x60d834 | (register, 0x4030, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4030, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 254 | 0x60d834 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 255 | 0x60d838 | *((register, 0x4018, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2) | exact |
| 256 | 0x60d838 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2b8, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2b8, 4) | inferred |
| 257 | 0x60d840 | if ((stack, 0x0, 1)) goto (ram, 0x60d8f4, 1) |  | (ram, 0x60d8f4, 1), (stack, 0x0, 1) | inferred |
| 258 | 0x60d840 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 259 | 0x60d848 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0x100007d2, 8) | exact |
| 260 | 0x60d848 | (unique, 0x100001aa, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100001aa, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 261 | 0x60d848 | (unique, 0x1000052a, 8) = ptradd((unique, 0x100001aa, 8), (register, 0x4018, 8), (const, 0x18, 8)) | (unique, 0x1000052a, 8) | (unique, 0x100001aa, 8), (register, 0x4018, 8), (const, 0x18, 8) | inferred |
| 262 | 0x60d848 | (unique, 0x10000532, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x1000052a, 8), (const, 0x0, 8) | inferred |
| 263 | 0x60d848 | (unique, 0x1000062a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000062a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 264 | 0x60d848 | (unique, 0xc200, 8) = ptradd((unique, 0x10000532, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000532, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 265 | 0x60d848 | (unique, 0x100007d2, 8) = ptrsub((unique, 0x1000062a, 8), (const, 0x0, 8)) | (unique, 0x100007d2, 8) | (unique, 0x1000062a, 8), (const, 0x0, 8) | inferred |
| 266 | 0x60d84c | (unique, 0x10000177, 1) = int_notequal((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000177, 1) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 267 | 0x60d84c | if ((unique, 0x10000177, 1)) goto (ram, 0x60d8f4, 1) |  | (ram, 0x60d8f4, 1), (unique, 0x10000177, 1) | inferred |
| 268 | 0x60d84c | (unique, 0x1000016f, 8) = phi((register, 0x4020, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x1000016f, 8) | (register, 0x4020, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 269 | 0x60d84c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 270 | 0x60d850 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000063a, 8) | exact |
| 271 | 0x60d850 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 272 | 0x60d850 | (unique, 0x1000063a, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 273 | 0x60d850 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000016f, 8), (const, 0x8, 8) | inferred |
| 274 | 0x60d858 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 275 | 0x60d858 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 276 | 0x60d85c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 277 | 0x60d860 | if ((register, 0x108, 1)) goto (ram, 0x60d8f0, 1) |  | (ram, 0x60d8f0, 1), (register, 0x108, 1) | inferred |
| 278 | 0x60d864 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 279 | 0x60d864 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2de, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2de, 4) | inferred |
| 280 | 0x60d864 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 281 | 0x60d868 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 282 | 0x60d868 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 283 | 0x60d86c | (register, 0x108, 1) = int_equal((register, 0x4030, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4030, 4), (register, 0x4000, 4) | inferred |
| 284 | 0x60d86c | (register, 0x4030, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4030, 4) | (unique, 0x4bb00, 2) | inferred |
| 285 | 0x60d870 | if ((register, 0x108, 1)) goto (ram, 0x60d8f0, 1) |  | (ram, 0x60d8f0, 1), (register, 0x108, 1) | inferred |
| 286 | 0x60d874 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x60d874 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 288 | 0x60d874 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035a, 8), (const, 0x18, 8) | inferred |
| 289 | 0x60d878 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 290 | 0x60d878 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000036a, 8), (const, 0x8, 8) | inferred |
| 291 | 0x60d87c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000065a, 8) | exact |
| 292 | 0x60d87c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 293 | 0x60d87c | (unique, 0x1000037a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 294 | 0x60d87c | (unique, 0x10000382, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 295 | 0x60d87c | (unique, 0x1000065a, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x1000065a, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 296 | 0x60d87c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000382, 8), (const, 0x4, 8) | inferred |
| 297 | 0x60d880 | (unique, 0x23700, 8) = ptrsub((register, 0x4030, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4030, 8), (const, 0x30, 8) | inferred |
| 298 | 0x60d884 | (register, 0x108, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 299 | 0x60d888 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 300 | 0x60d888 | (unique, 0x3b500, 8) = phi((unique, 0x10000862, 8), (unique, 0x1000086a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000862, 8), (unique, 0x1000086a, 8) | inferred |
| 301 | 0x60d888 | (unique, 0x10000862, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000862, 8) | (unique, 0x23700, 8) | inferred |
| 302 | 0x60d888 | (unique, 0x1000086a, 8) = copy((unique, 0x100008ca, 8)) | (unique, 0x1000086a, 8) | (unique, 0x100008ca, 8) | inferred |
| 303 | 0x60d888 | (unique, 0x100008ca, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008ca, 8) | (unique, 0x23700, 8) | inferred |
| 304 | 0x60d88c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100007da, 8) | exact |
| 305 | 0x60d88c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 306 | 0x60d88c | (unique, 0x1000039a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 307 | 0x60d88c | (unique, 0x100003a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 308 | 0x60d88c | (unique, 0x1000066a, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x1000066a, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 309 | 0x60d88c | (unique, 0x10000672, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (unique, 0x100003a2, 8), (const, 0x0, 8) | inferred |
| 310 | 0x60d88c | (unique, 0x100007da, 8) = ptrsub((unique, 0x1000066a, 8), (const, 0x0, 8)) | (unique, 0x100007da, 8) | (unique, 0x1000066a, 8), (const, 0x0, 8) | inferred |
| 311 | 0x60d88c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000672, 8), (const, 0x4, 8) | inferred |
| 312 | 0x60d890 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 313 | 0x60d894 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 314 | 0x60d898 | if ((register, 0x4010, 1)) goto (ram, 0x60d8a8, 1) |  | (ram, 0x60d8a8, 1), (register, 0x4010, 1) | inferred |
| 315 | 0x60d89c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 316 | 0x60d8a0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 317 | 0x60d8a4 | branch((ram, 0x60d8c0, 1)) |  | (ram, 0x60d8c0, 1) | inferred |
| 318 | 0x60d8a8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 319 | 0x60d8a8 | (unique, 0x100003b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 320 | 0x60d8a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b2, 8), (const, 0x8, 8) | inferred |
| 321 | 0x60d8ac | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 322 | 0x60d8ac | (unique, 0x100003c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 323 | 0x60d8ac | (unique, 0x1000068a, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x1000068a, 8) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 324 | 0x60d8ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000068a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000068a, 8), (const, 0x8, 8) | inferred |
| 325 | 0x60d8b0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 326 | 0x60d8b4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 327 | 0x60d8b4 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 328 | 0x60d8b8 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 329 | 0x60d8bc | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 330 | 0x60d8c0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 331 | 0x60d8c0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 332 | 0x60d8c0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 333 | 0x60d8c4 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x60d8c8 | if ((register, 0x100, 1)) goto (ram, 0x60d8f0, 1) |  | (ram, 0x60d8f0, 1), (register, 0x100, 1) | inferred |
| 335 | 0x60d8cc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 336 | 0x60d8d4 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4020, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4020, 2) | inferred |
| 337 | 0x60d8d4 | if ((unique, 0x2200, 1)) goto (ram, 0x60d8f0, 1) |  | (ram, 0x60d8f0, 1), (unique, 0x2200, 1) | inferred |
| 338 | 0x60d8d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 339 | 0x60d8d8 | if ((unique, 0x31600, 1)) goto (ram, 0x60d8e8, 1) |  | (ram, 0x60d8e8, 1), (unique, 0x31600, 1) | inferred |
| 340 | 0x60d8dc | (register, 0x4030, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4030, 8) | (unique, 0x4bb00, 2) | inferred |
| 341 | 0x60d8e0 | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 342 | 0x60d8e0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x36b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x36b, 4) | inferred |
| 343 | 0x60d8e0 | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4030, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4030, 8), (const, 0x8, 8) | inferred |
| 344 | 0x60d8e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 345 | 0x60d8e8 | (unique, 0x74a00, 2) = (register, 0x4030, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4030, 2), (const, 0x1, 2) | exact |
| 346 | 0x60d8e8 | (register, 0x4030, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4030, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 347 | 0x60d8e8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 348 | 0x60d8ec | *((register, 0x4018, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2) | exact |
| 349 | 0x60d8ec | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x378, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x378, 4) | inferred |
| 350 | 0x60d8f4 | if ((stack, 0x8, 1)) goto (ram, 0x60d9a8, 1) |  | (ram, 0x60d9a8, 1), (stack, 0x8, 1) | inferred |
| 351 | 0x60d8f4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 352 | 0x60d8fc | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x100007f2, 8) | exact |
| 353 | 0x60d8fc | (unique, 0x100001ba, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100001ba, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 354 | 0x60d8fc | (unique, 0x10000542, 8) = ptradd((unique, 0x100001ba, 8), (register, 0x4018, 8), (const, 0x18, 8)) | (unique, 0x10000542, 8) | (unique, 0x100001ba, 8), (register, 0x4018, 8), (const, 0x18, 8) | inferred |
| 355 | 0x60d8fc | (unique, 0x1000054a, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x10000542, 8), (const, 0x0, 8) | inferred |
| 356 | 0x60d8fc | (unique, 0x1000069a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000069a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 357 | 0x60d8fc | (unique, 0xc200, 8) = ptradd((unique, 0x1000054a, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000054a, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 358 | 0x60d8fc | (unique, 0x100007f2, 8) = ptrsub((unique, 0x1000069a, 8), (const, 0x0, 8)) | (unique, 0x100007f2, 8) | (unique, 0x1000069a, 8), (const, 0x0, 8) | inferred |
| 359 | 0x60d900 | (unique, 0x10000180, 1) = int_notequal((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000180, 1) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 360 | 0x60d900 | if ((unique, 0x10000180, 1)) goto (ram, 0x60d9a8, 1) |  | (ram, 0x60d9a8, 1), (unique, 0x10000180, 1) | inferred |
| 361 | 0x60d900 | (unique, 0x10000178, 8) = phi((register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000178, 8) | (register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 362 | 0x60d900 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 363 | 0x60d904 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100006aa, 8) | exact |
| 364 | 0x60d904 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 365 | 0x60d904 | (unique, 0x100006aa, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x100006aa, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 366 | 0x60d904 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000178, 8), (const, 0x8, 8) | inferred |
| 367 | 0x60d90c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 368 | 0x60d90c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 369 | 0x60d910 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 370 | 0x60d914 | if ((register, 0x108, 1)) goto (ram, 0x60d9a4, 1) |  | (ram, 0x60d9a4, 1), (register, 0x108, 1) | inferred |
| 371 | 0x60d918 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 372 | 0x60d918 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x39e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x39e, 4) | inferred |
| 373 | 0x60d918 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 374 | 0x60d91c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 375 | 0x60d91c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 376 | 0x60d920 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (register, 0x4000, 4) | inferred |
| 377 | 0x60d920 | (register, 0x4028, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4028, 4) | (unique, 0x4bb00, 2) | inferred |
| 378 | 0x60d924 | if ((register, 0x108, 1)) goto (ram, 0x60d9a4, 1) |  | (ram, 0x60d9a4, 1), (register, 0x108, 1) | inferred |
| 379 | 0x60d928 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 380 | 0x60d928 | (unique, 0x10000402, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 381 | 0x60d928 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000402, 8), (const, 0x18, 8) | inferred |
| 382 | 0x60d92c | (unique, 0x10000412, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 383 | 0x60d92c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000412, 8), (const, 0x8, 8) | inferred |
| 384 | 0x60d930 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006ca, 8) | exact |
| 385 | 0x60d930 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 386 | 0x60d930 | (unique, 0x10000422, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 387 | 0x60d930 | (unique, 0x1000042a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 388 | 0x60d930 | (unique, 0x100006ca, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x0, 8)) | (unique, 0x100006ca, 8) | (unique, 0x10000422, 8), (const, 0x0, 8) | inferred |
| 389 | 0x60d930 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000042a, 8), (const, 0x4, 8) | inferred |
| 390 | 0x60d934 | (unique, 0x23700, 8) = ptrsub((register, 0x4028, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x30, 8) | inferred |
| 391 | 0x60d938 | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 392 | 0x60d93c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 393 | 0x60d93c | (unique, 0x3b500, 8) = phi((unique, 0x10000852, 8), (unique, 0x1000085a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000852, 8), (unique, 0x1000085a, 8) | inferred |
| 394 | 0x60d93c | (unique, 0x10000852, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000852, 8) | (unique, 0x23700, 8) | inferred |
| 395 | 0x60d93c | (unique, 0x1000085a, 8) = copy((unique, 0x100008d2, 8)) | (unique, 0x1000085a, 8) | (unique, 0x100008d2, 8) | inferred |
| 396 | 0x60d93c | (unique, 0x100008d2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008d2, 8) | (unique, 0x23700, 8) | inferred |
| 397 | 0x60d940 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100007fa, 8) | exact |
| 398 | 0x60d940 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 399 | 0x60d940 | (unique, 0x10000442, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 400 | 0x60d940 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 401 | 0x60d940 | (unique, 0x100006da, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x100006da, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 402 | 0x60d940 | (unique, 0x100006e2, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 8)) | (unique, 0x100006e2, 8) | (unique, 0x1000044a, 8), (const, 0x0, 8) | inferred |
| 403 | 0x60d940 | (unique, 0x100007fa, 8) = ptrsub((unique, 0x100006da, 8), (const, 0x0, 8)) | (unique, 0x100007fa, 8) | (unique, 0x100006da, 8), (const, 0x0, 8) | inferred |
| 404 | 0x60d940 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006e2, 8), (const, 0x4, 8) | inferred |
| 405 | 0x60d944 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 406 | 0x60d948 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 407 | 0x60d94c | if ((register, 0x4010, 1)) goto (ram, 0x60d95c, 1) |  | (ram, 0x60d95c, 1), (register, 0x4010, 1) | inferred |
| 408 | 0x60d950 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 409 | 0x60d954 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 410 | 0x60d958 | branch((ram, 0x60d974, 1)) |  | (ram, 0x60d974, 1) | inferred |
| 411 | 0x60d95c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 412 | 0x60d95c | (unique, 0x1000045a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 413 | 0x60d95c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045a, 8), (const, 0x8, 8) | inferred |
| 414 | 0x60d960 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 415 | 0x60d960 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 416 | 0x60d960 | (unique, 0x100006fa, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x100006fa, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 417 | 0x60d960 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006fa, 8), (const, 0x8, 8) | inferred |
| 418 | 0x60d964 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 419 | 0x60d968 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 420 | 0x60d968 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 421 | 0x60d96c | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 422 | 0x60d970 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 423 | 0x60d974 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 424 | 0x60d974 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 425 | 0x60d974 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 426 | 0x60d978 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 427 | 0x60d97c | if ((register, 0x100, 1)) goto (ram, 0x60d9a4, 1) |  | (ram, 0x60d9a4, 1), (register, 0x100, 1) | inferred |
| 428 | 0x60d980 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 429 | 0x60d988 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4020, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4020, 2) | inferred |
| 430 | 0x60d988 | if ((unique, 0x2200, 1)) goto (ram, 0x60d9a4, 1) |  | (ram, 0x60d9a4, 1), (unique, 0x2200, 1) | inferred |
| 431 | 0x60d98c | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 432 | 0x60d98c | if ((unique, 0x31600, 1)) goto (ram, 0x60d99c, 1) |  | (ram, 0x60d99c, 1), (unique, 0x31600, 1) | inferred |
| 433 | 0x60d990 | (register, 0x4028, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4028, 8) | (unique, 0x4bb00, 2) | inferred |
| 434 | 0x60d994 | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 435 | 0x60d994 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x42b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x42b, 4) | inferred |
| 436 | 0x60d994 | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (register, 0x4028, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (register, 0x4028, 8), (const, 0x8, 8) | inferred |
| 437 | 0x60d998 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 438 | 0x60d99c | (unique, 0x74a00, 2) = (register, 0x4028, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4028, 2), (const, 0x1, 2) | exact |
| 439 | 0x60d99c | (register, 0x4028, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4028, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 440 | 0x60d99c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 441 | 0x60d9a0 | *((register, 0x4018, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x74a00, 2) | exact |
| 442 | 0x60d9a0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x438, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x438, 4) | inferred |
| 443 | 0x60d9a8 | if ((stack, 0x10, 1)) goto (ram, 0x60da5c, 1) |  | (ram, 0x60da5c, 1), (stack, 0x10, 1) | inferred |
| 444 | 0x60d9a8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 445 | 0x60d9b0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x10000812, 8) | exact |
| 446 | 0x60d9b0 | (unique, 0x10000192, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000192, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 447 | 0x60d9b0 | (unique, 0x1000055a, 8) = ptradd((unique, 0x10000192, 8), (register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x1000055a, 8) | (unique, 0x10000192, 8), (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 448 | 0x60d9b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055a, 8), (const, 0x8, 8) | inferred |
| 449 | 0x60d9b0 | (unique, 0x1000070a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000070a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 450 | 0x60d9b0 | (unique, 0x10000812, 8) = ptrsub((unique, 0x1000070a, 8), (const, 0x0, 8)) | (unique, 0x10000812, 8) | (unique, 0x1000070a, 8), (const, 0x0, 8) | inferred |
| 451 | 0x60d9b4 | (unique, 0x10000189, 1) = int_notequal((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000189, 1) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 452 | 0x60d9b4 | if ((unique, 0x10000189, 1)) goto (ram, 0x60da5c, 1) |  | (ram, 0x60da5c, 1), (unique, 0x10000189, 1) | inferred |
| 453 | 0x60d9b4 | (unique, 0x10000181, 8) = phi((register, 0x4010, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000181, 8) | (register, 0x4010, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 454 | 0x60d9b4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 455 | 0x60d9b8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000712, 8) | exact |
| 456 | 0x60d9b8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 457 | 0x60d9b8 | (unique, 0x10000712, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 458 | 0x60d9b8 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000181, 8), (const, 0x8, 8) | inferred |
| 459 | 0x60d9c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 460 | 0x60d9c0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 461 | 0x60d9c4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 462 | 0x60d9c8 | if ((register, 0x108, 1)) goto (ram, 0x60da58, 1) |  | (ram, 0x60da58, 1), (register, 0x108, 1) | inferred |
| 463 | 0x60d9cc | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 464 | 0x60d9cc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x464, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x464, 4) | inferred |
| 465 | 0x60d9cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 466 | 0x60d9d0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 467 | 0x60d9d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 468 | 0x60d9d4 | (register, 0x108, 1) = int_equal((register, 0x4020, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (register, 0x4000, 4) | inferred |
| 469 | 0x60d9d4 | (register, 0x4020, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4020, 4) | (unique, 0x4bb00, 2) | inferred |
| 470 | 0x60d9d8 | if ((register, 0x108, 1)) goto (ram, 0x60da58, 1) |  | (ram, 0x60da58, 1), (register, 0x108, 1) | inferred |
| 471 | 0x60d9dc | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 472 | 0x60d9dc | (unique, 0x100004aa, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 473 | 0x60d9dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004aa, 8), (const, 0x18, 8) | inferred |
| 474 | 0x60d9e0 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 475 | 0x60d9e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ba, 8), (const, 0x8, 8) | inferred |
| 476 | 0x60d9e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000732, 8) | exact |
| 477 | 0x60d9e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 478 | 0x60d9e4 | (unique, 0x100004ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 479 | 0x60d9e4 | (unique, 0x100004d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 480 | 0x60d9e4 | (unique, 0x10000732, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x0, 8)) | (unique, 0x10000732, 8) | (unique, 0x100004ca, 8), (const, 0x0, 8) | inferred |
| 481 | 0x60d9e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004d2, 8), (const, 0x4, 8) | inferred |
| 482 | 0x60d9e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4020, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x30, 8) | inferred |
| 483 | 0x60d9ec | (register, 0x108, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 484 | 0x60d9f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 485 | 0x60d9f0 | (unique, 0x3b500, 8) = phi((unique, 0x10000842, 8), (unique, 0x1000084a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000842, 8), (unique, 0x1000084a, 8) | inferred |
| 486 | 0x60d9f0 | (unique, 0x10000842, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000842, 8) | (unique, 0x23700, 8) | inferred |
| 487 | 0x60d9f0 | (unique, 0x1000084a, 8) = copy((unique, 0x100008da, 8)) | (unique, 0x1000084a, 8) | (unique, 0x100008da, 8) | inferred |
| 488 | 0x60d9f0 | (unique, 0x100008da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008da, 8) | (unique, 0x23700, 8) | inferred |
| 489 | 0x60d9f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000081a, 8) | exact |
| 490 | 0x60d9f4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 491 | 0x60d9f4 | (unique, 0x100004ea, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ea, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 492 | 0x60d9f4 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 493 | 0x60d9f4 | (unique, 0x10000742, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x0, 8)) | (unique, 0x10000742, 8) | (unique, 0x100004ea, 8), (const, 0x0, 8) | inferred |
| 494 | 0x60d9f4 | (unique, 0x1000074a, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x0, 8)) | (unique, 0x1000074a, 8) | (unique, 0x100004f2, 8), (const, 0x0, 8) | inferred |
| 495 | 0x60d9f4 | (unique, 0x1000081a, 8) = ptrsub((unique, 0x10000742, 8), (const, 0x0, 8)) | (unique, 0x1000081a, 8) | (unique, 0x10000742, 8), (const, 0x0, 8) | inferred |
| 496 | 0x60d9f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000074a, 8), (const, 0x4, 8) | inferred |
| 497 | 0x60d9f8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 498 | 0x60d9fc | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 499 | 0x60da00 | if ((register, 0x4010, 1)) goto (ram, 0x60da10, 1) |  | (ram, 0x60da10, 1), (register, 0x4010, 1) | inferred |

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
| 0 | bCheckPeds | bool | parameter | 0 | 0 | 0 |
| 8 | bCheckObjects | bool | parameter | 0 | 0 | 0 |
| 16 | bCheckDummies | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 89 | **Edges:** 140

```mermaid
flowchart TD
    BB0["Block 0\n0x60d594\n0x60d62c"]
    BB1["Block 1\n0x60d638\n0x60d63c"]
    BB2["Block 2\n0x60d630\n0x60d634"]
    BB3["Block 3\n0x60d640\n0x60d650"]
    BB4["Block 4\n0x60d654\n0x60d69c"]
    BB5["Block 5\n0x60d6a0\n0x60d6a4"]
    BB6["Block 6\n0x60d6a8\n0x60d6b0"]
    BB7["Block 7\n0x60d6b0\n0x60d6b0"]
    BB8["Block 8\n0x60d6b0\n0x60d6bc"]
    BB9["Block 9\n0x60d6c0\n0x60d6cc"]
    BB10["Block 10\n0x60d6cc\n0x60d6cc"]
    BB11["Block 11\n0x60d6cc\n0x60d6d8"]
    BB12["Block 12\n0x60d6dc\n0x60d6e4"]
    BB13["Block 13\n0x60d6e4\n0x60d6e4"]
    BB14["Block 14\n0x60d6e8\n0x60d6f8"]
    BB15["Block 15\n0x60d6fc\n0x60d708"]
    BB16["Block 16\n0x60d70c\n0x60d720"]
    BB17["Block 17\n0x60d720\n0x60d720"]
    BB18["Block 18\n0x60d720\n0x60d730"]
    BB19["Block 19\n0x60d740\n0x60d754"]
    BB20["Block 20\n0x60d734\n0x60d73c"]
    BB21["Block 21\n0x60d758\n0x60d760"]
    BB22["Block 22\n0x60d764\n0x60d76c"]
    BB23["Block 23\n0x60d770\n0x60d770"]
    BB24["Block 24\n0x60d774\n0x60d77c"]
    BB25["Block 25\n0x60d780\n0x60d784"]
    BB26["Block 26\n0x60d78c\n0x60d78c"]
    BB27["Block 27\n0x60d790\n0x60d798"]
    BB28["Block 28\n0x60d798\n0x60d798"]
    BB29["Block 29\n0x60d79c\n0x60d7ac"]
    BB30["Block 30\n0x60d7b0\n0x60d7bc"]
    BB31["Block 31\n0x60d7c0\n0x60d7d4"]
    BB32["Block 32\n0x60d7d4\n0x60d7d4"]
    BB33["Block 33\n0x60d7d4\n0x60d7e4"]
    BB34["Block 34\n0x60d7f4\n0x60d808"]
    BB35["Block 35\n0x60d7e8\n0x60d7f0"]
    BB36["Block 36\n0x60d80c\n0x60d814"]
    BB37["Block 37\n0x60d818\n0x60d820"]
    BB38["Block 38\n0x60d824\n0x60d824"]
    BB39["Block 39\n0x60d828\n0x60d830"]
    BB40["Block 40\n0x60d834\n0x60d838"]
    BB41["Block 41\n0x60d840\n0x60d840"]
    BB42["Block 42\n0x60d844\n0x60d84c"]
    BB43["Block 43\n0x60d84c\n0x60d84c"]
    BB44["Block 44\n0x60d850\n0x60d860"]
    BB45["Block 45\n0x60d864\n0x60d870"]
    BB46["Block 46\n0x60d874\n0x60d888"]
    BB47["Block 47\n0x60d888\n0x60d888"]
    BB48["Block 48\n0x60d888\n0x60d898"]
    BB49["Block 49\n0x60d8a8\n0x60d8bc"]
    BB50["Block 50\n0x60d89c\n0x60d8a4"]
    BB51["Block 51\n0x60d8c0\n0x60d8c8"]
    BB52["Block 52\n0x60d8cc\n0x60d8d4"]
    BB53["Block 53\n0x60d8d8\n0x60d8d8"]
    BB54["Block 54\n0x60d8dc\n0x60d8e4"]
    BB55["Block 55\n0x60d8e8\n0x60d8ec"]
    BB56["Block 56\n0x60d8f4\n0x60d8f4"]
    BB57["Block 57\n0x60d8f8\n0x60d900"]
    BB58["Block 58\n0x60d900\n0x60d900"]
    BB59["Block 59\n0x60d904\n0x60d914"]
    BB60["Block 60\n0x60d918\n0x60d924"]
    BB61["Block 61\n0x60d928\n0x60d93c"]
    BB62["Block 62\n0x60d93c\n0x60d93c"]
    BB63["Block 63\n0x60d93c\n0x60d94c"]
    BB64["Block 64\n0x60d95c\n0x60d970"]
    BB65["Block 65\n0x60d950\n0x60d958"]
    BB66["Block 66\n0x60d974\n0x60d97c"]
    BB67["Block 67\n0x60d980\n0x60d988"]
    BB68["Block 68\n0x60d98c\n0x60d98c"]
    BB69["Block 69\n0x60d990\n0x60d998"]
    BB70["Block 70\n0x60d99c\n0x60d9a0"]
    BB71["Block 71\n0x60d9a8\n0x60d9a8"]
    BB72["Block 72\n0x60d9ac\n0x60d9b4"]
    BB73["Block 73\n0x60d9b4\n0x60d9b4"]
    BB74["Block 74\n0x60d9b8\n0x60d9c8"]
    BB75["Block 75\n0x60d9cc\n0x60d9d8"]
    BB76["Block 76\n0x60d9dc\n0x60d9f0"]
    BB77["Block 77\n0x60d9f0\n0x60d9f0"]
    BB78["Block 78\n0x60d9f0\n0x60da00"]
    BB79["Block 79\n0x60da10\n0x60da24"]
    BB80["Block 80\n0x60da04\n0x60da0c"]
    BB81["Block 81\n0x60da28\n0x60da30"]
    BB82["Block 82\n0x60da34\n0x60da3c"]
    BB83["Block 83\n0x60da40\n0x60da40"]
    BB84["Block 84\n0x60da44\n0x60da4c"]
    BB85["Block 85\n0x60da50\n0x60da54"]
    BB86["Block 86\n0x60da5c\n0x60da64"]
    BB87["Block 87\n0x60da68\n0x60da74"]
    BB88["Block 88\n0x60da78\n0x60da9c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB88
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB87
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB26
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB13
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB13
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB13
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB13
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB13
    BB26 -->|"branch false"| BB41
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB41
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB28
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB28
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB28
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB28
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB28
    BB41 -->|"branch false"| BB56
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB56
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB43
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB43
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB43
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB43
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB43
    BB56 -->|"branch false"| BB71
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB71
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB58
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB58
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB58
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB58
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB58
    BB71 -->|"branch false"| BB86
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB86
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB73
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB73
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB73
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB73
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB73
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB9
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60d594 | 0x60d62c | 0 | 2 |
| 1 | 0x60d638 | 0x60d63c | 1 | 1 |
| 2 | 0x60d630 | 0x60d634 | 1 | 1 |
| 3 | 0x60d640 | 0x60d650 | 2 | 2 |
| 4 | 0x60d654 | 0x60d69c | 1 | 1 |
| 5 | 0x60d6a0 | 0x60d6a4 | 2 | 2 |
| 6 | 0x60d6a8 | 0x60d6b0 | 1 | 2 |
| 7 | 0x60d6b0 | 0x60d6b0 | 1 | 1 |
| 8 | 0x60d6b0 | 0x60d6bc | 2 | 1 |
| 9 | 0x60d6c0 | 0x60d6cc | 2 | 2 |
| 10 | 0x60d6cc | 0x60d6cc | 1 | 1 |
| 11 | 0x60d6cc | 0x60d6d8 | 2 | 2 |
| 12 | 0x60d6dc | 0x60d6e4 | 1 | 1 |
| 13 | 0x60d6e4 | 0x60d6e4 | 6 | 2 |
| 14 | 0x60d6e8 | 0x60d6f8 | 1 | 2 |
| 15 | 0x60d6fc | 0x60d708 | 1 | 2 |
| 16 | 0x60d70c | 0x60d720 | 1 | 2 |
| 17 | 0x60d720 | 0x60d720 | 1 | 1 |
| 18 | 0x60d720 | 0x60d730 | 2 | 2 |
| 19 | 0x60d740 | 0x60d754 | 1 | 1 |
| 20 | 0x60d734 | 0x60d73c | 1 | 1 |
| 21 | 0x60d758 | 0x60d760 | 2 | 2 |
| 22 | 0x60d764 | 0x60d76c | 1 | 2 |
| 23 | 0x60d770 | 0x60d770 | 1 | 2 |
| 24 | 0x60d774 | 0x60d77c | 1 | 1 |
| 25 | 0x60d780 | 0x60d784 | 2 | 1 |
| 26 | 0x60d78c | 0x60d78c | 2 | 2 |
| 27 | 0x60d790 | 0x60d798 | 1 | 1 |
| 28 | 0x60d798 | 0x60d798 | 6 | 2 |
| 29 | 0x60d79c | 0x60d7ac | 1 | 2 |
| 30 | 0x60d7b0 | 0x60d7bc | 1 | 2 |
| 31 | 0x60d7c0 | 0x60d7d4 | 1 | 2 |
| 32 | 0x60d7d4 | 0x60d7d4 | 1 | 1 |
| 33 | 0x60d7d4 | 0x60d7e4 | 2 | 2 |
| 34 | 0x60d7f4 | 0x60d808 | 1 | 1 |
| 35 | 0x60d7e8 | 0x60d7f0 | 1 | 1 |
| 36 | 0x60d80c | 0x60d814 | 2 | 2 |
| 37 | 0x60d818 | 0x60d820 | 1 | 2 |
| 38 | 0x60d824 | 0x60d824 | 1 | 2 |
| 39 | 0x60d828 | 0x60d830 | 1 | 1 |
| 40 | 0x60d834 | 0x60d838 | 2 | 1 |
| 41 | 0x60d840 | 0x60d840 | 2 | 2 |
| 42 | 0x60d844 | 0x60d84c | 1 | 1 |
| 43 | 0x60d84c | 0x60d84c | 6 | 2 |
| 44 | 0x60d850 | 0x60d860 | 1 | 2 |
| 45 | 0x60d864 | 0x60d870 | 1 | 2 |
| 46 | 0x60d874 | 0x60d888 | 1 | 2 |
| 47 | 0x60d888 | 0x60d888 | 1 | 1 |
| 48 | 0x60d888 | 0x60d898 | 2 | 2 |
| 49 | 0x60d8a8 | 0x60d8bc | 1 | 1 |
| 50 | 0x60d89c | 0x60d8a4 | 1 | 1 |
| 51 | 0x60d8c0 | 0x60d8c8 | 2 | 2 |
| 52 | 0x60d8cc | 0x60d8d4 | 1 | 2 |
| 53 | 0x60d8d8 | 0x60d8d8 | 1 | 2 |
| 54 | 0x60d8dc | 0x60d8e4 | 1 | 1 |
| 55 | 0x60d8e8 | 0x60d8ec | 2 | 1 |
| 56 | 0x60d8f4 | 0x60d8f4 | 2 | 2 |
| 57 | 0x60d8f8 | 0x60d900 | 1 | 1 |
| 58 | 0x60d900 | 0x60d900 | 6 | 2 |
| 59 | 0x60d904 | 0x60d914 | 1 | 2 |
| 60 | 0x60d918 | 0x60d924 | 1 | 2 |
| 61 | 0x60d928 | 0x60d93c | 1 | 2 |
| 62 | 0x60d93c | 0x60d93c | 1 | 1 |
| 63 | 0x60d93c | 0x60d94c | 2 | 2 |
| 64 | 0x60d95c | 0x60d970 | 1 | 1 |
| 65 | 0x60d950 | 0x60d958 | 1 | 1 |
| 66 | 0x60d974 | 0x60d97c | 2 | 2 |
| 67 | 0x60d980 | 0x60d988 | 1 | 2 |
| 68 | 0x60d98c | 0x60d98c | 1 | 2 |
| 69 | 0x60d990 | 0x60d998 | 1 | 1 |
| 70 | 0x60d99c | 0x60d9a0 | 2 | 1 |
| 71 | 0x60d9a8 | 0x60d9a8 | 2 | 2 |
| 72 | 0x60d9ac | 0x60d9b4 | 1 | 1 |
| 73 | 0x60d9b4 | 0x60d9b4 | 6 | 2 |
| 74 | 0x60d9b8 | 0x60d9c8 | 1 | 2 |
| 75 | 0x60d9cc | 0x60d9d8 | 1 | 2 |
| 76 | 0x60d9dc | 0x60d9f0 | 1 | 2 |
| 77 | 0x60d9f0 | 0x60d9f0 | 1 | 1 |
| 78 | 0x60d9f0 | 0x60da00 | 2 | 2 |
| 79 | 0x60da10 | 0x60da24 | 1 | 1 |
| 80 | 0x60da04 | 0x60da0c | 1 | 1 |
| 81 | 0x60da28 | 0x60da30 | 2 | 2 |
| 82 | 0x60da34 | 0x60da3c | 1 | 2 |
| 83 | 0x60da40 | 0x60da40 | 1 | 2 |
| 84 | 0x60da44 | 0x60da4c | 1 | 1 |
| 85 | 0x60da50 | 0x60da54 | 2 | 1 |
| 86 | 0x60da5c | 0x60da64 | 2 | 2 |
| 87 | 0x60da68 | 0x60da74 | 2 | 2 |
| 88 | 0x60da78 | 0x60da9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 75 | **Edges:** 124

```mermaid
flowchart TD
    BB0["Block 0\n0x60d594\n0x60d62f"]
    BB1["Block 1\n0x60d630\n0x60d637"]
    BB2["Block 2\n0x60d638\n0x60d63f"]
    BB3["Block 3\n0x60d640\n0x60d653"]
    BB4["Block 4\n0x60d654\n0x60d69f"]
    BB5["Block 5\n0x60d6a0\n0x60d6a7"]
    BB6["Block 6\n0x60d6a8\n0x60d6bf"]
    BB7["Block 7\n0x60d6c0\n0x60d6db"]
    BB8["Block 8\n0x60d6dc\n0x60d6e7"]
    BB9["Block 9\n0x60d6e8\n0x60d6fb"]
    BB10["Block 10\n0x60d6fc\n0x60d70b"]
    BB11["Block 11\n0x60d70c\n0x60d733"]
    BB12["Block 12\n0x60d734\n0x60d73f"]
    BB13["Block 13\n0x60d740\n0x60d757"]
    BB14["Block 14\n0x60d758\n0x60d763"]
    BB15["Block 15\n0x60d764\n0x60d76f"]
    BB16["Block 16\n0x60d770\n0x60d773"]
    BB17["Block 17\n0x60d774\n0x60d77f"]
    BB18["Block 18\n0x60d780\n0x60d787"]
    BB19["Block 19\n0x60d788\n0x60d78b"]
    BB20["Block 20\n0x60d78c\n0x60d78f"]
    BB21["Block 21\n0x60d790\n0x60d79b"]
    BB22["Block 22\n0x60d79c\n0x60d7af"]
    BB23["Block 23\n0x60d7b0\n0x60d7bf"]
    BB24["Block 24\n0x60d7c0\n0x60d7e7"]
    BB25["Block 25\n0x60d7e8\n0x60d7f3"]
    BB26["Block 26\n0x60d7f4\n0x60d80b"]
    BB27["Block 27\n0x60d80c\n0x60d817"]
    BB28["Block 28\n0x60d818\n0x60d823"]
    BB29["Block 29\n0x60d824\n0x60d827"]
    BB30["Block 30\n0x60d828\n0x60d833"]
    BB31["Block 31\n0x60d834\n0x60d83b"]
    BB32["Block 32\n0x60d83c\n0x60d83f"]
    BB33["Block 33\n0x60d840\n0x60d843"]
    BB34["Block 34\n0x60d844\n0x60d84f"]
    BB35["Block 35\n0x60d850\n0x60d863"]
    BB36["Block 36\n0x60d864\n0x60d873"]
    BB37["Block 37\n0x60d874\n0x60d89b"]
    BB38["Block 38\n0x60d89c\n0x60d8a7"]
    BB39["Block 39\n0x60d8a8\n0x60d8bf"]
    BB40["Block 40\n0x60d8c0\n0x60d8cb"]
    BB41["Block 41\n0x60d8cc\n0x60d8d7"]
    BB42["Block 42\n0x60d8d8\n0x60d8db"]
    BB43["Block 43\n0x60d8dc\n0x60d8e7"]
    BB44["Block 44\n0x60d8e8\n0x60d8ef"]
    BB45["Block 45\n0x60d8f0\n0x60d8f3"]
    BB46["Block 46\n0x60d8f4\n0x60d8f7"]
    BB47["Block 47\n0x60d8f8\n0x60d903"]
    BB48["Block 48\n0x60d904\n0x60d917"]
    BB49["Block 49\n0x60d918\n0x60d927"]
    BB50["Block 50\n0x60d928\n0x60d94f"]
    BB51["Block 51\n0x60d950\n0x60d95b"]
    BB52["Block 52\n0x60d95c\n0x60d973"]
    BB53["Block 53\n0x60d974\n0x60d97f"]
    BB54["Block 54\n0x60d980\n0x60d98b"]
    BB55["Block 55\n0x60d98c\n0x60d98f"]
    BB56["Block 56\n0x60d990\n0x60d99b"]
    BB57["Block 57\n0x60d99c\n0x60d9a3"]
    BB58["Block 58\n0x60d9a4\n0x60d9a7"]
    BB59["Block 59\n0x60d9a8\n0x60d9ab"]
    BB60["Block 60\n0x60d9ac\n0x60d9b7"]
    BB61["Block 61\n0x60d9b8\n0x60d9cb"]
    BB62["Block 62\n0x60d9cc\n0x60d9db"]
    BB63["Block 63\n0x60d9dc\n0x60da03"]
    BB64["Block 64\n0x60da04\n0x60da0f"]
    BB65["Block 65\n0x60da10\n0x60da27"]
    BB66["Block 66\n0x60da28\n0x60da33"]
    BB67["Block 67\n0x60da34\n0x60da3f"]
    BB68["Block 68\n0x60da40\n0x60da43"]
    BB69["Block 69\n0x60da44\n0x60da4f"]
    BB70["Block 70\n0x60da50\n0x60da57"]
    BB71["Block 71\n0x60da58\n0x60da5b"]
    BB72["Block 72\n0x60da5c\n0x60da67"]
    BB73["Block 73\n0x60da68\n0x60da77"]
    BB74["Block 74\n0x60da78\n0x60da9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB74
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB73
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB9
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB33
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB33
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB32
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB22
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB46
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB46
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB45
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB45
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB45
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB35
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB59
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB59
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB58
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB58
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB58
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB58
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB48
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB72
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB72
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB71
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB71
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB66
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB71
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB71
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB61
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB7
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB5
    BB73 -->|"FALL THROUGH"| BB74
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60d594 | 0x60d62f | 39 |
| 1 | 0x60d630 | 0x60d637 | 2 |
| 2 | 0x60d638 | 0x60d63f | 2 |
| 3 | 0x60d640 | 0x60d653 | 5 |
| 4 | 0x60d654 | 0x60d69f | 19 |
| 5 | 0x60d6a0 | 0x60d6a7 | 2 |
| 6 | 0x60d6a8 | 0x60d6bf | 6 |
| 7 | 0x60d6c0 | 0x60d6db | 7 |
| 8 | 0x60d6dc | 0x60d6e7 | 3 |
| 9 | 0x60d6e8 | 0x60d6fb | 5 |
| 10 | 0x60d6fc | 0x60d70b | 4 |
| 11 | 0x60d70c | 0x60d733 | 10 |
| 12 | 0x60d734 | 0x60d73f | 3 |
| 13 | 0x60d740 | 0x60d757 | 6 |
| 14 | 0x60d758 | 0x60d763 | 3 |
| 15 | 0x60d764 | 0x60d76f | 3 |
| 16 | 0x60d770 | 0x60d773 | 1 |
| 17 | 0x60d774 | 0x60d77f | 3 |
| 18 | 0x60d780 | 0x60d787 | 2 |
| 19 | 0x60d788 | 0x60d78b | 1 |
| 20 | 0x60d78c | 0x60d78f | 1 |
| 21 | 0x60d790 | 0x60d79b | 3 |
| 22 | 0x60d79c | 0x60d7af | 5 |
| 23 | 0x60d7b0 | 0x60d7bf | 4 |
| 24 | 0x60d7c0 | 0x60d7e7 | 10 |
| 25 | 0x60d7e8 | 0x60d7f3 | 3 |
| 26 | 0x60d7f4 | 0x60d80b | 6 |
| 27 | 0x60d80c | 0x60d817 | 3 |
| 28 | 0x60d818 | 0x60d823 | 3 |
| 29 | 0x60d824 | 0x60d827 | 1 |
| 30 | 0x60d828 | 0x60d833 | 3 |
| 31 | 0x60d834 | 0x60d83b | 2 |
| 32 | 0x60d83c | 0x60d83f | 1 |
| 33 | 0x60d840 | 0x60d843 | 1 |
| 34 | 0x60d844 | 0x60d84f | 3 |
| 35 | 0x60d850 | 0x60d863 | 5 |
| 36 | 0x60d864 | 0x60d873 | 4 |
| 37 | 0x60d874 | 0x60d89b | 10 |
| 38 | 0x60d89c | 0x60d8a7 | 3 |
| 39 | 0x60d8a8 | 0x60d8bf | 6 |
| 40 | 0x60d8c0 | 0x60d8cb | 3 |
| 41 | 0x60d8cc | 0x60d8d7 | 3 |
| 42 | 0x60d8d8 | 0x60d8db | 1 |
| 43 | 0x60d8dc | 0x60d8e7 | 3 |
| 44 | 0x60d8e8 | 0x60d8ef | 2 |
| 45 | 0x60d8f0 | 0x60d8f3 | 1 |
| 46 | 0x60d8f4 | 0x60d8f7 | 1 |
| 47 | 0x60d8f8 | 0x60d903 | 3 |
| 48 | 0x60d904 | 0x60d917 | 5 |
| 49 | 0x60d918 | 0x60d927 | 4 |
| 50 | 0x60d928 | 0x60d94f | 10 |
| 51 | 0x60d950 | 0x60d95b | 3 |
| 52 | 0x60d95c | 0x60d973 | 6 |
| 53 | 0x60d974 | 0x60d97f | 3 |
| 54 | 0x60d980 | 0x60d98b | 3 |
| 55 | 0x60d98c | 0x60d98f | 1 |
| 56 | 0x60d990 | 0x60d99b | 3 |
| 57 | 0x60d99c | 0x60d9a3 | 2 |
| 58 | 0x60d9a4 | 0x60d9a7 | 1 |
| 59 | 0x60d9a8 | 0x60d9ab | 1 |
| 60 | 0x60d9ac | 0x60d9b7 | 3 |
| 61 | 0x60d9b8 | 0x60d9cb | 5 |
| 62 | 0x60d9cc | 0x60d9db | 4 |
| 63 | 0x60d9dc | 0x60da03 | 10 |
| 64 | 0x60da04 | 0x60da0f | 3 |
| 65 | 0x60da10 | 0x60da27 | 6 |
| 66 | 0x60da28 | 0x60da33 | 3 |
| 67 | 0x60da34 | 0x60da3f | 3 |
| 68 | 0x60da40 | 0x60da43 | 1 |
| 69 | 0x60da44 | 0x60da4f | 3 |
| 70 | 0x60da50 | 0x60da57 | 2 |
| 71 | 0x60da58 | 0x60da5b | 1 |
| 72 | 0x60da5c | 0x60da67 | 3 |
| 73 | 0x60da68 | 0x60da77 | 4 |
| 74 | 0x60da78 | 0x60da9f | 10 |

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
| 15 | 16 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 26 | 27 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 33 | 34 |
| 33 | 35 |
| 33 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 41 | 42 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 48 | 49 |
| 48 | 50 |
| 48 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 56 | 57 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 63 | 64 |
| 63 | 65 |
| 63 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 68 | 70 |
| 71 | 72 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 78 | 79 |
| 78 | 80 |
| 78 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 83 | 85 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckObjects | bool |
| parameter | bCheckPeds | bool |
| parameter | bCheckDummies | bool |
| parameter | ModelIndx | typedef uint32 dword |
| parameter | Range | float |
| parameter | Coors | CVector * |
| parameter | pNum | Int16 * |
| parameter | Dist2D | bool |
| parameter | ppResults | CEntity * * |
| parameter | MaxNum | typedef Int16 sword |
| parameter | bCheckVehicles | bool |
| parameter | bCheckBuildings | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60ce20, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindObjectsOfTypeInRange["FindObjectsOfTypeInRange"]
    FindObjectsOfTypeInRange_caller["FindObjectsOfTypeInRange"]
    FindObjectsOfTypeInRange_caller --> FindObjectsOfTypeInRange
    ClearScanCodes_callee["ClearScanCodes"]
    FindObjectsOfTypeInRange -->|"call"| ClearScanCodes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindObjectsOfTypeInRange` | `CWorld` | `0x31eae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x60ce20` | `0x60d638` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940620` | — | — | DATA | No | Yes |
| `0x31eaec` | CWorld::FindObjectsOfTypeInRange | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879ca0` | — | — | INDIRECTION | No | Yes |
| `0x8d55a0` | — | — | DATA | No | Yes |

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

