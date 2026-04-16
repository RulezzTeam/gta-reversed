# Function: `FindNearestObjectOfType`

> **Qualified Name:** `CWorld::FindNearestObjectOfType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60ee78` |
| **Signature** | `CEntity * FindNearestObjectOfType(Int32 ModelIndex, CVector * Coors, float Range, bool Dist2D, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 288 |
| **Body Range** | `0x60ee78` .. `0x60f2f7` |

## Function Metadata

**Comment:**

World.cpp:3257
DWARF DIE: ad9fac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60ee78
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: CEntity * FindNearestObjectOfType(Int32 ModelIndex, CVector * Coors, float Range, bool Dist2D, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x60ce20 | CWorld
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* World.cpp:3257
   DWARF DIE: ad9fac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CEntity * CWorld::FindNearestObjectOfType
                    (Int32 ModelIndex,CVector *Coors,float Range,bool Dist2D,bool bCheckBuildings,
                    bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,bool bCheckDummies)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  CSimpleTransform *pCVar4;
  CEntity *pCVar5;
  uint uVar6;
  CEntity *pCVar7;
  CPtrNode *pCVar8;
  CMatrix *pCVar9;
  uint16 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  
                    /* Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???]
                       Unresolved local var: CEntity * pResult@[???]
                       Unresolved local var: float NearestDist@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  fVar17 = (Coors->super_RwV3d).x;
  fVar16 = (Coors->super_RwV3d).y;
  uVar14 = (uint)((fVar16 - Range) / 50.0 + 60.0);
  iVar15 = (int)((fVar16 + Range) / 50.0 + 60.0);
  if (ms_nCurrentScanCode == 0xffff) {
    ClearScanCodes();
    uVar10 = 1;
  }
  else {
    uVar10 = ms_nCurrentScanCode + 1;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 y@[???] */
  pCVar7 = (CEntity *)0x0;
  ms_nCurrentScanCode = uVar10;
  if ((int)uVar14 <= iVar15) {
    uVar11 = (uint)((fVar17 - Range) / 50.0 + 60.0);
    iVar12 = (int)((fVar17 + Range) / 50.0 + 60.0);
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int32 x@[???] */
      if ((int)uVar11 <= iVar12) {
        uVar2 = uVar14 & ((int)uVar14 >> 0x1f ^ 0xffffffffU);
        if (0x76 < (int)uVar2) {
          uVar2 = 0x77;
        }
        uVar13 = uVar11;
        do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: CSector * sector@[???]
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar3 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          if (0x76 < (int)uVar3) {
            uVar3 = 0x77;
          }
          uVar3 = uVar3 + uVar2 * 0x78;
          uVar6 = uVar13 & 0xf | (uVar14 & 0xf) << 4;
          if (bCheckBuildings) {
                    /* Begin: inline void FindNearestObjectOfTypeSectorList(Int32 ModelIndex,
                       CPtrList * list, CVector * Coors, float Range, bool Dist2D, CEntity * *
                       ppResult, float * pNearestDist)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar8 = ms_aSectors[uVar3].m_buildingPtrListArray.super_CPtrList.m_pHead;
            while (pCVar8 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_0_0_2_1
                       Unresolved local var: CEntity * pEntity@[???] */
              pCVar5 = pCVar8->m_pVoid;
              pCVar8 = pCVar8->m_pNext;
                    /* Begin: inline void SetScanCode(CEntity * this, uint16 nScanCode) */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
              if ((pCVar5->m_nScanCode != uVar10) &&
                 ((pCVar5->m_nScanCode = uVar10, ModelIndex < 0 ||
                  (pCVar5->m_nModelIndex == ModelIndex)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar9 = (pCVar5->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                pCVar4 = &(pCVar5->super_CPlaceable).m_transform;
                if (pCVar9 != (CMatrix *)0x0) {
                  pCVar4 = (CSimpleTransform *)&pCVar9->tx;
                }
                fVar16 = (Coors->super_RwV3d).x - (pCVar4->m_translate).super_RwV3d.x;
                fVar17 = (Coors->super_RwV3d).y - (pCVar4->m_translate).super_RwV3d.y;
                if (Dist2D) {
                  fVar16 = fVar16 * fVar16;
                  fVar17 = fVar17 * fVar17;
                }
                else {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar16 = fVar17 * fVar17 + fVar16 * fVar16;
                  fVar17 = (Coors->super_RwV3d).z - (pCVar4->m_translate).super_RwV3d.z;
                  fVar17 = fVar17 * fVar17;
                }
                if (SQRT(fVar17 + fVar16) < Range) {
                  pCVar7 = pCVar5;
                  Range = SQRT(fVar17 + fVar16);
                }
              }
            }
          }
          if (bCheckVehicles) {
                    /* Begin: inline void FindNearestObjectOfTypeSectorList(Int32 ModelIndex,
                       CPtrList * list, CVector * Coors, float Range, bool Dist2D, CEntity * *
                       ppResult, float * pNearestDist)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar8 = ms_aRepeatSectors[uVar6].m_ptrListArray[0].super_CPtrList.m_pHead;
            while (pCVar8 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_0_0_3_1
                       Unresolved local var: CEntity * pEntity@[???] */
              pCVar5 = pCVar8->m_pVoid;
              pCVar8 = pCVar8->m_pNext;
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
              if ((pCVar5->m_nScanCode != uVar10) &&
                 ((pCVar5->m_nScanCode = uVar10, ModelIndex < 0 ||
                  (pCVar5->m_nModelIndex == ModelIndex)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar9 = (pCVar5->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                pCVar4 = &(pCVar5->super_CPlaceable).m_transform;
                if (pCVar9 != (CMatrix *)0x0) {
                  pCVar4 = (CSimpleTransform *)&pCVar9->tx;
                }
                fVar16 = (Coors->super_RwV3d).x - (pCVar4->m_translate).super_RwV3d.x;
                fVar17 = (Coors->super_RwV3d).y - (pCVar4->m_translate).super_RwV3d.y;
                if (Dist2D) {
                  fVar16 = fVar16 * fVar16;
                  fVar17 = fVar17 * fVar17;
                }
                else {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar16 = fVar17 * fVar17 + fVar16 * fVar16;
                  fVar17 = (Coors->super_RwV3d).z - (pCVar4->m_translate).super_RwV3d.z;
                  fVar17 = fVar17 * fVar17;
                }
                if (SQRT(fVar17 + fVar16) < Range) {
                  pCVar7 = pCVar5;
                  Range = SQRT(fVar17 + fVar16);
                }
              }
            }
          }
          if (bCheckPeds) {
                    /* Begin: inline void FindNearestObjectOfTypeSectorList(Int32 ModelIndex,
                       CPtrList * list, CVector * Coors, float Range, bool Dist2D, CEntity * *
                       ppResult, float * pNearestDist)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar8 = ms_aRepeatSectors[uVar6].m_ptrListArray[1].super_CPtrList.m_pHead;
            while (pCVar8 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_0_0_4_1
                       Unresolved local var: CEntity * pEntity@[???] */
              pCVar5 = pCVar8->m_pVoid;
              pCVar8 = pCVar8->m_pNext;
                    /* Begin: inline void SetScanCode(CEntity * this, uint16 nScanCode) */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
              if ((pCVar5->m_nScanCode != uVar10) &&
                 ((pCVar5->m_nScanCode = uVar10, ModelIndex < 0 ||
                  (pCVar5->m_nModelIndex == ModelIndex)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar9 = (pCVar5->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                pCVar4 = &(pCVar5->super_CPlaceable).m_transform;
                if (pCVar9 != (CMatrix *)0x0) {
                  pCVar4 = (CSimpleTransform *)&pCVar9->tx;
                }
                fVar16 = (Coors->super_RwV3d).x - (pCVar4->m_translate).super_RwV3d.x;
                fVar17 = (Coors->super_RwV3d).y - (pCVar4->m_translate).super_RwV3d.y;
                if (Dist2D) {
                  fVar16 = fVar16 * fVar16;
                  fVar17 = fVar17 * fVar17;
                }
                else {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar16 = fVar17 * fVar17 + fVar16 * fVar16;
                  fVar17 = (Coors->super_RwV3d).z - (pCVar4->m_translate).super_RwV3d.z;
                  fVar17 = fVar17 * fVar17;
                }
                if (SQRT(fVar17 + fVar16) < Range) {
                  pCVar7 = pCVar5;
                  Range = SQRT(fVar17 + fVar16);
                }
              }
            }
          }
          if (bCheckObjects) {
                    /* Begin: inline void FindNearestObjectOfTypeSectorList(Int32 ModelIndex,
                       CPtrList * list, CVector * Coors, float Range, bool Dist2D, CEntity * *
                       ppResult, float * pNearestDist)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar8 = ms_aRepeatSectors[uVar6].m_ptrListArray[2].super_CPtrList.m_pHead;
            while (pCVar8 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_0_0_5_1
                       Unresolved local var: CEntity * pEntity@[???] */
              pCVar5 = pCVar8->m_pVoid;
              pCVar8 = pCVar8->m_pNext;
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
              if ((pCVar5->m_nScanCode != uVar10) &&
                 ((pCVar5->m_nScanCode = uVar10, ModelIndex < 0 ||
                  (pCVar5->m_nModelIndex == ModelIndex)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar9 = (pCVar5->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                pCVar4 = &(pCVar5->super_CPlaceable).m_transform;
                if (pCVar9 != (CMatrix *)0x0) {
                  pCVar4 = (CSimpleTransform *)&pCVar9->tx;
                }
                fVar16 = (Coors->super_RwV3d).x - (pCVar4->m_translate).super_RwV3d.x;
                fVar17 = (Coors->super_RwV3d).y - (pCVar4->m_translate).super_RwV3d.y;
                if (Dist2D) {
                  fVar16 = fVar16 * fVar16;
                  fVar17 = fVar17 * fVar17;
                }
                else {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar16 = fVar17 * fVar17 + fVar16 * fVar16;
                  fVar17 = (Coors->super_RwV3d).z - (pCVar4->m_translate).super_RwV3d.z;
                  fVar17 = fVar17 * fVar17;
                }
                if (SQRT(fVar17 + fVar16) < Range) {
                  pCVar7 = pCVar5;
                  Range = SQRT(fVar17 + fVar16);
                }
              }
            }
          }
          if (bCheckDummies) {
                    /* Begin: inline void FindNearestObjectOfTypeSectorList(Int32 ModelIndex,
                       CPtrList * list, CVector * Coors, float Range, bool Dist2D, CEntity * *
                       ppResult, float * pNearestDist)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar8 = ms_aSectors[uVar3].m_dummyPtrListArray.super_CPtrList.m_pHead;
            while (pCVar8 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_0_0_6_1
                       Unresolved local var: CEntity * pEntity@[???] */
              pCVar5 = pCVar8->m_pVoid;
              pCVar8 = pCVar8->m_pNext;
                    /* Begin: inline void SetScanCode(CEntity * this, uint16 nScanCode) */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
              if ((pCVar5->m_nScanCode != uVar10) &&
                 ((pCVar5->m_nScanCode = uVar10, ModelIndex < 0 ||
                  (pCVar5->m_nModelIndex == ModelIndex)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar9 = (pCVar5->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                pCVar4 = &(pCVar5->super_CPlaceable).m_transform;
                if (pCVar9 != (CMatrix *)0x0) {
                  pCVar4 = (CSimpleTransform *)&pCVar9->tx;
                }
                fVar16 = (Coors->super_RwV3d).x - (pCVar4->m_translate).super_RwV3d.x;
                fVar17 = (Coors->super_RwV3d).y - (pCVar4->m_translate).super_RwV3d.y;
                if (Dist2D) {
                  fVar16 = fVar16 * fVar16;
                  fVar17 = fVar17 * fVar17;
                }
                else {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar16 = fVar17 * fVar17 + fVar16 * fVar16;
                  fVar17 = (Coors->super_RwV3d).z - (pCVar4->m_translate).super_RwV3d.z;
                  fVar17 = fVar17 * fVar17;
                }
                if (SQRT(fVar17 + fVar16) < Range) {
                  pCVar7 = pCVar5;
                  Range = SQRT(fVar17 + fVar16);
                }
              }
            }
          }
          bVar1 = (int)uVar13 < iVar12;
          uVar13 = uVar13 + 1;
        } while (bVar1);
      }
      bVar1 = (int)uVar14 < iVar15;
      uVar14 = uVar14 + 1;
    } while (bVar1);
  }
  return pCVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60eeac` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000588, 8)` | Load value from memory address |
| 1 | `0x60eeac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x60eeac` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60eeac` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x60eeac` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x60eeac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000218, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x60eec8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 7 | `0x60eecc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 8 | `0x60eed0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 9 | `0x60eed4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 10 | `0x60eedc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 11 | `0x60eee0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 12 | `0x60ef00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 13 | `0x60ef04` | **TRUNC** | `(register, 0x40d8, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 14 | `0x60ef08` | **TRUNC** | `(register, 0x40f0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 15 | `0x60ef0c` | **CBRANCH** | `` | `(ram, 0x60ef18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x60ef10` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 17 | `0x60ef14` | **BRANCH** | `` | `(ram, 0x60ef28, 1)` | Unconditional jump to target address |
| 18 | `0x60ef1c` | **CALL** | `` | `(ram, 0x60ce20, 8)` | Direct function call |
| 19 | `0x60ef1c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x60ef24` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 21 | `0x60ef28` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x60ef2c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x60ef34` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100009f0, 4), (register, 0x40f0, 4)` | Signed integer less-than-or-equal (<=) |
| 24 | `0x60ef34` | **CBRANCH** | `` | `(ram, 0x60f2d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 25 | `0x60ef34` | **COPY** | `(unique, 0x100009ec, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 26 | `0x60ef34` | **CAST** | `(unique, 0x100009f0, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 27 | `0x60ef40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 28 | `0x60ef44` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 29 | `0x60ef50` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 30 | `0x60ef54` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 31 | `0x60ef58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 32 | `0x60ef5c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 33 | `0x60ef6c` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 34 | `0x60ef70` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 35 | `0x60ef70` | **COPY** | `(unique, 0x100008b0, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 36 | `0x60ef74` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x60ef74` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x100008b0, 4), (unique, 0x100008b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x60ef74` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x60ef74` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x100009ec, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x60ef78` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100009f4, 4), (register, 0x4070, 4)` | Signed integer less-than-or-equal (<=) |
| 41 | `0x60ef78` | **CBRANCH** | `` | `(ram, 0x60f2c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x60ef78` | **CAST** | `(unique, 0x100009f4, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 43 | `0x60ef7c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100009f8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 44 | `0x60ef7c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 45 | `0x60ef7c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40d8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 46 | `0x60ef7c` | **CAST** | `(unique, 0x100009f8, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 47 | `0x60ef84` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100009fc, 4)` | Signed integer less-than (<) |
| 48 | `0x60ef84` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x60ef84` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 50 | `0x60ef84` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x60ef84` | **CAST** | `(unique, 0x100009fc, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 52 | `0x60ef88` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 53 | `0x60ef8c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000132, 4), (const, 0x4, 4)` | Left bit shift |
| 54 | `0x60ef8c` | **INT_AND** | `(unique, 0x10000132, 4)` | `(register, 0x40d8, 4), (const, 0xf, 4)` | Bitwise AND |
| 55 | `0x60ef90` | **COPY** | `(unique, 0x100008b8, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 56 | `0x60ef94` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000a00, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 57 | `0x60ef94` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 58 | `0x60ef94` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4090, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 59 | `0x60ef94` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x60ef94` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x100008b8, 4), (unique, 0x100008bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x60ef94` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x60ef94` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x60ef94` | **CAST** | `(unique, 0x10000a00, 4)` | `(register, 0x4090, 4)` | Type cast without changing bit representation |
| 64 | `0x60ef9c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4090, 4), (const, 0xf, 4)` | Bitwise AND |
| 65 | `0x60efa0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000a04, 4)` | Signed integer less-than (<) |
| 66 | `0x60efa0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x60efa0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 68 | `0x60efa0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x60efa0` | **CAST** | `(unique, 0x10000a04, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 70 | `0x60efa4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 71 | `0x60efa4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x60efa4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x60efa8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 74 | `0x60efa8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x60efa8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x60efa8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x60efac` | **CBRANCH** | `` | `(ram, 0x60f048, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 78 | `0x60efb4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x10000850, 8)` | Load value from memory address |
| 79 | `0x60efb4` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x60efb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d0, 8), (register, 0x4008, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x60efb4` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x60efb4` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x10000598, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x60efb4` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x10000790, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x60efb8` | **INT_NOTEQUAL** | `(unique, 0x1000016f, 1)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x60efb8` | **CBRANCH** | `` | `(ram, 0x60f048, 1), (unique, 0x1000016f, 1)` | Conditional branch based on boolean condition |
| 86 | `0x60efb8` | **MULTIEQUAL** | `(unique, 0x10000167, 8)` | `(register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x60efb8` | **MULTIEQUAL** | `(unique, 0x10000170, 8)` | `(unique, 0x100008c0, 8), (unique, 0x100008c8, 8), (unique, 0x100008d0...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x60efb8` | **MULTIEQUAL** | `(unique, 0x10000178, 4)` | `(unique, 0x100008e8, 4), (unique, 0x100008ec, 4), (unique, 0x100008f0...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x60efb8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x60efb8` | **COPY** | `(unique, 0x100008c0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 91 | `0x60efb8` | **COPY** | `(unique, 0x100008e8, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 92 | `0x60efbc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000798, 8)` | Load value from memory address |
| 93 | `0x60efbc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 94 | `0x60efbc` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x60efbc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000167, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x60efc0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 97 | `0x60efc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x60efc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4040, 2)` | Integer inequality comparison (!=) |
| 99 | `0x60efc8` | **CBRANCH** | `` | `(ram, 0x60f044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x60efc8` | **COPY** | `(unique, 0x100008c8, 8)` | `(unique, 0x10000170, 8)` | Direct copy/assignment of a value |
| 101 | `0x60efc8` | **COPY** | `(unique, 0x100008ec, 4)` | `(unique, 0x10000178, 4)` | Direct copy/assignment of a value |
| 102 | `0x60efcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 103 | `0x60efcc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x60efcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x60efd0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 106 | `0x60efd0` | **CBRANCH** | `` | `(ram, 0x60efe0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x60efd4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 108 | `0x60efd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x60efd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 110 | `0x60efd8` | **INT_SEXT** | `(register, 0x4028, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 111 | `0x60efdc` | **CBRANCH** | `` | `(ram, 0x60f044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x60efdc` | **COPY** | `(unique, 0x100008d0, 8)` | `(unique, 0x10000170, 8)` | Direct copy/assignment of a value |
| 113 | `0x60efdc` | **COPY** | `(unique, 0x100008f0, 4)` | `(unique, 0x10000178, 4)` | Direct copy/assignment of a value |
| 114 | `0x60efe0` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x60efe0` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x60efe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000250, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x60efe4` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x60efe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000260, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x60efe8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b0, 8)` | Load value from memory address |
| 120 | `0x60efe8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 121 | `0x60efe8` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x60efe8` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x60efe8` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x60efe8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000278, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x60efec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x60eff0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x60eff4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x60eff4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100008a0, 8), (unique, 0x100008a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x60eff4` | **COPY** | `(unique, 0x100008a0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 130 | `0x60eff4` | **COPY** | `(unique, 0x100008a8, 8)` | `(unique, 0x10000a08, 8)` | Direct copy/assignment of a value |
| 131 | `0x60eff4` | **CAST** | `(unique, 0x10000a08, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 132 | `0x60eff8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a8, 8)` | Load value from memory address |
| 133 | `0x60eff8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 134 | `0x60eff8` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x60eff8` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x60eff8` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x60eff8` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x60eff8` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x100005c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x60eff8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x60effc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 141 | `0x60f000` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 142 | `0x60f004` | **CBRANCH** | `` | `(ram, 0x60f014, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 143 | `0x60f008` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 144 | `0x60f00c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 145 | `0x60f010` | **BRANCH** | `` | `(ram, 0x60f02c, 1)` | Unconditional jump to target address |
| 146 | `0x60f014` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x60f014` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x60f014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x60f018` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x60f018` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x60f018` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x60f018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x60f01c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 154 | `0x60f020` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 155 | `0x60f020` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x60f024` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 157 | `0x60f028` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 158 | `0x60f02c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 159 | `0x60f02c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x60f02c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x60f030` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 162 | `0x60f034` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x10000178, 4)` | Floating-point less-than |
| 163 | `0x60f038` | **CBRANCH** | `` | `(ram, 0x60f044, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 164 | `0x60f038` | **COPY** | `(unique, 0x100008d8, 8)` | `(unique, 0x10000170, 8)` | Direct copy/assignment of a value |
| 165 | `0x60f038` | **COPY** | `(unique, 0x100008f4, 4)` | `(unique, 0x10000178, 4)` | Direct copy/assignment of a value |
| 166 | `0x60f040` | **COPY** | `(unique, 0x100008e0, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 167 | `0x60f040` | **COPY** | `(unique, 0x100008f8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 168 | `0x60f048` | **CBRANCH** | `` | `(ram, 0x60f0e4, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 169 | `0x60f048` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x60f048` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x10000178, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x60f048` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x60f050` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x10000858, 8)` | Load value from memory address |
| 173 | `0x60f050` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x60f050` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e8, 8), (register, 0x4010, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x60f050` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x60f050` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(unique, 0x100005f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x60f050` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(unique, 0x100007c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x60f054` | **INT_NOTEQUAL** | `(unique, 0x10000184, 1)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 179 | `0x60f054` | **CBRANCH** | `` | `(ram, 0x60f0e4, 1), (unique, 0x10000184, 1)` | Conditional branch based on boolean condition |
| 180 | `0x60f054` | **MULTIEQUAL** | `(unique, 0x1000017c, 8)` | `(register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x60f054` | **MULTIEQUAL** | `(unique, 0x10000185, 8)` | `(unique, 0x100008fc, 8), (unique, 0x10000904, 8), (unique, 0x1000090c...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x60f054` | **MULTIEQUAL** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000924, 4), (unique, 0x10000928, 4), (unique, 0x1000092c...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x60f054` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x60f054` | **COPY** | `(unique, 0x100008fc, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 185 | `0x60f054` | **COPY** | `(unique, 0x10000924, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 186 | `0x60f058` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100007c8, 8)` | Load value from memory address |
| 187 | `0x60f058` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 188 | `0x60f058` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x60f058` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000017c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x60f05c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 191 | `0x60f05c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x60f060` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4040, 2)` | Integer inequality comparison (!=) |
| 193 | `0x60f064` | **CBRANCH** | `` | `(ram, 0x60f0e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x60f064` | **COPY** | `(unique, 0x10000904, 8)` | `(unique, 0x10000185, 8)` | Direct copy/assignment of a value |
| 195 | `0x60f064` | **COPY** | `(unique, 0x10000928, 4)` | `(unique, 0x1000018d, 4)` | Direct copy/assignment of a value |
| 196 | `0x60f068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 197 | `0x60f068` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x60f068` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x60f06c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 200 | `0x60f06c` | **CBRANCH** | `` | `(ram, 0x60f07c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x60f070` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 202 | `0x60f070` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x60f074` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 204 | `0x60f074` | **INT_SEXT** | `(register, 0x4028, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 205 | `0x60f078` | **CBRANCH** | `` | `(ram, 0x60f0e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x60f078` | **COPY** | `(unique, 0x1000090c, 8)` | `(unique, 0x10000185, 8)` | Direct copy/assignment of a value |
| 207 | `0x60f078` | **COPY** | `(unique, 0x1000092c, 4)` | `(unique, 0x1000018d, 4)` | Direct copy/assignment of a value |
| 208 | `0x60f07c` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x60f07c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x60f07c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x60f080` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x60f080` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000300, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x60f084` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000608, 8)` | Load value from memory address |
| 214 | `0x60f084` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 215 | `0x60f084` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x60f084` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x60f084` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x60f084` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000318, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x60f088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x60f08c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 221 | `0x60f090` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x60f090` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000890, 8), (unique, 0x10000898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x60f090` | **COPY** | `(unique, 0x10000890, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 224 | `0x60f090` | **COPY** | `(unique, 0x10000898, 8)` | `(unique, 0x10000a10, 8)` | Direct copy/assignment of a value |
| 225 | `0x60f090` | **CAST** | `(unique, 0x10000a10, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 226 | `0x60f094` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d8, 8)` | Load value from memory address |
| 227 | `0x60f094` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 228 | `0x60f094` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x60f094` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x60f094` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x60f094` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x60f094` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x10000618, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x60f094` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000620, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x60f098` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 235 | `0x60f09c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 236 | `0x60f0a0` | **CBRANCH** | `` | `(ram, 0x60f0b0, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 237 | `0x60f0a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 238 | `0x60f0a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 239 | `0x60f0ac` | **BRANCH** | `` | `(ram, 0x60f0c8, 1)` | Unconditional jump to target address |
| 240 | `0x60f0b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 241 | `0x60f0b0` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x60f0b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000348, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x60f0b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x60f0b4` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x60f0b4` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x60f0b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000638, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x60f0b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 248 | `0x60f0bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 249 | `0x60f0bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 250 | `0x60f0c0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 251 | `0x60f0c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 252 | `0x60f0c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 253 | `0x60f0c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x60f0c8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x60f0cc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 256 | `0x60f0d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x1000018d, 4)` | Floating-point less-than |
| 257 | `0x60f0d4` | **CBRANCH** | `` | `(ram, 0x60f0e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 258 | `0x60f0d4` | **COPY** | `(unique, 0x10000914, 8)` | `(unique, 0x10000185, 8)` | Direct copy/assignment of a value |
| 259 | `0x60f0d4` | **COPY** | `(unique, 0x10000930, 4)` | `(unique, 0x1000018d, 4)` | Direct copy/assignment of a value |
| 260 | `0x60f0dc` | **COPY** | `(unique, 0x1000091c, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 261 | `0x60f0dc` | **COPY** | `(unique, 0x10000934, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 262 | `0x60f0e4` | **CBRANCH** | `` | `(ram, 0x60f180, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 263 | `0x60f0e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000185, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x60f0e4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x1000018d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x60f0e4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x60f0ec` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x100007f0, 8)` | Load value from memory address |
| 267 | `0x60f0ec` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x60f0ec` | **PTRADD** | `(unique, 0x10000548, 8)` | `(unique, 0x100001f0, 8), (register, 0x4010, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x60f0ec` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x10000548, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x60f0ec` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x60f0ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000550, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x60f0ec` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(unique, 0x10000648, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x60f0f0` | **INT_NOTEQUAL** | `(unique, 0x10000199, 1)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 274 | `0x60f0f0` | **CBRANCH** | `` | `(ram, 0x60f180, 1), (unique, 0x10000199, 1)` | Conditional branch based on boolean condition |
| 275 | `0x60f0f0` | **MULTIEQUAL** | `(unique, 0x10000191, 8)` | `(register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x60f0f0` | **MULTIEQUAL** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000938, 8), (unique, 0x10000940, 8), (unique, 0x10000948...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x60f0f0` | **MULTIEQUAL** | `(unique, 0x100001a2, 4)` | `(unique, 0x10000960, 4), (unique, 0x10000964, 4), (unique, 0x10000968...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x60f0f0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x60f0f0` | **COPY** | `(unique, 0x10000938, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 280 | `0x60f0f0` | **COPY** | `(unique, 0x10000960, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 281 | `0x60f0f4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000658, 8)` | Load value from memory address |
| 282 | `0x60f0f4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 283 | `0x60f0f4` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x60f0f4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000191, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x60f0f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 286 | `0x60f0f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x60f0fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4040, 2)` | Integer inequality comparison (!=) |
| 288 | `0x60f100` | **CBRANCH** | `` | `(ram, 0x60f17c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 289 | `0x60f100` | **COPY** | `(unique, 0x10000940, 8)` | `(unique, 0x1000019a, 8)` | Direct copy/assignment of a value |
| 290 | `0x60f100` | **COPY** | `(unique, 0x10000964, 4)` | `(unique, 0x100001a2, 4)` | Direct copy/assignment of a value |
| 291 | `0x60f104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 292 | `0x60f104` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x60f104` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x60f108` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 295 | `0x60f108` | **CBRANCH** | `` | `(ram, 0x60f118, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 296 | `0x60f10c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 297 | `0x60f10c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x60f110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 299 | `0x60f110` | **INT_SEXT** | `(register, 0x4028, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 300 | `0x60f114` | **CBRANCH** | `` | `(ram, 0x60f17c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 301 | `0x60f114` | **COPY** | `(unique, 0x10000948, 8)` | `(unique, 0x1000019a, 8)` | Direct copy/assignment of a value |
| 302 | `0x60f114` | **COPY** | `(unique, 0x10000968, 4)` | `(unique, 0x100001a2, 4)` | Direct copy/assignment of a value |
| 303 | `0x60f118` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x60f118` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x60f118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000390, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x60f11c` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x60f11c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x60f120` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000678, 8)` | Load value from memory address |
| 309 | `0x60f120` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 310 | `0x60f120` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x60f120` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x60f120` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x60f120` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x60f124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x60f128` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 316 | `0x60f12c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x60f12c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000880, 8), (unique, 0x10000888, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x60f12c` | **COPY** | `(unique, 0x10000880, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 319 | `0x60f12c` | **COPY** | `(unique, 0x10000888, 8)` | `(unique, 0x10000a18, 8)` | Direct copy/assignment of a value |
| 320 | `0x60f12c` | **CAST** | `(unique, 0x10000a18, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 321 | `0x60f130` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007f8, 8)` | Load value from memory address |
| 322 | `0x60f130` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 323 | `0x60f130` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x60f130` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x60f130` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x60f130` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x60f130` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(unique, 0x10000688, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x60f130` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000690, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x60f134` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 330 | `0x60f138` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 331 | `0x60f13c` | **CBRANCH** | `` | `(ram, 0x60f14c, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 332 | `0x60f140` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 333 | `0x60f144` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 334 | `0x60f148` | **BRANCH** | `` | `(ram, 0x60f164, 1)` | Unconditional jump to target address |
| 335 | `0x60f14c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 336 | `0x60f14c` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x60f14c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x60f150` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 339 | `0x60f150` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x60f150` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x60f150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x60f154` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 343 | `0x60f158` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 344 | `0x60f158` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 345 | `0x60f15c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 346 | `0x60f160` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 347 | `0x60f164` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 348 | `0x60f164` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x60f164` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x60f168` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 351 | `0x60f16c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x100001a2, 4)` | Floating-point less-than |
| 352 | `0x60f170` | **CBRANCH** | `` | `(ram, 0x60f17c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 353 | `0x60f170` | **COPY** | `(unique, 0x10000950, 8)` | `(unique, 0x1000019a, 8)` | Direct copy/assignment of a value |
| 354 | `0x60f170` | **COPY** | `(unique, 0x1000096c, 4)` | `(unique, 0x100001a2, 4)` | Direct copy/assignment of a value |
| 355 | `0x60f178` | **COPY** | `(unique, 0x10000958, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 356 | `0x60f178` | **COPY** | `(unique, 0x10000970, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 357 | `0x60f180` | **CBRANCH** | `` | `(ram, 0x60f21c, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 358 | `0x60f180` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x1000019a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x60f180` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x100001a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x60f180` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x60f188` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000810, 8)` | Load value from memory address |
| 362 | `0x60f188` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x60f188` | **PTRADD** | `(unique, 0x10000560, 8)` | `(unique, 0x10000200, 8), (register, 0x4010, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x60f188` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x10000560, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x60f188` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x60f188` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000568, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x60f188` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0x100006b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x60f18c` | **INT_NOTEQUAL** | `(unique, 0x100001ae, 1)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 369 | `0x60f18c` | **CBRANCH** | `` | `(ram, 0x60f21c, 1), (unique, 0x100001ae, 1)` | Conditional branch based on boolean condition |
| 370 | `0x60f18c` | **MULTIEQUAL** | `(unique, 0x100001a6, 8)` | `(register, 0x4010, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x60f18c` | **MULTIEQUAL** | `(unique, 0x100001af, 8)` | `(unique, 0x10000974, 8), (unique, 0x1000097c, 8), (unique, 0x10000984...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x60f18c` | **MULTIEQUAL** | `(unique, 0x100001b7, 4)` | `(unique, 0x1000099c, 4), (unique, 0x100009a0, 4), (unique, 0x100009a4...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x60f18c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x60f18c` | **COPY** | `(unique, 0x10000974, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 375 | `0x60f18c` | **COPY** | `(unique, 0x1000099c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 376 | `0x60f190` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100006c8, 8)` | Load value from memory address |
| 377 | `0x60f190` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 378 | `0x60f190` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x60f190` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100001a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x60f194` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 381 | `0x60f194` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x60f198` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4040, 2)` | Integer inequality comparison (!=) |
| 383 | `0x60f19c` | **CBRANCH** | `` | `(ram, 0x60f218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 384 | `0x60f19c` | **COPY** | `(unique, 0x1000097c, 8)` | `(unique, 0x100001af, 8)` | Direct copy/assignment of a value |
| 385 | `0x60f19c` | **COPY** | `(unique, 0x100009a0, 4)` | `(unique, 0x100001b7, 4)` | Direct copy/assignment of a value |
| 386 | `0x60f1a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 387 | `0x60f1a0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x60f1a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x60f1a4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 390 | `0x60f1a4` | **CBRANCH** | `` | `(ram, 0x60f1b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 391 | `0x60f1a8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 392 | `0x60f1a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x60f1ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 394 | `0x60f1ac` | **INT_SEXT** | `(register, 0x4020, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 395 | `0x60f1b0` | **CBRANCH** | `` | `(ram, 0x60f218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 396 | `0x60f1b0` | **COPY** | `(unique, 0x10000984, 8)` | `(unique, 0x100001af, 8)` | Direct copy/assignment of a value |
| 397 | `0x60f1b0` | **COPY** | `(unique, 0x100009a4, 4)` | `(unique, 0x100001b7, 4)` | Direct copy/assignment of a value |
| 398 | `0x60f1b4` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 399 | `0x60f1b4` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x60f1b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000430, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x60f1b8` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x60f1b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000440, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x60f1bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e8, 8)` | Load value from memory address |
| 404 | `0x60f1bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 405 | `0x60f1bc` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x60f1bc` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x60f1bc` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x10000450, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x60f1bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000458, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x60f1c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x60f1c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 411 | `0x60f1c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 412 | `0x60f1c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000870, 8), (unique, 0x10000878, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x60f1c8` | **COPY** | `(unique, 0x10000870, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 414 | `0x60f1c8` | **COPY** | `(unique, 0x10000878, 8)` | `(unique, 0x10000a20, 8)` | Direct copy/assignment of a value |
| 415 | `0x60f1c8` | **CAST** | `(unique, 0x10000a20, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 416 | `0x60f1cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000818, 8)` | Load value from memory address |
| 417 | `0x60f1cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 418 | `0x60f1cc` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x60f1cc` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x60f1cc` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x60f1cc` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x60f1cc` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x100006f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x60f1cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000700, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x60f1d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 425 | `0x60f1d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 426 | `0x60f1d8` | **CBRANCH** | `` | `(ram, 0x60f1e8, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 427 | `0x60f1dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 428 | `0x60f1e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 429 | `0x60f1e4` | **BRANCH** | `` | `(ram, 0x60f200, 1)` | Unconditional jump to target address |
| 430 | `0x60f1e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 431 | `0x60f1e8` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x60f1e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000488, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x60f1ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 434 | `0x60f1ec` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x60f1ec` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x60f1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000718, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x60f1f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 438 | `0x60f1f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 439 | `0x60f1f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 440 | `0x60f1f8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 441 | `0x60f1fc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 442 | `0x60f200` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 443 | `0x60f200` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x60f200` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x60f204` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 446 | `0x60f208` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x100001b7, 4)` | Floating-point less-than |
| 447 | `0x60f20c` | **CBRANCH** | `` | `(ram, 0x60f218, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 448 | `0x60f20c` | **COPY** | `(unique, 0x1000098c, 8)` | `(unique, 0x100001af, 8)` | Direct copy/assignment of a value |
| 449 | `0x60f20c` | **COPY** | `(unique, 0x100009a8, 4)` | `(unique, 0x100001b7, 4)` | Direct copy/assignment of a value |
| 450 | `0x60f214` | **COPY** | `(unique, 0x10000994, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 451 | `0x60f214` | **COPY** | `(unique, 0x100009ac, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 452 | `0x60f21c` | **CBRANCH** | `` | `(ram, 0x60f2b8, 1), (register, 0x4038, 1)` | Conditional branch based on boolean condition |
| 453 | `0x60f21c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x100001af, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x60f21c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x100001b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x60f21c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x60f224` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000830, 8)` | Load value from memory address |
| 457 | `0x60f224` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x60f224` | **PTRADD** | `(unique, 0x10000578, 8)` | `(unique, 0x100001d8, 8), (register, 0x4008, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x60f224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000578, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x60f224` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x60f224` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x10000728, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x60f228` | **INT_NOTEQUAL** | `(unique, 0x100001c3, 1)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 463 | `0x60f228` | **CBRANCH** | `` | `(ram, 0x60f2b8, 1), (unique, 0x100001c3, 1)` | Conditional branch based on boolean condition |
| 464 | `0x60f228` | **MULTIEQUAL** | `(unique, 0x100001bb, 8)` | `(register, 0x4008, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x60f228` | **MULTIEQUAL** | `(unique, 0x100001c4, 8)` | `(unique, 0x100009b0, 8), (unique, 0x100009b8, 8), (unique, 0x100009c0...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x60f228` | **MULTIEQUAL** | `(unique, 0x100001cc, 4)` | `(unique, 0x100009d8, 4), (unique, 0x100009dc, 4), (unique, 0x100009e0...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x60f228` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x60f228` | **COPY** | `(unique, 0x100009b0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 469 | `0x60f228` | **COPY** | `(unique, 0x100009d8, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 470 | `0x60f22c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000730, 8)` | Load value from memory address |
| 471 | `0x60f22c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 472 | `0x60f22c` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x60f22c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100001bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x60f230` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 475 | `0x60f230` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x60f234` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4040, 2)` | Integer inequality comparison (!=) |
| 477 | `0x60f238` | **CBRANCH** | `` | `(ram, 0x60f2b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 478 | `0x60f238` | **COPY** | `(unique, 0x100009b8, 8)` | `(unique, 0x100001c4, 8)` | Direct copy/assignment of a value |
| 479 | `0x60f238` | **COPY** | `(unique, 0x100009dc, 4)` | `(unique, 0x100001cc, 4)` | Direct copy/assignment of a value |
| 480 | `0x60f23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 481 | `0x60f23c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x60f23c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x60f240` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 484 | `0x60f240` | **CBRANCH** | `` | `(ram, 0x60f250, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 485 | `0x60f244` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 486 | `0x60f244` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x60f248` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 488 | `0x60f248` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 489 | `0x60f24c` | **CBRANCH** | `` | `(ram, 0x60f2b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 490 | `0x60f24c` | **COPY** | `(unique, 0x100009c0, 8)` | `(unique, 0x100001c4, 8)` | Direct copy/assignment of a value |
| 491 | `0x60f24c` | **COPY** | `(unique, 0x100009e0, 4)` | `(unique, 0x100001cc, 4)` | Direct copy/assignment of a value |
| 492 | `0x60f250` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 493 | `0x60f250` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x60f250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x60f254` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x60f254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x60f258` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000750, 8)` | Load value from memory address |
| 498 | `0x60f258` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 499 | `0x60f258` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x60f258` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x60f258` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x100004f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x60f258` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x60f25c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x60f260` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 505 | `0x60f264` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 506 | `0x60f264` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000860, 8), (unique, 0x10000868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x60f264` | **COPY** | `(unique, 0x10000860, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 508 | `0x60f264` | **COPY** | `(unique, 0x10000868, 8)` | `(unique, 0x10000a28, 8)` | Direct copy/assignment of a value |
| 509 | `0x60f264` | **CAST** | `(unique, 0x10000a28, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 510 | `0x60f268` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000838, 8)` | Load value from memory address |
| 511 | `0x60f268` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 512 | `0x60f268` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x60f268` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x60f268` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x10000510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x60f268` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0x10000518, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x60f268` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(unique, 0x10000760, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x60f268` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000768, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x60f26c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 519 | `0x60f270` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 520 | `0x60f274` | **CBRANCH** | `` | `(ram, 0x60f284, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 521 | `0x60f278` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 522 | `0x60f27c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 523 | `0x60f280` | **BRANCH** | `` | `(ram, 0x60f29c, 1)` | Unconditional jump to target address |
| 524 | `0x60f284` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 525 | `0x60f284` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x60f284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000528, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x60f288` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 528 | `0x60f288` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x60f288` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x10000538, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x60f288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000780, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x60f28c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 532 | `0x60f290` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 533 | `0x60f290` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 534 | `0x60f294` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 535 | `0x60f298` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 536 | `0x60f29c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 537 | `0x60f29c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x60f29c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x60f2a0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 540 | `0x60f2a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x100001cc, 4)` | Floating-point less-than |
| 541 | `0x60f2a8` | **CBRANCH** | `` | `(ram, 0x60f2b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 542 | `0x60f2a8` | **COPY** | `(unique, 0x100009c8, 8)` | `(unique, 0x100001c4, 8)` | Direct copy/assignment of a value |
| 543 | `0x60f2a8` | **COPY** | `(unique, 0x100009e4, 4)` | `(unique, 0x100001cc, 4)` | Direct copy/assignment of a value |
| 544 | `0x60f2b0` | **COPY** | `(unique, 0x100009d0, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 545 | `0x60f2b0` | **COPY** | `(unique, 0x100009e8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 546 | `0x60f2b8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x100001c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x60f2b8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x100001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x60f2b8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x60f2bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x1, 4)` | Integer addition |
| 550 | `0x60f2c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000a30, 4), (register, 0x4070, 4)` | Signed integer less-than (<) |
| 551 | `0x60f2c0` | **CBRANCH** | `` | `(ram, 0x60ef94, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 552 | `0x60f2c0` | **COPY** | `(unique, 0x100008bc, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 553 | `0x60f2c0` | **CAST** | `(unique, 0x10000a30, 4)` | `(register, 0x4090, 4)` | Type cast without changing bit representation |
| 554 | `0x60f2c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x60f2c4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x60f2c4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x60f2c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 558 | `0x60f2cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000a34, 4), (register, 0x40f0, 4)` | Signed integer less-than (<) |
| 559 | `0x60f2cc` | **CBRANCH** | `` | `(ram, 0x60ef74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 560 | `0x60f2cc` | **COPY** | `(unique, 0x100008b4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 561 | `0x60f2cc` | **CAST** | `(unique, 0x10000a34, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 562 | `0x60f2d0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x60f2d0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x100009ec, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x60f2f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 565 | `0x60f2f4` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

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
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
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
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar16 | (register, 0x5000, 4) | ? | — | 64 | 93 | 29 |
| fVar16 | (register, 0x5000, 4) | ? | — | 427 | 2738 | 2311 |
| fVar16 | (register, 0x5000, 4) | ? | — | 416 | 2738 | 2322 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1364 | 2738 | 1374 |
| fVar16 | (register, 0x5000, 4) | ? | — | 401 | 1363 | 962 |
| fVar16 | (register, 0x5000, 4) | ? | — | 595 | 2734 | 2139 |
| fVar16 | (register, 0x5000, 4) | ? | — | 584 | 2734 | 2150 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1335 | 2734 | 1399 |
| fVar16 | (register, 0x5000, 4) | ? | — | 569 | 1334 | 765 |
| fVar16 | (register, 0x5000, 4) | ? | — | 761 | 2730 | 1969 |
| fVar16 | (register, 0x5000, 4) | ? | — | 750 | 2730 | 1980 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1306 | 2730 | 1424 |
| fVar16 | (register, 0x5000, 4) | ? | — | 735 | 1305 | 570 |
| fVar16 | (register, 0x5000, 4) | ? | — | 927 | 2728 | 1801 |
| fVar16 | (register, 0x5000, 4) | ? | — | 916 | 2728 | 1812 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1277 | 2728 | 1451 |
| fVar16 | (register, 0x5000, 4) | ? | — | 901 | 1276 | 375 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1099 | 2726 | 1627 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1088 | 2726 | 1638 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1248 | 2726 | 1478 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1073 | 1247 | 174 |
| fVar17 | (register, 0x5020, 4) | ? | — | 427 | 2867 | 2440 |
| fVar17 | (register, 0x5020, 4) | ? | — | 421 | 2867 | 2446 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1370 | 2867 | 1497 |
| fVar17 | (register, 0x5020, 4) | ? | — | 406 | 1358 | 952 |
| fVar17 | (register, 0x5020, 4) | ? | — | 595 | 2863 | 2268 |
| fVar17 | (register, 0x5020, 4) | ? | — | 589 | 2863 | 2274 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1341 | 2863 | 1522 |
| fVar17 | (register, 0x5020, 4) | ? | — | 574 | 1329 | 755 |
| fVar17 | (register, 0x5020, 4) | ? | — | 761 | 2859 | 2098 |
| fVar17 | (register, 0x5020, 4) | ? | — | 755 | 2859 | 2104 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1312 | 2859 | 1547 |
| fVar17 | (register, 0x5020, 4) | ? | — | 740 | 1300 | 560 |
| fVar17 | (register, 0x5020, 4) | ? | — | 927 | 2857 | 1930 |
| fVar17 | (register, 0x5020, 4) | ? | — | 921 | 2857 | 1936 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1283 | 2857 | 1574 |
| fVar17 | (register, 0x5020, 4) | ? | — | 906 | 1271 | 365 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1099 | 2855 | 1756 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1093 | 2855 | 1762 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1254 | 2855 | 1601 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1078 | 1242 | 164 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1365 | 1370 | 5 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1336 | 1341 | 5 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1307 | 1312 | 5 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1278 | 1283 | 5 |
| fVar17 | (register, 0x5040, 4) | ? | — | 1249 | 1254 | 5 |
| fVar17 | (register, 0x5160, 4) | ? | — | 58 | 174 | 116 |
| uVar14 | (unique, 0x100008b0, 4) | ? | — | 3402 | 3898 | 496 |
| uVar14 | (unique, 0x100008b4, 4) | ? | — | 3402 | 3899 | 497 |
| uVar14 | (register, 0x40d8, 4) | ? | — | 230 | 3966 | 3736 |
| uVar14 | (register, 0x40d8, 4) | ? | — | 137 | 3954 | 3817 |
| iVar15 | (register, 0x40f0, 4) | ? | — | 139 | 1163 | 1024 |
| ModelIndex | (register, 0x4000, 4) | ? | — | 330 | 1012 | 682 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 1145 | 1146 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 1163 | 1164 | 1 |
| Range | (unique, 0x10000178, 4) | ? | — | 3437 | 3910 | 473 |
| Range | (unique, 0x1000018d, 4) | ? | — | 3438 | 3920 | 482 |
| Range | (unique, 0x100001a2, 4) | ? | — | 3443 | 3930 | 487 |
| Range | (unique, 0x100001b7, 4) | ? | — | 3448 | 3940 | 492 |
| Range | (unique, 0x100001cc, 4) | ? | — | 3453 | 3950 | 497 |
| Range | (unique, 0x100008e8, 4) | ? | — | 3629 | 3907 | 278 |
| Range | (unique, 0x100008ec, 4) | ? | — | 3629 | 3908 | 279 |
| Range | (unique, 0x100008f0, 4) | ? | — | 3629 | 3909 | 280 |
| Range | (unique, 0x100008f4, 4) | ? | — | 3629 | 3910 | 281 |
| Range | (unique, 0x100008f8, 4) | ? | — | 3629 | 3911 | 282 |
| Range | (unique, 0x10000924, 4) | ? | — | 3633 | 3917 | 284 |
| Range | (unique, 0x10000928, 4) | ? | — | 3633 | 3918 | 285 |
| Range | (unique, 0x1000092c, 4) | ? | — | 3633 | 3919 | 286 |
| Range | (unique, 0x10000930, 4) | ? | — | 3633 | 3920 | 287 |
| Range | (unique, 0x10000934, 4) | ? | — | 3633 | 3921 | 288 |
| Range | (unique, 0x10000960, 4) | ? | — | 3637 | 3927 | 290 |
| Range | (unique, 0x10000964, 4) | ? | — | 3637 | 3928 | 291 |
| Range | (unique, 0x10000968, 4) | ? | — | 3637 | 3929 | 292 |
| Range | (unique, 0x1000096c, 4) | ? | — | 3637 | 3930 | 293 |
| Range | (unique, 0x10000970, 4) | ? | — | 3637 | 3931 | 294 |
| Range | (unique, 0x1000099c, 4) | ? | — | 3641 | 3937 | 296 |
| Range | (unique, 0x100009a0, 4) | ? | — | 3641 | 3938 | 297 |
| Range | (unique, 0x100009a4, 4) | ? | — | 3641 | 3939 | 298 |
| Range | (unique, 0x100009a8, 4) | ? | — | 3641 | 3940 | 299 |
| Range | (unique, 0x100009ac, 4) | ? | — | 3641 | 3941 | 300 |
| Range | (unique, 0x100009d8, 4) | ? | — | 3645 | 3947 | 302 |
| Range | (unique, 0x100009dc, 4) | ? | — | 3645 | 3948 | 303 |
| Range | (unique, 0x100009e0, 4) | ? | — | 3645 | 3949 | 304 |
| Range | (unique, 0x100009e4, 4) | ? | — | 3645 | 3950 | 305 |
| Range | (unique, 0x100009e8, 4) | ? | — | 3645 | 3951 | 306 |
| Range | (register, 0x5000, 4) | ? | — | 88 | 3459 | 3371 |
| Range | (register, 0x5100, 4) | ? | — | 3458 | 3459 | 1 |
| Range | (register, 0x5100, 4) | ? | — | 3458 | 3464 | 6 |
| Range | (register, 0x5100, 4) | ? | — | 3453 | 3464 | 11 |
| Range | (register, 0x5100, 4) | ? | — | 3448 | 3947 | 499 |
| Range | (register, 0x5100, 4) | ? | — | 3443 | 3937 | 494 |
| Range | (register, 0x5100, 4) | ? | — | 3438 | 3927 | 489 |
| Range | (register, 0x5100, 4) | ? | — | 3437 | 3917 | 480 |
| Range | (register, 0x5100, 4) | ? | — | 3437 | 3907 | 470 |
| Coors | (register, 0x4008, 8) | ? | — | 3681 | 3780 | 99 |
| bCheckBuildings | (register, 0x4018, 1) | ? | — | 293 | 293 | 0 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1948 | 3702 | 1754 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1942 | 3722 | 1780 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1938 | 3742 | 1804 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1934 | 3762 | 1828 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1932 | 3782 | 1850 |
| pCVar4 | (unique, 0x10000860, 8) | ? | — | 1932 | 3888 | 1956 |
| pCVar4 | (unique, 0x10000868, 8) | ? | — | 1932 | 3889 | 1957 |
| pCVar4 | (unique, 0x10000870, 8) | ? | — | 1934 | 3890 | 1956 |
| pCVar4 | (unique, 0x10000878, 8) | ? | — | 1934 | 3891 | 1957 |
| pCVar4 | (unique, 0x10000880, 8) | ? | — | 1938 | 3892 | 1954 |
| pCVar4 | (unique, 0x10000888, 8) | ? | — | 1938 | 3893 | 1955 |
| pCVar4 | (unique, 0x10000890, 8) | ? | — | 1942 | 3894 | 1952 |
| pCVar4 | (unique, 0x10000898, 8) | ? | — | 1942 | 3895 | 1953 |
| pCVar4 | (unique, 0x100008a0, 8) | ? | — | 1948 | 3896 | 1948 |
| pCVar4 | (unique, 0x100008a8, 8) | ? | — | 1948 | 3897 | 1949 |
| Dist2D | (register, 0x4010, 1) | ? | — | 415 | 1087 | 672 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 303 | 3906 | 3603 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 471 | 3916 | 3445 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 637 | 3926 | 3289 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 803 | 3936 | 3133 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 975 | 3946 | 2971 |
| bCheckPeds | (register, 0x4028, 1) | ? | — | 629 | 629 | 0 |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 230 | 3957 | 3727 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 247 | 1929 | 1682 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 245 | 1929 | 1684 |
| bCheckVehicles | (register, 0x4020, 1) | ? | — | 461 | 461 | 0 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 283 | 3884 | 3601 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 261 | 3959 | 3698 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 283 | 1926 | 1643 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 278 | 1926 | 1648 |
| bCheckDummies | (register, 0x4038, 1) | ? | — | 961 | 961 | 0 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 305 | 3626 | 3321 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 473 | 3630 | 3157 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 639 | 3634 | 2995 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 805 | 3638 | 2833 |
| pCVar8 | (unique, 0x48700, 8) | ? | — | 977 | 3642 | 2665 |
| pCVar8 | (unique, 0x10000167, 8) | ? | — | 300 | 3859 | 3559 |
| pCVar8 | (unique, 0x1000017c, 8) | ? | — | 468 | 3865 | 3397 |
| pCVar8 | (unique, 0x10000191, 8) | ? | — | 634 | 3819 | 3185 |
| pCVar8 | (unique, 0x100001a6, 8) | ? | — | 800 | 3833 | 3033 |
| pCVar8 | (unique, 0x100001bb, 8) | ? | — | 972 | 3846 | 2874 |
| pCVar8 | (register, 0x4008, 8) | ? | — | 971 | 3642 | 2671 |
| pCVar8 | (register, 0x4010, 8) | ? | — | 799 | 3638 | 2839 |
| pCVar8 | (register, 0x4018, 8) | ? | — | 299 | 3626 | 3327 |
| pCVar8 | (register, 0x4018, 8) | ? | — | 467 | 3630 | 3163 |
| pCVar8 | (register, 0x4018, 8) | ? | — | 633 | 3634 | 3001 |
| bCheckObjects | (register, 0x4030, 1) | ? | — | 795 | 795 | 0 |
| pCVar9 | (register, 0x4018, 8) | ? | — | 1020 | 3776 | 2756 |
| pCVar9 | (register, 0x4020, 8) | ? | — | 848 | 3756 | 2908 |
| pCVar9 | (register, 0x4028, 8) | ? | — | 348 | 3696 | 3348 |
| pCVar9 | (register, 0x4028, 8) | ? | — | 516 | 3716 | 3200 |
| pCVar9 | (register, 0x4028, 8) | ? | — | 682 | 3736 | 3054 |
| uVar6 | (unique, 0x5a100, 4) | ? | — | 287 | 3887 | 3600 |
| pCVar7 | (unique, 0x10000170, 8) | ? | — | 2407 | 3905 | 1498 |
| pCVar7 | (unique, 0x10000185, 8) | ? | — | 2405 | 3915 | 1510 |
| pCVar7 | (unique, 0x1000019a, 8) | ? | — | 2403 | 3925 | 1522 |
| pCVar7 | (unique, 0x100001af, 8) | ? | — | 2399 | 3935 | 1536 |
| pCVar7 | (unique, 0x100001c4, 8) | ? | — | 2397 | 3945 | 1548 |
| pCVar7 | (unique, 0x100008c0, 8) | ? | — | 3628 | 3902 | 274 |
| pCVar7 | (unique, 0x100008c8, 8) | ? | — | 3628 | 3903 | 275 |
| pCVar7 | (unique, 0x100008d0, 8) | ? | — | 3628 | 3904 | 276 |
| pCVar7 | (unique, 0x100008d8, 8) | ? | — | 3628 | 3905 | 277 |
| pCVar7 | (unique, 0x100008e0, 8) | ? | — | 3628 | 3906 | 278 |
| pCVar7 | (unique, 0x100008fc, 8) | ? | — | 3632 | 3912 | 280 |
| pCVar7 | (unique, 0x10000904, 8) | ? | — | 3632 | 3913 | 281 |
| pCVar7 | (unique, 0x1000090c, 8) | ? | — | 3632 | 3914 | 282 |
| pCVar7 | (unique, 0x10000914, 8) | ? | — | 3632 | 3915 | 283 |
| pCVar7 | (unique, 0x1000091c, 8) | ? | — | 3632 | 3916 | 284 |
| pCVar7 | (unique, 0x10000938, 8) | ? | — | 3636 | 3922 | 286 |
| pCVar7 | (unique, 0x10000940, 8) | ? | — | 3636 | 3923 | 287 |
| pCVar7 | (unique, 0x10000948, 8) | ? | — | 3636 | 3924 | 288 |
| pCVar7 | (unique, 0x10000950, 8) | ? | — | 3636 | 3925 | 289 |
| pCVar7 | (unique, 0x10000958, 8) | ? | — | 3636 | 3926 | 290 |
| pCVar7 | (unique, 0x10000974, 8) | ? | — | 3640 | 3932 | 292 |
| pCVar7 | (unique, 0x1000097c, 8) | ? | — | 3640 | 3933 | 293 |
| pCVar7 | (unique, 0x10000984, 8) | ? | — | 3640 | 3934 | 294 |
| pCVar7 | (unique, 0x1000098c, 8) | ? | — | 3640 | 3935 | 295 |
| pCVar7 | (unique, 0x10000994, 8) | ? | — | 3640 | 3936 | 296 |
| pCVar7 | (unique, 0x100009b0, 8) | ? | — | 3644 | 3942 | 298 |
| pCVar7 | (unique, 0x100009b8, 8) | ? | — | 3644 | 3943 | 299 |
| pCVar7 | (unique, 0x100009c0, 8) | ? | — | 3644 | 3944 | 300 |
| pCVar7 | (unique, 0x100009c8, 8) | ? | — | 3644 | 3945 | 301 |
| pCVar7 | (unique, 0x100009d0, 8) | ? | — | 3644 | 3946 | 302 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1229 | 2409 | 1180 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 159 | 2410 | 2251 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 2402 | 3902 | 1500 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 2401 | 2410 | 9 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 2401 | 2410 | 9 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 2397 | 2402 | 5 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 2397 | 3942 | 1545 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 2399 | 3932 | 1533 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 2403 | 3922 | 1519 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 2405 | 3912 | 1507 |
| iVar12 | (register, 0x4070, 4) | ? | — | 212 | 1145 | 933 |
| uVar13 | (unique, 0x100008b8, 4) | ? | — | 3422 | 3900 | 478 |
| uVar13 | (unique, 0x100008bc, 4) | ? | — | 3422 | 3901 | 479 |
| uVar13 | (register, 0x4090, 4) | ? | — | 261 | 3965 | 3704 |
| uVar10 | (unique, 0x22f00, 2) | ? | — | 3564 | 3565 | 1 |
| uVar10 | (register, 0x4040, 2) | ? | — | 319 | 3952 | 3633 |
| uVar10 | (register, 0x4040, 2) | ? | — | 3565 | 3576 | 11 |
| uVar11 | (register, 0x4068, 4) | ? | — | 210 | 3955 | 3745 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ModelIndex | typedef Int32 sdword | 1 |
| Range | float | 39 |
| Coors | CVector * | 1 |
| bCheckBuildings | bool | 1 |
| Dist2D | bool | 1 |
| bCheckPeds | bool | 1 |
| bCheckVehicles | bool | 1 |
| bCheckDummies | bool | 1 |
| bCheckObjects | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar7 | CEntity * | (register, 0x4000, 8) |
| pCVar7 | CEntity * | (register, 0x4000, 8) |
| pCVar7 | CEntity * | (register, 0x4000, 8) |
| pCVar7 | CEntity * | (register, 0x4000, 8) |
| pCVar7 | CEntity * | (register, 0x4000, 8) |
| pCVar7 | CEntity * | (register, 0x4000, 8) |
| pCVar7 | CEntity * | (register, 0x4000, 8) |
| pCVar7 | CEntity * | (register, 0x4000, 8) |
| pCVar7 | CEntity * | (register, 0x4000, 8) |
| pCVar7 | CEntity * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar16 | (register, 0x5000, 4) | 0x60f02c | FLOAT_ADD@0x60f02c |
| fVar16 | (register, 0x5000, 4) | 0x60f0c8 | FLOAT_ADD@0x60f0c8 |
| fVar16 | (register, 0x5000, 4) | 0x60f164 | FLOAT_ADD@0x60f164 |
| fVar16 | (register, 0x5000, 4) | 0x60f200 | FLOAT_ADD@0x60f200 |
| fVar16 | (register, 0x5000, 4) | 0x60f29c | FLOAT_ADD@0x60f29c |
| fVar17 | (register, 0x5020, 4) | 0x60f02c | FLOAT_ADD@0x60f02c |
| fVar17 | (register, 0x5020, 4) | 0x60f0c8 | FLOAT_ADD@0x60f0c8 |
| fVar17 | (register, 0x5020, 4) | 0x60f164 | FLOAT_ADD@0x60f164 |
| fVar17 | (register, 0x5020, 4) | 0x60f200 | FLOAT_ADD@0x60f200 |
| fVar17 | (register, 0x5020, 4) | 0x60f29c | FLOAT_ADD@0x60f29c |
| uVar14 | (register, 0x40d8, 4) | 0x60ef74 | CAST@0x60ef7c, INT_AND@0x60ef7c, INT_AND@0x60ef8c, INT_ADD@0x60f2c8, CAST@0x60f2cc |
| Range | (unique, 0x10000178, 4) | 0x60efb8 | COPY@0x60efc8, COPY@0x60efdc, FLOAT_LESS@0x60f034, COPY@0x60f038, MULTIEQUAL@0x60f048 |
| Range | (unique, 0x1000018d, 4) | 0x60f054 | COPY@0x60f064, COPY@0x60f078, FLOAT_LESS@0x60f0d0, COPY@0x60f0d4, MULTIEQUAL@0x60f0e4 |
| Range | (unique, 0x100001a2, 4) | 0x60f0f0 | COPY@0x60f100, COPY@0x60f114, FLOAT_LESS@0x60f16c, COPY@0x60f170, MULTIEQUAL@0x60f180 |
| Range | (unique, 0x100001b7, 4) | 0x60f18c | COPY@0x60f19c, COPY@0x60f1b0, FLOAT_LESS@0x60f208, COPY@0x60f20c, MULTIEQUAL@0x60f21c |
| Range | (unique, 0x100001cc, 4) | 0x60f228 | COPY@0x60f238, COPY@0x60f24c, FLOAT_LESS@0x60f2a4, COPY@0x60f2a8, MULTIEQUAL@0x60f2b8 |
| Range | (register, 0x5100, 4) | 0x60f2c4 | MULTIEQUAL@0x60ef74 |
| Range | (register, 0x5100, 4) | 0x60ef74 | MULTIEQUAL@0x60ef94, MULTIEQUAL@0x60f2c4 |
| Range | (register, 0x5100, 4) | 0x60f2b8 | MULTIEQUAL@0x60ef94, MULTIEQUAL@0x60f2c4 |
| Range | (register, 0x5100, 4) | 0x60f21c | COPY@0x60f228, MULTIEQUAL@0x60f2b8 |
| Range | (register, 0x5100, 4) | 0x60f180 | COPY@0x60f18c, MULTIEQUAL@0x60f21c |
| Range | (register, 0x5100, 4) | 0x60f0e4 | COPY@0x60f0f0, MULTIEQUAL@0x60f180 |
| Range | (register, 0x5100, 4) | 0x60f048 | COPY@0x60f054, MULTIEQUAL@0x60f0e4 |
| Range | (register, 0x5100, 4) | 0x60ef94 | COPY@0x60efb8, MULTIEQUAL@0x60f048 |
| pCVar4 | (unique, 0x3b500, 8) | 0x60eff4 | PTRSUB@0x60eff8, PTRSUB@0x60eff8, PTRSUB@0x60f018 |
| pCVar4 | (unique, 0x3b500, 8) | 0x60f090 | PTRSUB@0x60f094, PTRSUB@0x60f094, PTRSUB@0x60f0b4 |
| pCVar4 | (unique, 0x3b500, 8) | 0x60f12c | PTRSUB@0x60f130, PTRSUB@0x60f130, PTRSUB@0x60f150 |
| pCVar4 | (unique, 0x3b500, 8) | 0x60f1c8 | PTRSUB@0x60f1cc, PTRSUB@0x60f1cc, PTRSUB@0x60f1ec |
| pCVar4 | (unique, 0x3b500, 8) | 0x60f264 | PTRSUB@0x60f268, PTRSUB@0x60f268, PTRSUB@0x60f288 |
| uVar2 | (unique, 0x3b200, 4) | 0x60ef84 | INT_MULT@0x60ef88 |
| uVar3 | (unique, 0x3b200, 4) | 0x60efa0 | INT_ADD@0x60efa4 |
| pCVar8 | (unique, 0x10000167, 8) | 0x60efb8 | INT_NOTEQUAL@0x60efb8, PTRSUB@0x60efbc, PTRSUB@0x60efbc |
| pCVar8 | (unique, 0x1000017c, 8) | 0x60f054 | INT_NOTEQUAL@0x60f054, PTRSUB@0x60f058, PTRSUB@0x60f058 |
| pCVar8 | (unique, 0x10000191, 8) | 0x60f0f0 | INT_NOTEQUAL@0x60f0f0, PTRSUB@0x60f0f4, PTRSUB@0x60f0f4 |
| pCVar8 | (unique, 0x100001a6, 8) | 0x60f18c | INT_NOTEQUAL@0x60f18c, PTRSUB@0x60f190, PTRSUB@0x60f190 |
| pCVar8 | (unique, 0x100001bb, 8) | 0x60f228 | INT_NOTEQUAL@0x60f228, PTRSUB@0x60f22c, PTRSUB@0x60f22c |
| pCVar7 | (unique, 0x10000170, 8) | 0x60efb8 | COPY@0x60efc8, COPY@0x60efdc, COPY@0x60f038, MULTIEQUAL@0x60f048 |
| pCVar7 | (unique, 0x10000185, 8) | 0x60f054 | COPY@0x60f064, COPY@0x60f078, COPY@0x60f0d4, MULTIEQUAL@0x60f0e4 |
| pCVar7 | (unique, 0x1000019a, 8) | 0x60f0f0 | COPY@0x60f100, COPY@0x60f114, COPY@0x60f170, MULTIEQUAL@0x60f180 |
| pCVar7 | (unique, 0x100001af, 8) | 0x60f18c | COPY@0x60f19c, COPY@0x60f1b0, COPY@0x60f20c, MULTIEQUAL@0x60f21c |
| pCVar7 | (unique, 0x100001c4, 8) | 0x60f228 | COPY@0x60f238, COPY@0x60f24c, COPY@0x60f2a8, MULTIEQUAL@0x60f2b8 |
| pCVar7 | (register, 0x4000, 8) | 0x60f2d0 | RETURN@0x60f2f4 |
| pCVar7 | (register, 0x4000, 8) | 0x60ef94 | COPY@0x60efb8, MULTIEQUAL@0x60f048 |
| pCVar7 | (register, 0x4000, 8) | 0x60f2c4 | MULTIEQUAL@0x60ef74, MULTIEQUAL@0x60f2d0 |
| pCVar7 | (register, 0x4000, 8) | 0x60ef74 | MULTIEQUAL@0x60ef94, MULTIEQUAL@0x60f2c4 |
| pCVar7 | (register, 0x4000, 8) | 0x60f2b8 | MULTIEQUAL@0x60ef94, MULTIEQUAL@0x60f2c4 |
| pCVar7 | (register, 0x4000, 8) | 0x60f21c | COPY@0x60f228, MULTIEQUAL@0x60f2b8 |
| pCVar7 | (register, 0x4000, 8) | 0x60f180 | COPY@0x60f18c, MULTIEQUAL@0x60f21c |
| pCVar7 | (register, 0x4000, 8) | 0x60f0e4 | COPY@0x60f0f0, MULTIEQUAL@0x60f180 |
| pCVar7 | (register, 0x4000, 8) | 0x60f048 | COPY@0x60f054, MULTIEQUAL@0x60f0e4 |
| uVar13 | (register, 0x4090, 4) | 0x60ef94 | CAST@0x60ef94, INT_AND@0x60ef94, INT_AND@0x60ef9c, INT_ADD@0x60f2bc, CAST@0x60f2c0 |
| uVar10 | (register, 0x4040, 2) | 0x60ef28 | COPY@0x60ef34, INT_NOTEQUAL@0x60efc4, STORE@0x60efcc, INT_NOTEQUAL@0x60f060, STORE@0x60... |

### SSA Def-Use Graph

Nodes: 197 | Edges: 598

## Decompiler AST

Nodes: 1212 | Edges: 1211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60ee78 | — |
| block_1 | BlockNode | B1 | 0x60ef18 | — |
| block_2 | BlockNode | B2 | 0x60ef10 | — |
| block_3 | BlockNode | B3 | 0x60ef28 | — |
| block_4 | BlockNode | B4 | 0x60ef38 | — |
| block_5 | BlockNode | B5 | 0x60ef74 | — |
| block_6 | BlockNode | B6 | 0x60ef7c | — |
| block_7 | BlockNode | B7 | 0x60ef84 | — |
| block_8 | BlockNode | B8 | 0x60ef84 | — |
| block_9 | BlockNode | B9 | 0x60ef94 | — |
| block_10 | BlockNode | B10 | 0x60efa0 | — |
| block_11 | BlockNode | B11 | 0x60efa0 | — |
| block_12 | BlockNode | B12 | 0x60efb0 | — |
| block_13 | BlockNode | B13 | 0x60efb8 | — |
| block_14 | BlockNode | B14 | 0x60efbc | — |
| block_15 | BlockNode | B15 | 0x60efcc | — |
| block_16 | BlockNode | B16 | 0x60efd4 | — |
| block_17 | BlockNode | B17 | 0x60efe0 | — |
| block_18 | BlockNode | B18 | 0x60eff4 | — |
| block_19 | BlockNode | B19 | 0x60eff4 | — |
| block_20 | BlockNode | B20 | 0x60f014 | — |
| block_21 | BlockNode | B21 | 0x60f008 | — |
| block_22 | BlockNode | B22 | 0x60f02c | — |
| block_23 | BlockNode | B23 | 0x60f03c | — |
| block_24 | BlockNode | B24 | 0x60f048 | — |
| block_25 | BlockNode | B25 | 0x60f04c | — |
| block_26 | BlockNode | B26 | 0x60f054 | — |
| block_27 | BlockNode | B27 | 0x60f058 | — |
| block_28 | BlockNode | B28 | 0x60f068 | — |
| block_29 | BlockNode | B29 | 0x60f070 | — |
| block_30 | BlockNode | B30 | 0x60f07c | — |
| block_31 | BlockNode | B31 | 0x60f090 | — |
| block_32 | BlockNode | B32 | 0x60f090 | — |
| block_33 | BlockNode | B33 | 0x60f0b0 | — |
| block_34 | BlockNode | B34 | 0x60f0a4 | — |
| block_35 | BlockNode | B35 | 0x60f0c8 | — |
| block_36 | BlockNode | B36 | 0x60f0d8 | — |
| block_37 | BlockNode | B37 | 0x60f0e4 | — |
| block_38 | BlockNode | B38 | 0x60f0e8 | — |
| block_39 | BlockNode | B39 | 0x60f0f0 | — |
| block_40 | BlockNode | B40 | 0x60f0f4 | — |
| block_41 | BlockNode | B41 | 0x60f104 | — |
| block_42 | BlockNode | B42 | 0x60f10c | — |
| block_43 | BlockNode | B43 | 0x60f118 | — |
| block_44 | BlockNode | B44 | 0x60f12c | — |
| block_45 | BlockNode | B45 | 0x60f12c | — |
| block_46 | BlockNode | B46 | 0x60f14c | — |
| block_47 | BlockNode | B47 | 0x60f140 | — |
| block_48 | BlockNode | B48 | 0x60f164 | — |
| block_49 | BlockNode | B49 | 0x60f174 | — |
| block_50 | BlockNode | B50 | 0x60f180 | — |
| block_51 | BlockNode | B51 | 0x60f184 | — |
| block_52 | BlockNode | B52 | 0x60f18c | — |
| block_53 | BlockNode | B53 | 0x60f190 | — |
| block_54 | BlockNode | B54 | 0x60f1a0 | — |
| block_55 | BlockNode | B55 | 0x60f1a8 | — |
| block_56 | BlockNode | B56 | 0x60f1b4 | — |
| block_57 | BlockNode | B57 | 0x60f1c8 | — |
| block_58 | BlockNode | B58 | 0x60f1c8 | — |
| block_59 | BlockNode | B59 | 0x60f1e8 | — |
| block_60 | BlockNode | B60 | 0x60f1dc | — |
| block_61 | BlockNode | B61 | 0x60f200 | — |
| block_62 | BlockNode | B62 | 0x60f210 | — |
| block_63 | BlockNode | B63 | 0x60f21c | — |
| block_64 | BlockNode | B64 | 0x60f220 | — |
| block_65 | BlockNode | B65 | 0x60f228 | — |
| block_66 | BlockNode | B66 | 0x60f22c | — |
| block_67 | BlockNode | B67 | 0x60f23c | — |
| block_68 | BlockNode | B68 | 0x60f244 | — |
| block_69 | BlockNode | B69 | 0x60f250 | — |
| block_70 | BlockNode | B70 | 0x60f264 | — |
| block_71 | BlockNode | B71 | 0x60f264 | — |
| block_72 | BlockNode | B72 | 0x60f284 | — |
| block_73 | BlockNode | B73 | 0x60f278 | — |
| block_74 | BlockNode | B74 | 0x60f29c | — |
| block_75 | BlockNode | B75 | 0x60f2ac | — |
| block_76 | BlockNode | B76 | 0x60f2b8 | — |
| block_77 | BlockNode | B77 | 0x60f2c4 | — |
| block_78 | BlockNode | B78 | 0x60f2d0 | — |
| stmt_0 | StmtNode | load | 0x60eeac | 0 |
| expr_1 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x10000588, 8) | — | — |
| stmt_2 | StmtNode | load | 0x60eeac | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60eeac | 2 |
| expr_5 | ExprNode | (unique, 0x10000210, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60eeac | 3 |
| expr_7 | ExprNode | (unique, 0x10000218, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x60eeac | 4 |
| expr_9 | ExprNode | (unique, 0x10000588, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x60eeac | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000218, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x60eec8 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60eecc | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x60eed0 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x60eed4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x60eedc | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x60eee0 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x60ef00 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x60ef04 | 13 |
| expr_27 | ExprNode | (register, 0x40d8, 4) (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x60ef08 | 14 |
| expr_29 | ExprNode | (register, 0x40f0, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x60ef0c | 15 |
| expr_31 | ExprNode | None (ram, 0x60ef18, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x60ef10 | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x60ef14 | 17 |
| expr_35 | ExprNode | None (ram, 0x60ef28, 1) | — | — |
| stmt_36 | StmtNode | call | 0x60ef1c | 18 |
| expr_37 | ExprNode | None (ram, 0x60ce20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x60ef1c | 19 |
| expr_39 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x562, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x60ef24 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x60ef28 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x60ef2c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x60ef34 | 23 |
| expr_47 | ExprNode | (unique, 0x2800, 1) (unique, 0x100009f0, 4), (register, 0x40f0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x60ef34 | 24 |
| expr_49 | ExprNode | None (ram, 0x60f2d0, 1), (unique, 0x2800, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x60ef34 | 25 |
| expr_51 | ExprNode | (unique, 0x100009ec, 2) (register, 0x4040, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x60ef34 | 26 |
| expr_53 | ExprNode | (unique, 0x100009f0, 4) (register, 0x40d8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x60ef40 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x60ef44 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x60ef50 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x60ef54 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x60ef58 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x60ef5c | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x60ef6c | 33 |
| expr_67 | ExprNode | (register, 0x4068, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x60ef70 | 34 |
| expr_69 | ExprNode | (register, 0x4070, 4) (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x60ef70 | 35 |
| expr_71 | ExprNode | (unique, 0x100008b0, 4) (register, 0x40d8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x60ef74 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60ef74 | 37 |
| expr_75 | ExprNode | (register, 0x40d8, 4) (unique, 0x100008b0, 4), (unique, 0x100008b4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x60ef74 | 38 |
| expr_77 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x60ef74 | 39 |
| expr_79 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100009ec, 2), (ram, 0xd18350, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x60ef78 | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (unique, 0x100009f4, 4), (register, 0x4070, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x60ef78 | 41 |
| expr_83 | ExprNode | None (ram, 0x60f2c4, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x60ef78 | 42 |
| expr_85 | ExprNode | (unique, 0x100009f4, 4) (register, 0x4068, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x60ef7c | 43 |
| expr_87 | ExprNode | (unique, 0x8100, 4) (unique, 0x100009f8, 4), (const, 0x1f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x60ef7c | 44 |
| expr_89 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x60ef7c | 45 |
| expr_91 | ExprNode | (unique, 0x2b900, 4) (register, 0x40d8, 4), (unique, 0x2b700, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x60ef7c | 46 |
| expr_93 | ExprNode | (unique, 0x100009f8, 4) (register, 0x40d8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x60ef84 | 47 |
| expr_95 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100009fc, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x60ef84 | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x60ef84 | 49 |
| expr_99 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x60ef84 | 50 |
| expr_101 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x60ef84 | 51 |
| expr_103 | ExprNode | (unique, 0x100009fc, 4) (unique, 0x2b900, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x60ef88 | 52 |
| expr_105 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x60ef8c | 53 |
| expr_107 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000132, 4), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x60ef8c | 54 |
| expr_109 | ExprNode | (unique, 0x10000132, 4) (register, 0x40d8, 4), (const, 0xf, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x60ef90 | 55 |
| expr_111 | ExprNode | (unique, 0x100008b8, 4) (register, 0x4068, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x60ef94 | 56 |
| expr_113 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000a00, 4), (const, 0x1f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x60ef94 | 57 |
| expr_115 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x60ef94 | 58 |
| expr_117 | ExprNode | (unique, 0x2b900, 4) (register, 0x4090, 4), (unique, 0x2b700, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x60ef94 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x60ef94 | 60 |
| expr_121 | ExprNode | (register, 0x4090, 4) (unique, 0x100008b8, 4), (unique, 0x100008bc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x60ef94 | 61 |
| expr_123 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x60ef94 | 62 |
| expr_125 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x60ef94 | 63 |
| expr_127 | ExprNode | (unique, 0x10000a00, 4) (register, 0x4090, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x60ef9c | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 4) (register, 0x4090, 4), (const, 0xf, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x60efa0 | 65 |
| expr_131 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000a04, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x60efa0 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x60efa0 | 67 |
| expr_135 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x60efa0 | 68 |
| expr_137 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x60efa0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000a04, 4) (unique, 0x2b900, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x60efa4 | 70 |
| expr_141 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x60efa4 | 71 |
| expr_143 | ExprNode | (register, 0x4008, 8) (unique, 0x23d00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x60efa4 | 72 |
| expr_145 | ExprNode | (register, 0x4008, 8) (unique, 0x23d00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x60efa8 | 73 |
| expr_147 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x60efa8 | 74 |
| expr_149 | ExprNode | (register, 0x4010, 8) (unique, 0x5a100, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x60efa8 | 75 |
| expr_151 | ExprNode | (register, 0x4010, 8) (unique, 0x5a100, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x60efa8 | 76 |
| expr_153 | ExprNode | (register, 0x4010, 8) (unique, 0x5a100, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x60efac | 77 |
| expr_155 | ExprNode | None (ram, 0x60f048, 1), (register, 0x4018, 1) | — | — |
| stmt_156 | StmtNode | load | 0x60efb4 | 78 |
| expr_157 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0x10000850, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x60efb4 | 79 |
| expr_159 | ExprNode | (unique, 0x100001d0, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x60efb4 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d0, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x60efb4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000598, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x60efb4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000790, 8) (unique, 0x10000598, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x60efb4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000850, 8) (unique, 0x10000790, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x60efb8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000016f, 1) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x60efb8 | 85 |
| expr_171 | ExprNode | None (ram, 0x60f048, 1), (unique, 0x1000016f, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x60efb8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000167, 8) (register, 0x4018, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_174 | StmtNode | assignment | 0x60efb8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100008c0, 8), (unique, 0x100008c8, 8), (un... | — | — |
| stmt_176 | StmtNode | assignment | 0x60efb8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000178, 4) (unique, 0x100008e8, 4), (unique, 0x100008ec, 4), (un... | — | — |
| stmt_178 | StmtNode | assignment | 0x60efb8 | 89 |
| expr_179 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_180 | StmtNode | assignment | 0x60efb8 | 90 |
| expr_181 | ExprNode | (unique, 0x100008c0, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x60efb8 | 91 |
| expr_183 | ExprNode | (unique, 0x100008e8, 4) (register, 0x5100, 4) | — | — |
| stmt_184 | StmtNode | load | 0x60efbc | 92 |
| expr_185 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000798, 8) | — | — |
| stmt_186 | StmtNode | load | 0x60efbc | 93 |
| expr_187 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x60efbc | 94 |
| expr_189 | ExprNode | (unique, 0x10000798, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x60efbc | 95 |
| expr_191 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000167, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | load | 0x60efc0 | 96 |
| expr_193 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x60efc0 | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x60efc4 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4040, 2) | — | — |
| stmt_198 | StmtNode | branch | 0x60efc8 | 99 |
| expr_199 | ExprNode | None (ram, 0x60f044, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x60efc8 | 100 |
| expr_201 | ExprNode | (unique, 0x100008c8, 8) (unique, 0x10000170, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x60efc8 | 101 |
| expr_203 | ExprNode | (unique, 0x100008ec, 4) (unique, 0x10000178, 4) | — | — |
| stmt_204 | StmtNode | store | 0x60efcc | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x60efcc | 103 |
| expr_207 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x147, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x60efcc | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x60efd0 | 105 |
| expr_211 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x60efd0 | 106 |
| expr_213 | ExprNode | None (ram, 0x60efe0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_214 | StmtNode | load | 0x60efd4 | 107 |
| expr_215 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x60efd4 | 108 |
| expr_217 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x60efd8 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4028, 4), (register, 0x4000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x60efd8 | 110 |
| expr_221 | ExprNode | (register, 0x4028, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_222 | StmtNode | branch | 0x60efdc | 111 |
| expr_223 | ExprNode | None (ram, 0x60f044, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x60efdc | 112 |
| expr_225 | ExprNode | (unique, 0x100008d0, 8) (unique, 0x10000170, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x60efdc | 113 |
| expr_227 | ExprNode | (unique, 0x100008f0, 4) (unique, 0x10000178, 4) | — | — |
| stmt_228 | StmtNode | load | 0x60efe0 | 114 |
| expr_229 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x60efe0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000250, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x60efe0 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000250, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x60efe4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000260, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x60efe4 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000260, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | load | 0x60efe8 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005b0, 8) | — | — |
| stmt_240 | StmtNode | load | 0x60efe8 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x60efe8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000270, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x60efe8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000278, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x60efe8 | 123 |
| expr_247 | ExprNode | (unique, 0x100005b0, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x60efe8 | 124 |
| expr_249 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000278, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x60efec | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4028, 8), (const, 0x30, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x60eff0 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x60eff4 | 127 |
| expr_255 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x60eff4 | 128 |
| expr_257 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100008a0, 8), (unique, 0x100008a8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x60eff4 | 129 |
| expr_259 | ExprNode | (unique, 0x100008a0, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x60eff4 | 130 |
| expr_261 | ExprNode | (unique, 0x100008a8, 8) (unique, 0x10000a08, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x60eff4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000a08, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | load | 0x60eff8 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100007a8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x60eff8 | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x60eff8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000290, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x60eff8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000298, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x60eff8 | 136 |
| expr_273 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x60eff8 | 137 |
| expr_275 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x60eff8 | 138 |
| expr_277 | ExprNode | (unique, 0x100007a8, 8) (unique, 0x100005c0, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x60eff8 | 139 |
| expr_279 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005c8, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x60effc | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x60f000 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x60f004 | 142 |
| expr_285 | ExprNode | None (ram, 0x60f014, 1), (register, 0x4010, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x60f008 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x60f00c | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x60f010 | 145 |
| expr_291 | ExprNode | None (ram, 0x60f02c, 1) | — | — |
| stmt_292 | StmtNode | load | 0x60f014 | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x60f014 | 147 |
| expr_295 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x60f014 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a8, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | load | 0x60f018 | 149 |
| expr_299 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x60f018 | 150 |
| expr_301 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x60f018 | 151 |
| expr_303 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x60f018 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005e0, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x60f01c | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x60f020 | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x60f020 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x60f024 | 156 |
| expr_313 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x60f028 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x60f02c | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x60f02c | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x60f02c | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x60f030 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x60f034 | 162 |
| expr_325 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (unique, 0x10000178, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x60f038 | 163 |
| expr_327 | ExprNode | None (ram, 0x60f044, 1), (register, 0x100, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x60f038 | 164 |
| expr_329 | ExprNode | (unique, 0x100008d8, 8) (unique, 0x10000170, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x60f038 | 165 |
| expr_331 | ExprNode | (unique, 0x100008f4, 4) (unique, 0x10000178, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x60f040 | 166 |
| expr_333 | ExprNode | (unique, 0x100008e0, 8) (unique, 0x48400, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x60f040 | 167 |
| expr_335 | ExprNode | (unique, 0x100008f8, 4) (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x60f048 | 168 |
| expr_337 | ExprNode | None (ram, 0x60f0e4, 1), (register, 0x4020, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x60f048 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x10000170, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x60f048 | 170 |
| expr_341 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (unique, 0x10000178, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x60f048 | 171 |
| expr_343 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_344 | StmtNode | load | 0x60f050 | 172 |
| expr_345 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0x10000858, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x60f050 | 173 |
| expr_347 | ExprNode | (unique, 0x100001e8, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x60f050 | 174 |
| expr_349 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e8, 8), (register, 0x4010, 8), (const, 0... | — | — |
| stmt_350 | StmtNode | assignment | 0x60f050 | 175 |
| expr_351 | ExprNode | (unique, 0x100005f0, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x60f050 | 176 |
| expr_353 | ExprNode | (unique, 0x100007c0, 8) (unique, 0x100005f0, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x60f050 | 177 |
| expr_355 | ExprNode | (unique, 0x10000858, 8) (unique, 0x100007c0, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x60f054 | 178 |
| expr_357 | ExprNode | (unique, 0x10000184, 1) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x60f054 | 179 |
| expr_359 | ExprNode | None (ram, 0x60f0e4, 1), (unique, 0x10000184, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x60f054 | 180 |
| expr_361 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4018, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_362 | StmtNode | assignment | 0x60f054 | 181 |
| expr_363 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100008fc, 8), (unique, 0x10000904, 8), (un... | — | — |
| stmt_364 | StmtNode | assignment | 0x60f054 | 182 |
| expr_365 | ExprNode | (unique, 0x1000018d, 4) (unique, 0x10000924, 4), (unique, 0x10000928, 4), (un... | — | — |
| stmt_366 | StmtNode | assignment | 0x60f054 | 183 |
| expr_367 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_368 | StmtNode | assignment | 0x60f054 | 184 |
| expr_369 | ExprNode | (unique, 0x100008fc, 8) (register, 0x4000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x60f054 | 185 |
| expr_371 | ExprNode | (unique, 0x10000924, 4) (register, 0x5100, 4) | — | — |
| stmt_372 | StmtNode | load | 0x60f058 | 186 |
| expr_373 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100007c8, 8) | — | — |
| stmt_374 | StmtNode | load | 0x60f058 | 187 |
| expr_375 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x60f058 | 188 |
| expr_377 | ExprNode | (unique, 0x100007c8, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x60f058 | 189 |
| expr_379 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000017c, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | load | 0x60f05c | 190 |
| expr_381 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x60f05c | 191 |
| expr_383 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x60f060 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4040, 2) | — | — |
| stmt_386 | StmtNode | branch | 0x60f064 | 193 |
| expr_387 | ExprNode | None (ram, 0x60f0e0, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x60f064 | 194 |
| expr_389 | ExprNode | (unique, 0x10000904, 8) (unique, 0x10000185, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x60f064 | 195 |
| expr_391 | ExprNode | (unique, 0x10000928, 4) (unique, 0x1000018d, 4) | — | — |
| stmt_392 | StmtNode | store | 0x60f068 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x60f068 | 197 |
| expr_395 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1ef, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x60f068 | 198 |
| expr_397 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x60f06c | 199 |
| expr_399 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x60f06c | 200 |
| expr_401 | ExprNode | None (ram, 0x60f07c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_402 | StmtNode | load | 0x60f070 | 201 |
| expr_403 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x60f070 | 202 |
| expr_405 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x60f074 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (register, 0x4028, 4), (register, 0x4000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x60f074 | 204 |
| expr_409 | ExprNode | (register, 0x4028, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_410 | StmtNode | branch | 0x60f078 | 205 |
| expr_411 | ExprNode | None (ram, 0x60f0e0, 1), (register, 0x108, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x60f078 | 206 |
| expr_413 | ExprNode | (unique, 0x1000090c, 8) (unique, 0x10000185, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x60f078 | 207 |
| expr_415 | ExprNode | (unique, 0x1000092c, 4) (unique, 0x1000018d, 4) | — | — |
| stmt_416 | StmtNode | load | 0x60f07c | 208 |
| expr_417 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x60f07c | 209 |
| expr_419 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60eeac | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000588, 8) | exact |
| 1 | 0x60eeac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x60eeac | (unique, 0x10000210, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60eeac | (unique, 0x10000218, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x60eeac | (unique, 0x10000588, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 5 | 0x60eeac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000218, 8), (const, 0x4, 8) | inferred |
| 6 | 0x60eec8 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x60eecc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x60eed0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 9 | 0x60eed4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 10 | 0x60eedc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 11 | 0x60eee0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 12 | 0x60ef00 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 13 | 0x60ef04 | (register, 0x40d8, 4) = trunc((register, 0x5020, 4)) | (register, 0x40d8, 4) | (register, 0x5020, 4) | inferred |
| 14 | 0x60ef08 | (register, 0x40f0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40f0, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x60ef0c | if ((register, 0x108, 1)) goto (ram, 0x60ef18, 1) |  | (ram, 0x60ef18, 1), (register, 0x108, 1) | inferred |
| 16 | 0x60ef10 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 17 | 0x60ef14 | branch((ram, 0x60ef28, 1)) |  | (ram, 0x60ef28, 1) | inferred |
| 18 | 0x60ef1c | (ram, 0x60ce20, 8)() |  | (ram, 0x60ce20, 8) | inferred |
| 19 | 0x60ef1c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x562, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x562, 4) | inferred |
| 20 | 0x60ef24 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 21 | 0x60ef28 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 22 | 0x60ef2c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x60ef34 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100009f0, 4), (register, 0x40f0, 4)) | (unique, 0x2800, 1) | (unique, 0x100009f0, 4), (register, 0x40f0, 4) | inferred |
| 24 | 0x60ef34 | if ((unique, 0x2800, 1)) goto (ram, 0x60f2d0, 1) |  | (ram, 0x60f2d0, 1), (unique, 0x2800, 1) | inferred |
| 25 | 0x60ef34 | (unique, 0x100009ec, 2) = copy((register, 0x4040, 2)) | (unique, 0x100009ec, 2) | (register, 0x4040, 2) | inferred |
| 26 | 0x60ef34 | (unique, 0x100009f0, 4) = cast((register, 0x40d8, 4)) | (unique, 0x100009f0, 4) | (register, 0x40d8, 4) | inferred |
| 27 | 0x60ef40 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x60ef44 | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x60ef50 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 30 | 0x60ef54 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 31 | 0x60ef58 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 32 | 0x60ef5c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 33 | 0x60ef6c | (register, 0x4068, 4) = trunc((register, 0x5000, 4)) | (register, 0x4068, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x60ef70 | (register, 0x4070, 4) = trunc((register, 0x5020, 4)) | (register, 0x4070, 4) | (register, 0x5020, 4) | inferred |
| 35 | 0x60ef70 | (unique, 0x100008b0, 4) = copy((register, 0x40d8, 4)) | (unique, 0x100008b0, 4) | (register, 0x40d8, 4) | inferred |
| 36 | 0x60ef74 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x60ef74 | (register, 0x40d8, 4) = phi((unique, 0x100008b0, 4), (unique, 0x100008b4, 4)) | (register, 0x40d8, 4) | (unique, 0x100008b0, 4), (unique, 0x100008b4, 4) | inferred |
| 38 | 0x60ef74 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 39 | 0x60ef74 | (ram, 0xd18350, 2) = phi((unique, 0x100009ec, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x100009ec, 2), (ram, 0xd18350, 2) | inferred |
| 40 | 0x60ef78 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100009f4, 4), (register, 0x4070, 4)) | (unique, 0x2800, 1) | (unique, 0x100009f4, 4), (register, 0x4070, 4) | inferred |
| 41 | 0x60ef78 | if ((unique, 0x2800, 1)) goto (ram, 0x60f2c4, 1) |  | (ram, 0x60f2c4, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x60ef78 | (unique, 0x100009f4, 4) = cast((register, 0x4068, 4)) | (unique, 0x100009f4, 4) | (register, 0x4068, 4) | inferred |
| 43 | 0x60ef7c | (unique, 0x8100, 4) = int_sright((unique, 0x100009f8, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100009f8, 4), (const, 0x1f, 4) | inferred |
| 44 | 0x60ef7c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 45 | 0x60ef7c | (unique, 0x2b900, 4) = int_and((register, 0x40d8, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40d8, 4), (unique, 0x2b700, 4) | inferred |
| 46 | 0x60ef7c | (unique, 0x100009f8, 4) = cast((register, 0x40d8, 4)) | (unique, 0x100009f8, 4) | (register, 0x40d8, 4) | inferred |
| 47 | 0x60ef84 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100009fc, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100009fc, 4) | inferred |
| 48 | 0x60ef84 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 49 | 0x60ef84 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 50 | 0x60ef84 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 51 | 0x60ef84 | (unique, 0x100009fc, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100009fc, 4) | (unique, 0x2b900, 4) | inferred |
| 52 | 0x60ef88 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 53 | 0x60ef8c | (unique, 0x7f400, 4) = int_left((unique, 0x10000132, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000132, 4), (const, 0x4, 4) | inferred |
| 54 | 0x60ef8c | (unique, 0x10000132, 4) = int_and((register, 0x40d8, 4), (const, 0xf, 4)) | (unique, 0x10000132, 4) | (register, 0x40d8, 4), (const, 0xf, 4) | inferred |
| 55 | 0x60ef90 | (unique, 0x100008b8, 4) = copy((register, 0x4068, 4)) | (unique, 0x100008b8, 4) | (register, 0x4068, 4) | inferred |
| 56 | 0x60ef94 | (unique, 0x8100, 4) = int_sright((unique, 0x10000a00, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000a00, 4), (const, 0x1f, 4) | inferred |
| 57 | 0x60ef94 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 58 | 0x60ef94 | (unique, 0x2b900, 4) = int_and((register, 0x4090, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4090, 4), (unique, 0x2b700, 4) | inferred |
| 59 | 0x60ef94 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x60ef94 | (register, 0x4090, 4) = phi((unique, 0x100008b8, 4), (unique, 0x100008bc, 4)) | (register, 0x4090, 4) | (unique, 0x100008b8, 4), (unique, 0x100008bc, 4) | inferred |
| 61 | 0x60ef94 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 62 | 0x60ef94 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 63 | 0x60ef94 | (unique, 0x10000a00, 4) = cast((register, 0x4090, 4)) | (unique, 0x10000a00, 4) | (register, 0x4090, 4) | inferred |
| 64 | 0x60ef9c | (unique, 0x24300, 4) = int_and((register, 0x4090, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4090, 4), (const, 0xf, 4) | inferred |
| 65 | 0x60efa0 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000a04, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000a04, 4) | inferred |
| 66 | 0x60efa0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 67 | 0x60efa0 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 68 | 0x60efa0 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 69 | 0x60efa0 | (unique, 0x10000a04, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000a04, 4) | (unique, 0x2b900, 4) | inferred |
| 70 | 0x60efa4 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 71 | 0x60efa4 | (register, 0x4008, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4008, 8) | (unique, 0x23d00, 4) | inferred |
| 72 | 0x60efa4 | (register, 0x4008, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4008, 8) | (unique, 0x23d00, 4) | inferred |
| 73 | 0x60efa8 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 74 | 0x60efa8 | (register, 0x4010, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4010, 8) | (unique, 0x5a100, 4) | inferred |
| 75 | 0x60efa8 | (register, 0x4010, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4010, 8) | (unique, 0x5a100, 4) | inferred |
| 76 | 0x60efa8 | (register, 0x4010, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4010, 8) | (unique, 0x5a100, 4) | inferred |
| 77 | 0x60efac | if ((register, 0x4018, 1)) goto (ram, 0x60f048, 1) |  | (ram, 0x60f048, 1), (register, 0x4018, 1) | inferred |
| 78 | 0x60efb4 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x10000850, 8) | exact |
| 79 | 0x60efb4 | (unique, 0x100001d0, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100001d0, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 80 | 0x60efb4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d0, 8), (register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d0, 8), (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 81 | 0x60efb4 | (unique, 0x10000598, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 82 | 0x60efb4 | (unique, 0x10000790, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x0, 8)) | (unique, 0x10000790, 8) | (unique, 0x10000598, 8), (const, 0x0, 8) | inferred |
| 83 | 0x60efb4 | (unique, 0x10000850, 8) = ptrsub((unique, 0x10000790, 8), (const, 0x0, 8)) | (unique, 0x10000850, 8) | (unique, 0x10000790, 8), (const, 0x0, 8) | inferred |
| 84 | 0x60efb8 | (unique, 0x1000016f, 1) = int_notequal((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 1) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 85 | 0x60efb8 | if ((unique, 0x1000016f, 1)) goto (ram, 0x60f048, 1) |  | (ram, 0x60f048, 1), (unique, 0x1000016f, 1) | inferred |
| 86 | 0x60efb8 | (unique, 0x10000167, 8) = phi((register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000167, 8) | (register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 87 | 0x60efb8 | (unique, 0x10000170, 8) = phi((unique, 0x100008c0, 8), (unique, 0x100008c8, 8), (unique, 0x100008d0, 8), (unique, 0x100008d8, 8), (unique, 0x100008e0, 8)) | (unique, 0x10000170, 8) | (unique, 0x100008c0, 8), (unique, 0x100008c8, 8), (unique, 0x100008... | inferred |
| 88 | 0x60efb8 | (unique, 0x10000178, 4) = phi((unique, 0x100008e8, 4), (unique, 0x100008ec, 4), (unique, 0x100008f0, 4), (unique, 0x100008f4, 4), (unique, 0x100008f8, 4)) | (unique, 0x10000178, 4) | (unique, 0x100008e8, 4), (unique, 0x100008ec, 4), (unique, 0x100008... | inferred |
| 89 | 0x60efb8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 90 | 0x60efb8 | (unique, 0x100008c0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100008c0, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x60efb8 | (unique, 0x100008e8, 4) = copy((register, 0x5100, 4)) | (unique, 0x100008e8, 4) | (register, 0x5100, 4) | inferred |
| 92 | 0x60efbc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000798, 8) | exact |
| 93 | 0x60efbc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 94 | 0x60efbc | (unique, 0x10000798, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x10000798, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 95 | 0x60efbc | (unique, 0x48500, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000167, 8), (const, 0x8, 8) | inferred |
| 96 | 0x60efc0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 97 | 0x60efc0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 98 | 0x60efc4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4040, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4040, 2) | inferred |
| 99 | 0x60efc8 | if ((register, 0x108, 1)) goto (ram, 0x60f044, 1) |  | (ram, 0x60f044, 1), (register, 0x108, 1) | inferred |
| 100 | 0x60efc8 | (unique, 0x100008c8, 8) = copy((unique, 0x10000170, 8)) | (unique, 0x100008c8, 8) | (unique, 0x10000170, 8) | inferred |
| 101 | 0x60efc8 | (unique, 0x100008ec, 4) = copy((unique, 0x10000178, 4)) | (unique, 0x100008ec, 4) | (unique, 0x10000178, 4) | inferred |
| 102 | 0x60efcc | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 103 | 0x60efcc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x147, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x147, 4) | inferred |
| 104 | 0x60efcc | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 105 | 0x60efd0 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 106 | 0x60efd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x60efe0, 1) |  | (ram, 0x60efe0, 1), (unique, 0x30c00, 1) | inferred |
| 107 | 0x60efd4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 108 | 0x60efd4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 109 | 0x60efd8 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (register, 0x4000, 4) | inferred |
| 110 | 0x60efd8 | (register, 0x4028, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4028, 4) | (unique, 0x4bb00, 2) | inferred |
| 111 | 0x60efdc | if ((register, 0x108, 1)) goto (ram, 0x60f044, 1) |  | (ram, 0x60f044, 1), (register, 0x108, 1) | inferred |
| 112 | 0x60efdc | (unique, 0x100008d0, 8) = copy((unique, 0x10000170, 8)) | (unique, 0x100008d0, 8) | (unique, 0x10000170, 8) | inferred |
| 113 | 0x60efdc | (unique, 0x100008f0, 4) = copy((unique, 0x10000178, 4)) | (unique, 0x100008f0, 4) | (unique, 0x10000178, 4) | inferred |
| 114 | 0x60efe0 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x60efe0 | (unique, 0x10000250, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 116 | 0x60efe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000250, 8), (const, 0x18, 8) | inferred |
| 117 | 0x60efe4 | (unique, 0x10000260, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 118 | 0x60efe4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000260, 8), (const, 0x8, 8) | inferred |
| 119 | 0x60efe8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005b0, 8) | exact |
| 120 | 0x60efe8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 121 | 0x60efe8 | (unique, 0x10000270, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 122 | 0x60efe8 | (unique, 0x10000278, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 123 | 0x60efe8 | (unique, 0x100005b0, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 124 | 0x60efe8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000278, 8), (const, 0x4, 8) | inferred |
| 125 | 0x60efec | (unique, 0x23700, 8) = ptrsub((register, 0x4028, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x30, 8) | inferred |
| 126 | 0x60eff0 | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 127 | 0x60eff4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 128 | 0x60eff4 | (unique, 0x3b500, 8) = phi((unique, 0x100008a0, 8), (unique, 0x100008a8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100008a0, 8), (unique, 0x100008a8, 8) | inferred |
| 129 | 0x60eff4 | (unique, 0x100008a0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100008a0, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x60eff4 | (unique, 0x100008a8, 8) = copy((unique, 0x10000a08, 8)) | (unique, 0x100008a8, 8) | (unique, 0x10000a08, 8) | inferred |
| 131 | 0x60eff4 | (unique, 0x10000a08, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a08, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x60eff8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007a8, 8) | exact |
| 133 | 0x60eff8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 134 | 0x60eff8 | (unique, 0x10000290, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 135 | 0x60eff8 | (unique, 0x10000298, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 136 | 0x60eff8 | (unique, 0x100005c0, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 137 | 0x60eff8 | (unique, 0x100005c8, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 138 | 0x60eff8 | (unique, 0x100007a8, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x0, 8)) | (unique, 0x100007a8, 8) | (unique, 0x100005c0, 8), (const, 0x0, 8) | inferred |
| 139 | 0x60eff8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005c8, 8), (const, 0x4, 8) | inferred |
| 140 | 0x60effc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 141 | 0x60f000 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 142 | 0x60f004 | if ((register, 0x4010, 1)) goto (ram, 0x60f014, 1) |  | (ram, 0x60f014, 1), (register, 0x4010, 1) | inferred |
| 143 | 0x60f008 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x60f00c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 145 | 0x60f010 | branch((ram, 0x60f02c, 1)) |  | (ram, 0x60f02c, 1) | inferred |
| 146 | 0x60f014 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x60f014 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 148 | 0x60f014 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a8, 8), (const, 0x8, 8) | inferred |
| 149 | 0x60f018 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x60f018 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 151 | 0x60f018 | (unique, 0x100005e0, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100005e0, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 152 | 0x60f018 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e0, 8), (const, 0x8, 8) | inferred |
| 153 | 0x60f01c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 154 | 0x60f020 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x60f020 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x60f024 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 157 | 0x60f028 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 158 | 0x60f02c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 159 | 0x60f02c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x60f02c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 161 | 0x60f030 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 162 | 0x60f034 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (unique, 0x10000178, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x10000178, 4) | inferred |
| 163 | 0x60f038 | if ((register, 0x100, 1)) goto (ram, 0x60f044, 1) |  | (ram, 0x60f044, 1), (register, 0x100, 1) | inferred |
| 164 | 0x60f038 | (unique, 0x100008d8, 8) = copy((unique, 0x10000170, 8)) | (unique, 0x100008d8, 8) | (unique, 0x10000170, 8) | inferred |
| 165 | 0x60f038 | (unique, 0x100008f4, 4) = copy((unique, 0x10000178, 4)) | (unique, 0x100008f4, 4) | (unique, 0x10000178, 4) | inferred |
| 166 | 0x60f040 | (unique, 0x100008e0, 8) = copy((unique, 0x48400, 8)) | (unique, 0x100008e0, 8) | (unique, 0x48400, 8) | inferred |
| 167 | 0x60f040 | (unique, 0x100008f8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100008f8, 4) | (register, 0x5000, 4) | inferred |
| 168 | 0x60f048 | if ((register, 0x4020, 1)) goto (ram, 0x60f0e4, 1) |  | (ram, 0x60f0e4, 1), (register, 0x4020, 1) | inferred |
| 169 | 0x60f048 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000170, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000170, 8) | inferred |
| 170 | 0x60f048 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (unique, 0x10000178, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x10000178, 4) | inferred |
| 171 | 0x60f048 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 172 | 0x60f050 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x10000858, 8) | exact |
| 173 | 0x60f050 | (unique, 0x100001e8, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100001e8, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 174 | 0x60f050 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e8, 8), (register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e8, 8), (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 175 | 0x60f050 | (unique, 0x100005f0, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 176 | 0x60f050 | (unique, 0x100007c0, 8) = ptrsub((unique, 0x100005f0, 8), (const, 0x0, 8)) | (unique, 0x100007c0, 8) | (unique, 0x100005f0, 8), (const, 0x0, 8) | inferred |
| 177 | 0x60f050 | (unique, 0x10000858, 8) = ptrsub((unique, 0x100007c0, 8), (const, 0x0, 8)) | (unique, 0x10000858, 8) | (unique, 0x100007c0, 8), (const, 0x0, 8) | inferred |
| 178 | 0x60f054 | (unique, 0x10000184, 1) = int_notequal((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 1) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 179 | 0x60f054 | if ((unique, 0x10000184, 1)) goto (ram, 0x60f0e4, 1) |  | (ram, 0x60f0e4, 1), (unique, 0x10000184, 1) | inferred |
| 180 | 0x60f054 | (unique, 0x1000017c, 8) = phi((register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x1000017c, 8) | (register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 181 | 0x60f054 | (unique, 0x10000185, 8) = phi((unique, 0x100008fc, 8), (unique, 0x10000904, 8), (unique, 0x1000090c, 8), (unique, 0x10000914, 8), (unique, 0x1000091c, 8)) | (unique, 0x10000185, 8) | (unique, 0x100008fc, 8), (unique, 0x10000904, 8), (unique, 0x100009... | inferred |
| 182 | 0x60f054 | (unique, 0x1000018d, 4) = phi((unique, 0x10000924, 4), (unique, 0x10000928, 4), (unique, 0x1000092c, 4), (unique, 0x10000930, 4), (unique, 0x10000934, 4)) | (unique, 0x1000018d, 4) | (unique, 0x10000924, 4), (unique, 0x10000928, 4), (unique, 0x100009... | inferred |
| 183 | 0x60f054 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 184 | 0x60f054 | (unique, 0x100008fc, 8) = copy((register, 0x4000, 8)) | (unique, 0x100008fc, 8) | (register, 0x4000, 8) | inferred |
| 185 | 0x60f054 | (unique, 0x10000924, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000924, 4) | (register, 0x5100, 4) | inferred |
| 186 | 0x60f058 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100007c8, 8) | exact |
| 187 | 0x60f058 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 188 | 0x60f058 | (unique, 0x100007c8, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x100007c8, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 189 | 0x60f058 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000017c, 8), (const, 0x8, 8) | inferred |
| 190 | 0x60f05c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 191 | 0x60f05c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 192 | 0x60f060 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4040, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4040, 2) | inferred |
| 193 | 0x60f064 | if ((register, 0x108, 1)) goto (ram, 0x60f0e0, 1) |  | (ram, 0x60f0e0, 1), (register, 0x108, 1) | inferred |
| 194 | 0x60f064 | (unique, 0x10000904, 8) = copy((unique, 0x10000185, 8)) | (unique, 0x10000904, 8) | (unique, 0x10000185, 8) | inferred |
| 195 | 0x60f064 | (unique, 0x10000928, 4) = copy((unique, 0x1000018d, 4)) | (unique, 0x10000928, 4) | (unique, 0x1000018d, 4) | inferred |
| 196 | 0x60f068 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 197 | 0x60f068 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1ef, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1ef, 4) | inferred |
| 198 | 0x60f068 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 199 | 0x60f06c | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 200 | 0x60f06c | if ((unique, 0x30c00, 1)) goto (ram, 0x60f07c, 1) |  | (ram, 0x60f07c, 1), (unique, 0x30c00, 1) | inferred |
| 201 | 0x60f070 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 202 | 0x60f070 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 203 | 0x60f074 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (register, 0x4000, 4) | inferred |
| 204 | 0x60f074 | (register, 0x4028, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4028, 4) | (unique, 0x4bb00, 2) | inferred |
| 205 | 0x60f078 | if ((register, 0x108, 1)) goto (ram, 0x60f0e0, 1) |  | (ram, 0x60f0e0, 1), (register, 0x108, 1) | inferred |
| 206 | 0x60f078 | (unique, 0x1000090c, 8) = copy((unique, 0x10000185, 8)) | (unique, 0x1000090c, 8) | (unique, 0x10000185, 8) | inferred |
| 207 | 0x60f078 | (unique, 0x1000092c, 4) = copy((unique, 0x1000018d, 4)) | (unique, 0x1000092c, 4) | (unique, 0x1000018d, 4) | inferred |
| 208 | 0x60f07c | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x60f07c | (unique, 0x100002f0, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 210 | 0x60f07c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f0, 8), (const, 0x18, 8) | inferred |
| 211 | 0x60f080 | (unique, 0x10000300, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 212 | 0x60f080 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000300, 8), (const, 0x8, 8) | inferred |
| 213 | 0x60f084 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000608, 8) | exact |
| 214 | 0x60f084 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 215 | 0x60f084 | (unique, 0x10000310, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 216 | 0x60f084 | (unique, 0x10000318, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 217 | 0x60f084 | (unique, 0x10000608, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 218 | 0x60f084 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000318, 8), (const, 0x4, 8) | inferred |
| 219 | 0x60f088 | (unique, 0x23700, 8) = ptrsub((register, 0x4028, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x30, 8) | inferred |
| 220 | 0x60f08c | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 221 | 0x60f090 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 222 | 0x60f090 | (unique, 0x3b500, 8) = phi((unique, 0x10000890, 8), (unique, 0x10000898, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000890, 8), (unique, 0x10000898, 8) | inferred |
| 223 | 0x60f090 | (unique, 0x10000890, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000890, 8) | (unique, 0x23700, 8) | inferred |
| 224 | 0x60f090 | (unique, 0x10000898, 8) = copy((unique, 0x10000a10, 8)) | (unique, 0x10000898, 8) | (unique, 0x10000a10, 8) | inferred |
| 225 | 0x60f090 | (unique, 0x10000a10, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a10, 8) | (unique, 0x23700, 8) | inferred |
| 226 | 0x60f094 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007d8, 8) | exact |
| 227 | 0x60f094 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 228 | 0x60f094 | (unique, 0x10000330, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 229 | 0x60f094 | (unique, 0x10000338, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 230 | 0x60f094 | (unique, 0x10000618, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 231 | 0x60f094 | (unique, 0x10000620, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x10000620, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 232 | 0x60f094 | (unique, 0x100007d8, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x0, 8)) | (unique, 0x100007d8, 8) | (unique, 0x10000618, 8), (const, 0x0, 8) | inferred |
| 233 | 0x60f094 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000620, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000620, 8), (const, 0x4, 8) | inferred |
| 234 | 0x60f098 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 235 | 0x60f09c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 236 | 0x60f0a0 | if ((register, 0x4010, 1)) goto (ram, 0x60f0b0, 1) |  | (ram, 0x60f0b0, 1), (register, 0x4010, 1) | inferred |
| 237 | 0x60f0a4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 238 | 0x60f0a8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 239 | 0x60f0ac | branch((ram, 0x60f0c8, 1)) |  | (ram, 0x60f0c8, 1) | inferred |
| 240 | 0x60f0b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 241 | 0x60f0b0 | (unique, 0x10000348, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 242 | 0x60f0b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000348, 8), (const, 0x8, 8) | inferred |
| 243 | 0x60f0b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x60f0b4 | (unique, 0x10000358, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 245 | 0x60f0b4 | (unique, 0x10000638, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 246 | 0x60f0b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000638, 8), (const, 0x8, 8) | inferred |
| 247 | 0x60f0b8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 248 | 0x60f0bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x60f0bc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 250 | 0x60f0c0 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 251 | 0x60f0c4 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 252 | 0x60f0c8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 253 | 0x60f0c8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 254 | 0x60f0c8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 255 | 0x60f0cc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 256 | 0x60f0d0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (unique, 0x1000018d, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x1000018d, 4) | inferred |
| 257 | 0x60f0d4 | if ((register, 0x100, 1)) goto (ram, 0x60f0e0, 1) |  | (ram, 0x60f0e0, 1), (register, 0x100, 1) | inferred |
| 258 | 0x60f0d4 | (unique, 0x10000914, 8) = copy((unique, 0x10000185, 8)) | (unique, 0x10000914, 8) | (unique, 0x10000185, 8) | inferred |
| 259 | 0x60f0d4 | (unique, 0x10000930, 4) = copy((unique, 0x1000018d, 4)) | (unique, 0x10000930, 4) | (unique, 0x1000018d, 4) | inferred |
| 260 | 0x60f0dc | (unique, 0x1000091c, 8) = copy((unique, 0x48400, 8)) | (unique, 0x1000091c, 8) | (unique, 0x48400, 8) | inferred |
| 261 | 0x60f0dc | (unique, 0x10000934, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000934, 4) | (register, 0x5000, 4) | inferred |
| 262 | 0x60f0e4 | if ((register, 0x4028, 1)) goto (ram, 0x60f180, 1) |  | (ram, 0x60f180, 1), (register, 0x4028, 1) | inferred |
| 263 | 0x60f0e4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000185, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000185, 8) | inferred |
| 264 | 0x60f0e4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (unique, 0x1000018d, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x1000018d, 4) | inferred |
| 265 | 0x60f0e4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 266 | 0x60f0ec | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x100007f0, 8) | exact |
| 267 | 0x60f0ec | (unique, 0x100001f0, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100001f0, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 268 | 0x60f0ec | (unique, 0x10000548, 8) = ptradd((unique, 0x100001f0, 8), (register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x10000548, 8) | (unique, 0x100001f0, 8), (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 269 | 0x60f0ec | (unique, 0x10000550, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000548, 8), (const, 0x0, 8) | inferred |
| 270 | 0x60f0ec | (unique, 0x10000648, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 271 | 0x60f0ec | (unique, 0xc200, 8) = ptradd((unique, 0x10000550, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000550, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 272 | 0x60f0ec | (unique, 0x100007f0, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x0, 8)) | (unique, 0x100007f0, 8) | (unique, 0x10000648, 8), (const, 0x0, 8) | inferred |
| 273 | 0x60f0f0 | (unique, 0x10000199, 1) = int_notequal((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000199, 1) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 274 | 0x60f0f0 | if ((unique, 0x10000199, 1)) goto (ram, 0x60f180, 1) |  | (ram, 0x60f180, 1), (unique, 0x10000199, 1) | inferred |
| 275 | 0x60f0f0 | (unique, 0x10000191, 8) = phi((register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000191, 8) | (register, 0x4018, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 276 | 0x60f0f0 | (unique, 0x1000019a, 8) = phi((unique, 0x10000938, 8), (unique, 0x10000940, 8), (unique, 0x10000948, 8), (unique, 0x10000950, 8), (unique, 0x10000958, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000938, 8), (unique, 0x10000940, 8), (unique, 0x100009... | inferred |
| 277 | 0x60f0f0 | (unique, 0x100001a2, 4) = phi((unique, 0x10000960, 4), (unique, 0x10000964, 4), (unique, 0x10000968, 4), (unique, 0x1000096c, 4), (unique, 0x10000970, 4)) | (unique, 0x100001a2, 4) | (unique, 0x10000960, 4), (unique, 0x10000964, 4), (unique, 0x100009... | inferred |
| 278 | 0x60f0f0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 279 | 0x60f0f0 | (unique, 0x10000938, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000938, 8) | (register, 0x4000, 8) | inferred |
| 280 | 0x60f0f0 | (unique, 0x10000960, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000960, 4) | (register, 0x5100, 4) | inferred |
| 281 | 0x60f0f4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000658, 8) | exact |
| 282 | 0x60f0f4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 283 | 0x60f0f4 | (unique, 0x10000658, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 284 | 0x60f0f4 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000191, 8), (const, 0x8, 8) | inferred |
| 285 | 0x60f0f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 286 | 0x60f0f8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 287 | 0x60f0fc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4040, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4040, 2) | inferred |
| 288 | 0x60f100 | if ((register, 0x108, 1)) goto (ram, 0x60f17c, 1) |  | (ram, 0x60f17c, 1), (register, 0x108, 1) | inferred |
| 289 | 0x60f100 | (unique, 0x10000940, 8) = copy((unique, 0x1000019a, 8)) | (unique, 0x10000940, 8) | (unique, 0x1000019a, 8) | inferred |
| 290 | 0x60f100 | (unique, 0x10000964, 4) = copy((unique, 0x100001a2, 4)) | (unique, 0x10000964, 4) | (unique, 0x100001a2, 4) | inferred |
| 291 | 0x60f104 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 292 | 0x60f104 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x295, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x295, 4) | inferred |
| 293 | 0x60f104 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 294 | 0x60f108 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 295 | 0x60f108 | if ((unique, 0x30c00, 1)) goto (ram, 0x60f118, 1) |  | (ram, 0x60f118, 1), (unique, 0x30c00, 1) | inferred |
| 296 | 0x60f10c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 297 | 0x60f10c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 298 | 0x60f110 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (register, 0x4000, 4) | inferred |
| 299 | 0x60f110 | (register, 0x4028, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4028, 4) | (unique, 0x4bb00, 2) | inferred |
| 300 | 0x60f114 | if ((register, 0x108, 1)) goto (ram, 0x60f17c, 1) |  | (ram, 0x60f17c, 1), (register, 0x108, 1) | inferred |
| 301 | 0x60f114 | (unique, 0x10000948, 8) = copy((unique, 0x1000019a, 8)) | (unique, 0x10000948, 8) | (unique, 0x1000019a, 8) | inferred |
| 302 | 0x60f114 | (unique, 0x10000968, 4) = copy((unique, 0x100001a2, 4)) | (unique, 0x10000968, 4) | (unique, 0x100001a2, 4) | inferred |
| 303 | 0x60f118 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x60f118 | (unique, 0x10000390, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 305 | 0x60f118 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000390, 8), (const, 0x18, 8) | inferred |
| 306 | 0x60f11c | (unique, 0x100003a0, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 307 | 0x60f11c | (unique, 0x23700, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003a0, 8), (const, 0x8, 8) | inferred |
| 308 | 0x60f120 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000678, 8) | exact |
| 309 | 0x60f120 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 310 | 0x60f120 | (unique, 0x100003b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 311 | 0x60f120 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 312 | 0x60f120 | (unique, 0x10000678, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x10000678, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 313 | 0x60f120 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003b8, 8), (const, 0x4, 8) | inferred |
| 314 | 0x60f124 | (unique, 0x23700, 8) = ptrsub((register, 0x4028, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x30, 8) | inferred |
| 315 | 0x60f128 | (register, 0x108, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 316 | 0x60f12c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 317 | 0x60f12c | (unique, 0x3b500, 8) = phi((unique, 0x10000880, 8), (unique, 0x10000888, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000880, 8), (unique, 0x10000888, 8) | inferred |
| 318 | 0x60f12c | (unique, 0x10000880, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000880, 8) | (unique, 0x23700, 8) | inferred |
| 319 | 0x60f12c | (unique, 0x10000888, 8) = copy((unique, 0x10000a18, 8)) | (unique, 0x10000888, 8) | (unique, 0x10000a18, 8) | inferred |
| 320 | 0x60f12c | (unique, 0x10000a18, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a18, 8) | (unique, 0x23700, 8) | inferred |
| 321 | 0x60f130 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007f8, 8) | exact |
| 322 | 0x60f130 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 323 | 0x60f130 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 324 | 0x60f130 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 325 | 0x60f130 | (unique, 0x10000688, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x10000688, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 326 | 0x60f130 | (unique, 0x10000690, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x10000690, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 327 | 0x60f130 | (unique, 0x100007f8, 8) = ptrsub((unique, 0x10000688, 8), (const, 0x0, 8)) | (unique, 0x100007f8, 8) | (unique, 0x10000688, 8), (const, 0x0, 8) | inferred |
| 328 | 0x60f130 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000690, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000690, 8), (const, 0x4, 8) | inferred |
| 329 | 0x60f134 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 330 | 0x60f138 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 331 | 0x60f13c | if ((register, 0x4010, 1)) goto (ram, 0x60f14c, 1) |  | (ram, 0x60f14c, 1), (register, 0x4010, 1) | inferred |
| 332 | 0x60f140 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 333 | 0x60f144 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 334 | 0x60f148 | branch((ram, 0x60f164, 1)) |  | (ram, 0x60f164, 1) | inferred |
| 335 | 0x60f14c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 336 | 0x60f14c | (unique, 0x100003e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 337 | 0x60f14c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e8, 8), (const, 0x8, 8) | inferred |
| 338 | 0x60f150 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 339 | 0x60f150 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 340 | 0x60f150 | (unique, 0x100006a8, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x100006a8, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 341 | 0x60f150 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a8, 8), (const, 0x8, 8) | inferred |
| 342 | 0x60f154 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 343 | 0x60f158 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 344 | 0x60f158 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 345 | 0x60f15c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 346 | 0x60f160 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 347 | 0x60f164 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 348 | 0x60f164 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 349 | 0x60f164 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 350 | 0x60f168 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 351 | 0x60f16c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (unique, 0x100001a2, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x100001a2, 4) | inferred |
| 352 | 0x60f170 | if ((register, 0x100, 1)) goto (ram, 0x60f17c, 1) |  | (ram, 0x60f17c, 1), (register, 0x100, 1) | inferred |
| 353 | 0x60f170 | (unique, 0x10000950, 8) = copy((unique, 0x1000019a, 8)) | (unique, 0x10000950, 8) | (unique, 0x1000019a, 8) | inferred |
| 354 | 0x60f170 | (unique, 0x1000096c, 4) = copy((unique, 0x100001a2, 4)) | (unique, 0x1000096c, 4) | (unique, 0x100001a2, 4) | inferred |
| 355 | 0x60f178 | (unique, 0x10000958, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000958, 8) | (unique, 0x48400, 8) | inferred |
| 356 | 0x60f178 | (unique, 0x10000970, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000970, 4) | (register, 0x5000, 4) | inferred |
| 357 | 0x60f180 | if ((register, 0x4030, 1)) goto (ram, 0x60f21c, 1) |  | (ram, 0x60f21c, 1), (register, 0x4030, 1) | inferred |
| 358 | 0x60f180 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x1000019a, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x1000019a, 8) | inferred |
| 359 | 0x60f180 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (unique, 0x100001a2, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x100001a2, 4) | inferred |
| 360 | 0x60f180 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 361 | 0x60f188 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x10000810, 8) | exact |
| 362 | 0x60f188 | (unique, 0x10000200, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000200, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 363 | 0x60f188 | (unique, 0x10000560, 8) = ptradd((unique, 0x10000200, 8), (register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000200, 8), (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 364 | 0x60f188 | (unique, 0x10000568, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000560, 8), (const, 0x0, 8) | inferred |
| 365 | 0x60f188 | (unique, 0x100006b8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 366 | 0x60f188 | (unique, 0xc200, 8) = ptradd((unique, 0x10000568, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000568, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 367 | 0x60f188 | (unique, 0x10000810, 8) = ptrsub((unique, 0x100006b8, 8), (const, 0x0, 8)) | (unique, 0x10000810, 8) | (unique, 0x100006b8, 8), (const, 0x0, 8) | inferred |
| 368 | 0x60f18c | (unique, 0x100001ae, 1) = int_notequal((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 1) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 369 | 0x60f18c | if ((unique, 0x100001ae, 1)) goto (ram, 0x60f21c, 1) |  | (ram, 0x60f21c, 1), (unique, 0x100001ae, 1) | inferred |
| 370 | 0x60f18c | (unique, 0x100001a6, 8) = phi((register, 0x4010, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100001a6, 8) | (register, 0x4010, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 371 | 0x60f18c | (unique, 0x100001af, 8) = phi((unique, 0x10000974, 8), (unique, 0x1000097c, 8), (unique, 0x10000984, 8), (unique, 0x1000098c, 8), (unique, 0x10000994, 8)) | (unique, 0x100001af, 8) | (unique, 0x10000974, 8), (unique, 0x1000097c, 8), (unique, 0x100009... | inferred |
| 372 | 0x60f18c | (unique, 0x100001b7, 4) = phi((unique, 0x1000099c, 4), (unique, 0x100009a0, 4), (unique, 0x100009a4, 4), (unique, 0x100009a8, 4), (unique, 0x100009ac, 4)) | (unique, 0x100001b7, 4) | (unique, 0x1000099c, 4), (unique, 0x100009a0, 4), (unique, 0x100009... | inferred |
| 373 | 0x60f18c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 374 | 0x60f18c | (unique, 0x10000974, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000974, 8) | (register, 0x4000, 8) | inferred |
| 375 | 0x60f18c | (unique, 0x1000099c, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000099c, 4) | (register, 0x5100, 4) | inferred |
| 376 | 0x60f190 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100006c8, 8) | exact |
| 377 | 0x60f190 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 378 | 0x60f190 | (unique, 0x100006c8, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 379 | 0x60f190 | (unique, 0x48500, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100001a6, 8), (const, 0x8, 8) | inferred |
| 380 | 0x60f194 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 381 | 0x60f194 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 382 | 0x60f198 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4040, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4040, 2) | inferred |
| 383 | 0x60f19c | if ((register, 0x108, 1)) goto (ram, 0x60f218, 1) |  | (ram, 0x60f218, 1), (register, 0x108, 1) | inferred |
| 384 | 0x60f19c | (unique, 0x1000097c, 8) = copy((unique, 0x100001af, 8)) | (unique, 0x1000097c, 8) | (unique, 0x100001af, 8) | inferred |
| 385 | 0x60f19c | (unique, 0x100009a0, 4) = copy((unique, 0x100001b7, 4)) | (unique, 0x100009a0, 4) | (unique, 0x100001b7, 4) | inferred |
| 386 | 0x60f1a0 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 387 | 0x60f1a0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x33b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x33b, 4) | inferred |
| 388 | 0x60f1a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 389 | 0x60f1a4 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 390 | 0x60f1a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x60f1b4, 1) |  | (ram, 0x60f1b4, 1), (unique, 0x30c00, 1) | inferred |
| 391 | 0x60f1a8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 392 | 0x60f1a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 393 | 0x60f1ac | (register, 0x108, 1) = int_equal((register, 0x4020, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (register, 0x4000, 4) | inferred |
| 394 | 0x60f1ac | (register, 0x4020, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4020, 4) | (unique, 0x4bb00, 2) | inferred |
| 395 | 0x60f1b0 | if ((register, 0x108, 1)) goto (ram, 0x60f218, 1) |  | (ram, 0x60f218, 1), (register, 0x108, 1) | inferred |
| 396 | 0x60f1b0 | (unique, 0x10000984, 8) = copy((unique, 0x100001af, 8)) | (unique, 0x10000984, 8) | (unique, 0x100001af, 8) | inferred |
| 397 | 0x60f1b0 | (unique, 0x100009a4, 4) = copy((unique, 0x100001b7, 4)) | (unique, 0x100009a4, 4) | (unique, 0x100001b7, 4) | inferred |
| 398 | 0x60f1b4 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 399 | 0x60f1b4 | (unique, 0x10000430, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 400 | 0x60f1b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000430, 8), (const, 0x18, 8) | inferred |
| 401 | 0x60f1b8 | (unique, 0x10000440, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 402 | 0x60f1b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000440, 8), (const, 0x8, 8) | inferred |
| 403 | 0x60f1bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006e8, 8) | exact |
| 404 | 0x60f1bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 405 | 0x60f1bc | (unique, 0x10000450, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 406 | 0x60f1bc | (unique, 0x10000458, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 407 | 0x60f1bc | (unique, 0x100006e8, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (unique, 0x10000450, 8), (const, 0x0, 8) | inferred |
| 408 | 0x60f1bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000458, 8), (const, 0x4, 8) | inferred |
| 409 | 0x60f1c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4020, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x30, 8) | inferred |
| 410 | 0x60f1c4 | (register, 0x108, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 411 | 0x60f1c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 412 | 0x60f1c8 | (unique, 0x3b500, 8) = phi((unique, 0x10000870, 8), (unique, 0x10000878, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000870, 8), (unique, 0x10000878, 8) | inferred |
| 413 | 0x60f1c8 | (unique, 0x10000870, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000870, 8) | (unique, 0x23700, 8) | inferred |
| 414 | 0x60f1c8 | (unique, 0x10000878, 8) = copy((unique, 0x10000a20, 8)) | (unique, 0x10000878, 8) | (unique, 0x10000a20, 8) | inferred |
| 415 | 0x60f1c8 | (unique, 0x10000a20, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a20, 8) | (unique, 0x23700, 8) | inferred |
| 416 | 0x60f1cc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000818, 8) | exact |
| 417 | 0x60f1cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 418 | 0x60f1cc | (unique, 0x10000470, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 419 | 0x60f1cc | (unique, 0x10000478, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 420 | 0x60f1cc | (unique, 0x100006f8, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (unique, 0x10000470, 8), (const, 0x0, 8) | inferred |
| 421 | 0x60f1cc | (unique, 0x10000700, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 8)) | (unique, 0x10000700, 8) | (unique, 0x10000478, 8), (const, 0x0, 8) | inferred |
| 422 | 0x60f1cc | (unique, 0x10000818, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0x0, 8)) | (unique, 0x10000818, 8) | (unique, 0x100006f8, 8), (const, 0x0, 8) | inferred |
| 423 | 0x60f1cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000700, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000700, 8), (const, 0x4, 8) | inferred |
| 424 | 0x60f1d0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 425 | 0x60f1d4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 426 | 0x60f1d8 | if ((register, 0x4010, 1)) goto (ram, 0x60f1e8, 1) |  | (ram, 0x60f1e8, 1), (register, 0x4010, 1) | inferred |
| 427 | 0x60f1dc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 428 | 0x60f1e0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 429 | 0x60f1e4 | branch((ram, 0x60f200, 1)) |  | (ram, 0x60f200, 1) | inferred |
| 430 | 0x60f1e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 431 | 0x60f1e8 | (unique, 0x10000488, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 432 | 0x60f1e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000488, 8), (const, 0x8, 8) | inferred |
| 433 | 0x60f1ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 434 | 0x60f1ec | (unique, 0x10000498, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 435 | 0x60f1ec | (unique, 0x10000718, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x0, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000498, 8), (const, 0x0, 8) | inferred |
| 436 | 0x60f1ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000718, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000718, 8), (const, 0x8, 8) | inferred |
| 437 | 0x60f1f0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 438 | 0x60f1f4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 439 | 0x60f1f4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 440 | 0x60f1f8 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 441 | 0x60f1fc | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 442 | 0x60f200 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 443 | 0x60f200 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 444 | 0x60f200 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 445 | 0x60f204 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 446 | 0x60f208 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (unique, 0x100001b7, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x100001b7, 4) | inferred |
| 447 | 0x60f20c | if ((register, 0x100, 1)) goto (ram, 0x60f218, 1) |  | (ram, 0x60f218, 1), (register, 0x100, 1) | inferred |
| 448 | 0x60f20c | (unique, 0x1000098c, 8) = copy((unique, 0x100001af, 8)) | (unique, 0x1000098c, 8) | (unique, 0x100001af, 8) | inferred |
| 449 | 0x60f20c | (unique, 0x100009a8, 4) = copy((unique, 0x100001b7, 4)) | (unique, 0x100009a8, 4) | (unique, 0x100001b7, 4) | inferred |
| 450 | 0x60f214 | (unique, 0x10000994, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000994, 8) | (unique, 0x48400, 8) | inferred |
| 451 | 0x60f214 | (unique, 0x100009ac, 4) = copy((register, 0x5000, 4)) | (unique, 0x100009ac, 4) | (register, 0x5000, 4) | inferred |
| 452 | 0x60f21c | if ((register, 0x4038, 1)) goto (ram, 0x60f2b8, 1) |  | (ram, 0x60f2b8, 1), (register, 0x4038, 1) | inferred |
| 453 | 0x60f21c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x100001af, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x100001af, 8) | inferred |
| 454 | 0x60f21c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (unique, 0x100001b7, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x100001b7, 4) | inferred |
| 455 | 0x60f21c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 456 | 0x60f224 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000830, 8) | exact |
| 457 | 0x60f224 | (unique, 0x100001d8, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100001d8, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 458 | 0x60f224 | (unique, 0x10000578, 8) = ptradd((unique, 0x100001d8, 8), (register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000578, 8) | (unique, 0x100001d8, 8), (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 459 | 0x60f224 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000578, 8), (const, 0x8, 8) | inferred |
| 460 | 0x60f224 | (unique, 0x10000728, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000728, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 461 | 0x60f224 | (unique, 0x10000830, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x0, 8)) | (unique, 0x10000830, 8) | (unique, 0x10000728, 8), (const, 0x0, 8) | inferred |
| 462 | 0x60f228 | (unique, 0x100001c3, 1) = int_notequal((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 1) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 463 | 0x60f228 | if ((unique, 0x100001c3, 1)) goto (ram, 0x60f2b8, 1) |  | (ram, 0x60f2b8, 1), (unique, 0x100001c3, 1) | inferred |
| 464 | 0x60f228 | (unique, 0x100001bb, 8) = phi((register, 0x4008, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100001bb, 8) | (register, 0x4008, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 465 | 0x60f228 | (unique, 0x100001c4, 8) = phi((unique, 0x100009b0, 8), (unique, 0x100009b8, 8), (unique, 0x100009c0, 8), (unique, 0x100009c8, 8), (unique, 0x100009d0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100009b0, 8), (unique, 0x100009b8, 8), (unique, 0x100009... | inferred |
| 466 | 0x60f228 | (unique, 0x100001cc, 4) = phi((unique, 0x100009d8, 4), (unique, 0x100009dc, 4), (unique, 0x100009e0, 4), (unique, 0x100009e4, 4), (unique, 0x100009e8, 4)) | (unique, 0x100001cc, 4) | (unique, 0x100009d8, 4), (unique, 0x100009dc, 4), (unique, 0x100009... | inferred |
| 467 | 0x60f228 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 468 | 0x60f228 | (unique, 0x100009b0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100009b0, 8) | (register, 0x4000, 8) | inferred |
| 469 | 0x60f228 | (unique, 0x100009d8, 4) = copy((register, 0x5100, 4)) | (unique, 0x100009d8, 4) | (register, 0x5100, 4) | inferred |
| 470 | 0x60f22c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000730, 8) | exact |
| 471 | 0x60f22c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 472 | 0x60f22c | (unique, 0x10000730, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x10000730, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 473 | 0x60f22c | (unique, 0x48500, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100001bb, 8), (const, 0x8, 8) | inferred |
| 474 | 0x60f230 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 475 | 0x60f230 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 476 | 0x60f234 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4040, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4040, 2) | inferred |
| 477 | 0x60f238 | if ((register, 0x108, 1)) goto (ram, 0x60f2b4, 1) |  | (ram, 0x60f2b4, 1), (register, 0x108, 1) | inferred |
| 478 | 0x60f238 | (unique, 0x100009b8, 8) = copy((unique, 0x100001c4, 8)) | (unique, 0x100009b8, 8) | (unique, 0x100001c4, 8) | inferred |
| 479 | 0x60f238 | (unique, 0x100009dc, 4) = copy((unique, 0x100001cc, 4)) | (unique, 0x100009dc, 4) | (unique, 0x100001cc, 4) | inferred |
| 480 | 0x60f23c | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 481 | 0x60f23c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3e7, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3e7, 4) | inferred |
| 482 | 0x60f23c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 483 | 0x60f240 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 484 | 0x60f240 | if ((unique, 0x30c00, 1)) goto (ram, 0x60f250, 1) |  | (ram, 0x60f250, 1), (unique, 0x30c00, 1) | inferred |
| 485 | 0x60f244 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 486 | 0x60f244 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 487 | 0x60f248 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (register, 0x4000, 4) | inferred |
| 488 | 0x60f248 | (register, 0x4018, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4018, 4) | (unique, 0x4bb00, 2) | inferred |
| 489 | 0x60f24c | if ((register, 0x108, 1)) goto (ram, 0x60f2b4, 1) |  | (ram, 0x60f2b4, 1), (register, 0x108, 1) | inferred |
| 490 | 0x60f24c | (unique, 0x100009c0, 8) = copy((unique, 0x100001c4, 8)) | (unique, 0x100009c0, 8) | (unique, 0x100001c4, 8) | inferred |
| 491 | 0x60f24c | (unique, 0x100009e0, 4) = copy((unique, 0x100001cc, 4)) | (unique, 0x100009e0, 4) | (unique, 0x100001cc, 4) | inferred |
| 492 | 0x60f250 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 493 | 0x60f250 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 494 | 0x60f250 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d0, 8), (const, 0x18, 8) | inferred |
| 495 | 0x60f254 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 496 | 0x60f254 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004e0, 8), (const, 0x8, 8) | inferred |
| 497 | 0x60f258 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000750, 8) | exact |
| 498 | 0x60f258 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 499 | 0x60f258 | (unique, 0x100004f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |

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

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 125

```mermaid
flowchart TD
    BB0["Block 0\n0x60ee78\n0x60ef0c"]
    BB1["Block 1\n0x60ef18\n0x60ef24"]
    BB2["Block 2\n0x60ef10\n0x60ef14"]
    BB3["Block 3\n0x60ef28\n0x60ef34"]
    BB4["Block 4\n0x60ef38\n0x60ef70"]
    BB5["Block 5\n0x60ef74\n0x60ef78"]
    BB6["Block 6\n0x60ef7c\n0x60ef84"]
    BB7["Block 7\n0x60ef84\n0x60ef84"]
    BB8["Block 8\n0x60ef84\n0x60ef90"]
    BB9["Block 9\n0x60ef94\n0x60efa0"]
    BB10["Block 10\n0x60efa0\n0x60efa0"]
    BB11["Block 11\n0x60efa0\n0x60efac"]
    BB12["Block 12\n0x60efb0\n0x60efb8"]
    BB13["Block 13\n0x60efb8\n0x60efb8"]
    BB14["Block 14\n0x60efbc\n0x60efc8"]
    BB15["Block 15\n0x60efcc\n0x60efd0"]
    BB16["Block 16\n0x60efd4\n0x60efdc"]
    BB17["Block 17\n0x60efe0\n0x60eff4"]
    BB18["Block 18\n0x60eff4\n0x60eff4"]
    BB19["Block 19\n0x60eff4\n0x60f004"]
    BB20["Block 20\n0x60f014\n0x60f028"]
    BB21["Block 21\n0x60f008\n0x60f010"]
    BB22["Block 22\n0x60f02c\n0x60f038"]
    BB23["Block 23\n0x60f03c\n0x60f040"]
    BB24["Block 24\n0x60f048\n0x60f048"]
    BB25["Block 25\n0x60f04c\n0x60f054"]
    BB26["Block 26\n0x60f054\n0x60f054"]
    BB27["Block 27\n0x60f058\n0x60f064"]
    BB28["Block 28\n0x60f068\n0x60f06c"]
    BB29["Block 29\n0x60f070\n0x60f078"]
    BB30["Block 30\n0x60f07c\n0x60f090"]
    BB31["Block 31\n0x60f090\n0x60f090"]
    BB32["Block 32\n0x60f090\n0x60f0a0"]
    BB33["Block 33\n0x60f0b0\n0x60f0c4"]
    BB34["Block 34\n0x60f0a4\n0x60f0ac"]
    BB35["Block 35\n0x60f0c8\n0x60f0d4"]
    BB36["Block 36\n0x60f0d8\n0x60f0dc"]
    BB37["Block 37\n0x60f0e4\n0x60f0e4"]
    BB38["Block 38\n0x60f0e8\n0x60f0f0"]
    BB39["Block 39\n0x60f0f0\n0x60f0f0"]
    BB40["Block 40\n0x60f0f4\n0x60f100"]
    BB41["Block 41\n0x60f104\n0x60f108"]
    BB42["Block 42\n0x60f10c\n0x60f114"]
    BB43["Block 43\n0x60f118\n0x60f12c"]
    BB44["Block 44\n0x60f12c\n0x60f12c"]
    BB45["Block 45\n0x60f12c\n0x60f13c"]
    BB46["Block 46\n0x60f14c\n0x60f160"]
    BB47["Block 47\n0x60f140\n0x60f148"]
    BB48["Block 48\n0x60f164\n0x60f170"]
    BB49["Block 49\n0x60f174\n0x60f178"]
    BB50["Block 50\n0x60f180\n0x60f180"]
    BB51["Block 51\n0x60f184\n0x60f18c"]
    BB52["Block 52\n0x60f18c\n0x60f18c"]
    BB53["Block 53\n0x60f190\n0x60f19c"]
    BB54["Block 54\n0x60f1a0\n0x60f1a4"]
    BB55["Block 55\n0x60f1a8\n0x60f1b0"]
    BB56["Block 56\n0x60f1b4\n0x60f1c8"]
    BB57["Block 57\n0x60f1c8\n0x60f1c8"]
    BB58["Block 58\n0x60f1c8\n0x60f1d8"]
    BB59["Block 59\n0x60f1e8\n0x60f1fc"]
    BB60["Block 60\n0x60f1dc\n0x60f1e4"]
    BB61["Block 61\n0x60f200\n0x60f20c"]
    BB62["Block 62\n0x60f210\n0x60f214"]
    BB63["Block 63\n0x60f21c\n0x60f21c"]
    BB64["Block 64\n0x60f220\n0x60f228"]
    BB65["Block 65\n0x60f228\n0x60f228"]
    BB66["Block 66\n0x60f22c\n0x60f238"]
    BB67["Block 67\n0x60f23c\n0x60f240"]
    BB68["Block 68\n0x60f244\n0x60f24c"]
    BB69["Block 69\n0x60f250\n0x60f264"]
    BB70["Block 70\n0x60f264\n0x60f264"]
    BB71["Block 71\n0x60f264\n0x60f274"]
    BB72["Block 72\n0x60f284\n0x60f298"]
    BB73["Block 73\n0x60f278\n0x60f280"]
    BB74["Block 74\n0x60f29c\n0x60f2a8"]
    BB75["Block 75\n0x60f2ac\n0x60f2b0"]
    BB76["Block 76\n0x60f2b8\n0x60f2c0"]
    BB77["Block 77\n0x60f2c4\n0x60f2cc"]
    BB78["Block 78\n0x60f2d0\n0x60f2f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB78
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB77
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB13
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB13
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB13
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB13
    BB24 -->|"branch false"| BB37
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB26
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB26
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB26
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB26
    BB37 -->|"branch false"| BB50
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB50
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB39
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB39
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB39
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB39
    BB50 -->|"branch false"| BB63
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB63
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB52
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB52
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB52
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB52
    BB63 -->|"branch false"| BB76
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB76
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB65
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB69
    BB68 -->|"branch false"| BB65
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB65
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB65
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB9
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60ee78 | 0x60ef0c | 0 | 2 |
| 1 | 0x60ef18 | 0x60ef24 | 1 | 1 |
| 2 | 0x60ef10 | 0x60ef14 | 1 | 1 |
| 3 | 0x60ef28 | 0x60ef34 | 2 | 2 |
| 4 | 0x60ef38 | 0x60ef70 | 1 | 1 |
| 5 | 0x60ef74 | 0x60ef78 | 2 | 2 |
| 6 | 0x60ef7c | 0x60ef84 | 1 | 2 |
| 7 | 0x60ef84 | 0x60ef84 | 1 | 1 |
| 8 | 0x60ef84 | 0x60ef90 | 2 | 1 |
| 9 | 0x60ef94 | 0x60efa0 | 2 | 2 |
| 10 | 0x60efa0 | 0x60efa0 | 1 | 1 |
| 11 | 0x60efa0 | 0x60efac | 2 | 2 |
| 12 | 0x60efb0 | 0x60efb8 | 1 | 1 |
| 13 | 0x60efb8 | 0x60efb8 | 5 | 2 |
| 14 | 0x60efbc | 0x60efc8 | 1 | 2 |
| 15 | 0x60efcc | 0x60efd0 | 1 | 2 |
| 16 | 0x60efd4 | 0x60efdc | 1 | 2 |
| 17 | 0x60efe0 | 0x60eff4 | 2 | 2 |
| 18 | 0x60eff4 | 0x60eff4 | 1 | 1 |
| 19 | 0x60eff4 | 0x60f004 | 2 | 2 |
| 20 | 0x60f014 | 0x60f028 | 1 | 1 |
| 21 | 0x60f008 | 0x60f010 | 1 | 1 |
| 22 | 0x60f02c | 0x60f038 | 2 | 2 |
| 23 | 0x60f03c | 0x60f040 | 1 | 1 |
| 24 | 0x60f048 | 0x60f048 | 2 | 2 |
| 25 | 0x60f04c | 0x60f054 | 1 | 1 |
| 26 | 0x60f054 | 0x60f054 | 5 | 2 |
| 27 | 0x60f058 | 0x60f064 | 1 | 2 |
| 28 | 0x60f068 | 0x60f06c | 1 | 2 |
| 29 | 0x60f070 | 0x60f078 | 1 | 2 |
| 30 | 0x60f07c | 0x60f090 | 2 | 2 |
| 31 | 0x60f090 | 0x60f090 | 1 | 1 |
| 32 | 0x60f090 | 0x60f0a0 | 2 | 2 |
| 33 | 0x60f0b0 | 0x60f0c4 | 1 | 1 |
| 34 | 0x60f0a4 | 0x60f0ac | 1 | 1 |
| 35 | 0x60f0c8 | 0x60f0d4 | 2 | 2 |
| 36 | 0x60f0d8 | 0x60f0dc | 1 | 1 |
| 37 | 0x60f0e4 | 0x60f0e4 | 2 | 2 |
| 38 | 0x60f0e8 | 0x60f0f0 | 1 | 1 |
| 39 | 0x60f0f0 | 0x60f0f0 | 5 | 2 |
| 40 | 0x60f0f4 | 0x60f100 | 1 | 2 |
| 41 | 0x60f104 | 0x60f108 | 1 | 2 |
| 42 | 0x60f10c | 0x60f114 | 1 | 2 |
| 43 | 0x60f118 | 0x60f12c | 2 | 2 |
| 44 | 0x60f12c | 0x60f12c | 1 | 1 |
| 45 | 0x60f12c | 0x60f13c | 2 | 2 |
| 46 | 0x60f14c | 0x60f160 | 1 | 1 |
| 47 | 0x60f140 | 0x60f148 | 1 | 1 |
| 48 | 0x60f164 | 0x60f170 | 2 | 2 |
| 49 | 0x60f174 | 0x60f178 | 1 | 1 |
| 50 | 0x60f180 | 0x60f180 | 2 | 2 |
| 51 | 0x60f184 | 0x60f18c | 1 | 1 |
| 52 | 0x60f18c | 0x60f18c | 5 | 2 |
| 53 | 0x60f190 | 0x60f19c | 1 | 2 |
| 54 | 0x60f1a0 | 0x60f1a4 | 1 | 2 |
| 55 | 0x60f1a8 | 0x60f1b0 | 1 | 2 |
| 56 | 0x60f1b4 | 0x60f1c8 | 2 | 2 |
| 57 | 0x60f1c8 | 0x60f1c8 | 1 | 1 |
| 58 | 0x60f1c8 | 0x60f1d8 | 2 | 2 |
| 59 | 0x60f1e8 | 0x60f1fc | 1 | 1 |
| 60 | 0x60f1dc | 0x60f1e4 | 1 | 1 |
| 61 | 0x60f200 | 0x60f20c | 2 | 2 |
| 62 | 0x60f210 | 0x60f214 | 1 | 1 |
| 63 | 0x60f21c | 0x60f21c | 2 | 2 |
| 64 | 0x60f220 | 0x60f228 | 1 | 1 |
| 65 | 0x60f228 | 0x60f228 | 5 | 2 |
| 66 | 0x60f22c | 0x60f238 | 1 | 2 |
| 67 | 0x60f23c | 0x60f240 | 1 | 2 |
| 68 | 0x60f244 | 0x60f24c | 1 | 2 |
| 69 | 0x60f250 | 0x60f264 | 2 | 2 |
| 70 | 0x60f264 | 0x60f264 | 1 | 1 |
| 71 | 0x60f264 | 0x60f274 | 2 | 2 |
| 72 | 0x60f284 | 0x60f298 | 1 | 1 |
| 73 | 0x60f278 | 0x60f280 | 1 | 1 |
| 74 | 0x60f29c | 0x60f2a8 | 2 | 2 |
| 75 | 0x60f2ac | 0x60f2b0 | 1 | 1 |
| 76 | 0x60f2b8 | 0x60f2c0 | 2 | 2 |
| 77 | 0x60f2c4 | 0x60f2cc | 2 | 2 |
| 78 | 0x60f2d0 | 0x60f2f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 65 | **Edges:** 109

```mermaid
flowchart TD
    BB0["Block 0\n0x60ee78\n0x60ef0f"]
    BB1["Block 1\n0x60ef10\n0x60ef17"]
    BB2["Block 2\n0x60ef18\n0x60ef27"]
    BB3["Block 3\n0x60ef28\n0x60ef37"]
    BB4["Block 4\n0x60ef38\n0x60ef73"]
    BB5["Block 5\n0x60ef74\n0x60ef7b"]
    BB6["Block 6\n0x60ef7c\n0x60ef93"]
    BB7["Block 7\n0x60ef94\n0x60efaf"]
    BB8["Block 8\n0x60efb0\n0x60efbb"]
    BB9["Block 9\n0x60efbc\n0x60efcb"]
    BB10["Block 10\n0x60efcc\n0x60efd3"]
    BB11["Block 11\n0x60efd4\n0x60efdf"]
    BB12["Block 12\n0x60efe0\n0x60f007"]
    BB13["Block 13\n0x60f008\n0x60f013"]
    BB14["Block 14\n0x60f014\n0x60f02b"]
    BB15["Block 15\n0x60f02c\n0x60f03b"]
    BB16["Block 16\n0x60f03c\n0x60f043"]
    BB17["Block 17\n0x60f044\n0x60f047"]
    BB18["Block 18\n0x60f048\n0x60f04b"]
    BB19["Block 19\n0x60f04c\n0x60f057"]
    BB20["Block 20\n0x60f058\n0x60f067"]
    BB21["Block 21\n0x60f068\n0x60f06f"]
    BB22["Block 22\n0x60f070\n0x60f07b"]
    BB23["Block 23\n0x60f07c\n0x60f0a3"]
    BB24["Block 24\n0x60f0a4\n0x60f0af"]
    BB25["Block 25\n0x60f0b0\n0x60f0c7"]
    BB26["Block 26\n0x60f0c8\n0x60f0d7"]
    BB27["Block 27\n0x60f0d8\n0x60f0df"]
    BB28["Block 28\n0x60f0e0\n0x60f0e3"]
    BB29["Block 29\n0x60f0e4\n0x60f0e7"]
    BB30["Block 30\n0x60f0e8\n0x60f0f3"]
    BB31["Block 31\n0x60f0f4\n0x60f103"]
    BB32["Block 32\n0x60f104\n0x60f10b"]
    BB33["Block 33\n0x60f10c\n0x60f117"]
    BB34["Block 34\n0x60f118\n0x60f13f"]
    BB35["Block 35\n0x60f140\n0x60f14b"]
    BB36["Block 36\n0x60f14c\n0x60f163"]
    BB37["Block 37\n0x60f164\n0x60f173"]
    BB38["Block 38\n0x60f174\n0x60f17b"]
    BB39["Block 39\n0x60f17c\n0x60f17f"]
    BB40["Block 40\n0x60f180\n0x60f183"]
    BB41["Block 41\n0x60f184\n0x60f18f"]
    BB42["Block 42\n0x60f190\n0x60f19f"]
    BB43["Block 43\n0x60f1a0\n0x60f1a7"]
    BB44["Block 44\n0x60f1a8\n0x60f1b3"]
    BB45["Block 45\n0x60f1b4\n0x60f1db"]
    BB46["Block 46\n0x60f1dc\n0x60f1e7"]
    BB47["Block 47\n0x60f1e8\n0x60f1ff"]
    BB48["Block 48\n0x60f200\n0x60f20f"]
    BB49["Block 49\n0x60f210\n0x60f217"]
    BB50["Block 50\n0x60f218\n0x60f21b"]
    BB51["Block 51\n0x60f21c\n0x60f21f"]
    BB52["Block 52\n0x60f220\n0x60f22b"]
    BB53["Block 53\n0x60f22c\n0x60f23b"]
    BB54["Block 54\n0x60f23c\n0x60f243"]
    BB55["Block 55\n0x60f244\n0x60f24f"]
    BB56["Block 56\n0x60f250\n0x60f277"]
    BB57["Block 57\n0x60f278\n0x60f283"]
    BB58["Block 58\n0x60f284\n0x60f29b"]
    BB59["Block 59\n0x60f29c\n0x60f2ab"]
    BB60["Block 60\n0x60f2ac\n0x60f2b3"]
    BB61["Block 61\n0x60f2b4\n0x60f2b7"]
    BB62["Block 62\n0x60f2b8\n0x60f2c3"]
    BB63["Block 63\n0x60f2c4\n0x60f2cf"]
    BB64["Block 64\n0x60f2d0\n0x60f2f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB64
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB63
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB9
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB20
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB40
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB40
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB39
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB31
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB51
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB51
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB50
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB50
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB42
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB62
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB62
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB61
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB61
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB59
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB53
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB7
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB5
    BB63 -->|"FALL THROUGH"| BB64
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60ee78 | 0x60ef0f | 38 |
| 1 | 0x60ef10 | 0x60ef17 | 2 |
| 2 | 0x60ef18 | 0x60ef27 | 4 |
| 3 | 0x60ef28 | 0x60ef37 | 4 |
| 4 | 0x60ef38 | 0x60ef73 | 15 |
| 5 | 0x60ef74 | 0x60ef7b | 2 |
| 6 | 0x60ef7c | 0x60ef93 | 6 |
| 7 | 0x60ef94 | 0x60efaf | 7 |
| 8 | 0x60efb0 | 0x60efbb | 3 |
| 9 | 0x60efbc | 0x60efcb | 4 |
| 10 | 0x60efcc | 0x60efd3 | 2 |
| 11 | 0x60efd4 | 0x60efdf | 3 |
| 12 | 0x60efe0 | 0x60f007 | 10 |
| 13 | 0x60f008 | 0x60f013 | 3 |
| 14 | 0x60f014 | 0x60f02b | 6 |
| 15 | 0x60f02c | 0x60f03b | 4 |
| 16 | 0x60f03c | 0x60f043 | 2 |
| 17 | 0x60f044 | 0x60f047 | 1 |
| 18 | 0x60f048 | 0x60f04b | 1 |
| 19 | 0x60f04c | 0x60f057 | 3 |
| 20 | 0x60f058 | 0x60f067 | 4 |
| 21 | 0x60f068 | 0x60f06f | 2 |
| 22 | 0x60f070 | 0x60f07b | 3 |
| 23 | 0x60f07c | 0x60f0a3 | 10 |
| 24 | 0x60f0a4 | 0x60f0af | 3 |
| 25 | 0x60f0b0 | 0x60f0c7 | 6 |
| 26 | 0x60f0c8 | 0x60f0d7 | 4 |
| 27 | 0x60f0d8 | 0x60f0df | 2 |
| 28 | 0x60f0e0 | 0x60f0e3 | 1 |
| 29 | 0x60f0e4 | 0x60f0e7 | 1 |
| 30 | 0x60f0e8 | 0x60f0f3 | 3 |
| 31 | 0x60f0f4 | 0x60f103 | 4 |
| 32 | 0x60f104 | 0x60f10b | 2 |
| 33 | 0x60f10c | 0x60f117 | 3 |
| 34 | 0x60f118 | 0x60f13f | 10 |
| 35 | 0x60f140 | 0x60f14b | 3 |
| 36 | 0x60f14c | 0x60f163 | 6 |
| 37 | 0x60f164 | 0x60f173 | 4 |
| 38 | 0x60f174 | 0x60f17b | 2 |
| 39 | 0x60f17c | 0x60f17f | 1 |
| 40 | 0x60f180 | 0x60f183 | 1 |
| 41 | 0x60f184 | 0x60f18f | 3 |
| 42 | 0x60f190 | 0x60f19f | 4 |
| 43 | 0x60f1a0 | 0x60f1a7 | 2 |
| 44 | 0x60f1a8 | 0x60f1b3 | 3 |
| 45 | 0x60f1b4 | 0x60f1db | 10 |
| 46 | 0x60f1dc | 0x60f1e7 | 3 |
| 47 | 0x60f1e8 | 0x60f1ff | 6 |
| 48 | 0x60f200 | 0x60f20f | 4 |
| 49 | 0x60f210 | 0x60f217 | 2 |
| 50 | 0x60f218 | 0x60f21b | 1 |
| 51 | 0x60f21c | 0x60f21f | 1 |
| 52 | 0x60f220 | 0x60f22b | 3 |
| 53 | 0x60f22c | 0x60f23b | 4 |
| 54 | 0x60f23c | 0x60f243 | 2 |
| 55 | 0x60f244 | 0x60f24f | 3 |
| 56 | 0x60f250 | 0x60f277 | 10 |
| 57 | 0x60f278 | 0x60f283 | 3 |
| 58 | 0x60f284 | 0x60f29b | 6 |
| 59 | 0x60f29c | 0x60f2ab | 4 |
| 60 | 0x60f2ac | 0x60f2b3 | 2 |
| 61 | 0x60f2b4 | 0x60f2b7 | 1 |
| 62 | 0x60f2b8 | 0x60f2c3 | 3 |
| 63 | 0x60f2c4 | 0x60f2cf | 3 |
| 64 | 0x60f2d0 | 0x60f2f7 | 10 |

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
| 15 | 17 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 22 | 23 |
| 24 | 25 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 32 | 33 |
| 32 | 34 |
| 32 | 35 |
| 35 | 36 |
| 37 | 38 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |
| 48 | 49 |
| 50 | 51 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 58 | 59 |
| 58 | 60 |
| 58 | 61 |
| 61 | 62 |
| 63 | 64 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 67 | 69 |
| 71 | 72 |
| 71 | 73 |
| 71 | 74 |
| 74 | 75 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ModelIndex | typedef Int32 sdword |
| parameter | Range | float |
| parameter | Coors | CVector * |
| parameter | bCheckBuildings | bool |
| parameter | Dist2D | bool |
| parameter | bCheckPeds | bool |
| parameter | bCheckVehicles | bool |
| parameter | bCheckDummies | bool |
| parameter | bCheckObjects | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60ce20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNearestObjectOfType["FindNearestObjectOfType"]
    FindNearestObjectOfType_caller["FindNearestObjectOfType"]
    FindNearestObjectOfType_caller --> FindNearestObjectOfType
    ClearScanCodes_callee["ClearScanCodes"]
    FindNearestObjectOfType -->|"call"| ClearScanCodes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNearestObjectOfType` | `CWorld` | `0x31e790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x60ce20` | `0x60ef1c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940478` | — | — | DATA | No | Yes |
| `0x31e79c` | CWorld::FindNearestObjectOfType | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879cf8` | — | — | INDIRECTION | No | Yes |
| `0x8d57c0` | — | — | DATA | No | Yes |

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

