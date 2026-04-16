# Function: `FindObjectsKindaColliding`

> **Qualified Name:** `CWorld::FindObjectsKindaColliding`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60dd40` |
| **Signature** | `void FindObjectsKindaColliding(CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 348 |
| **Body Range** | `0x60dd40` .. `0x60e2af` |

## Function Metadata

**Comment:**

World.cpp:2839
DWARF DIE: ad8930
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60dd40
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindObjectsKindaColliding(CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x60ce20 | CWorld
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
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
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: Int16 * | Int16
 * TYPE: bool | bool
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: uint | uint
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: int | int
 */

/* World.cpp:2839
   DWARF DIE: ad8930
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::FindObjectsKindaColliding
               (CVector *Coors,float Range,bool Dist2D,Int16 *pNum,Int16 MaxNum,CEntity **ppResults,
               bool bCheckBuildings,bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,
               bool bCheckDummies)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  CEntity *pCVar4;
  uint uVar5;
  Int16 IVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  CPtrNode *pCVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  CVector CVar14;
  uint local_b4;
  
                    /* Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  fVar13 = (Coors->super_RwV3d).x;
  fVar12 = (Coors->super_RwV3d).y;
  local_b4 = (uint)((fVar12 - Range) / 50.0 + 60.0);
  iVar9 = (int)((fVar12 + Range) / 50.0 + 60.0);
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
  if ((int)local_b4 <= iVar9) {
    uVar7 = (uint)((fVar13 - Range) / 50.0 + 60.0);
    iVar8 = (int)((fVar13 + Range) / 50.0 + 60.0);
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int32 x@[???] */
      if ((int)uVar7 <= iVar8) {
        uVar2 = local_b4 & ((int)local_b4 >> 0x1f ^ 0xffffffffU);
        if (0x76 < (int)uVar2) {
          uVar2 = 0x77;
        }
        uVar11 = uVar7;
        do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: CSector * sector@[???]
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar3 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
          if (0x76 < (int)uVar3) {
            uVar3 = 0x77;
          }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar3 = uVar3 + uVar2 * 0x78;
          uVar5 = uVar11 & 0xf | (local_b4 & 0xf) << 4;
          if (bCheckBuildings) {
                    /* Begin: inline void FindObjectsKindaCollidingSectorList(CPtrList * list,
                       CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum,
                       CEntity * * ppResults)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar10 = ms_aSectors[uVar3].m_buildingPtrListArray.super_CPtrList.m_pHead;
            while (pCVar10 != (CPtrNode *)0x0) {
              pCVar4 = pCVar10->m_pVoid;
              pCVar10 = pCVar10->m_pNext;
              if (pCVar4->m_nScanCode != ms_nCurrentScanCode) {
                pCVar4->m_nScanCode = ms_nCurrentScanCode;
                CVar14 = CEntity::GetBoundCentre(pCVar4);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                fVar12 = (Coors->super_RwV3d).x - CVar14.super_RwV3d.x;
                fVar13 = (Coors->super_RwV3d).y - CVar14.super_RwV3d.y;
                if (Dist2D) {
                  fVar12 = fVar12 * fVar12;
                  fVar13 = fVar13 * fVar13;
                }
                else {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar12 = fVar13 * fVar13 + fVar12 * fVar12;
                  fVar13 = (Coors->super_RwV3d).z - CVar14.super_RwV3d.z;
                  fVar13 = fVar13 * fVar13;
                }
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                if ((SQRT(fVar13 + fVar12) <
                     (CModelInfo::ms_modelInfoPtrs[pCVar4->m_nModelIndex]->m_pColModel->
                     super_CBoundingBox).m_sphereBound.m_fRadius + Range) &&
                   (IVar6 = *pNum, IVar6 < MaxNum)) {
                  if (ppResults != (CEntity **)0x0) {
                    ppResults[IVar6] = pCVar4;
                    IVar6 = *pNum;
                  }
                  *pNum = IVar6 + 1;
                }
              }
            }
          }
          if (bCheckVehicles) {
                    /* Begin: inline void FindObjectsKindaCollidingSectorList(CPtrList * list,
                       CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum,
                       CEntity * * ppResults)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar10 = ms_aRepeatSectors[uVar5].m_ptrListArray[0].super_CPtrList.m_pHead;
            while (pCVar10 != (CPtrNode *)0x0) {
              pCVar4 = pCVar10->m_pVoid;
              pCVar10 = pCVar10->m_pNext;
              if (pCVar4->m_nScanCode != ms_nCurrentScanCode) {
                pCVar4->m_nScanCode = ms_nCurrentScanCode;
                CVar14 = CEntity::GetBoundCentre(pCVar4);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                fVar12 = (Coors->super_RwV3d).x - CVar14.super_RwV3d.x;
                fVar13 = (Coors->super_RwV3d).y - CVar14.super_RwV3d.y;
                if (Dist2D) {
                  fVar12 = fVar12 * fVar12;
                  fVar13 = fVar13 * fVar13;
                }
                else {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar12 = fVar13 * fVar13 + fVar12 * fVar12;
                  fVar13 = (Coors->super_RwV3d).z - CVar14.super_RwV3d.z;
                  fVar13 = fVar13 * fVar13;
                }
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                if ((SQRT(fVar13 + fVar12) <
                     (CModelInfo::ms_modelInfoPtrs[pCVar4->m_nModelIndex]->m_pColModel->
                     super_CBoundingBox).m_sphereBound.m_fRadius + Range) &&
                   (IVar6 = *pNum, IVar6 < MaxNum)) {
                  if (ppResults != (CEntity **)0x0) {
                    ppResults[IVar6] = pCVar4;
                    IVar6 = *pNum;
                  }
                  *pNum = IVar6 + 1;
                }
              }
            }
          }
          if (bCheckPeds) {
                    /* Begin: inline void FindObjectsKindaCollidingSectorList(CPtrList * list,
                       CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum,
                       CEntity * * ppResults)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar10 = ms_aRepeatSectors[uVar5].m_ptrListArray[1].super_CPtrList.m_pHead;
            while (pCVar10 != (CPtrNode *)0x0) {
              pCVar4 = pCVar10->m_pVoid;
              pCVar10 = pCVar10->m_pNext;
              if (pCVar4->m_nScanCode != ms_nCurrentScanCode) {
                pCVar4->m_nScanCode = ms_nCurrentScanCode;
                CVar14 = CEntity::GetBoundCentre(pCVar4);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                fVar12 = (Coors->super_RwV3d).x - CVar14.super_RwV3d.x;
                fVar13 = (Coors->super_RwV3d).y - CVar14.super_RwV3d.y;
                if (Dist2D) {
                  fVar12 = fVar12 * fVar12;
                  fVar13 = fVar13 * fVar13;
                }
                else {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar12 = fVar13 * fVar13 + fVar12 * fVar12;
                  fVar13 = (Coors->super_RwV3d).z - CVar14.super_RwV3d.z;
                  fVar13 = fVar13 * fVar13;
                }
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                if ((SQRT(fVar13 + fVar12) <
                     (CModelInfo::ms_modelInfoPtrs[pCVar4->m_nModelIndex]->m_pColModel->
                     super_CBoundingBox).m_sphereBound.m_fRadius + Range) &&
                   (IVar6 = *pNum, IVar6 < MaxNum)) {
                  if (ppResults != (CEntity **)0x0) {
                    ppResults[IVar6] = pCVar4;
                    IVar6 = *pNum;
                  }
                  *pNum = IVar6 + 1;
                }
              }
            }
          }
          if (bCheckObjects) {
                    /* Begin: inline void FindObjectsKindaCollidingSectorList(CPtrList * list,
                       CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum,
                       CEntity * * ppResults)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar10 = ms_aRepeatSectors[uVar5].m_ptrListArray[2].super_CPtrList.m_pHead;
            while (pCVar10 != (CPtrNode *)0x0) {
              pCVar4 = pCVar10->m_pVoid;
              pCVar10 = pCVar10->m_pNext;
              if (pCVar4->m_nScanCode != ms_nCurrentScanCode) {
                pCVar4->m_nScanCode = ms_nCurrentScanCode;
                CVar14 = CEntity::GetBoundCentre(pCVar4);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                fVar12 = (Coors->super_RwV3d).x - CVar14.super_RwV3d.x;
                fVar13 = (Coors->super_RwV3d).y - CVar14.super_RwV3d.y;
                if (Dist2D) {
                  fVar12 = fVar12 * fVar12;
                  fVar13 = fVar13 * fVar13;
                }
                else {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar12 = fVar13 * fVar13 + fVar12 * fVar12;
                  fVar13 = (Coors->super_RwV3d).z - CVar14.super_RwV3d.z;
                  fVar13 = fVar13 * fVar13;
                }
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                if ((SQRT(fVar13 + fVar12) <
                     (CModelInfo::ms_modelInfoPtrs[pCVar4->m_nModelIndex]->m_pColModel->
                     super_CBoundingBox).m_sphereBound.m_fRadius + Range) &&
                   (IVar6 = *pNum, IVar6 < MaxNum)) {
                  if (ppResults != (CEntity **)0x0) {
                    ppResults[IVar6] = pCVar4;
                    IVar6 = *pNum;
                  }
                  *pNum = IVar6 + 1;
                }
              }
            }
          }
          if (bCheckDummies) {
                    /* Begin: inline void FindObjectsKindaCollidingSectorList(CPtrList * list,
                       CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum,
                       CEntity * * ppResults)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
            pCVar10 = ms_aSectors[uVar3].m_dummyPtrListArray.super_CPtrList.m_pHead;
            while (pCVar10 != (CPtrNode *)0x0) {
              pCVar4 = pCVar10->m_pVoid;
              pCVar10 = pCVar10->m_pNext;
              if (pCVar4->m_nScanCode != ms_nCurrentScanCode) {
                pCVar4->m_nScanCode = ms_nCurrentScanCode;
                CVar14 = CEntity::GetBoundCentre(pCVar4);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                fVar12 = (Coors->super_RwV3d).x - CVar14.super_RwV3d.x;
                fVar13 = (Coors->super_RwV3d).y - CVar14.super_RwV3d.y;
                if (Dist2D) {
                  fVar12 = fVar12 * fVar12;
                  fVar13 = fVar13 * fVar13;
                }
                else {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                  fVar12 = fVar13 * fVar13 + fVar12 * fVar12;
                  fVar13 = (Coors->super_RwV3d).z - CVar14.super_RwV3d.z;
                  fVar13 = fVar13 * fVar13;
                }
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                if ((SQRT(fVar13 + fVar12) <
                     (CModelInfo::ms_modelInfoPtrs[pCVar4->m_nModelIndex]->m_pColModel->
                     super_CBoundingBox).m_sphereBound.m_fRadius + Range) &&
                   (IVar6 = *pNum, IVar6 < MaxNum)) {
                  if (ppResults != (CEntity **)0x0) {
                    ppResults[IVar6] = pCVar4;
                    IVar6 = *pNum;
                  }
                  *pNum = IVar6 + 1;
                }
              }
            }
          }
          bVar1 = (int)uVar11 < iVar8;
          uVar11 = uVar11 + 1;
        } while (bVar1);
      }
      bVar1 = (int)local_b4 < iVar9;
      local_b4 = local_b4 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60dd80` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000411, 8)` | Load value from memory address |
| 1 | `0x60dd80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x60dd80` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60dd80` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x60dd80` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x60dd80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x60dd98` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 7 | `0x60dd9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 8 | `0x60dda0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 9 | `0x60dda4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 10 | `0x60dda8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 11 | `0x60ddb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 12 | `0x60ddb4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 13 | `0x60ddc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 14 | `0x60ddd0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 15 | `0x60ddd8` | **CBRANCH** | `` | `(ram, 0x60dde4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x60dddc` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 17 | `0x60dde0` | **BRANCH** | `` | `(ram, 0x60ddec, 1)` | Unconditional jump to target address |
| 18 | `0x60dde4` | **CALL** | `` | `(ram, 0x60ce20, 8)` | Direct function call |
| 19 | `0x60dde4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x60dde8` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 21 | `0x60ddec` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x60ddf8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 2)` | Store value to memory address |
| 23 | `0x60ddf8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x60de00` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000659, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 25 | `0x60de00` | **CBRANCH** | `` | `(ram, 0x60e288, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 26 | `0x60de00` | **CAST** | `(unique, 0x10000659, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 27 | `0x60de08` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 28 | `0x60de10` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 29 | `0x60de1c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 30 | `0x60de20` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 31 | `0x60de24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 32 | `0x60de30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 33 | `0x60de34` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 34 | `0x60de3c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 35 | `0x60de40` | **COPY** | `(unique, 0x10000651, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 36 | `0x60de44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000651, 4), (unique, 0x10000655, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x60de44` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x60de50` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000065d, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 39 | `0x60de50` | **CBRANCH** | `` | `(ram, 0x60e270, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 40 | `0x60de50` | **CAST** | `(unique, 0x1000065d, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 41 | `0x60de5c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000661, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 42 | `0x60de5c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 43 | `0x60de5c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 44 | `0x60de5c` | **CAST** | `(unique, 0x10000661, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Type cast without changing bit representation |
| 45 | `0x60de64` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000665, 4)` | Signed integer less-than (<) |
| 46 | `0x60de64` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x60de64` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 48 | `0x60de64` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x60de64` | **CAST** | `(unique, 0x10000665, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 50 | `0x60de6c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 51 | `0x60de74` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100000f6, 4), (const, 0x4, 4)` | Left bit shift |
| 52 | `0x60de74` | **INT_AND** | `(unique, 0x100000f6, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf, 4)` | Bitwise AND |
| 53 | `0x60de78` | **COPY** | `(unique, 0x10000649, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 54 | `0x60de7c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000669, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 55 | `0x60de7c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 56 | `0x60de7c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40a0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 57 | `0x60de7c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000649, 4), (unique, 0x1000064d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x60de7c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x60de7c` | **CAST** | `(unique, 0x10000669, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 60 | `0x60de88` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x1000066d, 4)` | Signed integer less-than (<) |
| 61 | `0x60de88` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x60de88` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 63 | `0x60de88` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x60de88` | **CAST** | `(unique, 0x1000066d, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 65 | `0x60de90` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a0, 4), (const, 0xf, 4)` | Bitwise AND |
| 66 | `0x60de94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 67 | `0x60de94` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x60de94` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x60dea0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 70 | `0x60dea0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x60dea0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x60dea0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x60deac` | **CBRANCH** | `` | `(ram, 0x60df64, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 74 | `0x60dec0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000611, 8)` | Load value from memory address |
| 75 | `0x60dec0` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x60dec0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000199, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x60dec0` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x60dec0` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x10000421, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x60dec0` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x10000579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x60dec4` | **INT_NOTEQUAL** | `(unique, 0x1000014c, 1)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x60dec4` | **CBRANCH** | `` | `(ram, 0x60df64, 1), (unique, 0x1000014c, 1)` | Conditional branch based on boolean condition |
| 82 | `0x60dec4` | **MULTIEQUAL** | `(unique, 0x10000144, 8)` | `(register, 0x4098, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x60dec4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x60dec8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000581, 8)` | Load value from memory address |
| 85 | `0x60dec8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 86 | `0x60dec8` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x60dec8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x60ded0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 89 | `0x60ded0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x60ded4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 91 | `0x60ded8` | **CBRANCH** | `` | `(ram, 0x60df60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x60dee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 93 | `0x60dee0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x60dee0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x60dee4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x48400, 8)` | Direct function call |
| 96 | `0x60dee4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x60dee4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x60dee4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x60dee4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x60dee8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000429, 8)` | Load value from memory address |
| 101 | `0x60dee8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 102 | `0x60dee8` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x60dee8` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x60dee8` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x60dee8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000219, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x60deec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 107 | `0x60def0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 108 | `0x60def4` | **CBRANCH** | `` | `(ram, 0x60df04, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 109 | `0x60def8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 110 | `0x60defc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 111 | `0x60df00` | **BRANCH** | `` | `(ram, 0x60df18, 1)` | Unconditional jump to target address |
| 112 | `0x60df04` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x60df04` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x60df04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000229, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x60df08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 116 | `0x60df0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 117 | `0x60df0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 118 | `0x60df10` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 119 | `0x60df14` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 120 | `0x60df18` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 121 | `0x60df18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 122 | `0x60df18` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x60df18` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x60df18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x60df1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 126 | `0x60df20` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 127 | `0x60df24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 128 | `0x60df24` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x60df24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000171, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x60df28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x60df28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x60df2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x60df2c` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x60df2c` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x10000449, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x60df2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000591, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x60df30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 137 | `0x60df34` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 138 | `0x60df38` | **CBRANCH** | `` | `(ram, 0x60df60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 139 | `0x60df3c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 140 | `0x60df44` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4018, 2)` | Signed integer less-than (<) |
| 141 | `0x60df44` | **CBRANCH** | `` | `(ram, 0x60df60, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 142 | `0x60df48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x60df48` | **CBRANCH** | `` | `(ram, 0x60df58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x60df4c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 145 | `0x60df50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 146 | `0x60df50` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x60df50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x60df54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 149 | `0x60df58` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 150 | `0x60df58` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x60df58` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x60df5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 153 | `0x60df5c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x60df64` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x60df68` | **CBRANCH** | `` | `(ram, 0x60e024, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 156 | `0x60df80` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000621, 8)` | Load value from memory address |
| 157 | `0x60df80` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x60df80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b1, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x60df80` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x60df80` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x60df80` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x100005a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x60df84` | **INT_NOTEQUAL** | `(unique, 0x10000155, 1)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 163 | `0x60df84` | **CBRANCH** | `` | `(ram, 0x60e024, 1), (unique, 0x10000155, 1)` | Conditional branch based on boolean condition |
| 164 | `0x60df84` | **MULTIEQUAL** | `(unique, 0x1000014d, 8)` | `(register, 0x4098, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x60df84` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x60df88` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a9, 8)` | Load value from memory address |
| 167 | `0x60df88` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 168 | `0x60df88` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x60df88` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000014d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x60df90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 171 | `0x60df90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x60df94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 173 | `0x60df98` | **CBRANCH** | `` | `(ram, 0x60e020, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x60dfa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 175 | `0x60dfa0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x60dfa0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x60dfa4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x48400, 8)` | Direct function call |
| 178 | `0x60dfa4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x60dfa4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x60dfa4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x60dfa4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x60dfa8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000461, 8)` | Load value from memory address |
| 183 | `0x60dfa8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 184 | `0x60dfa8` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x60dfa8` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x60dfa8` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x60dfa8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000279, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x60dfac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 189 | `0x60dfb0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 190 | `0x60dfb4` | **CBRANCH** | `` | `(ram, 0x60dfc4, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 191 | `0x60dfb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 192 | `0x60dfbc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 193 | `0x60dfc0` | **BRANCH** | `` | `(ram, 0x60dfd8, 1)` | Unconditional jump to target address |
| 194 | `0x60dfc4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x60dfc4` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x60dfc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000289, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x60dfc8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 198 | `0x60dfcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 199 | `0x60dfcc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x60dfd0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 201 | `0x60dfd4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 202 | `0x60dfd8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 203 | `0x60dfd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 204 | `0x60dfd8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x60dfd8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x60dfd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x60dfdc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 208 | `0x60dfe0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 209 | `0x60dfe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 210 | `0x60dfe4` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x60dfe4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000179, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x60dfe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x60dfe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x60dfec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x60dfec` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x60dfec` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(unique, 0x10000481, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x60dfec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x60dff0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 219 | `0x60dff4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 220 | `0x60dff8` | **CBRANCH** | `` | `(ram, 0x60e020, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 221 | `0x60dffc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 222 | `0x60e004` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4018, 2)` | Signed integer less-than (<) |
| 223 | `0x60e004` | **CBRANCH** | `` | `(ram, 0x60e020, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 224 | `0x60e008` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 225 | `0x60e008` | **CBRANCH** | `` | `(ram, 0x60e018, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 226 | `0x60e00c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 227 | `0x60e010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 228 | `0x60e010` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x60e010` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x60e014` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 231 | `0x60e018` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 232 | `0x60e018` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x60e018` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x60e01c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 235 | `0x60e01c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x60e024` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x60e028` | **CBRANCH** | `` | `(ram, 0x60e0e4, 1), (register, 0x4038, 1)` | Conditional branch based on boolean condition |
| 238 | `0x60e040` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100005c9, 8)` | Load value from memory address |
| 239 | `0x60e040` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x60e040` | **PTRADD** | `(unique, 0x100003d1, 8)` | `(unique, 0x100001b9, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x60e040` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x100003d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x60e040` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x60e040` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003d9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x60e040` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x10000491, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x60e044` | **INT_NOTEQUAL** | `(unique, 0x1000015e, 1)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 246 | `0x60e044` | **CBRANCH** | `` | `(ram, 0x60e0e4, 1), (unique, 0x1000015e, 1)` | Conditional branch based on boolean condition |
| 247 | `0x60e044` | **MULTIEQUAL** | `(unique, 0x10000156, 8)` | `(register, 0x4098, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x60e044` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x60e048` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a1, 8)` | Load value from memory address |
| 250 | `0x60e048` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 251 | `0x60e048` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x60e048` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000156, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x60e050` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 254 | `0x60e050` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x60e054` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 256 | `0x60e058` | **CBRANCH** | `` | `(ram, 0x60e0e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x60e060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 258 | `0x60e060` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x60e060` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x60e064` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x48400, 8)` | Direct function call |
| 261 | `0x60e064` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x60e064` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x60e064` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x60e064` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x60e068` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b1, 8)` | Load value from memory address |
| 266 | `0x60e068` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 267 | `0x60e068` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x60e068` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x60e068` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x60e068` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x60e06c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 272 | `0x60e070` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 273 | `0x60e074` | **CBRANCH** | `` | `(ram, 0x60e084, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 274 | `0x60e078` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 275 | `0x60e07c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 276 | `0x60e080` | **BRANCH** | `` | `(ram, 0x60e098, 1)` | Unconditional jump to target address |
| 277 | `0x60e084` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 278 | `0x60e084` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x60e084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x60e088` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 281 | `0x60e08c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 282 | `0x60e08c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 283 | `0x60e090` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 284 | `0x60e094` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 285 | `0x60e098` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 286 | `0x60e098` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 287 | `0x60e098` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x60e098` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x60e098` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x60e09c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 291 | `0x60e0a0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 292 | `0x60e0a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 293 | `0x60e0a4` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x60e0a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000181, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x60e0a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 296 | `0x60e0a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x60e0ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x60e0ac` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x60e0ac` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x100004d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x60e0ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x60e0b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 302 | `0x60e0b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 303 | `0x60e0b8` | **CBRANCH** | `` | `(ram, 0x60e0e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 304 | `0x60e0bc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 305 | `0x60e0c4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4018, 2)` | Signed integer less-than (<) |
| 306 | `0x60e0c4` | **CBRANCH** | `` | `(ram, 0x60e0e0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 307 | `0x60e0c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 308 | `0x60e0c8` | **CBRANCH** | `` | `(ram, 0x60e0d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 309 | `0x60e0cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 310 | `0x60e0d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 311 | `0x60e0d0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x60e0d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x60e0d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 314 | `0x60e0d8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 315 | `0x60e0d8` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x60e0d8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x60e0dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 318 | `0x60e0dc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x60e0e4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x60e0e8` | **CBRANCH** | `` | `(ram, 0x60e1a4, 1), (stack, 0x0, 1)` | Conditional branch based on boolean condition |
| 321 | `0x60e100` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e1, 8)` | Load value from memory address |
| 322 | `0x60e100` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x60e100` | **PTRADD** | `(unique, 0x100003e9, 8)` | `(unique, 0x100001c9, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x60e100` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x60e100` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x60e100` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003f1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x60e100` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x100004e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x60e104` | **INT_NOTEQUAL** | `(unique, 0x10000167, 1)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 329 | `0x60e104` | **CBRANCH** | `` | `(ram, 0x60e1a4, 1), (unique, 0x10000167, 1)` | Conditional branch based on boolean condition |
| 330 | `0x60e104` | **MULTIEQUAL** | `(unique, 0x1000015f, 8)` | `(register, 0x4098, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x60e104` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x60e108` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f1, 8)` | Load value from memory address |
| 333 | `0x60e108` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 334 | `0x60e108` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x60e108` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000015f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x60e110` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 337 | `0x60e110` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x60e114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 339 | `0x60e118` | **CBRANCH** | `` | `(ram, 0x60e1a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 340 | `0x60e120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 341 | `0x60e120` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x60e120` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x60e124` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x48400, 8)` | Direct function call |
| 344 | `0x60e124` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x60e124` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 346 | `0x60e124` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 347 | `0x60e124` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x60e128` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000501, 8)` | Load value from memory address |
| 349 | `0x60e128` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 350 | `0x60e128` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x60e128` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x60e128` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x60e128` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000339, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x60e12c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 355 | `0x60e130` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 356 | `0x60e134` | **CBRANCH** | `` | `(ram, 0x60e144, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 357 | `0x60e138` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 358 | `0x60e13c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 359 | `0x60e140` | **BRANCH** | `` | `(ram, 0x60e158, 1)` | Unconditional jump to target address |
| 360 | `0x60e144` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x60e144` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x60e144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000349, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x60e148` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 364 | `0x60e14c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 365 | `0x60e14c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 366 | `0x60e150` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 367 | `0x60e154` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 368 | `0x60e158` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 369 | `0x60e158` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 370 | `0x60e158` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x60e158` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x60e158` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x60e15c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 374 | `0x60e160` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 375 | `0x60e164` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 376 | `0x60e164` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x60e164` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000189, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x60e168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x60e168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x60e16c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 381 | `0x60e16c` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x60e16c` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x10000521, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x60e16c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x60e170` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 385 | `0x60e174` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 386 | `0x60e178` | **CBRANCH** | `` | `(ram, 0x60e1a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 387 | `0x60e17c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 388 | `0x60e184` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4018, 2)` | Signed integer less-than (<) |
| 389 | `0x60e184` | **CBRANCH** | `` | `(ram, 0x60e1a0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 390 | `0x60e188` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 391 | `0x60e188` | **CBRANCH** | `` | `(ram, 0x60e198, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 392 | `0x60e18c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 393 | `0x60e190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 394 | `0x60e190` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x60e190` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x60e194` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 397 | `0x60e198` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 398 | `0x60e198` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x60e198` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x60e19c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 401 | `0x60e19c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x60e1a4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x60e1a8` | **CBRANCH** | `` | `(ram, 0x60e260, 1), (stack, 0x8, 1)` | Conditional branch based on boolean condition |
| 404 | `0x60e1bc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f9, 8)` | Load value from memory address |
| 405 | `0x60e1bc` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x60e1bc` | **PTRADD** | `(unique, 0x10000401, 8)` | `(unique, 0x100001a1, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x60e1bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000401, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x60e1bc` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x60e1bc` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x10000531, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x60e1c0` | **INT_NOTEQUAL** | `(unique, 0x10000170, 1)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 411 | `0x60e1c0` | **CBRANCH** | `` | `(ram, 0x60e260, 1), (unique, 0x10000170, 1)` | Conditional branch based on boolean condition |
| 412 | `0x60e1c0` | **MULTIEQUAL** | `(unique, 0x10000168, 8)` | `(register, 0x4098, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x60e1c0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x60e1c4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000539, 8)` | Load value from memory address |
| 415 | `0x60e1c4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 416 | `0x60e1c4` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x60e1c4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000168, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x60e1cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 419 | `0x60e1cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x60e1d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 421 | `0x60e1d4` | **CBRANCH** | `` | `(ram, 0x60e25c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 422 | `0x60e1dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 423 | `0x60e1dc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x60e1dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x60e1e0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (unique, 0x48400, 8)` | Direct function call |
| 426 | `0x60e1e0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 427 | `0x60e1e0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 428 | `0x60e1e0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 429 | `0x60e1e0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x44c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x60e1e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000549, 8)` | Load value from memory address |
| 431 | `0x60e1e4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 432 | `0x60e1e4` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x60e1e4` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x60e1e4` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x60e1e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000399, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x60e1e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 437 | `0x60e1ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 438 | `0x60e1f0` | **CBRANCH** | `` | `(ram, 0x60e200, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 439 | `0x60e1f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 440 | `0x60e1f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 441 | `0x60e1fc` | **BRANCH** | `` | `(ram, 0x60e214, 1)` | Unconditional jump to target address |
| 442 | `0x60e200` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 443 | `0x60e200` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x60e200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x60e204` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 446 | `0x60e208` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 447 | `0x60e208` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 448 | `0x60e20c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 449 | `0x60e210` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 450 | `0x60e214` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 451 | `0x60e214` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 452 | `0x60e214` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x60e214` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x60e214` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x60e218` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 456 | `0x60e21c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 457 | `0x60e220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 458 | `0x60e220` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x60e220` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000191, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x60e224` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 461 | `0x60e224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x60e228` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 463 | `0x60e228` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x60e228` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x10000569, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x60e228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000601, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x60e22c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 467 | `0x60e230` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 468 | `0x60e234` | **CBRANCH** | `` | `(ram, 0x60e25c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 469 | `0x60e238` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 470 | `0x60e240` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (register, 0x4018, 2)` | Signed integer less-than (<) |
| 471 | `0x60e240` | **CBRANCH** | `` | `(ram, 0x60e25c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 472 | `0x60e244` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 473 | `0x60e244` | **CBRANCH** | `` | `(ram, 0x60e254, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 474 | `0x60e248` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 475 | `0x60e24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 476 | `0x60e24c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x60e24c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4020, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x60e250` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 479 | `0x60e254` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 480 | `0x60e254` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x60e254` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x60e258` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 483 | `0x60e258` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x60e260` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x60e268` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 486 | `0x60e26c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000671, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 487 | `0x60e26c` | **CBRANCH** | `` | `(ram, 0x60de7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 488 | `0x60e26c` | **COPY** | `(unique, 0x1000064d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 489 | `0x60e26c` | **CAST** | `(unique, 0x10000671, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 490 | `0x60e270` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x60e27c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1, 4)` | Integer addition |
| 492 | `0x60e284` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000675, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 493 | `0x60e284` | **CBRANCH** | `` | `(ram, 0x60de44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 494 | `0x60e284` | **COPY** | `(unique, 0x10000655, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 495 | `0x60e284` | **CAST** | `(unique, 0x10000675, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Type cast without changing bit representation |
| 496 | `0x60e288` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x60e2ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 498 | `0x60e2ac` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 391 | 1477 | 1086 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 569 | 1481 | 912 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 745 | 1485 | 740 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 921 | 1489 | 568 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 1100 | 1493 | 393 |
| Range | (register, 0x5000, 4) | ? | — | 96 | 1165 | 1069 |
| Coors | (register, 0x4000, 8) | ? | — | 5373 | 5431 | 58 |
| pNum | (register, 0x4010, 8) | ? | — | 171 | 1224 | 1053 |
| Dist2D | (register, 0x4008, 1) | ? | — | 418 | 1127 | 709 |
| ppResults | (register, 0x4020, 8) | ? | — | 493 | 5435 | 4942 |
| MaxNum | (register, 0x4018, 2) | ? | — | 491 | 1200 | 709 |
| bCheckVehicles | (register, 0x4030, 1) | ? | — | 525 | 525 | 0 |
| bCheckBuildings | (register, 0x4028, 1) | ? | — | 350 | 350 | 0 |
| bCheckObjects | (stack, 0x0, 1) | ? | — | 879 | 879 | 0 |
| bCheckPeds | (register, 0x4038, 1) | ? | — | 703 | 703 | 0 |
| bCheckDummies | (stack, 0x8, 1) | ? | — | 1055 | 1055 | 0 |
| local_b4 | (unique, 0x10000651, 4) | ? | — | 4556 | 5522 | 966 |
| local_b4 | (unique, 0x10000655, 4) | ? | — | 4556 | 5523 | 967 |
| local_b4 | (register, 0x4048, 4) | ? | — | 129 | 5524 | 5395 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 267 | 5531 | 5264 |
| fVar13 | (register, 0x5020, 4) | ? | — | 433 | 3335 | 2902 |
| fVar13 | (register, 0x5020, 4) | ? | — | 424 | 3335 | 2911 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1449 | 3335 | 1886 |
| fVar13 | (register, 0x5020, 4) | ? | — | 409 | 1437 | 1028 |
| fVar13 | (register, 0x5020, 4) | ? | — | 611 | 3331 | 2720 |
| fVar13 | (register, 0x5020, 4) | ? | — | 602 | 3331 | 2729 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1426 | 3331 | 1905 |
| fVar13 | (register, 0x5020, 4) | ? | — | 587 | 1414 | 827 |
| fVar13 | (register, 0x5020, 4) | ? | — | 787 | 3325 | 2538 |
| fVar13 | (register, 0x5020, 4) | ? | — | 778 | 3325 | 2547 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1403 | 3325 | 1922 |
| fVar13 | (register, 0x5020, 4) | ? | — | 763 | 1391 | 628 |
| fVar13 | (register, 0x5020, 4) | ? | — | 963 | 3321 | 2358 |
| fVar13 | (register, 0x5020, 4) | ? | — | 954 | 3321 | 2367 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1380 | 3321 | 1941 |
| fVar13 | (register, 0x5020, 4) | ? | — | 939 | 1368 | 429 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1142 | 3317 | 2175 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1133 | 3317 | 2184 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1357 | 3317 | 1960 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1118 | 1345 | 227 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1444 | 1449 | 5 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1421 | 1426 | 5 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1398 | 1403 | 5 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1375 | 1380 | 5 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1352 | 1357 | 5 |
| fVar13 | (register, 0x5160, 4) | ? | — | 67 | 194 | 127 |
| fVar12 | (register, 0x5000, 4) | ? | — | 73 | 101 | 28 |
| fVar12 | (register, 0x5000, 4) | ? | — | 433 | 3180 | 2747 |
| fVar12 | (register, 0x5000, 4) | ? | — | 419 | 3180 | 2761 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1443 | 3180 | 1737 |
| fVar12 | (register, 0x5000, 4) | ? | — | 404 | 1442 | 1038 |
| fVar12 | (register, 0x5000, 4) | ? | — | 611 | 3176 | 2565 |
| fVar12 | (register, 0x5000, 4) | ? | — | 597 | 3176 | 2579 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1420 | 3176 | 1756 |
| fVar12 | (register, 0x5000, 4) | ? | — | 582 | 1419 | 837 |
| fVar12 | (register, 0x5000, 4) | ? | — | 787 | 3170 | 2383 |
| fVar12 | (register, 0x5000, 4) | ? | — | 773 | 3170 | 2397 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1397 | 3170 | 1773 |
| fVar12 | (register, 0x5000, 4) | ? | — | 758 | 1396 | 638 |
| fVar12 | (register, 0x5000, 4) | ? | — | 963 | 3166 | 2203 |
| fVar12 | (register, 0x5000, 4) | ? | — | 949 | 3166 | 2217 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1374 | 3166 | 1792 |
| fVar12 | (register, 0x5000, 4) | ? | — | 934 | 1373 | 439 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1142 | 3162 | 2020 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1128 | 3162 | 2034 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1351 | 3162 | 1811 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1113 | 1350 | 237 |
| uVar11 | (unique, 0x10000649, 4) | ? | — | 4291 | 5520 | 1229 |
| uVar11 | (unique, 0x1000064d, 4) | ? | — | 4291 | 5521 | 1230 |
| uVar11 | (register, 0x40a0, 4) | ? | — | 304 | 5530 | 5226 |
| pCVar10 | (unique, 0x48700, 8) | ? | — | 367 | 5302 | 4935 |
| pCVar10 | (unique, 0x48700, 8) | ? | — | 545 | 5304 | 4759 |
| pCVar10 | (unique, 0x48700, 8) | ? | — | 721 | 5306 | 4585 |
| pCVar10 | (unique, 0x48700, 8) | ? | — | 897 | 5308 | 4411 |
| pCVar10 | (unique, 0x48700, 8) | ? | — | 1076 | 5310 | 4234 |
| pCVar10 | (unique, 0x10000144, 8) | ? | — | 362 | 5491 | 5129 |
| pCVar10 | (unique, 0x1000014d, 8) | ? | — | 540 | 5496 | 4956 |
| pCVar10 | (unique, 0x10000156, 8) | ? | — | 716 | 5463 | 4747 |
| pCVar10 | (unique, 0x1000015f, 8) | ? | — | 892 | 5473 | 4581 |
| pCVar10 | (unique, 0x10000168, 8) | ? | — | 1071 | 5482 | 4411 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 361 | 5302 | 4941 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 539 | 5304 | 4765 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 715 | 5306 | 4591 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 891 | 5308 | 4417 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 1070 | 5310 | 4240 |
| iVar9 | (register, 0x4048, 4) | ? | — | 146 | 1272 | 1126 |
| iVar8 | (register, 0x4040, 4) | ? | — | 232 | 1246 | 1014 |
| uVar7 | (register, 0x4040, 4) | ? | — | 228 | 5525 | 5297 |
| IVar6 | (unique, 0x4a500, 2) | ? | — | 504 | 4397 | 3893 |
| IVar6 | (unique, 0x4a500, 2) | ? | — | 682 | 4402 | 3720 |
| IVar6 | (unique, 0x4a500, 2) | ? | — | 858 | 4407 | 3549 |
| IVar6 | (unique, 0x4a500, 2) | ? | — | 1034 | 4412 | 3378 |
| IVar6 | (unique, 0x4a500, 2) | ? | — | 1213 | 4417 | 3204 |
| IVar6 | (unique, 0x4bb00, 2) | ? | — | 476 | 4397 | 3921 |
| IVar6 | (unique, 0x4bb00, 2) | ? | — | 654 | 4402 | 3748 |
| IVar6 | (unique, 0x4bb00, 2) | ? | — | 830 | 4407 | 3577 |
| IVar6 | (unique, 0x4bb00, 2) | ? | — | 1006 | 4412 | 3406 |
| IVar6 | (unique, 0x4bb00, 2) | ? | — | 1185 | 4417 | 3232 |
| IVar6 | (register, 0x4040, 2) | ? | — | 509 | 4397 | 3888 |
| IVar6 | (register, 0x4040, 2) | ? | — | 687 | 4402 | 3715 |
| IVar6 | (register, 0x4040, 2) | ? | — | 863 | 4407 | 3544 |
| IVar6 | (register, 0x4040, 2) | ? | — | 1039 | 4412 | 3373 |
| IVar6 | (register, 0x4040, 2) | ? | — | 1218 | 4417 | 3199 |
| uVar5 | (unique, 0x5a100, 4) | ? | — | 339 | 5519 | 5180 |
| pCVar4 | (unique, 0x48400, 8) | ? | — | 365 | 5385 | 5020 |
| pCVar4 | (unique, 0x48400, 8) | ? | — | 543 | 5397 | 4854 |
| pCVar4 | (unique, 0x48400, 8) | ? | — | 719 | 5409 | 4690 |
| pCVar4 | (unique, 0x48400, 8) | ? | — | 895 | 5421 | 4526 |
| pCVar4 | (unique, 0x48400, 8) | ? | — | 1074 | 5433 | 4359 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 330 | 5516 | 5186 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 304 | 5529 | 5225 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 330 | 2050 | 1720 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 320 | 2050 | 1730 |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 267 | 5527 | 5260 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 287 | 2053 | 1766 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 282 | 2053 | 1771 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 1246 | 1247 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 1272 | 1273 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Range | float | 1 |
| Coors | CVector * | 1 |
| pNum | Int16 * | 1 |
| Dist2D | bool | 1 |
| ppResults | CEntity * * | 1 |
| MaxNum | typedef Int16 sword | 1 |
| bCheckVehicles | bool | 1 |
| bCheckBuildings | bool | 1 |
| bCheckObjects | bool | 1 |
| bCheckPeds | bool | 1 |
| bCheckDummies | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x60de44 | CAST@0x60de5c, INT_AND@0x60de5c, INT_AND@0x60de74, INT_ADD@0x60e27c, CAST@0x60e284 |
| fVar13 | (register, 0x5020, 4) | 0x60df18 | FLOAT_ADD@0x60df1c |
| fVar13 | (register, 0x5020, 4) | 0x60dfd8 | FLOAT_ADD@0x60dfdc |
| fVar13 | (register, 0x5020, 4) | 0x60e098 | FLOAT_ADD@0x60e09c |
| fVar13 | (register, 0x5020, 4) | 0x60e158 | FLOAT_ADD@0x60e15c |
| fVar13 | (register, 0x5020, 4) | 0x60e214 | FLOAT_ADD@0x60e218 |
| fVar12 | (register, 0x5000, 4) | 0x60df18 | FLOAT_ADD@0x60df1c |
| fVar12 | (register, 0x5000, 4) | 0x60dfd8 | FLOAT_ADD@0x60dfdc |
| fVar12 | (register, 0x5000, 4) | 0x60e098 | FLOAT_ADD@0x60e09c |
| fVar12 | (register, 0x5000, 4) | 0x60e158 | FLOAT_ADD@0x60e15c |
| fVar12 | (register, 0x5000, 4) | 0x60e214 | FLOAT_ADD@0x60e218 |
| uVar11 | (register, 0x40a0, 4) | 0x60de7c | CAST@0x60de7c, INT_AND@0x60de7c, INT_AND@0x60de90, INT_ADD@0x60e268, CAST@0x60e26c |
| pCVar10 | (unique, 0x10000144, 8) | 0x60dec4 | INT_NOTEQUAL@0x60dec4, PTRSUB@0x60dec8, PTRSUB@0x60dec8 |
| pCVar10 | (unique, 0x1000014d, 8) | 0x60df84 | INT_NOTEQUAL@0x60df84, PTRSUB@0x60df88, PTRSUB@0x60df88 |
| pCVar10 | (unique, 0x10000156, 8) | 0x60e044 | INT_NOTEQUAL@0x60e044, PTRSUB@0x60e048, PTRSUB@0x60e048 |
| pCVar10 | (unique, 0x1000015f, 8) | 0x60e104 | INT_NOTEQUAL@0x60e104, PTRSUB@0x60e108, PTRSUB@0x60e108 |
| pCVar10 | (unique, 0x10000168, 8) | 0x60e1c0 | INT_NOTEQUAL@0x60e1c0, PTRSUB@0x60e1c4, PTRSUB@0x60e1c4 |
| IVar6 | (register, 0x4040, 2) | 0x60df58 | INT_ADD@0x60df58 |
| IVar6 | (register, 0x4040, 2) | 0x60e018 | INT_ADD@0x60e018 |
| IVar6 | (register, 0x4040, 2) | 0x60e0d8 | INT_ADD@0x60e0d8 |
| IVar6 | (register, 0x4040, 2) | 0x60e198 | INT_ADD@0x60e198 |
| IVar6 | (register, 0x4040, 2) | 0x60e254 | INT_ADD@0x60e254 |
| uVar3 | (unique, 0x3b200, 4) | 0x60de88 | INT_ADD@0x60de94 |
| uVar2 | (unique, 0x3b200, 4) | 0x60de64 | INT_MULT@0x60de6c |

### SSA Def-Use Graph

Nodes: 118 | Edges: 400

## Decompiler AST

Nodes: 1073 | Edges: 1072

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60dd40 | — |
| block_1 | BlockNode | B1 | 0x60dde4 | — |
| block_2 | BlockNode | B2 | 0x60dddc | — |
| block_3 | BlockNode | B3 | 0x60ddec | — |
| block_4 | BlockNode | B4 | 0x60de04 | — |
| block_5 | BlockNode | B5 | 0x60de44 | — |
| block_6 | BlockNode | B6 | 0x60de54 | — |
| block_7 | BlockNode | B7 | 0x60de64 | — |
| block_8 | BlockNode | B8 | 0x60de64 | — |
| block_9 | BlockNode | B9 | 0x60de7c | — |
| block_10 | BlockNode | B10 | 0x60de88 | — |
| block_11 | BlockNode | B11 | 0x60de88 | — |
| block_12 | BlockNode | B12 | 0x60deb0 | — |
| block_13 | BlockNode | B13 | 0x60dec4 | — |
| block_14 | BlockNode | B14 | 0x60dec8 | — |
| block_15 | BlockNode | B15 | 0x60dedc | — |
| block_16 | BlockNode | B16 | 0x60df04 | — |
| block_17 | BlockNode | B17 | 0x60def8 | — |
| block_18 | BlockNode | B18 | 0x60df18 | — |
| block_19 | BlockNode | B19 | 0x60df3c | — |
| block_20 | BlockNode | B20 | 0x60df48 | — |
| block_21 | BlockNode | B21 | 0x60df4c | — |
| block_22 | BlockNode | B22 | 0x60df58 | — |
| block_23 | BlockNode | B23 | 0x60df64 | — |
| block_24 | BlockNode | B24 | 0x60df6c | — |
| block_25 | BlockNode | B25 | 0x60df84 | — |
| block_26 | BlockNode | B26 | 0x60df88 | — |
| block_27 | BlockNode | B27 | 0x60df9c | — |
| block_28 | BlockNode | B28 | 0x60dfc4 | — |
| block_29 | BlockNode | B29 | 0x60dfb8 | — |
| block_30 | BlockNode | B30 | 0x60dfd8 | — |
| block_31 | BlockNode | B31 | 0x60dffc | — |
| block_32 | BlockNode | B32 | 0x60e008 | — |
| block_33 | BlockNode | B33 | 0x60e00c | — |
| block_34 | BlockNode | B34 | 0x60e018 | — |
| block_35 | BlockNode | B35 | 0x60e024 | — |
| block_36 | BlockNode | B36 | 0x60e02c | — |
| block_37 | BlockNode | B37 | 0x60e044 | — |
| block_38 | BlockNode | B38 | 0x60e048 | — |
| block_39 | BlockNode | B39 | 0x60e05c | — |
| block_40 | BlockNode | B40 | 0x60e084 | — |
| block_41 | BlockNode | B41 | 0x60e078 | — |
| block_42 | BlockNode | B42 | 0x60e098 | — |
| block_43 | BlockNode | B43 | 0x60e0bc | — |
| block_44 | BlockNode | B44 | 0x60e0c8 | — |
| block_45 | BlockNode | B45 | 0x60e0cc | — |
| block_46 | BlockNode | B46 | 0x60e0d8 | — |
| block_47 | BlockNode | B47 | 0x60e0e4 | — |
| block_48 | BlockNode | B48 | 0x60e0ec | — |
| block_49 | BlockNode | B49 | 0x60e104 | — |
| block_50 | BlockNode | B50 | 0x60e108 | — |
| block_51 | BlockNode | B51 | 0x60e11c | — |
| block_52 | BlockNode | B52 | 0x60e144 | — |
| block_53 | BlockNode | B53 | 0x60e138 | — |
| block_54 | BlockNode | B54 | 0x60e158 | — |
| block_55 | BlockNode | B55 | 0x60e17c | — |
| block_56 | BlockNode | B56 | 0x60e188 | — |
| block_57 | BlockNode | B57 | 0x60e18c | — |
| block_58 | BlockNode | B58 | 0x60e198 | — |
| block_59 | BlockNode | B59 | 0x60e1a4 | — |
| block_60 | BlockNode | B60 | 0x60e1ac | — |
| block_61 | BlockNode | B61 | 0x60e1c0 | — |
| block_62 | BlockNode | B62 | 0x60e1c4 | — |
| block_63 | BlockNode | B63 | 0x60e1d8 | — |
| block_64 | BlockNode | B64 | 0x60e200 | — |
| block_65 | BlockNode | B65 | 0x60e1f4 | — |
| block_66 | BlockNode | B66 | 0x60e214 | — |
| block_67 | BlockNode | B67 | 0x60e238 | — |
| block_68 | BlockNode | B68 | 0x60e244 | — |
| block_69 | BlockNode | B69 | 0x60e248 | — |
| block_70 | BlockNode | B70 | 0x60e254 | — |
| block_71 | BlockNode | B71 | 0x60e260 | — |
| block_72 | BlockNode | B72 | 0x60e270 | — |
| block_73 | BlockNode | B73 | 0x60e288 | — |
| stmt_0 | StmtNode | load | 0x60dd80 | 0 |
| expr_1 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x10000411, 8) | — | — |
| stmt_2 | StmtNode | load | 0x60dd80 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60dd80 | 2 |
| expr_5 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60dd80 | 3 |
| expr_7 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x60dd80 | 4 |
| expr_9 | ExprNode | (unique, 0x10000411, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x60dd80 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e1, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x60dd98 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60dd9c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x60dda0 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x60dda4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x60dda8 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x60ddb0 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x60ddb4 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x60ddc8 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x60ddd0 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x60ddd8 | 15 |
| expr_31 | ExprNode | None (ram, 0x60dde4, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x60dddc | 16 |
| expr_33 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x60dde0 | 17 |
| expr_35 | ExprNode | None (ram, 0x60ddec, 1) | — | — |
| stmt_36 | StmtNode | call | 0x60dde4 | 18 |
| expr_37 | ExprNode | None (ram, 0x60ce20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x60dde4 | 19 |
| expr_39 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x5af, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x60dde8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x60ddec | 21 |
| expr_43 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_44 | StmtNode | store | 0x60ddf8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x60ddf8 | 23 |
| expr_47 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (const, 0xab, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x60de00 | 24 |
| expr_49 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000659, 4), (register, 0x4048, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x60de00 | 25 |
| expr_51 | ExprNode | None (ram, 0x60e288, 1), (unique, 0x2800, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x60de00 | 26 |
| expr_53 | ExprNode | (unique, 0x10000659, 4) (register, 0x4048, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x60de08 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x60de10 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x60de1c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x60de20 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x60de24 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x60de30 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x60de34 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x60de3c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x60de40 | 35 |
| expr_71 | ExprNode | (unique, 0x10000651, 4) (register, 0x4048, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x60de44 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff4c, 4) (unique, 0x10000651, 4), (unique, 0x10000655, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x60de44 | 37 |
| expr_75 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x60de50 | 38 |
| expr_77 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000065d, 4), (register, 0x4040, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x60de50 | 39 |
| expr_79 | ExprNode | None (ram, 0x60e270, 1), (unique, 0x2800, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x60de50 | 40 |
| expr_81 | ExprNode | (unique, 0x1000065d, 4) (register, 0x4040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x60de5c | 41 |
| expr_83 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000661, 4), (const, 0x1f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x60de5c | 42 |
| expr_85 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x60de5c | 43 |
| expr_87 | ExprNode | (unique, 0x2b900, 4) (stack, 0xffffffffffffff4c, 4), (unique, 0x2b700, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x60de5c | 44 |
| expr_89 | ExprNode | (unique, 0x10000661, 4) (stack, 0xffffffffffffff4c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x60de64 | 45 |
| expr_91 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000665, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x60de64 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x60de64 | 47 |
| expr_95 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x60de64 | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x60de64 | 49 |
| expr_99 | ExprNode | (unique, 0x10000665, 4) (unique, 0x2b900, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x60de6c | 50 |
| expr_101 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x60de74 | 51 |
| expr_103 | ExprNode | (unique, 0x7f400, 4) (unique, 0x100000f6, 4), (const, 0x4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x60de74 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f6, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xf, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x60de78 | 53 |
| expr_107 | ExprNode | (unique, 0x10000649, 4) (register, 0x4040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x60de7c | 54 |
| expr_109 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000669, 4), (const, 0x1f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x60de7c | 55 |
| expr_111 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x60de7c | 56 |
| expr_113 | ExprNode | (unique, 0x2b900, 4) (register, 0x40a0, 4), (unique, 0x2b700, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x60de7c | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000649, 4), (unique, 0x1000064d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x60de7c | 58 |
| expr_117 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x60de7c | 59 |
| expr_119 | ExprNode | (unique, 0x10000669, 4) (register, 0x40a0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x60de88 | 60 |
| expr_121 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x1000066d, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x60de88 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x60de88 | 62 |
| expr_125 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x60de88 | 63 |
| expr_127 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x60de88 | 64 |
| expr_129 | ExprNode | (unique, 0x1000066d, 4) (unique, 0x2b900, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x60de90 | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 4) (register, 0x40a0, 4), (const, 0xf, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x60de94 | 66 |
| expr_133 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x60de94 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x60de94 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x60dea0 | 69 |
| expr_139 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x60dea0 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (unique, 0x5a100, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x60dea0 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x5a100, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x60dea0 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (unique, 0x5a100, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x60deac | 73 |
| expr_147 | ExprNode | None (ram, 0x60df64, 1), (register, 0x4028, 1) | — | — |
| stmt_148 | StmtNode | load | 0x60dec0 | 74 |
| expr_149 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000611, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x60dec0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000199, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x60dec0 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000199, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x60dec0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000421, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x60dec0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000579, 8) (unique, 0x10000421, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x60dec0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000611, 8) (unique, 0x10000579, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x60dec4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000014c, 1) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x60dec4 | 81 |
| expr_163 | ExprNode | None (ram, 0x60df64, 1), (unique, 0x1000014c, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x60dec4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000144, 8) (register, 0x4098, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_166 | StmtNode | assignment | 0x60dec4 | 83 |
| expr_167 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_168 | StmtNode | load | 0x60dec8 | 84 |
| expr_169 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000581, 8) | — | — |
| stmt_170 | StmtNode | load | 0x60dec8 | 85 |
| expr_171 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x60dec8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000581, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x60dec8 | 87 |
| expr_175 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x60ded0 | 88 |
| expr_177 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x60ded0 | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x60ded4 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_182 | StmtNode | branch | 0x60ded8 | 91 |
| expr_183 | ExprNode | None (ram, 0x60df60, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | store | 0x60dee0 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x60dee0 | 93 |
| expr_187 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x185, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x60dee0 | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_190 | StmtNode | call | 0x60dee4 | 95 |
| expr_191 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (unique, 0x48400, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x60dee4 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x60dee4 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x60dee4 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x60dee4 | 99 |
| expr_199 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x187, 4) | — | — |
| stmt_200 | StmtNode | load | 0x60dee8 | 100 |
| expr_201 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000429, 8) | — | — |
| stmt_202 | StmtNode | load | 0x60dee8 | 101 |
| expr_203 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x60dee8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x60dee8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x60dee8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x60dee8 | 105 |
| expr_211 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000219, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x60deec | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x60def0 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x60def4 | 108 |
| expr_217 | ExprNode | None (ram, 0x60df04, 1), (register, 0x4008, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x60def8 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x60defc | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x60df00 | 111 |
| expr_223 | ExprNode | None (ram, 0x60df18, 1) | — | — |
| stmt_224 | StmtNode | load | 0x60df04 | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x60df04 | 113 |
| expr_227 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x60df04 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000229, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x60df08 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x60df0c | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x60df0c | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x60df10 | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x60df14 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_240 | StmtNode | load | 0x60df18 | 120 |
| expr_241 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x60df18 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x60df18 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x60df18 | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x60df18 | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x60df1c | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x60df20 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | load | 0x60df24 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x60df24 | 128 |
| expr_257 | ExprNode | (unique, 0x10000171, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x60df24 | 129 |
| expr_259 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000171, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_260 | StmtNode | load | 0x60df28 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x60df28 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_264 | StmtNode | load | 0x60df2c | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x60df2c | 133 |
| expr_267 | ExprNode | (unique, 0x10000449, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x60df2c | 134 |
| expr_269 | ExprNode | (unique, 0x10000591, 8) (unique, 0x10000449, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x60df2c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000591, 8), (const, 0xc, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x60df30 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x60df34 | 137 |
| expr_275 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x60df38 | 138 |
| expr_277 | ExprNode | None (ram, 0x60df60, 1), (register, 0x100, 1) | — | — |
| stmt_278 | StmtNode | load | 0x60df3c | 139 |
| expr_279 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x60df44 | 140 |
| expr_281 | ExprNode | (unique, 0x2200, 1) (unique, 0x4bb00, 2), (register, 0x4018, 2) | — | — |
| stmt_282 | StmtNode | branch | 0x60df44 | 141 |
| expr_283 | ExprNode | None (ram, 0x60df60, 1), (unique, 0x2200, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x60df48 | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x60df48 | 143 |
| expr_287 | ExprNode | None (ram, 0x60df58, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x60df4c | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (unique, 0x4bb00, 2) | — | — |
| stmt_290 | StmtNode | store | 0x60df50 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x60df50 | 146 |
| expr_293 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1f6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x60df50 | 147 |
| expr_295 | ExprNode | (unique, 0xe300, 8) (register, 0x4020, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_296 | StmtNode | load | 0x60df54 | 148 |
| expr_297 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x60df58 | 149 |
| expr_299 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x60df58 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 2) (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x60df58 | 151 |
| expr_303 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_304 | StmtNode | store | 0x60df5c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x60df5c | 153 |
| expr_307 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x203, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x60df64 | 154 |
| expr_309 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_310 | StmtNode | branch | 0x60df68 | 155 |
| expr_311 | ExprNode | None (ram, 0x60e024, 1), (register, 0x4030, 1) | — | — |
| stmt_312 | StmtNode | load | 0x60df80 | 156 |
| expr_313 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000621, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x60df80 | 157 |
| expr_315 | ExprNode | (unique, 0x100001b1, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x60df80 | 158 |
| expr_317 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_318 | StmtNode | assignment | 0x60df80 | 159 |
| expr_319 | ExprNode | (unique, 0x10000459, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x60df80 | 160 |
| expr_321 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x10000459, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x60df80 | 161 |
| expr_323 | ExprNode | (unique, 0x10000621, 8) (unique, 0x100005a1, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x60df84 | 162 |
| expr_325 | ExprNode | (unique, 0x10000155, 1) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x60df84 | 163 |
| expr_327 | ExprNode | None (ram, 0x60e024, 1), (unique, 0x10000155, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x60df84 | 164 |
| expr_329 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4098, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_330 | StmtNode | assignment | 0x60df84 | 165 |
| expr_331 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_332 | StmtNode | load | 0x60df88 | 166 |
| expr_333 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100005a9, 8) | — | — |
| stmt_334 | StmtNode | load | 0x60df88 | 167 |
| expr_335 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x60df88 | 168 |
| expr_337 | ExprNode | (unique, 0x100005a9, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x60df88 | 169 |
| expr_339 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000014d, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | load | 0x60df90 | 170 |
| expr_341 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x60df90 | 171 |
| expr_343 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x60df94 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_346 | StmtNode | branch | 0x60df98 | 173 |
| expr_347 | ExprNode | None (ram, 0x60e020, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | store | 0x60dfa0 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x60dfa0 | 175 |
| expr_351 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x237, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x60dfa0 | 176 |
| expr_353 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_354 | StmtNode | call | 0x60dfa4 | 177 |
| expr_355 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x32d9c0, 8), (unique, 0x48400, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x60dfa4 | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x60dfa4 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x60dfa4 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x60dfa4 | 181 |
| expr_363 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x239, 4) | — | — |
| stmt_364 | StmtNode | load | 0x60dfa8 | 182 |
| expr_365 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000461, 8) | — | — |
| stmt_366 | StmtNode | load | 0x60dfa8 | 183 |
| expr_367 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x60dfa8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x60dfa8 | 185 |
| expr_371 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x60dfa8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x60dfa8 | 187 |
| expr_375 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000279, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x60dfac | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x60dfb0 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x60dfb4 | 190 |
| expr_381 | ExprNode | None (ram, 0x60dfc4, 1), (register, 0x4008, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x60dfb8 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x60dfbc | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x60dfc0 | 193 |
| expr_387 | ExprNode | None (ram, 0x60dfd8, 1) | — | — |
| stmt_388 | StmtNode | load | 0x60dfc4 | 194 |
| expr_389 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x60dfc4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000289, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x60dfc4 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000289, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x60dfc8 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x60dfcc | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x60dfcc | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x60dfd0 | 200 |
| expr_401 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x60dfd4 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_404 | StmtNode | load | 0x60dfd8 | 202 |
| expr_405 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x60dfd8 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x60dfd8 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x60dfd8 | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x60dfd8 | 206 |
| expr_413 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x60dfdc | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x60dfe0 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | load | 0x60dfe4 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x60dfe4 | 210 |
| expr_421 | ExprNode | (unique, 0x10000179, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x60dfe4 | 211 |
| expr_423 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000179, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_424 | StmtNode | load | 0x60dfe8 | 212 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60dd80 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000411, 8) | exact |
| 1 | 0x60dd80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x60dd80 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60dd80 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x60dd80 | (unique, 0x10000411, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 5 | 0x60dd80 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e1, 8), (const, 0x4, 8) | inferred |
| 6 | 0x60dd98 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x60dd9c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x60dda0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 9 | 0x60dda4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 10 | 0x60dda8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 11 | 0x60ddb0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 12 | 0x60ddb4 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 13 | 0x60ddc8 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 14 | 0x60ddd0 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x60ddd8 | if ((register, 0x108, 1)) goto (ram, 0x60dde4, 1) |  | (ram, 0x60dde4, 1), (register, 0x108, 1) | inferred |
| 16 | 0x60dddc | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 17 | 0x60dde0 | branch((ram, 0x60ddec, 1)) |  | (ram, 0x60ddec, 1) | inferred |
| 18 | 0x60dde4 | (ram, 0x60ce20, 8)() |  | (ram, 0x60ce20, 8) | inferred |
| 19 | 0x60dde4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5af, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5af, 4) | inferred |
| 20 | 0x60dde8 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 21 | 0x60ddec | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 22 | 0x60ddf8 | *((register, 0x4010, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 2) | exact |
| 23 | 0x60ddf8 | (ram, 0xd18350, 2) = indirect((register, 0x4040, 2), (const, 0xab, 4)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (const, 0xab, 4) | inferred |
| 24 | 0x60de00 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000659, 4), (register, 0x4048, 4)) | (unique, 0x2800, 1) | (unique, 0x10000659, 4), (register, 0x4048, 4) | inferred |
| 25 | 0x60de00 | if ((unique, 0x2800, 1)) goto (ram, 0x60e288, 1) |  | (ram, 0x60e288, 1), (unique, 0x2800, 1) | inferred |
| 26 | 0x60de00 | (unique, 0x10000659, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000659, 4) | (register, 0x4048, 4) | inferred |
| 27 | 0x60de08 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x60de10 | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x60de1c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 30 | 0x60de20 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 31 | 0x60de24 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 32 | 0x60de30 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 33 | 0x60de34 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x60de3c | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 35 | 0x60de40 | (unique, 0x10000651, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000651, 4) | (register, 0x4048, 4) | inferred |
| 36 | 0x60de44 | (stack, 0xffffffffffffff4c, 4) = phi((unique, 0x10000651, 4), (unique, 0x10000655, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x10000651, 4), (unique, 0x10000655, 4) | inferred |
| 37 | 0x60de44 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 38 | 0x60de50 | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000065d, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (unique, 0x1000065d, 4), (register, 0x4040, 4) | inferred |
| 39 | 0x60de50 | if ((unique, 0x2800, 1)) goto (ram, 0x60e270, 1) |  | (ram, 0x60e270, 1), (unique, 0x2800, 1) | inferred |
| 40 | 0x60de50 | (unique, 0x1000065d, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000065d, 4) | (register, 0x4040, 4) | inferred |
| 41 | 0x60de5c | (unique, 0x8100, 4) = int_sright((unique, 0x10000661, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000661, 4), (const, 0x1f, 4) | inferred |
| 42 | 0x60de5c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 43 | 0x60de5c | (unique, 0x2b900, 4) = int_and((stack, 0xffffffffffffff4c, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (stack, 0xffffffffffffff4c, 4), (unique, 0x2b700, 4) | inferred |
| 44 | 0x60de5c | (unique, 0x10000661, 4) = cast((stack, 0xffffffffffffff4c, 4)) | (unique, 0x10000661, 4) | (stack, 0xffffffffffffff4c, 4) | inferred |
| 45 | 0x60de64 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000665, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000665, 4) | inferred |
| 46 | 0x60de64 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 47 | 0x60de64 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 48 | 0x60de64 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 49 | 0x60de64 | (unique, 0x10000665, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000665, 4) | (unique, 0x2b900, 4) | inferred |
| 50 | 0x60de6c | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 51 | 0x60de74 | (unique, 0x7f400, 4) = int_left((unique, 0x100000f6, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x100000f6, 4), (const, 0x4, 4) | inferred |
| 52 | 0x60de74 | (unique, 0x100000f6, 4) = int_and((stack, 0xffffffffffffff4c, 4), (const, 0xf, 4)) | (unique, 0x100000f6, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xf, 4) | inferred |
| 53 | 0x60de78 | (unique, 0x10000649, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000649, 4) | (register, 0x4040, 4) | inferred |
| 54 | 0x60de7c | (unique, 0x8100, 4) = int_sright((unique, 0x10000669, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000669, 4), (const, 0x1f, 4) | inferred |
| 55 | 0x60de7c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 56 | 0x60de7c | (unique, 0x2b900, 4) = int_and((register, 0x40a0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40a0, 4), (unique, 0x2b700, 4) | inferred |
| 57 | 0x60de7c | (register, 0x40a0, 4) = phi((unique, 0x10000649, 4), (unique, 0x1000064d, 4)) | (register, 0x40a0, 4) | (unique, 0x10000649, 4), (unique, 0x1000064d, 4) | inferred |
| 58 | 0x60de7c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 59 | 0x60de7c | (unique, 0x10000669, 4) = cast((register, 0x40a0, 4)) | (unique, 0x10000669, 4) | (register, 0x40a0, 4) | inferred |
| 60 | 0x60de88 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x1000066d, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x1000066d, 4) | inferred |
| 61 | 0x60de88 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 62 | 0x60de88 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 63 | 0x60de88 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 64 | 0x60de88 | (unique, 0x1000066d, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000066d, 4) | (unique, 0x2b900, 4) | inferred |
| 65 | 0x60de90 | (unique, 0x24300, 4) = int_and((register, 0x40a0, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40a0, 4), (const, 0xf, 4) | inferred |
| 66 | 0x60de94 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 67 | 0x60de94 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 68 | 0x60de94 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 69 | 0x60dea0 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 70 | 0x60dea0 | (register, 0x4040, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4040, 8) | (unique, 0x5a100, 4) | inferred |
| 71 | 0x60dea0 | (register, 0x4040, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4040, 8) | (unique, 0x5a100, 4) | inferred |
| 72 | 0x60dea0 | (register, 0x4040, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4040, 8) | (unique, 0x5a100, 4) | inferred |
| 73 | 0x60deac | if ((register, 0x4028, 1)) goto (ram, 0x60df64, 1) |  | (ram, 0x60df64, 1), (register, 0x4028, 1) | inferred |
| 74 | 0x60dec0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000611, 8) | exact |
| 75 | 0x60dec0 | (unique, 0x10000199, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000199, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 76 | 0x60dec0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000199, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000199, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 77 | 0x60dec0 | (unique, 0x10000421, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 78 | 0x60dec0 | (unique, 0x10000579, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0x10000421, 8), (const, 0x0, 8) | inferred |
| 79 | 0x60dec0 | (unique, 0x10000611, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (unique, 0x10000579, 8), (const, 0x0, 8) | inferred |
| 80 | 0x60dec4 | (unique, 0x1000014c, 1) = int_notequal((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 1) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 81 | 0x60dec4 | if ((unique, 0x1000014c, 1)) goto (ram, 0x60df64, 1) |  | (ram, 0x60df64, 1), (unique, 0x1000014c, 1) | inferred |
| 82 | 0x60dec4 | (unique, 0x10000144, 8) = phi((register, 0x4098, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000144, 8) | (register, 0x4098, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 83 | 0x60dec4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 84 | 0x60dec8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000581, 8) | exact |
| 85 | 0x60dec8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 86 | 0x60dec8 | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 87 | 0x60dec8 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 88 | 0x60ded0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 89 | 0x60ded0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 90 | 0x60ded4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 91 | 0x60ded8 | if ((register, 0x108, 1)) goto (ram, 0x60df60, 1) |  | (ram, 0x60df60, 1), (register, 0x108, 1) | inferred |
| 92 | 0x60dee0 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 93 | 0x60dee0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x185, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x185, 4) | inferred |
| 94 | 0x60dee0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 95 | 0x60dee4 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((unique, 0x48400, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (unique, 0x48400, 8) | inferred |
| 96 | 0x60dee4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 97 | 0x60dee4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 98 | 0x60dee4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 99 | 0x60dee4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x187, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x187, 4) | inferred |
| 100 | 0x60dee8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000429, 8) | exact |
| 101 | 0x60dee8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 102 | 0x60dee8 | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x60dee8 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x60dee8 | (unique, 0x10000429, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 105 | 0x60dee8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000219, 8), (const, 0x4, 8) | inferred |
| 106 | 0x60deec | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x60def0 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 108 | 0x60def4 | if ((register, 0x4008, 1)) goto (ram, 0x60df04, 1) |  | (ram, 0x60df04, 1), (register, 0x4008, 1) | inferred |
| 109 | 0x60def8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x60defc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 111 | 0x60df00 | branch((ram, 0x60df18, 1)) |  | (ram, 0x60df18, 1) | inferred |
| 112 | 0x60df04 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x60df04 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x60df04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000229, 8), (const, 0x8, 8) | inferred |
| 115 | 0x60df08 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x60df0c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x60df0c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 118 | 0x60df10 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 119 | 0x60df14 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 120 | 0x60df18 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 121 | 0x60df18 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 122 | 0x60df18 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 123 | 0x60df18 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 124 | 0x60df18 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 125 | 0x60df1c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x60df20 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 127 | 0x60df24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 128 | 0x60df24 | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 129 | 0x60df24 | (unique, 0xe300, 8) = ptradd((unique, 0x10000171, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000171, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 130 | 0x60df28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x60df28 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 132 | 0x60df2c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x60df2c | (unique, 0x10000449, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 134 | 0x60df2c | (unique, 0x10000591, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x18, 8)) | (unique, 0x10000591, 8) | (unique, 0x10000449, 8), (const, 0x18, 8) | inferred |
| 135 | 0x60df2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000591, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000591, 8), (const, 0xc, 8) | inferred |
| 136 | 0x60df30 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x60df34 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 138 | 0x60df38 | if ((register, 0x100, 1)) goto (ram, 0x60df60, 1) |  | (ram, 0x60df60, 1), (register, 0x100, 1) | inferred |
| 139 | 0x60df3c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 140 | 0x60df44 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4018, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4018, 2) | inferred |
| 141 | 0x60df44 | if ((unique, 0x2200, 1)) goto (ram, 0x60df60, 1) |  | (ram, 0x60df60, 1), (unique, 0x2200, 1) | inferred |
| 142 | 0x60df48 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 143 | 0x60df48 | if ((unique, 0x31600, 1)) goto (ram, 0x60df58, 1) |  | (ram, 0x60df58, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x60df4c | (register, 0x4040, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 8) | (unique, 0x4bb00, 2) | inferred |
| 145 | 0x60df50 | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 146 | 0x60df50 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1f6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1f6, 4) | inferred |
| 147 | 0x60df50 | (unique, 0xe300, 8) = ptradd((register, 0x4020, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4020, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 148 | 0x60df54 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 149 | 0x60df58 | (unique, 0x74a00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 150 | 0x60df58 | (register, 0x4040, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 151 | 0x60df58 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 152 | 0x60df5c | *((register, 0x4010, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2) | exact |
| 153 | 0x60df5c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x203, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x203, 4) | inferred |
| 154 | 0x60df64 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 155 | 0x60df68 | if ((register, 0x4030, 1)) goto (ram, 0x60e024, 1) |  | (ram, 0x60e024, 1), (register, 0x4030, 1) | inferred |
| 156 | 0x60df80 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000621, 8) | exact |
| 157 | 0x60df80 | (unique, 0x100001b1, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100001b1, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 158 | 0x60df80 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b1, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b1, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 159 | 0x60df80 | (unique, 0x10000459, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 160 | 0x60df80 | (unique, 0x100005a1, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x100005a1, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 161 | 0x60df80 | (unique, 0x10000621, 8) = ptrsub((unique, 0x100005a1, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (unique, 0x100005a1, 8), (const, 0x0, 8) | inferred |
| 162 | 0x60df84 | (unique, 0x10000155, 1) = int_notequal((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x10000155, 1) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 163 | 0x60df84 | if ((unique, 0x10000155, 1)) goto (ram, 0x60e024, 1) |  | (ram, 0x60e024, 1), (unique, 0x10000155, 1) | inferred |
| 164 | 0x60df84 | (unique, 0x1000014d, 8) = phi((register, 0x4098, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x1000014d, 8) | (register, 0x4098, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 165 | 0x60df84 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 166 | 0x60df88 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100005a9, 8) | exact |
| 167 | 0x60df88 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 168 | 0x60df88 | (unique, 0x100005a9, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x100005a9, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 169 | 0x60df88 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000014d, 8), (const, 0x8, 8) | inferred |
| 170 | 0x60df90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 171 | 0x60df90 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 172 | 0x60df94 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 173 | 0x60df98 | if ((register, 0x108, 1)) goto (ram, 0x60e020, 1) |  | (ram, 0x60e020, 1), (register, 0x108, 1) | inferred |
| 174 | 0x60dfa0 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 175 | 0x60dfa0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x237, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x237, 4) | inferred |
| 176 | 0x60dfa0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 177 | 0x60dfa4 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((unique, 0x48400, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (unique, 0x48400, 8) | inferred |
| 178 | 0x60dfa4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 179 | 0x60dfa4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 180 | 0x60dfa4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 181 | 0x60dfa4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x239, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x239, 4) | inferred |
| 182 | 0x60dfa8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000461, 8) | exact |
| 183 | 0x60dfa8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 184 | 0x60dfa8 | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x60dfa8 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x60dfa8 | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 187 | 0x60dfa8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000279, 8), (const, 0x4, 8) | inferred |
| 188 | 0x60dfac | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x60dfb0 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 190 | 0x60dfb4 | if ((register, 0x4008, 1)) goto (ram, 0x60dfc4, 1) |  | (ram, 0x60dfc4, 1), (register, 0x4008, 1) | inferred |
| 191 | 0x60dfb8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x60dfbc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 193 | 0x60dfc0 | branch((ram, 0x60dfd8, 1)) |  | (ram, 0x60dfd8, 1) | inferred |
| 194 | 0x60dfc4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x60dfc4 | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x60dfc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000289, 8), (const, 0x8, 8) | inferred |
| 197 | 0x60dfc8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 198 | 0x60dfcc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 199 | 0x60dfcc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x60dfd0 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 201 | 0x60dfd4 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 202 | 0x60dfd8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 203 | 0x60dfd8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 204 | 0x60dfd8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 205 | 0x60dfd8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 206 | 0x60dfd8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 207 | 0x60dfdc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 208 | 0x60dfe0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 209 | 0x60dfe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 210 | 0x60dfe4 | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 211 | 0x60dfe4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000179, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000179, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 212 | 0x60dfe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x60dfe8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 214 | 0x60dfec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x60dfec | (unique, 0x10000481, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 216 | 0x60dfec | (unique, 0x100005b9, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x18, 8)) | (unique, 0x100005b9, 8) | (unique, 0x10000481, 8), (const, 0x18, 8) | inferred |
| 217 | 0x60dfec | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b9, 8), (const, 0xc, 8) | inferred |
| 218 | 0x60dff0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x60dff4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 220 | 0x60dff8 | if ((register, 0x100, 1)) goto (ram, 0x60e020, 1) |  | (ram, 0x60e020, 1), (register, 0x100, 1) | inferred |
| 221 | 0x60dffc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 222 | 0x60e004 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4018, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4018, 2) | inferred |
| 223 | 0x60e004 | if ((unique, 0x2200, 1)) goto (ram, 0x60e020, 1) |  | (ram, 0x60e020, 1), (unique, 0x2200, 1) | inferred |
| 224 | 0x60e008 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 225 | 0x60e008 | if ((unique, 0x31600, 1)) goto (ram, 0x60e018, 1) |  | (ram, 0x60e018, 1), (unique, 0x31600, 1) | inferred |
| 226 | 0x60e00c | (register, 0x4040, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 8) | (unique, 0x4bb00, 2) | inferred |
| 227 | 0x60e010 | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 228 | 0x60e010 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2a8, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2a8, 4) | inferred |
| 229 | 0x60e010 | (unique, 0xe300, 8) = ptradd((register, 0x4020, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4020, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 230 | 0x60e014 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 231 | 0x60e018 | (unique, 0x74a00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 232 | 0x60e018 | (register, 0x4040, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 233 | 0x60e018 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 234 | 0x60e01c | *((register, 0x4010, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2) | exact |
| 235 | 0x60e01c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2b5, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2b5, 4) | inferred |
| 236 | 0x60e024 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 237 | 0x60e028 | if ((register, 0x4038, 1)) goto (ram, 0x60e0e4, 1) |  | (ram, 0x60e0e4, 1), (register, 0x4038, 1) | inferred |
| 238 | 0x60e040 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100005c9, 8) | exact |
| 239 | 0x60e040 | (unique, 0x100001b9, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100001b9, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 240 | 0x60e040 | (unique, 0x100003d1, 8) = ptradd((unique, 0x100001b9, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100001b9, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 241 | 0x60e040 | (unique, 0x100003d9, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0x100003d1, 8), (const, 0x0, 8) | inferred |
| 242 | 0x60e040 | (unique, 0x10000491, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 243 | 0x60e040 | (unique, 0xc200, 8) = ptradd((unique, 0x100003d9, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d9, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 244 | 0x60e040 | (unique, 0x100005c9, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (unique, 0x10000491, 8), (const, 0x0, 8) | inferred |
| 245 | 0x60e044 | (unique, 0x1000015e, 1) = int_notequal((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 1) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 246 | 0x60e044 | if ((unique, 0x1000015e, 1)) goto (ram, 0x60e0e4, 1) |  | (ram, 0x60e0e4, 1), (unique, 0x1000015e, 1) | inferred |
| 247 | 0x60e044 | (unique, 0x10000156, 8) = phi((register, 0x4098, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000156, 8) | (register, 0x4098, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 248 | 0x60e044 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 249 | 0x60e048 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100004a1, 8) | exact |
| 250 | 0x60e048 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 251 | 0x60e048 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 252 | 0x60e048 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000156, 8), (const, 0x8, 8) | inferred |
| 253 | 0x60e050 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 254 | 0x60e050 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 255 | 0x60e054 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 256 | 0x60e058 | if ((register, 0x108, 1)) goto (ram, 0x60e0e0, 1) |  | (ram, 0x60e0e0, 1), (register, 0x108, 1) | inferred |
| 257 | 0x60e060 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 258 | 0x60e060 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2e7, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2e7, 4) | inferred |
| 259 | 0x60e060 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 260 | 0x60e064 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((unique, 0x48400, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (unique, 0x48400, 8) | inferred |
| 261 | 0x60e064 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 262 | 0x60e064 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 263 | 0x60e064 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 264 | 0x60e064 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2e9, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2e9, 4) | inferred |
| 265 | 0x60e068 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004b1, 8) | exact |
| 266 | 0x60e068 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 267 | 0x60e068 | (unique, 0x100002d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x60e068 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x60e068 | (unique, 0x100004b1, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x100004b1, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 270 | 0x60e068 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d9, 8), (const, 0x4, 8) | inferred |
| 271 | 0x60e06c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 272 | 0x60e070 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 273 | 0x60e074 | if ((register, 0x4008, 1)) goto (ram, 0x60e084, 1) |  | (ram, 0x60e084, 1), (register, 0x4008, 1) | inferred |
| 274 | 0x60e078 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 275 | 0x60e07c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 276 | 0x60e080 | branch((ram, 0x60e098, 1)) |  | (ram, 0x60e098, 1) | inferred |
| 277 | 0x60e084 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 278 | 0x60e084 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x60e084 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e9, 8), (const, 0x8, 8) | inferred |
| 280 | 0x60e088 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 281 | 0x60e08c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 282 | 0x60e08c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 283 | 0x60e090 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 284 | 0x60e094 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 285 | 0x60e098 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 286 | 0x60e098 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 287 | 0x60e098 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 288 | 0x60e098 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 289 | 0x60e098 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 290 | 0x60e09c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 291 | 0x60e0a0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 292 | 0x60e0a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 293 | 0x60e0a4 | (unique, 0x10000181, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000181, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 294 | 0x60e0a4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000181, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000181, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 295 | 0x60e0a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 296 | 0x60e0a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 297 | 0x60e0ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x60e0ac | (unique, 0x100004d1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004d1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 299 | 0x60e0ac | (unique, 0x100005d1, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x18, 8)) | (unique, 0x100005d1, 8) | (unique, 0x100004d1, 8), (const, 0x18, 8) | inferred |
| 300 | 0x60e0ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d1, 8), (const, 0xc, 8) | inferred |
| 301 | 0x60e0b0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 302 | 0x60e0b4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 303 | 0x60e0b8 | if ((register, 0x100, 1)) goto (ram, 0x60e0e0, 1) |  | (ram, 0x60e0e0, 1), (register, 0x100, 1) | inferred |
| 304 | 0x60e0bc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 305 | 0x60e0c4 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4018, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4018, 2) | inferred |
| 306 | 0x60e0c4 | if ((unique, 0x2200, 1)) goto (ram, 0x60e0e0, 1) |  | (ram, 0x60e0e0, 1), (unique, 0x2200, 1) | inferred |
| 307 | 0x60e0c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 308 | 0x60e0c8 | if ((unique, 0x31600, 1)) goto (ram, 0x60e0d8, 1) |  | (ram, 0x60e0d8, 1), (unique, 0x31600, 1) | inferred |
| 309 | 0x60e0cc | (register, 0x4040, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 8) | (unique, 0x4bb00, 2) | inferred |
| 310 | 0x60e0d0 | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 311 | 0x60e0d0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x358, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x358, 4) | inferred |
| 312 | 0x60e0d0 | (unique, 0xe300, 8) = ptradd((register, 0x4020, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4020, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 313 | 0x60e0d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 314 | 0x60e0d8 | (unique, 0x74a00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 315 | 0x60e0d8 | (register, 0x4040, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 316 | 0x60e0d8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 317 | 0x60e0dc | *((register, 0x4010, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2) | exact |
| 318 | 0x60e0dc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x365, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x365, 4) | inferred |
| 319 | 0x60e0e4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 320 | 0x60e0e8 | if ((stack, 0x0, 1)) goto (ram, 0x60e1a4, 1) |  | (ram, 0x60e1a4, 1), (stack, 0x0, 1) | inferred |
| 321 | 0x60e100 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100005e1, 8) | exact |
| 322 | 0x60e100 | (unique, 0x100001c9, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100001c9, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 323 | 0x60e100 | (unique, 0x100003e9, 8) = ptradd((unique, 0x100001c9, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100003e9, 8) | (unique, 0x100001c9, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 324 | 0x60e100 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100003e9, 8), (const, 0x0, 8) | inferred |
| 325 | 0x60e100 | (unique, 0x100004e1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 326 | 0x60e100 | (unique, 0xc200, 8) = ptradd((unique, 0x100003f1, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f1, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 327 | 0x60e100 | (unique, 0x100005e1, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0x100004e1, 8), (const, 0x0, 8) | inferred |
| 328 | 0x60e104 | (unique, 0x10000167, 1) = int_notequal((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 1) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 329 | 0x60e104 | if ((unique, 0x10000167, 1)) goto (ram, 0x60e1a4, 1) |  | (ram, 0x60e1a4, 1), (unique, 0x10000167, 1) | inferred |
| 330 | 0x60e104 | (unique, 0x1000015f, 8) = phi((register, 0x4098, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x1000015f, 8) | (register, 0x4098, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 331 | 0x60e104 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 332 | 0x60e108 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100004f1, 8) | exact |
| 333 | 0x60e108 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 334 | 0x60e108 | (unique, 0x100004f1, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 335 | 0x60e108 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000015f, 8), (const, 0x8, 8) | inferred |
| 336 | 0x60e110 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 337 | 0x60e110 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 338 | 0x60e114 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 339 | 0x60e118 | if ((register, 0x108, 1)) goto (ram, 0x60e1a0, 1) |  | (ram, 0x60e1a0, 1), (register, 0x108, 1) | inferred |
| 340 | 0x60e120 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 341 | 0x60e120 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x397, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x397, 4) | inferred |
| 342 | 0x60e120 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 343 | 0x60e124 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((unique, 0x48400, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (unique, 0x48400, 8) | inferred |
| 344 | 0x60e124 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 345 | 0x60e124 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 346 | 0x60e124 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 347 | 0x60e124 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x399, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x399, 4) | inferred |
| 348 | 0x60e128 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000501, 8) | exact |
| 349 | 0x60e128 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 350 | 0x60e128 | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x60e128 | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x60e128 | (unique, 0x10000501, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x10000501, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 353 | 0x60e128 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000339, 8), (const, 0x4, 8) | inferred |
| 354 | 0x60e12c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 355 | 0x60e130 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 356 | 0x60e134 | if ((register, 0x4008, 1)) goto (ram, 0x60e144, 1) |  | (ram, 0x60e144, 1), (register, 0x4008, 1) | inferred |
| 357 | 0x60e138 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 358 | 0x60e13c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 359 | 0x60e140 | branch((ram, 0x60e158, 1)) |  | (ram, 0x60e158, 1) | inferred |
| 360 | 0x60e144 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 361 | 0x60e144 | (unique, 0x10000349, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 362 | 0x60e144 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000349, 8), (const, 0x8, 8) | inferred |
| 363 | 0x60e148 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 364 | 0x60e14c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 365 | 0x60e14c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 366 | 0x60e150 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 367 | 0x60e154 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 368 | 0x60e158 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 369 | 0x60e158 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 370 | 0x60e158 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 371 | 0x60e158 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 372 | 0x60e158 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 373 | 0x60e15c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 374 | 0x60e160 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 375 | 0x60e164 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 376 | 0x60e164 | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 377 | 0x60e164 | (unique, 0xe300, 8) = ptradd((unique, 0x10000189, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000189, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 378 | 0x60e168 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x60e168 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 380 | 0x60e16c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 381 | 0x60e16c | (unique, 0x10000521, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 382 | 0x60e16c | (unique, 0x100005e9, 8) = ptrsub((unique, 0x10000521, 8), (const, 0x18, 8)) | (unique, 0x100005e9, 8) | (unique, 0x10000521, 8), (const, 0x18, 8) | inferred |
| 383 | 0x60e16c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e9, 8), (const, 0xc, 8) | inferred |
| 384 | 0x60e170 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 385 | 0x60e174 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 386 | 0x60e178 | if ((register, 0x100, 1)) goto (ram, 0x60e1a0, 1) |  | (ram, 0x60e1a0, 1), (register, 0x100, 1) | inferred |
| 387 | 0x60e17c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 388 | 0x60e184 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4018, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4018, 2) | inferred |
| 389 | 0x60e184 | if ((unique, 0x2200, 1)) goto (ram, 0x60e1a0, 1) |  | (ram, 0x60e1a0, 1), (unique, 0x2200, 1) | inferred |
| 390 | 0x60e188 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 391 | 0x60e188 | if ((unique, 0x31600, 1)) goto (ram, 0x60e198, 1) |  | (ram, 0x60e198, 1), (unique, 0x31600, 1) | inferred |
| 392 | 0x60e18c | (register, 0x4040, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 8) | (unique, 0x4bb00, 2) | inferred |
| 393 | 0x60e190 | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 394 | 0x60e190 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x408, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x408, 4) | inferred |
| 395 | 0x60e190 | (unique, 0xe300, 8) = ptradd((register, 0x4020, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4020, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 396 | 0x60e194 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 397 | 0x60e198 | (unique, 0x74a00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 398 | 0x60e198 | (register, 0x4040, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 399 | 0x60e198 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 400 | 0x60e19c | *((register, 0x4010, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2) | exact |
| 401 | 0x60e19c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x415, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x415, 4) | inferred |
| 402 | 0x60e1a4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 403 | 0x60e1a8 | if ((stack, 0x8, 1)) goto (ram, 0x60e260, 1) |  | (ram, 0x60e260, 1), (stack, 0x8, 1) | inferred |
| 404 | 0x60e1bc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100005f9, 8) | exact |
| 405 | 0x60e1bc | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 406 | 0x60e1bc | (unique, 0x10000401, 8) = ptradd((unique, 0x100001a1, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000401, 8) | (unique, 0x100001a1, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 407 | 0x60e1bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000401, 8), (const, 0x8, 8) | inferred |
| 408 | 0x60e1bc | (unique, 0x10000531, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 409 | 0x60e1bc | (unique, 0x100005f9, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x10000531, 8), (const, 0x0, 8) | inferred |
| 410 | 0x60e1c0 | (unique, 0x10000170, 1) = int_notequal((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000170, 1) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 411 | 0x60e1c0 | if ((unique, 0x10000170, 1)) goto (ram, 0x60e260, 1) |  | (ram, 0x60e260, 1), (unique, 0x10000170, 1) | inferred |
| 412 | 0x60e1c0 | (unique, 0x10000168, 8) = phi((register, 0x4098, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000168, 8) | (register, 0x4098, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 413 | 0x60e1c0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 414 | 0x60e1c4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000539, 8) | exact |
| 415 | 0x60e1c4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 416 | 0x60e1c4 | (unique, 0x10000539, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 417 | 0x60e1c4 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000168, 8), (const, 0x8, 8) | inferred |
| 418 | 0x60e1cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 419 | 0x60e1cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 420 | 0x60e1d0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 421 | 0x60e1d4 | if ((register, 0x108, 1)) goto (ram, 0x60e25c, 1) |  | (ram, 0x60e25c, 1), (register, 0x108, 1) | inferred |
| 422 | 0x60e1dc | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 423 | 0x60e1dc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x44a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x44a, 4) | inferred |
| 424 | 0x60e1dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 425 | 0x60e1e0 | (VARIABLE, 0x0, 12) = (ram, 0x32d9c0, 8)((unique, 0x48400, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x32d9c0, 8), (unique, 0x48400, 8) | inferred |
| 426 | 0x60e1e0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 427 | 0x60e1e0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 428 | 0x60e1e0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 429 | 0x60e1e0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x44c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x44c, 4) | inferred |
| 430 | 0x60e1e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000549, 8) | exact |
| 431 | 0x60e1e4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 432 | 0x60e1e4 | (unique, 0x10000391, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 433 | 0x60e1e4 | (unique, 0x10000399, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 434 | 0x60e1e4 | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 435 | 0x60e1e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000399, 8), (const, 0x4, 8) | inferred |
| 436 | 0x60e1e8 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 437 | 0x60e1ec | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 438 | 0x60e1f0 | if ((register, 0x4008, 1)) goto (ram, 0x60e200, 1) |  | (ram, 0x60e200, 1), (register, 0x4008, 1) | inferred |
| 439 | 0x60e1f4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 440 | 0x60e1f8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 441 | 0x60e1fc | branch((ram, 0x60e214, 1)) |  | (ram, 0x60e214, 1) | inferred |
| 442 | 0x60e200 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 443 | 0x60e200 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 444 | 0x60e200 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a9, 8), (const, 0x8, 8) | inferred |
| 445 | 0x60e204 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 446 | 0x60e208 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 447 | 0x60e208 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 448 | 0x60e20c | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 449 | 0x60e210 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 450 | 0x60e214 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 451 | 0x60e214 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 452 | 0x60e214 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 453 | 0x60e214 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 454 | 0x60e214 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 455 | 0x60e218 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 456 | 0x60e21c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 457 | 0x60e220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 458 | 0x60e220 | (unique, 0x10000191, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 459 | 0x60e220 | (unique, 0xe300, 8) = ptradd((unique, 0x10000191, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000191, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 460 | 0x60e224 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 461 | 0x60e224 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 462 | 0x60e228 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 463 | 0x60e228 | (unique, 0x10000569, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 464 | 0x60e228 | (unique, 0x10000601, 8) = ptrsub((unique, 0x10000569, 8), (const, 0x18, 8)) | (unique, 0x10000601, 8) | (unique, 0x10000569, 8), (const, 0x18, 8) | inferred |
| 465 | 0x60e228 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000601, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000601, 8), (const, 0xc, 8) | inferred |
| 466 | 0x60e22c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 467 | 0x60e230 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 468 | 0x60e234 | if ((register, 0x100, 1)) goto (ram, 0x60e25c, 1) |  | (ram, 0x60e25c, 1), (register, 0x100, 1) | inferred |
| 469 | 0x60e238 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 470 | 0x60e240 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (register, 0x4018, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (register, 0x4018, 2) | inferred |
| 471 | 0x60e240 | if ((unique, 0x2200, 1)) goto (ram, 0x60e25c, 1) |  | (ram, 0x60e25c, 1), (unique, 0x2200, 1) | inferred |
| 472 | 0x60e244 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 473 | 0x60e244 | if ((unique, 0x31600, 1)) goto (ram, 0x60e254, 1) |  | (ram, 0x60e254, 1), (unique, 0x31600, 1) | inferred |
| 474 | 0x60e248 | (register, 0x4040, 8) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 8) | (unique, 0x4bb00, 2) | inferred |
| 475 | 0x60e24c | *((unique, 0xe300, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48400, 8) | exact |
| 476 | 0x60e24c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x4bb, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x4bb, 4) | inferred |
| 477 | 0x60e24c | (unique, 0xe300, 8) = ptradd((register, 0x4020, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4020, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 478 | 0x60e250 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 479 | 0x60e254 | (unique, 0x74a00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 480 | 0x60e254 | (register, 0x4040, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 481 | 0x60e254 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 482 | 0x60e258 | *((register, 0x4010, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2) | exact |
| 483 | 0x60e258 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x4c8, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x4c8, 4) | inferred |
| 484 | 0x60e260 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 485 | 0x60e268 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 486 | 0x60e26c | (unique, 0x2400, 1) = int_sless((unique, 0x10000671, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x10000671, 4), (register, 0x4040, 4) | inferred |
| 487 | 0x60e26c | if ((unique, 0x2400, 1)) goto (ram, 0x60de7c, 1) |  | (ram, 0x60de7c, 1), (unique, 0x2400, 1) | inferred |
| 488 | 0x60e26c | (unique, 0x1000064d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000064d, 4) | (unique, 0x22f00, 4) | inferred |
| 489 | 0x60e26c | (unique, 0x10000671, 4) = cast((register, 0x40a0, 4)) | (unique, 0x10000671, 4) | (register, 0x40a0, 4) | inferred |
| 490 | 0x60e270 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 491 | 0x60e27c | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff4c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1, 4) | exact |
| 492 | 0x60e284 | (unique, 0x2400, 1) = int_sless((unique, 0x10000675, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (unique, 0x10000675, 4), (register, 0x4048, 4) | inferred |
| 493 | 0x60e284 | if ((unique, 0x2400, 1)) goto (ram, 0x60de44, 1) |  | (ram, 0x60de44, 1), (unique, 0x2400, 1) | inferred |
| 494 | 0x60e284 | (unique, 0x10000655, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000655, 4) | (unique, 0x22f00, 4) | inferred |
| 495 | 0x60e284 | (unique, 0x10000675, 4) = cast((stack, 0xffffffffffffff4c, 4)) | (unique, 0x10000675, 4) | (stack, 0xffffffffffffff4c, 4) | inferred |
| 496 | 0x60e288 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 497 | 0x60e2ac | return  |  | (const, 0x0, 8) | inferred |
| 498 | 0x60e2ac | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 74 | **Edges:** 115

```mermaid
flowchart TD
    BB0["Block 0\n0x60dd40\n0x60ddd8"]
    BB1["Block 1\n0x60dde4\n0x60dde8"]
    BB2["Block 2\n0x60dddc\n0x60dde0"]
    BB3["Block 3\n0x60ddec\n0x60de00"]
    BB4["Block 4\n0x60de04\n0x60de40"]
    BB5["Block 5\n0x60de44\n0x60de50"]
    BB6["Block 6\n0x60de54\n0x60de64"]
    BB7["Block 7\n0x60de64\n0x60de64"]
    BB8["Block 8\n0x60de64\n0x60de78"]
    BB9["Block 9\n0x60de7c\n0x60de88"]
    BB10["Block 10\n0x60de88\n0x60de88"]
    BB11["Block 11\n0x60de88\n0x60deac"]
    BB12["Block 12\n0x60deb0\n0x60dec4"]
    BB13["Block 13\n0x60dec4\n0x60dec4"]
    BB14["Block 14\n0x60dec8\n0x60ded8"]
    BB15["Block 15\n0x60dedc\n0x60def4"]
    BB16["Block 16\n0x60df04\n0x60df14"]
    BB17["Block 17\n0x60def8\n0x60df00"]
    BB18["Block 18\n0x60df18\n0x60df38"]
    BB19["Block 19\n0x60df3c\n0x60df44"]
    BB20["Block 20\n0x60df48\n0x60df48"]
    BB21["Block 21\n0x60df4c\n0x60df54"]
    BB22["Block 22\n0x60df58\n0x60df5c"]
    BB23["Block 23\n0x60df64\n0x60df68"]
    BB24["Block 24\n0x60df6c\n0x60df84"]
    BB25["Block 25\n0x60df84\n0x60df84"]
    BB26["Block 26\n0x60df88\n0x60df98"]
    BB27["Block 27\n0x60df9c\n0x60dfb4"]
    BB28["Block 28\n0x60dfc4\n0x60dfd4"]
    BB29["Block 29\n0x60dfb8\n0x60dfc0"]
    BB30["Block 30\n0x60dfd8\n0x60dff8"]
    BB31["Block 31\n0x60dffc\n0x60e004"]
    BB32["Block 32\n0x60e008\n0x60e008"]
    BB33["Block 33\n0x60e00c\n0x60e014"]
    BB34["Block 34\n0x60e018\n0x60e01c"]
    BB35["Block 35\n0x60e024\n0x60e028"]
    BB36["Block 36\n0x60e02c\n0x60e044"]
    BB37["Block 37\n0x60e044\n0x60e044"]
    BB38["Block 38\n0x60e048\n0x60e058"]
    BB39["Block 39\n0x60e05c\n0x60e074"]
    BB40["Block 40\n0x60e084\n0x60e094"]
    BB41["Block 41\n0x60e078\n0x60e080"]
    BB42["Block 42\n0x60e098\n0x60e0b8"]
    BB43["Block 43\n0x60e0bc\n0x60e0c4"]
    BB44["Block 44\n0x60e0c8\n0x60e0c8"]
    BB45["Block 45\n0x60e0cc\n0x60e0d4"]
    BB46["Block 46\n0x60e0d8\n0x60e0dc"]
    BB47["Block 47\n0x60e0e4\n0x60e0e8"]
    BB48["Block 48\n0x60e0ec\n0x60e104"]
    BB49["Block 49\n0x60e104\n0x60e104"]
    BB50["Block 50\n0x60e108\n0x60e118"]
    BB51["Block 51\n0x60e11c\n0x60e134"]
    BB52["Block 52\n0x60e144\n0x60e154"]
    BB53["Block 53\n0x60e138\n0x60e140"]
    BB54["Block 54\n0x60e158\n0x60e178"]
    BB55["Block 55\n0x60e17c\n0x60e184"]
    BB56["Block 56\n0x60e188\n0x60e188"]
    BB57["Block 57\n0x60e18c\n0x60e194"]
    BB58["Block 58\n0x60e198\n0x60e19c"]
    BB59["Block 59\n0x60e1a4\n0x60e1a8"]
    BB60["Block 60\n0x60e1ac\n0x60e1c0"]
    BB61["Block 61\n0x60e1c0\n0x60e1c0"]
    BB62["Block 62\n0x60e1c4\n0x60e1d4"]
    BB63["Block 63\n0x60e1d8\n0x60e1f0"]
    BB64["Block 64\n0x60e200\n0x60e210"]
    BB65["Block 65\n0x60e1f4\n0x60e1fc"]
    BB66["Block 66\n0x60e214\n0x60e234"]
    BB67["Block 67\n0x60e238\n0x60e240"]
    BB68["Block 68\n0x60e244\n0x60e244"]
    BB69["Block 69\n0x60e248\n0x60e250"]
    BB70["Block 70\n0x60e254\n0x60e258"]
    BB71["Block 71\n0x60e260\n0x60e26c"]
    BB72["Block 72\n0x60e270\n0x60e284"]
    BB73["Block 73\n0x60e288\n0x60e2ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB73
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB72
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB13
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB13
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB13
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB13
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB25
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB25
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB25
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB25
    BB35 -->|"branch false"| BB47
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB47
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB37
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB37
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB37
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB37
    BB47 -->|"branch false"| BB59
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB59
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB49
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB49
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB49
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB49
    BB59 -->|"branch false"| BB71
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB71
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB61
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB61
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB61
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB61
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB9
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60dd40 | 0x60ddd8 | 0 | 2 |
| 1 | 0x60dde4 | 0x60dde8 | 1 | 1 |
| 2 | 0x60dddc | 0x60dde0 | 1 | 1 |
| 3 | 0x60ddec | 0x60de00 | 2 | 2 |
| 4 | 0x60de04 | 0x60de40 | 1 | 1 |
| 5 | 0x60de44 | 0x60de50 | 2 | 2 |
| 6 | 0x60de54 | 0x60de64 | 1 | 2 |
| 7 | 0x60de64 | 0x60de64 | 1 | 1 |
| 8 | 0x60de64 | 0x60de78 | 2 | 1 |
| 9 | 0x60de7c | 0x60de88 | 2 | 2 |
| 10 | 0x60de88 | 0x60de88 | 1 | 1 |
| 11 | 0x60de88 | 0x60deac | 2 | 2 |
| 12 | 0x60deb0 | 0x60dec4 | 1 | 1 |
| 13 | 0x60dec4 | 0x60dec4 | 5 | 2 |
| 14 | 0x60dec8 | 0x60ded8 | 1 | 2 |
| 15 | 0x60dedc | 0x60def4 | 1 | 2 |
| 16 | 0x60df04 | 0x60df14 | 1 | 1 |
| 17 | 0x60def8 | 0x60df00 | 1 | 1 |
| 18 | 0x60df18 | 0x60df38 | 2 | 2 |
| 19 | 0x60df3c | 0x60df44 | 1 | 2 |
| 20 | 0x60df48 | 0x60df48 | 1 | 2 |
| 21 | 0x60df4c | 0x60df54 | 1 | 1 |
| 22 | 0x60df58 | 0x60df5c | 2 | 1 |
| 23 | 0x60df64 | 0x60df68 | 2 | 2 |
| 24 | 0x60df6c | 0x60df84 | 1 | 1 |
| 25 | 0x60df84 | 0x60df84 | 5 | 2 |
| 26 | 0x60df88 | 0x60df98 | 1 | 2 |
| 27 | 0x60df9c | 0x60dfb4 | 1 | 2 |
| 28 | 0x60dfc4 | 0x60dfd4 | 1 | 1 |
| 29 | 0x60dfb8 | 0x60dfc0 | 1 | 1 |
| 30 | 0x60dfd8 | 0x60dff8 | 2 | 2 |
| 31 | 0x60dffc | 0x60e004 | 1 | 2 |
| 32 | 0x60e008 | 0x60e008 | 1 | 2 |
| 33 | 0x60e00c | 0x60e014 | 1 | 1 |
| 34 | 0x60e018 | 0x60e01c | 2 | 1 |
| 35 | 0x60e024 | 0x60e028 | 2 | 2 |
| 36 | 0x60e02c | 0x60e044 | 1 | 1 |
| 37 | 0x60e044 | 0x60e044 | 5 | 2 |
| 38 | 0x60e048 | 0x60e058 | 1 | 2 |
| 39 | 0x60e05c | 0x60e074 | 1 | 2 |
| 40 | 0x60e084 | 0x60e094 | 1 | 1 |
| 41 | 0x60e078 | 0x60e080 | 1 | 1 |
| 42 | 0x60e098 | 0x60e0b8 | 2 | 2 |
| 43 | 0x60e0bc | 0x60e0c4 | 1 | 2 |
| 44 | 0x60e0c8 | 0x60e0c8 | 1 | 2 |
| 45 | 0x60e0cc | 0x60e0d4 | 1 | 1 |
| 46 | 0x60e0d8 | 0x60e0dc | 2 | 1 |
| 47 | 0x60e0e4 | 0x60e0e8 | 2 | 2 |
| 48 | 0x60e0ec | 0x60e104 | 1 | 1 |
| 49 | 0x60e104 | 0x60e104 | 5 | 2 |
| 50 | 0x60e108 | 0x60e118 | 1 | 2 |
| 51 | 0x60e11c | 0x60e134 | 1 | 2 |
| 52 | 0x60e144 | 0x60e154 | 1 | 1 |
| 53 | 0x60e138 | 0x60e140 | 1 | 1 |
| 54 | 0x60e158 | 0x60e178 | 2 | 2 |
| 55 | 0x60e17c | 0x60e184 | 1 | 2 |
| 56 | 0x60e188 | 0x60e188 | 1 | 2 |
| 57 | 0x60e18c | 0x60e194 | 1 | 1 |
| 58 | 0x60e198 | 0x60e19c | 2 | 1 |
| 59 | 0x60e1a4 | 0x60e1a8 | 2 | 2 |
| 60 | 0x60e1ac | 0x60e1c0 | 1 | 1 |
| 61 | 0x60e1c0 | 0x60e1c0 | 5 | 2 |
| 62 | 0x60e1c4 | 0x60e1d4 | 1 | 2 |
| 63 | 0x60e1d8 | 0x60e1f0 | 1 | 2 |
| 64 | 0x60e200 | 0x60e210 | 1 | 1 |
| 65 | 0x60e1f4 | 0x60e1fc | 1 | 1 |
| 66 | 0x60e214 | 0x60e234 | 2 | 2 |
| 67 | 0x60e238 | 0x60e240 | 1 | 2 |
| 68 | 0x60e244 | 0x60e244 | 1 | 2 |
| 69 | 0x60e248 | 0x60e250 | 1 | 1 |
| 70 | 0x60e254 | 0x60e258 | 2 | 1 |
| 71 | 0x60e260 | 0x60e26c | 2 | 2 |
| 72 | 0x60e270 | 0x60e284 | 2 | 2 |
| 73 | 0x60e288 | 0x60e2ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 70 | **Edges:** 114

```mermaid
flowchart TD
    BB0["Block 0\n0x60dd40\n0x60dddb"]
    BB1["Block 1\n0x60dddc\n0x60dde3"]
    BB2["Block 2\n0x60dde4\n0x60ddeb"]
    BB3["Block 3\n0x60ddec\n0x60de03"]
    BB4["Block 4\n0x60de04\n0x60de43"]
    BB5["Block 5\n0x60de44\n0x60de53"]
    BB6["Block 6\n0x60de54\n0x60de7b"]
    BB7["Block 7\n0x60de7c\n0x60deaf"]
    BB8["Block 8\n0x60deb0\n0x60dec7"]
    BB9["Block 9\n0x60dec8\n0x60dedb"]
    BB10["Block 10\n0x60dedc\n0x60def7"]
    BB11["Block 11\n0x60def8\n0x60df03"]
    BB12["Block 12\n0x60df04\n0x60df17"]
    BB13["Block 13\n0x60df18\n0x60df3b"]
    BB14["Block 14\n0x60df3c\n0x60df47"]
    BB15["Block 15\n0x60df48\n0x60df4b"]
    BB16["Block 16\n0x60df4c\n0x60df57"]
    BB17["Block 17\n0x60df58\n0x60df5f"]
    BB18["Block 18\n0x60df60\n0x60df63"]
    BB19["Block 19\n0x60df64\n0x60df6b"]
    BB20["Block 20\n0x60df6c\n0x60df87"]
    BB21["Block 21\n0x60df88\n0x60df9b"]
    BB22["Block 22\n0x60df9c\n0x60dfb7"]
    BB23["Block 23\n0x60dfb8\n0x60dfc3"]
    BB24["Block 24\n0x60dfc4\n0x60dfd7"]
    BB25["Block 25\n0x60dfd8\n0x60dffb"]
    BB26["Block 26\n0x60dffc\n0x60e007"]
    BB27["Block 27\n0x60e008\n0x60e00b"]
    BB28["Block 28\n0x60e00c\n0x60e017"]
    BB29["Block 29\n0x60e018\n0x60e01f"]
    BB30["Block 30\n0x60e020\n0x60e023"]
    BB31["Block 31\n0x60e024\n0x60e02b"]
    BB32["Block 32\n0x60e02c\n0x60e047"]
    BB33["Block 33\n0x60e048\n0x60e05b"]
    BB34["Block 34\n0x60e05c\n0x60e077"]
    BB35["Block 35\n0x60e078\n0x60e083"]
    BB36["Block 36\n0x60e084\n0x60e097"]
    BB37["Block 37\n0x60e098\n0x60e0bb"]
    BB38["Block 38\n0x60e0bc\n0x60e0c7"]
    BB39["Block 39\n0x60e0c8\n0x60e0cb"]
    BB40["Block 40\n0x60e0cc\n0x60e0d7"]
    BB41["Block 41\n0x60e0d8\n0x60e0df"]
    BB42["Block 42\n0x60e0e0\n0x60e0e3"]
    BB43["Block 43\n0x60e0e4\n0x60e0eb"]
    BB44["Block 44\n0x60e0ec\n0x60e107"]
    BB45["Block 45\n0x60e108\n0x60e11b"]
    BB46["Block 46\n0x60e11c\n0x60e137"]
    BB47["Block 47\n0x60e138\n0x60e143"]
    BB48["Block 48\n0x60e144\n0x60e157"]
    BB49["Block 49\n0x60e158\n0x60e17b"]
    BB50["Block 50\n0x60e17c\n0x60e187"]
    BB51["Block 51\n0x60e188\n0x60e18b"]
    BB52["Block 52\n0x60e18c\n0x60e197"]
    BB53["Block 53\n0x60e198\n0x60e19f"]
    BB54["Block 54\n0x60e1a0\n0x60e1a3"]
    BB55["Block 55\n0x60e1a4\n0x60e1ab"]
    BB56["Block 56\n0x60e1ac\n0x60e1c3"]
    BB57["Block 57\n0x60e1c4\n0x60e1d7"]
    BB58["Block 58\n0x60e1d8\n0x60e1f3"]
    BB59["Block 59\n0x60e1f4\n0x60e1ff"]
    BB60["Block 60\n0x60e200\n0x60e213"]
    BB61["Block 61\n0x60e214\n0x60e237"]
    BB62["Block 62\n0x60e238\n0x60e243"]
    BB63["Block 63\n0x60e244\n0x60e247"]
    BB64["Block 64\n0x60e248\n0x60e253"]
    BB65["Block 65\n0x60e254\n0x60e25b"]
    BB66["Block 66\n0x60e25c\n0x60e25f"]
    BB67["Block 67\n0x60e260\n0x60e26f"]
    BB68["Block 68\n0x60e270\n0x60e287"]
    BB69["Block 69\n0x60e288\n0x60e2af"]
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
| 0 | 0x60dd40 | 0x60dddb | 39 |
| 1 | 0x60dddc | 0x60dde3 | 2 |
| 2 | 0x60dde4 | 0x60ddeb | 2 |
| 3 | 0x60ddec | 0x60de03 | 6 |
| 4 | 0x60de04 | 0x60de43 | 16 |
| 5 | 0x60de44 | 0x60de53 | 4 |
| 6 | 0x60de54 | 0x60de7b | 10 |
| 7 | 0x60de7c | 0x60deaf | 13 |
| 8 | 0x60deb0 | 0x60dec7 | 6 |
| 9 | 0x60dec8 | 0x60dedb | 5 |
| 10 | 0x60dedc | 0x60def7 | 7 |
| 11 | 0x60def8 | 0x60df03 | 3 |
| 12 | 0x60df04 | 0x60df17 | 5 |
| 13 | 0x60df18 | 0x60df3b | 9 |
| 14 | 0x60df3c | 0x60df47 | 3 |
| 15 | 0x60df48 | 0x60df4b | 1 |
| 16 | 0x60df4c | 0x60df57 | 3 |
| 17 | 0x60df58 | 0x60df5f | 2 |
| 18 | 0x60df60 | 0x60df63 | 1 |
| 19 | 0x60df64 | 0x60df6b | 2 |
| 20 | 0x60df6c | 0x60df87 | 7 |
| 21 | 0x60df88 | 0x60df9b | 5 |
| 22 | 0x60df9c | 0x60dfb7 | 7 |
| 23 | 0x60dfb8 | 0x60dfc3 | 3 |
| 24 | 0x60dfc4 | 0x60dfd7 | 5 |
| 25 | 0x60dfd8 | 0x60dffb | 9 |
| 26 | 0x60dffc | 0x60e007 | 3 |
| 27 | 0x60e008 | 0x60e00b | 1 |
| 28 | 0x60e00c | 0x60e017 | 3 |
| 29 | 0x60e018 | 0x60e01f | 2 |
| 30 | 0x60e020 | 0x60e023 | 1 |
| 31 | 0x60e024 | 0x60e02b | 2 |
| 32 | 0x60e02c | 0x60e047 | 7 |
| 33 | 0x60e048 | 0x60e05b | 5 |
| 34 | 0x60e05c | 0x60e077 | 7 |
| 35 | 0x60e078 | 0x60e083 | 3 |
| 36 | 0x60e084 | 0x60e097 | 5 |
| 37 | 0x60e098 | 0x60e0bb | 9 |
| 38 | 0x60e0bc | 0x60e0c7 | 3 |
| 39 | 0x60e0c8 | 0x60e0cb | 1 |
| 40 | 0x60e0cc | 0x60e0d7 | 3 |
| 41 | 0x60e0d8 | 0x60e0df | 2 |
| 42 | 0x60e0e0 | 0x60e0e3 | 1 |
| 43 | 0x60e0e4 | 0x60e0eb | 2 |
| 44 | 0x60e0ec | 0x60e107 | 7 |
| 45 | 0x60e108 | 0x60e11b | 5 |
| 46 | 0x60e11c | 0x60e137 | 7 |
| 47 | 0x60e138 | 0x60e143 | 3 |
| 48 | 0x60e144 | 0x60e157 | 5 |
| 49 | 0x60e158 | 0x60e17b | 9 |
| 50 | 0x60e17c | 0x60e187 | 3 |
| 51 | 0x60e188 | 0x60e18b | 1 |
| 52 | 0x60e18c | 0x60e197 | 3 |
| 53 | 0x60e198 | 0x60e19f | 2 |
| 54 | 0x60e1a0 | 0x60e1a3 | 1 |
| 55 | 0x60e1a4 | 0x60e1ab | 2 |
| 56 | 0x60e1ac | 0x60e1c3 | 6 |
| 57 | 0x60e1c4 | 0x60e1d7 | 5 |
| 58 | 0x60e1d8 | 0x60e1f3 | 7 |
| 59 | 0x60e1f4 | 0x60e1ff | 3 |
| 60 | 0x60e200 | 0x60e213 | 5 |
| 61 | 0x60e214 | 0x60e237 | 9 |
| 62 | 0x60e238 | 0x60e243 | 3 |
| 63 | 0x60e244 | 0x60e247 | 1 |
| 64 | 0x60e248 | 0x60e253 | 3 |
| 65 | 0x60e254 | 0x60e25b | 2 |
| 66 | 0x60e25c | 0x60e25f | 1 |
| 67 | 0x60e260 | 0x60e26f | 4 |
| 68 | 0x60e270 | 0x60e287 | 6 |
| 69 | 0x60e288 | 0x60e2af | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 5 | 6 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 11 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 23 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 39 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 35 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 51 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 56 | 58 |
| 47 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 63 | 65 |
| 63 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 68 | 70 |
| 59 | 71 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Range | float |
| parameter | Coors | CVector * |
| parameter | pNum | Int16 * |
| parameter | Dist2D | bool |
| parameter | ppResults | CEntity * * |
| parameter | MaxNum | typedef Int16 sword |
| parameter | bCheckVehicles | bool |
| parameter | bCheckBuildings | bool |
| parameter | bCheckObjects | bool |
| parameter | bCheckPeds | bool |
| parameter | bCheckDummies | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60ce20, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32d9c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindObjectsKindaColliding["FindObjectsKindaColliding"]
    FindObjectsKindaColliding_caller["FindObjectsKindaColliding"]
    FindObjectsKindaColliding_caller --> FindObjectsKindaColliding
    ClearScanCodes_callee["ClearScanCodes"]
    FindObjectsKindaColliding -->|"call"| ClearScanCodes_callee
    GetBoundCentre_callee["GetBoundCentre"]
    FindObjectsKindaColliding -->|"call"| GetBoundCentre_callee
    GetBoundCentre_callee["GetBoundCentre"]
    FindObjectsKindaColliding -->|"call"| GetBoundCentre_callee
    GetBoundCentre_callee["GetBoundCentre"]
    FindObjectsKindaColliding -->|"call"| GetBoundCentre_callee
    GetBoundCentre_callee["GetBoundCentre"]
    FindObjectsKindaColliding -->|"call"| GetBoundCentre_callee
    GetBoundCentre_callee["GetBoundCentre"]
    FindObjectsKindaColliding -->|"call"| GetBoundCentre_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindObjectsKindaColliding` | `CWorld` | `0x325800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x60ce20` | `0x60dde4` | No | No |  |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x60dee4` | No | Yes | GetBoundCentre |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x60dfa4` | No | Yes | GetBoundCentre |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x60e064` | No | Yes | GetBoundCentre |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x60e124` | No | Yes | GetBoundCentre |
| `GetBoundCentre` | `CEntity` | `0x32d9c0` | `0x60e1e0` | No | Yes | GetBoundCentre |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943cb0` | — | — | DATA | No | Yes |
| `0x32580c` | CWorld::FindObjectsKindaColliding | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879cb8` | — | — | INDIRECTION | No | Yes |
| `0x8d5630` | — | — | DATA | No | Yes |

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

