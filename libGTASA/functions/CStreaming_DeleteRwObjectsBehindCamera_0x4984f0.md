# Function: `DeleteRwObjectsBehindCamera`

> **Qualified Name:** `CStreaming::DeleteRwObjectsBehindCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4984f0` |
| **Signature** | `void DeleteRwObjectsBehindCamera(int32 memory)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 509 |
| **Body Range** | `0x4984f0` .. `0x498ce3` |

## Function Metadata

**Comment:**

streaming.cpp:4270
DWARF DIE: 48ccb2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4984f0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void DeleteRwObjectsBehindCamera(int32 memory)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: DeleteRwObjectsBehindCameraInSectorList @ 0x498e78 | CStreaming
 * CALLEE: DeleteRwObjectsNotInFrustumInSectorList @ 0x498f7c | CStreaming
 * CALLEE: RemoveLeastUsedModel @ 0x497c70 | CStreaming
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* streaming.cpp:4270
   DWARF DIE: 48ccb2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::DeleteRwObjectsBehindCamera(int32 memory)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  CSimpleTransform *pCVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  
  fVar6 = TheCamera.m_cameraMatrix.yy;
                    /* Unresolved local var: float dirX@[???]
                       Unresolved local var: float dirY@[???]
                       Unresolved local var: int32 posnSectorX@[???]
                       Unresolved local var: int32 posnSectorY@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nStart@[???]
                       Unresolved local var: int32 nEnd@[???]
                       Unresolved local var: int32 nRight@[???]
                       Unresolved local var: int32 direction@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 j@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 i@[???] */
  fVar5 = TheCamera.m_cameraMatrix.xy;
  if (memory <= ms_memoryUsed) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    iVar14 = (int)((pCVar4->m_translate).super_RwV3d.x / 50.0 + 60.0);
    iVar13 = (int)((pCVar4->m_translate).super_RwV3d.y / 50.0 + 60.0);
    if (ABS(TheCamera.m_cameraMatrix.xy) <= ABS(TheCamera.m_cameraMatrix.yy)) {
      iVar1 = iVar14 + 10;
      if (0x76 < iVar1) {
        iVar1 = 0x77;
      }
      if (TheCamera.m_cameraMatrix.yy <= 0.0) {
        uVar11 = iVar13 + 2;
        uVar16 = iVar13 + 10;
        if (0x76 < (int)uVar11) {
          uVar11 = 0x77;
        }
        if (0x76 < (int)uVar16) {
          uVar16 = 0x77;
        }
        iVar8 = -1;
      }
      else {
        uVar16 = iVar13 - 10U & ((int)(iVar13 - 10U) >> 0x1f ^ 0xffffffffU);
        uVar11 = iVar13 - 2U & ((int)(iVar13 - 2U) >> 0x1f ^ 0xffffffffU);
        iVar8 = 1;
      }
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
      uVar2 = iVar14 - 10U & ((int)(iVar14 - 10U) >> 0x1f ^ 0xffffffffU);
      if (CWorld::ms_nCurrentScanCode == 0xffff) {
        CWorld::ClearScanCodes();
        CWorld::ms_nCurrentScanCode = 1;
      }
      else {
        CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
      }
      for (; uVar16 != uVar11; uVar16 = uVar16 + iVar8) {
        if ((int)uVar2 <= iVar1) {
          uVar15 = uVar16 & ((int)uVar16 >> 0x1f ^ 0xffffffffU);
          if (0x76 < (int)uVar15) {
            uVar15 = 0x77;
          }
          uVar12 = uVar2;
          do {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
            uVar9 = uVar12;
            if (0x76 < (int)uVar12) {
              uVar9 = 0x77;
            }
            uVar9 = uVar9 + uVar15 * 0x78;
            bVar7 = DeleteRwObjectsBehindCameraInSectorList
                              ((CPtrList *)(CWorld::ms_aSectors + uVar9),memory);
            if (bVar7) {
              return;
            }
            bVar7 = DeleteRwObjectsBehindCameraInSectorList
                              (&CWorld::ms_aSectors[uVar9].m_dummyPtrListArray.super_CPtrList,memory
                              );
            if (bVar7) {
              return;
            }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
            bVar7 = DeleteRwObjectsBehindCameraInSectorList
                              (&CWorld::ms_aRepeatSectors[uVar12 & 0xf | (uVar16 & 0xf) << 4].
                                m_ptrListArray[2].super_CPtrList,memory);
            if (bVar7) {
              return;
            }
            bVar7 = (int)uVar12 < iVar1;
            uVar12 = uVar12 + 1;
          } while (bVar7);
        }
      }
      if (fVar6 <= 0.0) {
        uVar16 = iVar13 + 2;
        uVar11 = iVar13 - 10U & ((int)(iVar13 - 10U) >> 0x1f ^ 0xffffffffU);
        if (0x76 < (int)uVar16) {
          uVar16 = 0x77;
        }
        iVar13 = -1;
      }
      else {
        uVar11 = iVar13 + 10;
        uVar16 = iVar13 - 2U & ((int)(iVar13 - 2U) >> 0x1f ^ 0xffffffffU);
        if (0x76 < (int)uVar11) {
          uVar11 = 0x77;
        }
        iVar13 = 1;
      }
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
      if (CWorld::ms_nCurrentScanCode == 0xffff) {
        CWorld::ClearScanCodes();
        CWorld::ms_nCurrentScanCode = 1;
      }
      else {
        CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
      }
      uVar15 = uVar11;
      if (uVar11 != uVar16) {
        do {
          if ((int)uVar2 <= iVar1) {
            uVar12 = uVar15 & ((int)uVar15 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar12) {
              uVar12 = 0x77;
            }
            uVar9 = uVar2;
            do {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
              uVar10 = uVar9;
              if (0x76 < (int)uVar9) {
                uVar10 = 0x77;
              }
              uVar10 = uVar10 + uVar12 * 0x78;
              bVar7 = DeleteRwObjectsNotInFrustumInSectorList
                                ((CPtrList *)(CWorld::ms_aSectors + uVar10),memory);
              if (bVar7) {
                return;
              }
              bVar7 = DeleteRwObjectsNotInFrustumInSectorList
                                (&CWorld::ms_aSectors[uVar10].m_dummyPtrListArray.super_CPtrList,
                                 memory);
              if (bVar7) {
                return;
              }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
              bVar7 = DeleteRwObjectsNotInFrustumInSectorList
                                (&CWorld::ms_aRepeatSectors[uVar9 & 0xf | (uVar15 & 0xf) << 4].
                                  m_ptrListArray[2].super_CPtrList,memory);
              if (bVar7) {
                return;
              }
              bVar7 = (int)uVar9 < iVar1;
              uVar9 = uVar9 + 1;
            } while (bVar7);
          }
          uVar15 = uVar15 - iVar13;
        } while (uVar15 != uVar16);
        for (; uVar11 != uVar16; uVar11 = uVar11 - iVar13) {
          if ((int)uVar2 <= iVar1) {
            uVar15 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar15) {
              uVar15 = 0x77;
            }
            uVar12 = uVar2;
            do {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
              uVar9 = uVar12;
              if (0x76 < (int)uVar12) {
                uVar9 = 0x77;
              }
              uVar9 = uVar9 + uVar15 * 0x78;
              bVar7 = DeleteRwObjectsBehindCameraInSectorList
                                ((CPtrList *)(CWorld::ms_aSectors + uVar9),memory);
              if (bVar7) {
                return;
              }
              bVar7 = DeleteRwObjectsBehindCameraInSectorList
                                (&CWorld::ms_aSectors[uVar9].m_dummyPtrListArray.super_CPtrList,
                                 memory);
              if (bVar7) {
                return;
              }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
              bVar7 = DeleteRwObjectsBehindCameraInSectorList
                                (&CWorld::ms_aRepeatSectors[uVar12 & 0xf | (uVar11 & 0xf) << 4].
                                  m_ptrListArray[2].super_CPtrList,memory);
              if (bVar7) {
                return;
              }
              bVar7 = (int)uVar12 < iVar1;
              uVar12 = uVar12 + 1;
            } while (bVar7);
          }
        }
      }
    }
    else {
      iVar1 = iVar13 + 10;
      if (0x76 < iVar1) {
        iVar1 = 0x77;
      }
      if (TheCamera.m_cameraMatrix.xy <= 0.0) {
        uVar11 = iVar14 + 2;
        uVar16 = iVar14 + 10;
        if (0x76 < (int)uVar11) {
          uVar11 = 0x77;
        }
        if (0x76 < (int)uVar16) {
          uVar16 = 0x77;
        }
        iVar8 = -1;
      }
      else {
        uVar16 = iVar14 - 10U & ((int)(iVar14 - 10U) >> 0x1f ^ 0xffffffffU);
        uVar11 = iVar14 - 2U & ((int)(iVar14 - 2U) >> 0x1f ^ 0xffffffffU);
        iVar8 = 1;
      }
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
      uVar2 = iVar13 - 10U & ((int)(iVar13 - 10U) >> 0x1f ^ 0xffffffffU);
      if (CWorld::ms_nCurrentScanCode == 0xffff) {
        CWorld::ClearScanCodes();
        CWorld::ms_nCurrentScanCode = 1;
      }
      else {
        CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
      }
      if (uVar16 != uVar11) {
        do {
          if ((int)uVar2 <= iVar1) {
            uVar15 = uVar16 & ((int)uVar16 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar15) {
              uVar15 = 0x77;
            }
            uVar12 = uVar2 << 4;
            uVar9 = uVar2;
            do {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
              uVar10 = uVar9;
              if (0x76 < (int)uVar9) {
                uVar10 = 0x77;
              }
              uVar10 = uVar15 + uVar10 * 0x78;
              bVar7 = DeleteRwObjectsBehindCameraInSectorList
                                ((CPtrList *)(CWorld::ms_aSectors + uVar10),memory);
              if (bVar7) {
                return;
              }
              bVar7 = DeleteRwObjectsBehindCameraInSectorList
                                (&CWorld::ms_aSectors[uVar10].m_dummyPtrListArray.super_CPtrList,
                                 memory);
              if (bVar7) {
                return;
              }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
              bVar7 = DeleteRwObjectsBehindCameraInSectorList
                                (&CWorld::ms_aRepeatSectors[uVar12 & 0xf0 | uVar16 & 0xf].
                                  m_ptrListArray[2].super_CPtrList,memory);
              if (bVar7) {
                return;
              }
              uVar12 = uVar12 + 0x10;
              bVar7 = (int)uVar9 < iVar1;
              uVar9 = uVar9 + 1;
            } while (bVar7);
          }
          uVar16 = uVar16 + iVar8;
        } while (uVar16 != uVar11);
      }
      if (fVar5 <= 0.0) {
        uVar16 = iVar14 + 2;
        uVar11 = iVar14 - 10U & ((int)(iVar14 - 10U) >> 0x1f ^ 0xffffffffU);
        if (0x76 < (int)uVar16) {
          uVar16 = 0x77;
        }
        iVar13 = -1;
      }
      else {
        uVar11 = iVar14 + 10;
        uVar16 = iVar14 - 2U & ((int)(iVar14 - 2U) >> 0x1f ^ 0xffffffffU);
        if (0x76 < (int)uVar11) {
          uVar11 = 0x77;
        }
        iVar13 = 1;
      }
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
      if (CWorld::ms_nCurrentScanCode == 0xffff) {
        CWorld::ClearScanCodes();
        CWorld::ms_nCurrentScanCode = 1;
      }
      else {
        CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
      }
      if (uVar11 != uVar16) {
        uVar15 = uVar11;
        do {
          if ((int)uVar2 <= iVar1) {
            uVar12 = uVar15 & ((int)uVar15 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar12) {
              uVar12 = 0x77;
            }
            uVar9 = uVar2 << 4;
            uVar10 = uVar2;
            do {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
              uVar3 = uVar10;
              if (0x76 < (int)uVar10) {
                uVar3 = 0x77;
              }
              uVar3 = uVar12 + uVar3 * 0x78;
              bVar7 = DeleteRwObjectsNotInFrustumInSectorList
                                ((CPtrList *)(CWorld::ms_aSectors + uVar3),memory);
              if (bVar7) {
                return;
              }
              bVar7 = DeleteRwObjectsNotInFrustumInSectorList
                                (&CWorld::ms_aSectors[uVar3].m_dummyPtrListArray.super_CPtrList,
                                 memory);
              if (bVar7) {
                return;
              }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
              bVar7 = DeleteRwObjectsNotInFrustumInSectorList
                                (&CWorld::ms_aRepeatSectors[uVar9 & 0xf0 | uVar15 & 0xf].
                                  m_ptrListArray[2].super_CPtrList,memory);
              if (bVar7) {
                return;
              }
              uVar9 = uVar9 + 0x10;
              bVar7 = (int)uVar10 < iVar1;
              uVar10 = uVar10 + 1;
            } while (bVar7);
          }
          uVar15 = uVar15 - iVar13;
        } while (uVar15 != uVar16);
      }
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
      if (CWorld::ms_nCurrentScanCode == 0xffff) {
        CWorld::ClearScanCodes();
        CWorld::ms_nCurrentScanCode = 1;
      }
      else {
        CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
      }
      if (uVar11 != uVar16) {
        do {
          if ((int)uVar2 <= iVar1) {
            uVar15 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar15) {
              uVar15 = 0x77;
            }
            uVar12 = uVar2 << 4;
            uVar9 = uVar2;
            do {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
              uVar10 = uVar9;
              if (0x76 < (int)uVar9) {
                uVar10 = 0x77;
              }
              uVar10 = uVar15 + uVar10 * 0x78;
              bVar7 = DeleteRwObjectsBehindCameraInSectorList
                                ((CPtrList *)(CWorld::ms_aSectors + uVar10),memory);
              if (bVar7) {
                return;
              }
              bVar7 = DeleteRwObjectsBehindCameraInSectorList
                                (&CWorld::ms_aSectors[uVar10].m_dummyPtrListArray.super_CPtrList,
                                 memory);
              if (bVar7) {
                return;
              }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
              bVar7 = DeleteRwObjectsBehindCameraInSectorList
                                (&CWorld::ms_aRepeatSectors[uVar12 & 0xf0 | uVar11 & 0xf].
                                  m_ptrListArray[2].super_CPtrList,memory);
              if (bVar7) {
                return;
              }
              uVar12 = uVar12 + 0x10;
              bVar7 = (int)uVar9 < iVar1;
              uVar9 = uVar9 + 1;
            } while (bVar7);
          }
          uVar11 = uVar11 - iVar13;
        } while (uVar11 != uVar16);
      }
    }
    if (memory <= ms_memoryUsed) {
      do {
        bVar7 = RemoveLeastUsedModel(0);
        if (ms_memoryUsed < memory) {
          return;
        }
      } while (bVar7);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4984f0` | **COPY** | `(unique, 0x100005b8, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 1 | `0x4984f0` | **COPY** | `(unique, 0x100005bc, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 2 | `0x498528` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (ram, 0xa729dc, 4)` | Signed integer less-than-or-equal (<=) |
| 3 | `0x498528` | **CBRANCH** | `` | `(ram, 0x498550, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 4 | `0x49852c` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x49852c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x49852c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x49852c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x49852c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 11 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 12 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 13 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 14 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 15 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 16 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 17 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 18 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 19 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 20 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 22 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 23 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 24 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 25 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 26 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 28 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 29 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 30 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 31 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 32 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 34 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 35 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 36 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 37 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 38 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 40 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 41 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 42 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 43 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 44 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 46 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 47 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 48 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 49 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 50 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 52 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 53 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 54 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 55 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 56 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 58 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 59 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 60 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 61 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 62 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 64 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 65 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 66 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 67 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 68 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 70 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 71 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 72 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 73 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 74 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 76 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 77 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 78 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 79 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 80 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 82 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 83 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 84 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 85 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 86 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 88 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 89 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 90 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 91 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 92 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 93 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 94 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 95 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 96 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 97 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 98 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 99 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 100 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 101 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 102 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 103 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 104 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 105 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 106 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 107 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 108 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 109 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 110 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 112 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 113 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 114 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 115 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 116 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 118 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 119 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 120 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 121 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 122 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x49854c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 124 | `0x49854c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 125 | `0x49854c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 126 | `0x49854c` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 127 | `0x49854c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 128 | `0x49854c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x498568` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x498568` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x498568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000036a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x498574` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x498578` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x49857c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x49857c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005d8, 8), (unique, 0x100005e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x49857c` | **COPY** | `(unique, 0x100005d8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 137 | `0x49857c` | **COPY** | `(unique, 0x100005e0, 8)` | `(unique, 0x10000630, 8)` | Direct copy/assignment of a value |
| 138 | `0x49857c` | **CAST** | `(unique, 0x10000630, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 139 | `0x498580` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a8, 8)` | Load value from memory address |
| 140 | `0x498580` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 141 | `0x498580` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x498580` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x498580` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x10000548, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x498580` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000550, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x498580` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x498580` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000598, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x498588` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(ram, 0xcbb250, 4)` | Floating-point absolute value |
| 148 | `0x49858c` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(ram, 0xcbb254, 4)` | Floating-point absolute value |
| 149 | `0x498594` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 150 | `0x498598` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x42480000, 4)` | Floating-point division |
| 151 | `0x49859c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 152 | `0x4985a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 153 | `0x4985a4` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 154 | `0x4985a8` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 155 | `0x4985ac` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 156 | `0x4985ac` | **CBRANCH** | `` | `(ram, 0x4985e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x4985b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0xa, 4)` | Integer addition |
| 158 | `0x4985bc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 159 | `0x4985bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x4985bc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 161 | `0x4985bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4985c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xa, 4)` | Integer subtraction |
| 163 | `0x4985cc` | **CBRANCH** | `` | `(ram, 0x498620, 1), (unique, 0x1000024e, 1)` | Conditional branch based on boolean condition |
| 164 | `0x4985cc` | **FLOAT_LESSEQUAL** | `(unique, 0x1000024e, 1)` | `(ram, 0xcbb250, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 165 | `0x4985d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xa, 4)` | Integer subtraction |
| 166 | `0x4985d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Integer subtraction |
| 167 | `0x4985d8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100006e8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 168 | `0x4985d8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 169 | `0x4985d8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 170 | `0x4985d8` | **CAST** | `(unique, 0x100006e8, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 171 | `0x4985dc` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100006ec, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 172 | `0x4985dc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 173 | `0x4985dc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 174 | `0x4985dc` | **CAST** | `(unique, 0x100006ec, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 175 | `0x4985e0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 176 | `0x4985e4` | **BRANCH** | `` | `(ram, 0x49863c, 1)` | Unconditional jump to target address |
| 177 | `0x4985e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0xa, 4)` | Integer addition |
| 178 | `0x4985f4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 179 | `0x4985f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x4985f4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 181 | `0x4985f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x498600` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xa, 4)` | Integer subtraction |
| 183 | `0x498604` | **CBRANCH** | `` | `(ram, 0x498664, 1), (unique, 0x1000024f, 1)` | Conditional branch based on boolean condition |
| 184 | `0x498604` | **FLOAT_LESSEQUAL** | `(unique, 0x1000024f, 1)` | `(ram, 0xcbb254, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 185 | `0x498608` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xa, 4)` | Integer subtraction |
| 186 | `0x49860c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x2, 4)` | Integer subtraction |
| 187 | `0x498610` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000640, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 188 | `0x498610` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 189 | `0x498610` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 190 | `0x498610` | **CAST** | `(unique, 0x10000640, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 191 | `0x498614` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000644, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 192 | `0x498614` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 193 | `0x498614` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 194 | `0x498614` | **CAST** | `(unique, 0x10000644, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 195 | `0x498618` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 196 | `0x49861c` | **BRANCH** | `` | `(ram, 0x498680, 1)` | Unconditional jump to target address |
| 197 | `0x498620` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Integer addition |
| 198 | `0x498624` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0xa, 4)` | Integer addition |
| 199 | `0x49862c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100006e0, 4)` | Signed integer less-than (<) |
| 200 | `0x49862c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x49862c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 202 | `0x49862c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x49862c` | **CAST** | `(unique, 0x100006e0, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 204 | `0x498634` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100006e4, 4)` | Signed integer less-than (<) |
| 205 | `0x498634` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 206 | `0x498634` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 207 | `0x498634` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x498634` | **CAST** | `(unique, 0x100006e4, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 209 | `0x498638` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 210 | `0x49863c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x49863c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x49863c` | **MULTIEQUAL** | `(unique, 0x10000126, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x49864c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100006f0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 214 | `0x49864c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 215 | `0x49864c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 216 | `0x49864c` | **CAST** | `(unique, 0x100006f0, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 217 | `0x498654` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 218 | `0x498658` | **CBRANCH** | `` | `(ram, 0x4986ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x49865c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 220 | `0x498660` | **BRANCH** | `` | `(ram, 0x4986b4, 1)` | Unconditional jump to target address |
| 221 | `0x498664` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x2, 4)` | Integer addition |
| 222 | `0x498668` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0xa, 4)` | Integer addition |
| 223 | `0x498670` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000638, 4)` | Signed integer less-than (<) |
| 224 | `0x498670` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 225 | `0x498670` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 226 | `0x498670` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x498670` | **CAST** | `(unique, 0x10000638, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 228 | `0x498678` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x1000063c, 4)` | Signed integer less-than (<) |
| 229 | `0x498678` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 230 | `0x498678` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 231 | `0x498678` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x498678` | **CAST** | `(unique, 0x1000063c, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 233 | `0x49867c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 234 | `0x498680` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x498680` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x498680` | **MULTIEQUAL** | `(unique, 0x10000136, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x498690` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000648, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 238 | `0x498690` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 239 | `0x498690` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 240 | `0x498690` | **CAST** | `(unique, 0x10000648, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 241 | `0x49869c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 242 | `0x4986a0` | **CBRANCH** | `` | `(ram, 0x4987b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x4986a4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 244 | `0x4986a8` | **BRANCH** | `` | `(ram, 0x4987c0, 1)` | Unconditional jump to target address |
| 245 | `0x4986ac` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 246 | `0x4986ac` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4986ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4986ac` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4986ac` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4986ac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4986b0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 252 | `0x4986b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000126, 4), (register, 0x40b0, 4)` | Integer inequality comparison (!=) |
| 253 | `0x4986b4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4986b4` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x4986b4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x4986b4` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4986b4` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x4986bc` | **CBRANCH** | `` | `(ram, 0x4986e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 259 | `0x4986c0` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4986c0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4986c0` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4986c0` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4986c0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4986c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100005b8, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 265 | `0x4986c4` | **CBRANCH** | `` | `(ram, 0x4988b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 266 | `0x4986c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0xa, 4)` | Integer addition |
| 267 | `0x4986cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Integer subtraction |
| 268 | `0x4986d8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000728, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 269 | `0x4986d8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 270 | `0x4986d8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 271 | `0x4986d8` | **CAST** | `(unique, 0x10000728, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 272 | `0x4986dc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x1000072c, 4)` | Signed integer less-than (<) |
| 273 | `0x4986dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 274 | `0x4986dc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 275 | `0x4986dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x4986dc` | **CAST** | `(unique, 0x1000072c, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 277 | `0x4986e0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 278 | `0x4986e4` | **BRANCH** | `` | `(ram, 0x4988cc, 1)` | Unconditional jump to target address |
| 279 | `0x4986e8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x2b900, 4), (const, 0x4, 4)` | Left bit shift |
| 280 | `0x498704` | **BRANCH** | `` | `(ram, 0x498794, 1)` | Unconditional jump to target address |
| 281 | `0x498710` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100006f8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 282 | `0x498710` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 283 | `0x498710` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40d0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 284 | `0x498710` | **CAST** | `(unique, 0x100006f8, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 285 | `0x498718` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100006fc, 4)` | Signed integer less-than (<) |
| 286 | `0x498718` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 287 | `0x498718` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 288 | `0x498718` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x498718` | **CAST** | `(unique, 0x100006fc, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 290 | `0x49871c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d0, 4), (const, 0xf, 4)` | Bitwise AND |
| 291 | `0x49871c` | **COPY** | `(unique, 0x100005ec, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 292 | `0x49871c` | **COPY** | `(unique, 0x100005f0, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 293 | `0x498720` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100005ec, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x498720` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100005f0, 4), (unique, 0x100005f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x498720` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x498720` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x498720` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x498720` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x498720` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x498724` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000700, 4)` | Signed integer less-than (<) |
| 301 | `0x498724` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 302 | `0x498724` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 303 | `0x498724` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005d4, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x498724` | **COPY** | `(unique, 0x100005d4, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 305 | `0x498724` | **CAST** | `(unique, 0x10000700, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 306 | `0x49872c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 307 | `0x49872c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 308 | `0x49872c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 309 | `0x49872c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 310 | `0x498730` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x498730` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000027a, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x498738` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x498e78, 8), (unique, 0x10000704, 8), (register, 0x4000, 4)` | Direct function call |
| 313 | `0x498738` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x498738` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x498738` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x498738` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x498738` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x498738` | **CAST** | `(unique, 0x10000704, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 319 | `0x49873c` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 320 | `0x498744` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x498744` | **PTRADD** | `(unique, 0x1000041a, 8)` | `(unique, 0x100002aa, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x498744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000041a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x49874c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x498e78, 8), (unique, 0x1000070c, 8), (register, 0x4000, 4)` | Direct function call |
| 324 | `0x49874c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x49874c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x49874c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x49874c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x49874c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x49874c` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 330 | `0x498750` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 331 | `0x49875c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf0, 4)` | Bitwise AND |
| 332 | `0x498760` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 333 | `0x498768` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 334 | `0x49876c` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x49876c` | **PTRADD** | `(unique, 0x1000042a, 8)` | `(unique, 0x1000030a, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x49876c` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x49876c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000432, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x498774` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x498e78, 8), (unique, 0x10000714, 8), (register, 0x4000, 4)` | Direct function call |
| 339 | `0x498774` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x498774` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x498774` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x498774` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x498774` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x498774` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 345 | `0x498778` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 346 | `0x498780` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer addition |
| 347 | `0x498788` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 348 | `0x49878c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000071c, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 349 | `0x49878c` | **CBRANCH** | `` | `(ram, 0x498720, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 350 | `0x49878c` | **COPY** | `(unique, 0x100005f4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 351 | `0x49878c` | **CAST** | `(unique, 0x1000071c, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 352 | `0x498794` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000126, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x498794` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x498794` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x498794` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x498794` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x498794` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x49879c` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100006f4, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 359 | `0x49879c` | **CBRANCH** | `` | `(ram, 0x498708, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 360 | `0x49879c` | **CAST** | `(unique, 0x100006f4, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 361 | `0x4987a0` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x4987a0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x4987a0` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x4987a0` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x4987a0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x4987a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d0, 4), (register, 0x4048, 4)` | Integer addition |
| 367 | `0x4987ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (register, 0x40b0, 4)` | Integer inequality comparison (!=) |
| 368 | `0x4987b0` | **CBRANCH** | `` | `(ram, 0x498794, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 369 | `0x4987b8` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 370 | `0x4987b8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4987b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4987b8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4987b8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4987b8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x808, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4987bc` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 376 | `0x4987c0` | **INT_NOTEQUAL** | `(unique, 0x1000050a, 1)` | `(unique, 0x1000050b, 4), (register, 0x40a8, 4)` | Integer inequality comparison (!=) |
| 377 | `0x4987c8` | **CBRANCH** | `` | `(ram, 0x4987f4, 1), (unique, 0x1000050a, 1)` | Conditional branch based on boolean condition |
| 378 | `0x4987c8` | **MULTIEQUAL** | `(unique, 0x1000050b, 4)` | `(unique, 0x23d00, 4), (unique, 0x10000136, 4), (unique, 0x10000136, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x4987c8` | **MULTIEQUAL** | `(unique, 0x1000050f, 2)` | `(ram, 0xd18350, 2), (unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x4987c8` | **MULTIEQUAL** | `(unique, 0x10000511, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x4987c8` | **MULTIEQUAL** | `(unique, 0x10000515, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x4987c8` | **MULTIEQUAL** | `(unique, 0x1000051d, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x4987c8` | **MULTIEQUAL** | `(unique, 0x10000521, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x4987d0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100005bc, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 385 | `0x4987d0` | **CBRANCH** | `` | `(ram, 0x4988f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 386 | `0x4987d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0xa, 4)` | Integer addition |
| 387 | `0x4987d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x2, 4)` | Integer subtraction |
| 388 | `0x4987e4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000680, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 389 | `0x4987e4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 390 | `0x4987e4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 391 | `0x4987e4` | **CAST** | `(unique, 0x10000680, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 392 | `0x4987e8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000684, 4)` | Signed integer less-than (<) |
| 393 | `0x4987e8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 394 | `0x4987e8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 395 | `0x4987e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x4987e8` | **CAST** | `(unique, 0x10000684, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 397 | `0x4987ec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 398 | `0x4987f0` | **BRANCH** | `` | `(ram, 0x49890c, 1)` | Unconditional jump to target address |
| 399 | `0x49880c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000650, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 400 | `0x49880c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 401 | `0x49880c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x1000050b, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 402 | `0x49880c` | **CAST** | `(unique, 0x10000650, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| 403 | `0x498818` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000654, 4)` | Signed integer less-than (<) |
| 404 | `0x498818` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 405 | `0x498818` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 406 | `0x498818` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x498818` | **CAST** | `(unique, 0x10000654, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 408 | `0x498820` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 409 | `0x498824` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000023a, 4), (const, 0x4, 4)` | Left bit shift |
| 410 | `0x498824` | **INT_AND** | `(unique, 0x1000023a, 4)` | `(unique, 0x1000050b, 4), (const, 0xf, 4)` | Bitwise AND |
| 411 | `0x498824` | **COPY** | `(unique, 0x10000600, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 412 | `0x498828` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000600, 4), (unique, 0x10000604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x498828` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(unique, 0x10000511, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x498828` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000515, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x498828` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(unique, 0x1000051d, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x498828` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(unique, 0x10000521, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x498828` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x1000050f, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x49882c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000658, 4)` | Signed integer less-than (<) |
| 419 | `0x49882c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 420 | `0x49882c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 421 | `0x49882c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005d0, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x49882c` | **COPY** | `(unique, 0x100005d0, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 423 | `0x49882c` | **CAST** | `(unique, 0x10000658, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 424 | `0x498830` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 425 | `0x498830` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 426 | `0x498830` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 427 | `0x498834` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x498834` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000282, 8), (register, 0x40d0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x49883c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x498e78, 8), (unique, 0x1000065c, 8), (register, 0x4000, 4)` | Direct function call |
| 430 | `0x49883c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x49883c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x49883c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x49883c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x49883c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x49883c` | **CAST** | `(unique, 0x1000065c, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 436 | `0x498840` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 437 | `0x498848` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x498848` | **PTRADD** | `(unique, 0x10000442, 8)` | `(unique, 0x100002ba, 8), (register, 0x40d0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x498848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000442, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x498850` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x498e78, 8), (unique, 0x10000664, 8), (register, 0x4000, 4)` | Direct function call |
| 441 | `0x498850` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x498850` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x498850` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x498850` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x498850` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x498850` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 447 | `0x498854` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 448 | `0x498860` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xf, 4)` | Bitwise AND |
| 449 | `0x498864` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 450 | `0x49886c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 451 | `0x498870` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x498870` | **PTRADD** | `(unique, 0x10000452, 8)` | `(unique, 0x1000031a, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x498870` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x498870` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000045a, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x498874` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x498e78, 8), (unique, 0x1000066c, 8), (register, 0x4000, 4)` | Direct function call |
| 456 | `0x498874` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x498874` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x498874` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x498874` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x498874` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x7eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x498874` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 462 | `0x498878` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 463 | `0x498884` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 464 | `0x498888` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000674, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 465 | `0x498888` | **CBRANCH** | `` | `(ram, 0x498828, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 466 | `0x498888` | **COPY** | `(unique, 0x10000604, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 467 | `0x498888` | **CAST** | `(unique, 0x10000674, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 468 | `0x498898` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x1000064c, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 469 | `0x498898` | **CBRANCH** | `` | `(ram, 0x49880c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 470 | `0x498898` | **CAST** | `(unique, 0x1000064c, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 471 | `0x49889c` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(unique, 0x10000511, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x49889c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000515, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x49889c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(unique, 0x1000051d, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x49889c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(unique, 0x10000521, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x49889c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x1000050f, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x4988a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000050b, 4), (register, 0x4048, 4)` | Integer addition |
| 477 | `0x4988b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Integer addition |
| 478 | `0x4988b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xa, 4)` | Integer subtraction |
| 479 | `0x4988c0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000720, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 480 | `0x4988c0` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 481 | `0x4988c0` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 482 | `0x4988c0` | **CAST** | `(unique, 0x10000720, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 483 | `0x4988c4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000724, 4)` | Signed integer less-than (<) |
| 484 | `0x4988c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 485 | `0x4988c4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 486 | `0x4988c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x4988c4` | **CAST** | `(unique, 0x10000724, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 488 | `0x4988c8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 489 | `0x4988cc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x4988cc` | **MULTIEQUAL** | `(unique, 0x10000196, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x4988cc` | **MULTIEQUAL** | `(unique, 0x1000019a, 4)` | `(unique, 0x3b200, 4), (unique, 0x2b900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x4988e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 493 | `0x4988e4` | **CBRANCH** | `` | `(ram, 0x498930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 494 | `0x4988e8` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 495 | `0x4988ec` | **BRANCH** | `` | `(ram, 0x498938, 1)` | Unconditional jump to target address |
| 496 | `0x4988f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x2, 4)` | Integer addition |
| 497 | `0x4988f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xa, 4)` | Integer subtraction |
| 498 | `0x498900` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000678, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 499 | `0x498900` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 500 | `0x498900` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x78c00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 501 | `0x498900` | **CAST** | `(unique, 0x10000678, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 502 | `0x498904` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x1000067c, 4)` | Signed integer less-than (<) |
| 503 | `0x498904` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 504 | `0x498904` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 505 | `0x498904` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x498904` | **CAST** | `(unique, 0x1000067c, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 507 | `0x498908` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 508 | `0x49890c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x49890c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x49890c` | **MULTIEQUAL** | `(unique, 0x100001aa, 4)` | `(unique, 0x3b200, 4), (unique, 0x2b900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x498920` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000050f, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 512 | `0x498924` | **CBRANCH** | `` | `(ram, 0x498a3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 513 | `0x498928` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x1000050f, 2), (const, 0x1, 2)` | Integer addition |
| 514 | `0x49892c` | **BRANCH** | `` | `(ram, 0x498a44, 1)` | Unconditional jump to target address |
| 515 | `0x498930` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 516 | `0x498930` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x498930` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x498930` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x498930` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x498930` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x498934` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 522 | `0x498938` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000019a, 4), (unique, 0x10000196, 4)` | Integer inequality comparison (!=) |
| 523 | `0x498938` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x498938` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x498938` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x498938` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x498938` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x498940` | **CBRANCH** | `` | `(ram, 0x498958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 529 | `0x498944` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x498944` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x498944` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x498944` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x498944` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x49894c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 535 | `0x49894c` | **CBRANCH** | `` | `(ram, 0x498bbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 536 | `0x498950` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 537 | `0x498954` | **BRANCH** | `` | `(ram, 0x498bc4, 1)` | Unconditional jump to target address |
| 538 | `0x498958` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x2b900, 4), (const, 0x4, 4)` | Left bit shift |
| 539 | `0x498974` | **BRANCH** | `` | `(ram, 0x498a04, 1)` | Unconditional jump to target address |
| 540 | `0x498974` | **COPY** | `(unique, 0x100005e8, 4)` | `(unique, 0x1000019a, 4)` | Direct copy/assignment of a value |
| 541 | `0x49897c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000734, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 542 | `0x49897c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 543 | `0x49897c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 544 | `0x49897c` | **CAST** | `(unique, 0x10000734, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 545 | `0x498984` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000738, 4)` | Signed integer less-than (<) |
| 546 | `0x498984` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 547 | `0x498984` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 548 | `0x498984` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x498984` | **CAST** | `(unique, 0x10000738, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 550 | `0x498988` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c8, 4), (const, 0xf, 4)` | Bitwise AND |
| 551 | `0x49898c` | **COPY** | `(unique, 0x10000608, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 552 | `0x49898c` | **COPY** | `(unique, 0x1000060c, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 553 | `0x498990` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000608, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x498990` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x1000060c, 4), (unique, 0x10000610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x498990` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x498990` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x498990` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x498990` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x498990` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x498994` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x1000073c, 4)` | Signed integer less-than (<) |
| 561 | `0x498994` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 562 | `0x498994` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 563 | `0x498994` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005cc, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x498994` | **COPY** | `(unique, 0x100005cc, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 565 | `0x498994` | **CAST** | `(unique, 0x1000073c, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 566 | `0x49899c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 567 | `0x49899c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 568 | `0x49899c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 569 | `0x49899c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 570 | `0x4989a0` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x4989a0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000028a, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x4989a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x498f7c, 8), (unique, 0x10000740, 8), (register, 0x4000, 4)` | Direct function call |
| 573 | `0x4989a8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4989a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4989a8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4989a8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4989a8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4989a8` | **CAST** | `(unique, 0x10000740, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 579 | `0x4989ac` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 580 | `0x4989b4` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x4989b4` | **PTRADD** | `(unique, 0x1000046a, 8)` | `(unique, 0x100002ca, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x4989b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000046a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x4989bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x498f7c, 8), (unique, 0x10000748, 8), (register, 0x4000, 4)` | Direct function call |
| 584 | `0x4989bc` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4989bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4989bc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4989bc` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4989bc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4989bc` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 590 | `0x4989c0` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 591 | `0x4989cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d0, 4), (const, 0xf0, 4)` | Bitwise AND |
| 592 | `0x4989d0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 593 | `0x4989d8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 594 | `0x4989dc` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x4989dc` | **PTRADD** | `(unique, 0x1000047a, 8)` | `(unique, 0x1000032a, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x4989dc` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x4989dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000482, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x4989e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x498f7c, 8), (unique, 0x10000750, 8), (register, 0x4000, 4)` | Direct function call |
| 599 | `0x4989e4` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4989e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4989e4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4989e4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4989e4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4989e4` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 605 | `0x4989e8` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 606 | `0x4989f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x10, 4)` | Integer addition |
| 607 | `0x4989f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 608 | `0x4989fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000758, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 609 | `0x4989fc` | **CBRANCH** | `` | `(ram, 0x498990, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 610 | `0x4989fc` | **COPY** | `(unique, 0x10000610, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 611 | `0x4989fc` | **CAST** | `(unique, 0x10000758, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 612 | `0x498a04` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100005e8, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x498a04` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x498a04` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x498a04` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x498a04` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x498a04` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x498a10` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000730, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 619 | `0x498a10` | **CBRANCH** | `` | `(ram, 0x498978, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 620 | `0x498a10` | **CAST** | `(unique, 0x10000730, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 621 | `0x498a14` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x498a14` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x498a14` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x498a14` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x498a14` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x498a1c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40c8, 4), (register, 0x4040, 4)` | Integer subtraction |
| 627 | `0x498a20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (unique, 0x10000196, 4)` | Integer inequality comparison (!=) |
| 628 | `0x498a24` | **CBRANCH** | `` | `(ram, 0x498a04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 629 | `0x498a3c` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 630 | `0x498a3c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(unique, 0x10000511, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x498a3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000515, 8), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x498a3c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(unique, 0x1000051d, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x498a3c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(unique, 0x10000521, 4), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x498a3c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x1000050f, 2), (const, 0x71a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x498a40` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 636 | `0x498a44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001aa, 4), (register, 0x40a8, 4)` | Integer inequality comparison (!=) |
| 637 | `0x498a44` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x498a44` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(unique, 0x10000511, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x498a44` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000515, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x498a44` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(unique, 0x1000051d, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x498a44` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(unique, 0x10000521, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x498a4c` | **CBRANCH** | `` | `(ram, 0x498bd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 643 | `0x498a4c` | **COPY** | `(unique, 0x100005fc, 4)` | `(unique, 0x100001aa, 4)` | Direct copy/assignment of a value |
| 644 | `0x498a70` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000068c, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 645 | `0x498a70` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 646 | `0x498a70` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 647 | `0x498a70` | **CAST** | `(unique, 0x1000068c, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 648 | `0x498a7c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000690, 4)` | Signed integer less-than (<) |
| 649 | `0x498a7c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 650 | `0x498a7c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 651 | `0x498a7c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x498a7c` | **CAST** | `(unique, 0x10000690, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 653 | `0x498a84` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 654 | `0x498a88` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000242, 4), (const, 0x4, 4)` | Left bit shift |
| 655 | `0x498a88` | **INT_AND** | `(unique, 0x10000242, 4)` | `(register, 0x40c0, 4), (const, 0xf, 4)` | Bitwise AND |
| 656 | `0x498a88` | **COPY** | `(unique, 0x10000614, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 657 | `0x498a8c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000614, 4), (unique, 0x10000618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x498a8c` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x498a8c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x498a8c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x498a8c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x498a8c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x498a90` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000694, 4)` | Signed integer less-than (<) |
| 664 | `0x498a90` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 665 | `0x498a90` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 666 | `0x498a90` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005c8, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x498a90` | **COPY** | `(unique, 0x100005c8, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 668 | `0x498a90` | **CAST** | `(unique, 0x10000694, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 669 | `0x498a94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 670 | `0x498a94` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 671 | `0x498a94` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 672 | `0x498a98` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x498a98` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000292, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x498aa0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x498f7c, 8), (unique, 0x10000698, 8), (register, 0x4000, 4)` | Direct function call |
| 675 | `0x498aa0` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x498aa0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x498aa0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x498aa0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x498aa0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x498aa0` | **CAST** | `(unique, 0x10000698, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 681 | `0x498aa4` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 682 | `0x498aac` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x498aac` | **PTRADD** | `(unique, 0x10000492, 8)` | `(unique, 0x100002da, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x498aac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000492, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x498ab4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x498f7c, 8), (unique, 0x100006a0, 8), (register, 0x4000, 4)` | Direct function call |
| 686 | `0x498ab4` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x498ab4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x498ab4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x498ab4` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x498ab4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x498ab4` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 692 | `0x498ab8` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 693 | `0x498abc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xf, 4)` | Bitwise AND |
| 694 | `0x498ac0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 695 | `0x498ac4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 696 | `0x498ac8` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x498ac8` | **PTRADD** | `(unique, 0x100004a2, 8)` | `(unique, 0x1000033a, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x498ac8` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x498ac8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004aa, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x498ad0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x498f7c, 8), (unique, 0x100006a8, 8), (register, 0x4000, 4)` | Direct function call |
| 701 | `0x498ad0` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x498ad0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x498ad0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x498ad0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x498ad0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x498ad0` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 707 | `0x498ad4` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 708 | `0x498ae0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 709 | `0x498ae4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100006b0, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 710 | `0x498ae4` | **CBRANCH** | `` | `(ram, 0x498a8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 711 | `0x498ae4` | **COPY** | `(unique, 0x10000618, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 712 | `0x498ae4` | **CAST** | `(unique, 0x100006b0, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 713 | `0x498aec` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100005f8, 4), (unique, 0x100005fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x498aec` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x498aec` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x498aec` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x498aec` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x498aec` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x498af4` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000688, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 720 | `0x498af4` | **CBRANCH** | `` | `(ram, 0x498a70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 721 | `0x498af4` | **CAST** | `(unique, 0x10000688, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 722 | `0x498af8` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x498af8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x498af8` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x498af8` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x498af8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x498afc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40c0, 4), (register, 0x4040, 4)` | Integer subtraction |
| 728 | `0x498b00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (register, 0x40a8, 4)` | Integer inequality comparison (!=) |
| 729 | `0x498b04` | **CBRANCH** | `` | `(ram, 0x498aec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 730 | `0x498b04` | **COPY** | `(unique, 0x100005f8, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 731 | `0x498b0c` | **INT_NOTEQUAL** | `(unique, 0x10000525, 1)` | `(unique, 0x10000526, 4), (register, 0x40a8, 4)` | Integer inequality comparison (!=) |
| 732 | `0x498b10` | **CBRANCH** | `` | `(ram, 0x498bd0, 1), (unique, 0x10000525, 1)` | Conditional branch based on boolean condition |
| 733 | `0x498b10` | **MULTIEQUAL** | `(unique, 0x10000526, 4)` | `(unique, 0x79a00, 4), (unique, 0x100001aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x498b10` | **MULTIEQUAL** | `(unique, 0x1000052a, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x498b10` | **MULTIEQUAL** | `(unique, 0x1000052e, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x498b10` | **MULTIEQUAL** | `(unique, 0x10000536, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x498b10` | **MULTIEQUAL** | `(unique, 0x1000053a, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x498b10` | **MULTIEQUAL** | `(unique, 0x1000053e, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x498b24` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100006b4, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 740 | `0x498b24` | **CBRANCH** | `` | `(ram, 0x498ba4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 741 | `0x498b24` | **CAST** | `(unique, 0x100006b4, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 742 | `0x498b2c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100006b8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 743 | `0x498b2c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 744 | `0x498b2c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x10000526, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 745 | `0x498b2c` | **CAST** | `(unique, 0x100006b8, 4)` | `(unique, 0x10000526, 4)` | Type cast without changing bit representation |
| 746 | `0x498b38` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100006bc, 4)` | Signed integer less-than (<) |
| 747 | `0x498b38` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 748 | `0x498b38` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 749 | `0x498b38` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x498b38` | **CAST** | `(unique, 0x100006bc, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 751 | `0x498b40` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 752 | `0x498b44` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000024a, 4), (const, 0x4, 4)` | Left bit shift |
| 753 | `0x498b44` | **INT_AND** | `(unique, 0x1000024a, 4)` | `(unique, 0x10000526, 4), (const, 0xf, 4)` | Bitwise AND |
| 754 | `0x498b44` | **COPY** | `(unique, 0x1000061c, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 755 | `0x498b48` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x1000061c, 4), (unique, 0x10000620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x498b48` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(unique, 0x1000052a, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x498b48` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x1000052e, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x498b48` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(unique, 0x10000536, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x498b48` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(unique, 0x1000053a, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x498b48` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x1000053e, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x498b4c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100006c0, 4)` | Signed integer less-than (<) |
| 762 | `0x498b4c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 763 | `0x498b4c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 764 | `0x498b4c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005c0, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x498b4c` | **COPY** | `(unique, 0x100005c0, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 766 | `0x498b4c` | **CAST** | `(unique, 0x100006c0, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 767 | `0x498b50` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 768 | `0x498b50` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 769 | `0x498b50` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 770 | `0x498b54` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x498b54` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000029a, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x498b5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x498e78, 8), (unique, 0x100006c4, 8), (register, 0x4000, 4)` | Direct function call |
| 773 | `0x498b5c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x498b5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x498b5c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x498b5c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x498b5c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x498b5c` | **CAST** | `(unique, 0x100006c4, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 779 | `0x498b60` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 780 | `0x498b68` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x498b68` | **PTRADD** | `(unique, 0x100004ba, 8)` | `(unique, 0x100002ea, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 782 | `0x498b68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x498b70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x498e78, 8), (unique, 0x100006cc, 8), (register, 0x4000, 4)` | Direct function call |
| 784 | `0x498b70` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x498b70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x498b70` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x498b70` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x498b70` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x498b70` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 790 | `0x498b74` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 791 | `0x498b78` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xf, 4)` | Bitwise AND |
| 792 | `0x498b7c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 793 | `0x498b80` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 794 | `0x498b84` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x498b84` | **PTRADD** | `(unique, 0x100004ca, 8)` | `(unique, 0x1000034a, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 796 | `0x498b84` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x498b84` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004d2, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 798 | `0x498b8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x498e78, 8), (unique, 0x100006d4, 8), (register, 0x4000, 4)` | Direct function call |
| 799 | `0x498b8c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x498b8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x498b8c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x498b8c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x498b8c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x498b8c` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 805 | `0x498b90` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 806 | `0x498b9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 807 | `0x498ba0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100006dc, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 808 | `0x498ba0` | **CBRANCH** | `` | `(ram, 0x498b48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 809 | `0x498ba0` | **COPY** | `(unique, 0x10000620, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 810 | `0x498ba0` | **CAST** | `(unique, 0x100006dc, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 811 | `0x498ba4` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(unique, 0x1000052a, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x498ba4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(unique, 0x1000052e, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x498ba4` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(unique, 0x10000536, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x498ba4` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(unique, 0x1000053a, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x498ba4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x1000053e, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x498ba8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000526, 4), (register, 0x4040, 4)` | Integer subtraction |
| 817 | `0x498bbc` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 818 | `0x498bbc` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x498bbc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x498bbc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x498bbc` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x498bbc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x498bc0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 824 | `0x498bc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000019a, 4), (unique, 0x10000196, 4)` | Integer inequality comparison (!=) |
| 825 | `0x498bc4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x498bc4` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x498bc4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x498bc4` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x498bc4` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x498bcc` | **CBRANCH** | `` | `(ram, 0x498c08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 831 | `0x498bd0` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (unique, 0x1000052a, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x498bd0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (unique, 0x1000052e, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x498bd0` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (unique, 0x10000536, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x498bd0` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (unique, 0x1000053a, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x498bd0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (unique, 0x1000053e, 2)...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x498be0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (ram, 0xa729dc, 4)` | Signed integer less-than-or-equal (<=) |
| 837 | `0x498be0` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 838 | `0x498be4` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x498be4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x498be4` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x498be4` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x498be4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x498be8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x497c70, 8), (const, 0x0, 4)` | Direct function call |
| 844 | `0x498be8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x498be8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x498be8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x498be8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x498be8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x498bfc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xa729dc, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 850 | `0x498bfc` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 851 | `0x498c00` | **CBRANCH** | `` | `(ram, 0x498be4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 852 | `0x498c08` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x2b900, 4), (const, 0x4, 4)` | Left bit shift |
| 853 | `0x498c20` | **BRANCH** | `` | `(ram, 0x498cb4, 1)` | Unconditional jump to target address |
| 854 | `0x498c2c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000760, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 855 | `0x498c2c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 856 | `0x498c2c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 857 | `0x498c2c` | **CAST** | `(unique, 0x10000760, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 858 | `0x498c34` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000764, 4)` | Signed integer less-than (<) |
| 859 | `0x498c34` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 860 | `0x498c34` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 861 | `0x498c34` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x498c34` | **CAST** | `(unique, 0x10000764, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 863 | `0x498c38` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c8, 4), (const, 0xf, 4)` | Bitwise AND |
| 864 | `0x498c3c` | **COPY** | `(unique, 0x10000624, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 865 | `0x498c3c` | **COPY** | `(unique, 0x10000628, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 866 | `0x498c40` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000624, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x498c40` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000628, 4), (unique, 0x1000062c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x498c40` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x498c40` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x498c40` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x498c40` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x498c40` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x498c44` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000768, 4)` | Signed integer less-than (<) |
| 874 | `0x498c44` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 875 | `0x498c44` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 876 | `0x498c44` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005c4, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x498c44` | **COPY** | `(unique, 0x100005c4, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 878 | `0x498c44` | **CAST** | `(unique, 0x10000768, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 879 | `0x498c4c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 880 | `0x498c4c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 881 | `0x498c4c` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 882 | `0x498c4c` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 883 | `0x498c50` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x498c50` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100002a2, 8), (register, 0x40d0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 885 | `0x498c58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x498e78, 8), (unique, 0x1000076c, 8), (register, 0x4000, 4)` | Direct function call |
| 886 | `0x498c58` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x498c58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x498c58` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x498c58` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x498c58` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x498c58` | **CAST** | `(unique, 0x1000076c, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 892 | `0x498c5c` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 893 | `0x498c64` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x498c64` | **PTRADD** | `(unique, 0x100004e2, 8)` | `(unique, 0x100002fa, 8), (register, 0x40d0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 895 | `0x498c64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x498c6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x498e78, 8), (unique, 0x10000774, 8), (register, 0x4000, 4)` | Direct function call |
| 897 | `0x498c6c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x498c6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x498c6c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x498c6c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x498c6c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x498c6c` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 903 | `0x498c70` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 904 | `0x498c7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0xf0, 4)` | Bitwise AND |
| 905 | `0x498c80` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 906 | `0x498c88` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 907 | `0x498c8c` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x498c8c` | **PTRADD** | `(unique, 0x100004f2, 8)` | `(unique, 0x1000035a, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 909 | `0x498c8c` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x498c8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004fa, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 911 | `0x498c94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x498e78, 8), (unique, 0x1000077c, 8), (register, 0x4000, 4)` | Direct function call |
| 912 | `0x498c94` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x498c94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x498c94` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x498c94` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x498c94` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x498c94` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 918 | `0x498c98` | **CBRANCH** | `` | `(ram, 0x49852c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 919 | `0x498ca0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x10, 4)` | Integer addition |
| 920 | `0x498ca8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 921 | `0x498cac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000784, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 922 | `0x498cac` | **CBRANCH** | `` | `(ram, 0x498c40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 923 | `0x498cac` | **COPY** | `(unique, 0x1000062c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 924 | `0x498cac` | **CAST** | `(unique, 0x10000784, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 925 | `0x498cb4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000019a, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x498cb4` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x498cb4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x498cb4` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x498cb4` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x498cb4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x498cc4` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x1000075c, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 932 | `0x498cc4` | **CBRANCH** | `` | `(ram, 0x498c24, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 933 | `0x498cc4` | **CAST** | `(unique, 0x1000075c, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 934 | `0x498cc8` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x498cc8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x498cc8` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x498cc8` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x498cc8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x498cd4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40c8, 4), (register, 0x4040, 4)` | Integer subtraction |
| 940 | `0x498cd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (unique, 0x10000196, 4)` | Integer inequality comparison (!=) |
| 941 | `0x498cdc` | **CBRANCH** | `` | `(ram, 0x498cb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 1217 | 2957 | 1740 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 244 | 2958 | 2714 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 1448 | 2957 | 1509 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 1235 | 2957 | 1722 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 537 | 2958 | 2421 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 262 | 2958 | 2696 |
| memory | (register, 0x4000, 4) | ? | — | 64 | 2027 | 1963 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 820 | 2924 | 2104 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 815 | 2924 | 2109 |
| uVar3 | (unique, 0x51400, 4) | ? | — | 823 | 9043 | 8220 |
| uVar3 | (unique, 0x100005cc, 4) | ? | — | 2924 | 9055 | 6131 |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 1284 | 9104 | 7820 |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 311 | 9137 | 8826 |
| fVar5 | (unique, 0x100005b8, 4) | ? | — | 362 | 9050 | 8688 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2959 | 8816 | 5857 |
| pCVar4 | (unique, 0x100005d8, 8) | ? | — | 2959 | 9058 | 6099 |
| pCVar4 | (unique, 0x100005e0, 8) | ? | — | 2959 | 9059 | 6100 |
| bVar7 | (unique, 0x2400, 1) | ? | — | 2052 | 2053 | 1 |
| bVar7 | (unique, 0x2400, 1) | ? | — | 1814 | 1815 | 1 |
| bVar7 | (unique, 0x2400, 1) | ? | — | 1651 | 1652 | 1 |
| bVar7 | (unique, 0x2400, 1) | ? | — | 1163 | 1164 | 1 |
| bVar7 | (unique, 0x2400, 1) | ? | — | 921 | 922 | 1 |
| bVar7 | (unique, 0x2400, 1) | ? | — | 709 | 710 | 1 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1978 | 1983 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 2001 | 2006 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 2027 | 2032 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1743 | 1748 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1766 | 1771 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1789 | 1794 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1580 | 1585 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1603 | 1608 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1626 | 1631 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1079 | 1084 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1102 | 1107 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1131 | 1136 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 837 | 842 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 860 | 865 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 889 | 894 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 625 | 630 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 648 | 653 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 677 | 682 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 487 | 509 | 22 |
| fVar6 | (unique, 0x100005bc, 4) | ? | — | 1337 | 9051 | 7714 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 901 | 7188 | 6287 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 1962 | 9041 | 7079 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 1564 | 9047 | 7483 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 1962 | 2933 | 971 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 1957 | 2933 | 976 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 1564 | 2910 | 1346 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 1559 | 2910 | 1351 |
| uVar9 | (unique, 0x100005c0, 4) | ? | — | 2910 | 9052 | 6142 |
| uVar9 | (unique, 0x100005d0, 4) | ? | — | 2933 | 9056 | 6123 |
| uVar9 | (unique, 0x100005f0, 4) | ? | — | 7074 | 9062 | 1988 |
| uVar9 | (unique, 0x100005f4, 4) | ? | — | 7074 | 9063 | 1989 |
| uVar9 | (unique, 0x10000608, 4) | ? | — | 7188 | 9068 | 1880 |
| uVar9 | (unique, 0x10000614, 4) | ? | — | 7220 | 9071 | 1851 |
| uVar9 | (unique, 0x10000618, 4) | ? | — | 7220 | 9072 | 1852 |
| uVar9 | (unique, 0x10000628, 4) | ? | — | 7299 | 9076 | 1777 |
| uVar9 | (unique, 0x1000062c, 4) | ? | — | 7299 | 9077 | 1778 |
| uVar9 | (register, 0x40a8, 4) | ? | — | 1772 | 9103 | 7331 |
| uVar9 | (register, 0x40a8, 4) | ? | — | 1159 | 9124 | 7965 |
| uVar9 | (register, 0x40a8, 4) | ? | — | 705 | 9144 | 8439 |
| uVar9 | (register, 0x40d0, 4) | ? | — | 869 | 7188 | 6319 |
| iVar8 | (register, 0x4048, 4) | ? | — | 1892 | 7033 | 5141 |
| iVar8 | (register, 0x4048, 4) | ? | — | 7031 | 7033 | 2 |
| iVar8 | (register, 0x4048, 4) | ? | — | 7032 | 7033 | 1 |
| iVar8 | (register, 0x4048, 4) | ? | — | 1000 | 7011 | 6011 |
| iVar8 | (register, 0x4048, 4) | ? | — | 7009 | 7011 | 2 |
| iVar8 | (register, 0x4048, 4) | ? | — | 7010 | 7011 | 1 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 2061 | 9079 | 7018 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 1342 | 9095 | 7753 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 1172 | 9112 | 7940 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 367 | 9128 | 8761 |
| uVar11 | (unique, 0x2b900, 4) | ? | — | 1269 | 7003 | 5734 |
| uVar11 | (unique, 0x2b900, 4) | ? | — | 1843 | 7174 | 5331 |
| uVar11 | (unique, 0x2b900, 4) | ? | — | 296 | 6977 | 6681 |
| uVar11 | (unique, 0x2b900, 4) | ? | — | 950 | 7159 | 6209 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 2955 | 7003 | 4048 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 2085 | 2955 | 870 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 2944 | 7174 | 4230 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 1367 | 2944 | 1577 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 2956 | 6977 | 4021 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 1196 | 2956 | 1760 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 2946 | 7159 | 4213 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 392 | 2946 | 2554 |
| uVar11 | (unique, 0x79a00, 4) | ? | — | 1656 | 8808 | 7152 |
| uVar11 | (unique, 0x79a00, 4) | ? | — | 549 | 7065 | 6516 |
| uVar11 | (unique, 0x1000019a, 4) | ? | — | 429 | 9060 | 8631 |
| uVar11 | (unique, 0x100001aa, 4) | ? | — | 1404 | 9065 | 7661 |
| uVar11 | (unique, 0x10000526, 4) | ? | — | 1478 | 9105 | 7627 |
| uVar11 | (register, 0x40a8, 4) | ? | — | 1313 | 7003 | 5690 |
| uVar11 | (register, 0x40b0, 4) | ? | — | 338 | 6977 | 6639 |
| uVar11 | (register, 0x40c8, 4) | ? | — | 549 | 9138 | 8589 |
| uVar10 | (unique, 0x23d00, 4) | ? | — | 1727 | 9045 | 7318 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 1727 | 2921 | 1194 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 1722 | 2921 | 1199 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 1062 | 2936 | 1874 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 1057 | 2936 | 1879 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 608 | 2914 | 2306 |
| uVar10 | (unique, 0x3b200, 4) | ? | — | 603 | 2914 | 2311 |
| uVar10 | (unique, 0x51400, 4) | ? | — | 1065 | 9039 | 7974 |
| uVar10 | (unique, 0x51400, 4) | ? | — | 611 | 9049 | 8438 |
| uVar10 | (unique, 0x100005c4, 4) | ? | — | 2914 | 9053 | 6139 |
| uVar10 | (unique, 0x100005c8, 4) | ? | — | 2921 | 9054 | 6133 |
| uVar10 | (unique, 0x100005d4, 4) | ? | — | 2936 | 9057 | 6121 |
| uVar10 | (unique, 0x1000060c, 4) | ? | — | 7196 | 9069 | 1873 |
| uVar10 | (unique, 0x10000610, 4) | ? | — | 7196 | 9070 | 1874 |
| uVar10 | (register, 0x40a8, 4) | ? | — | 917 | 9136 | 8219 |
| iVar13 | (register, 0x4040, 4) | ? | — | 1458 | 7173 | 5715 |
| iVar13 | (register, 0x4040, 4) | ? | — | 7171 | 7173 | 2 |
| iVar13 | (register, 0x4040, 4) | ? | — | 7172 | 7173 | 1 |
| iVar13 | (register, 0x4040, 4) | ? | — | 549 | 7157 | 6608 |
| iVar13 | (register, 0x4040, 4) | ? | — | 7155 | 7157 | 2 |
| iVar13 | (register, 0x4040, 4) | ? | — | 7156 | 7157 | 1 |
| iVar13 | (register, 0x40b8, 4) | ? | — | 236 | 2068 | 1832 |
| uVar12 | (unique, 0x22f00, 4) | ? | — | 1143 | 7071 | 5928 |
| uVar12 | (unique, 0x22f00, 4) | ? | — | 689 | 7291 | 6602 |
| uVar12 | (unique, 0x2b900, 4) | ? | — | 1676 | 9098 | 7422 |
| uVar12 | (unique, 0x2b900, 4) | ? | — | 782 | 9131 | 8349 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 1699 | 2928 | 1229 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 1694 | 2928 | 1234 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 823 | 2929 | 2106 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 797 | 2929 | 2132 |
| uVar12 | (unique, 0x100005ec, 4) | ? | — | 7071 | 9061 | 1990 |
| uVar12 | (unique, 0x10000600, 4) | ? | — | 7123 | 9066 | 1943 |
| uVar12 | (unique, 0x10000604, 4) | ? | — | 7123 | 9067 | 1944 |
| uVar12 | (unique, 0x1000061c, 4) | ? | — | 7261 | 9073 | 1812 |
| uVar12 | (unique, 0x10000620, 4) | ? | — | 7261 | 9074 | 1813 |
| uVar12 | (unique, 0x10000624, 4) | ? | — | 7291 | 9075 | 1784 |
| uVar12 | (register, 0x40a8, 4) | ? | — | 2010 | 9091 | 7081 |
| uVar12 | (register, 0x40a8, 4) | ? | — | 1609 | 9111 | 7502 |
| uVar12 | (register, 0x40b0, 4) | ? | — | 1111 | 7071 | 5960 |
| uVar12 | (register, 0x40b8, 4) | ? | — | 657 | 7291 | 6634 |
| uVar15 | (unique, 0x2b900, 4) | ? | — | 1911 | 9086 | 7175 |
| uVar15 | (unique, 0x2b900, 4) | ? | — | 1513 | 9106 | 7593 |
| uVar15 | (unique, 0x2b900, 4) | ? | — | 1025 | 9119 | 8094 |
| uVar15 | (unique, 0x2b900, 4) | ? | — | 570 | 9139 | 8569 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 1934 | 2943 | 1009 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 1929 | 2943 | 1014 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 1536 | 2917 | 1381 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 1531 | 2917 | 1386 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 1065 | 2945 | 1880 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 1040 | 2945 | 1905 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 611 | 2920 | 2309 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 585 | 2920 | 2335 |
| uVar15 | (unique, 0x79a00, 4) | ? | — | 1458 | 9064 | 7606 |
| uVar15 | (unique, 0x79a00, 4) | ? | — | 753 | 7063 | 6310 |
| uVar15 | (unique, 0x100005e8, 4) | ? | — | 7063 | 9060 | 1997 |
| uVar15 | (unique, 0x100005f8, 4) | ? | — | 7117 | 9064 | 1947 |
| uVar15 | (unique, 0x100005fc, 4) | ? | — | 7117 | 9065 | 1948 |
| uVar15 | (register, 0x40c0, 4) | ? | — | 1458 | 9097 | 7639 |
| uVar15 | (register, 0x40c8, 4) | ? | — | 753 | 9130 | 8377 |
| iVar14 | (register, 0x40c0, 4) | ? | — | 234 | 1252 | 1018 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 2068 | 9080 | 7012 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 1823 | 9093 | 7270 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 1179 | 9113 | 7934 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 930 | 9126 | 8196 |
| uVar16 | (unique, 0x23d00, 4) | ? | — | 1892 | 8801 | 6909 |
| uVar16 | (unique, 0x23d00, 4) | ? | — | 1000 | 6973 | 5973 |
| uVar16 | (unique, 0x2b900, 4) | ? | — | 1264 | 7034 | 5770 |
| uVar16 | (unique, 0x2b900, 4) | ? | — | 1362 | 7113 | 5751 |
| uVar16 | (unique, 0x2b900, 4) | ? | — | 291 | 7012 | 6721 |
| uVar16 | (unique, 0x2b900, 4) | ? | — | 387 | 7158 | 6771 |
| uVar16 | (unique, 0x3b200, 4) | ? | — | 2951 | 7034 | 4083 |
| uVar16 | (unique, 0x3b200, 4) | ? | — | 2100 | 2951 | 851 |
| uVar16 | (unique, 0x3b200, 4) | ? | — | 2939 | 7113 | 4174 |
| uVar16 | (unique, 0x3b200, 4) | ? | — | 1848 | 2939 | 1091 |
| uVar16 | (unique, 0x3b200, 4) | ? | — | 2953 | 7012 | 4059 |
| uVar16 | (unique, 0x3b200, 4) | ? | — | 1211 | 2953 | 1742 |
| uVar16 | (unique, 0x3b200, 4) | ? | — | 2941 | 7158 | 4217 |
| uVar16 | (unique, 0x3b200, 4) | ? | — | 955 | 2941 | 1986 |
| uVar16 | (unique, 0x10000126, 4) | ? | — | 338 | 7012 | 6674 |
| uVar16 | (unique, 0x10000136, 4) | ? | — | 7034 | 8801 | 1767 |
| uVar16 | (unique, 0x10000196, 4) | ? | — | 429 | 7158 | 6729 |
| uVar16 | (unique, 0x1000050b, 4) | ? | — | 1313 | 9085 | 7772 |
| uVar16 | (register, 0x40a8, 4) | ? | — | 1404 | 7113 | 5709 |
| uVar16 | (register, 0x40d0, 4) | ? | — | 1000 | 9118 | 8118 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| memory | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x4985f4 | INT_SLESSEQUAL@0x498898, INT_SLESS@0x498888, INT_SLESSEQUAL@0x498af4, INT_SLESS@0x498ae... |
| iVar1 | (unique, 0x3b200, 4) | 0x4985bc | INT_SLESSEQUAL@0x49879c, INT_SLESS@0x49878c, INT_SLESSEQUAL@0x498a10, INT_SLESS@0x4989f... |
| uVar3 | (unique, 0x3b200, 4) | 0x498994 | INT_MULT@0x49899c |
| pCVar4 | (unique, 0x3b500, 8) | 0x49857c | PTRSUB@0x498580, PTRSUB@0x498580 |
| uVar9 | (unique, 0x3b200, 4) | 0x49882c | INT_ADD@0x498830 |
| uVar9 | (unique, 0x3b200, 4) | 0x498b4c | INT_ADD@0x498b50 |
| uVar9 | (register, 0x40a8, 4) | 0x498a8c | CAST@0x498a90, COPY@0x498a90, INT_AND@0x498abc, INT_ADD@0x498ae0, CAST@0x498ae4 |
| uVar9 | (register, 0x40a8, 4) | 0x498720 | CAST@0x498724, COPY@0x498724, INT_ADD@0x498788, CAST@0x49878c |
| uVar9 | (register, 0x40a8, 4) | 0x498c40 | CAST@0x498c44, COPY@0x498c44, INT_ADD@0x498ca8, CAST@0x498cac |
| uVar9 | (register, 0x40d0, 4) | 0x498990 | INT_AND@0x4989cc, INT_ADD@0x4989f0 |
| iVar8 | (register, 0x4048, 4) | 0x498680 | INT_ADD@0x4988a0 |
| iVar8 | (register, 0x4048, 4) | 0x49863c | INT_ADD@0x4987a8 |
| uVar11 | (unique, 0x3b200, 4) | 0x498670 | MULTIEQUAL@0x498680 |
| uVar11 | (unique, 0x3b200, 4) | 0x4987e8 | MULTIEQUAL@0x49890c |
| uVar11 | (unique, 0x3b200, 4) | 0x49862c | MULTIEQUAL@0x49863c |
| uVar11 | (unique, 0x3b200, 4) | 0x4986dc | MULTIEQUAL@0x4988cc |
| uVar11 | (unique, 0x1000019a, 4) | 0x4988cc | INT_NOTEQUAL@0x498938, COPY@0x498974, INT_NOTEQUAL@0x498bc4, MULTIEQUAL@0x498cb4 |
| uVar11 | (unique, 0x100001aa, 4) | 0x49890c | INT_NOTEQUAL@0x498a44, COPY@0x498a4c, MULTIEQUAL@0x498b10 |
| uVar11 | (unique, 0x10000526, 4) | 0x498b10 | INT_NOTEQUAL@0x498b0c, CAST@0x498b2c, INT_AND@0x498b2c, INT_AND@0x498b44, INT_SUB@0x498ba8 |
| uVar11 | (register, 0x40a8, 4) | 0x498680 | INT_NOTEQUAL@0x4987c0 |
| uVar11 | (register, 0x40b0, 4) | 0x49863c | INT_NOTEQUAL@0x4986b4, INT_NOTEQUAL@0x4987ac |
| uVar11 | (register, 0x40c8, 4) | 0x498cb4 | CAST@0x498c2c, INT_AND@0x498c2c, INT_AND@0x498c38, INT_SUB@0x498cd4 |
| uVar10 | (unique, 0x3b200, 4) | 0x498a90 | INT_ADD@0x498a94 |
| uVar10 | (unique, 0x3b200, 4) | 0x498724 | INT_MULT@0x49872c |
| uVar10 | (unique, 0x3b200, 4) | 0x498c44 | INT_MULT@0x498c4c |
| uVar10 | (register, 0x40a8, 4) | 0x498990 | CAST@0x498994, COPY@0x498994, INT_ADD@0x4989f8, CAST@0x4989fc |
| iVar13 | (register, 0x4040, 4) | 0x49890c | INT_SUB@0x498afc, INT_SUB@0x498ba8 |
| iVar13 | (register, 0x4040, 4) | 0x4988cc | INT_SUB@0x498a1c, INT_SUB@0x498cd4 |
| uVar12 | (unique, 0x3b200, 4) | 0x498a7c | INT_MULT@0x498a84 |
| uVar12 | (unique, 0x3b200, 4) | 0x498984 | INT_ADD@0x49899c |
| uVar12 | (register, 0x40a8, 4) | 0x498828 | CAST@0x49882c, COPY@0x49882c, INT_AND@0x498860, INT_ADD@0x498884, CAST@0x498888 |
| uVar12 | (register, 0x40a8, 4) | 0x498b48 | CAST@0x498b4c, COPY@0x498b4c, INT_AND@0x498b78, INT_ADD@0x498b9c, CAST@0x498ba0 |
| uVar12 | (register, 0x40b0, 4) | 0x498720 | INT_AND@0x49875c, INT_ADD@0x498780 |
| uVar12 | (register, 0x40b8, 4) | 0x498c40 | INT_AND@0x498c7c, INT_ADD@0x498ca0 |
| uVar15 | (unique, 0x3b200, 4) | 0x498818 | INT_MULT@0x498820 |
| uVar15 | (unique, 0x3b200, 4) | 0x498b38 | INT_MULT@0x498b40 |
| uVar15 | (unique, 0x3b200, 4) | 0x498718 | INT_ADD@0x49872c |
| uVar15 | (unique, 0x3b200, 4) | 0x498c34 | INT_ADD@0x498c4c |
| uVar15 | (register, 0x40c0, 4) | 0x498aec | CAST@0x498a70, INT_AND@0x498a70, INT_AND@0x498a88, INT_SUB@0x498afc |
| uVar15 | (register, 0x40c8, 4) | 0x498a04 | CAST@0x49897c, INT_AND@0x49897c, INT_AND@0x498988, INT_SUB@0x498a1c |
| uVar16 | (unique, 0x3b200, 4) | 0x498678 | MULTIEQUAL@0x498680 |
| uVar16 | (unique, 0x3b200, 4) | 0x498904 | MULTIEQUAL@0x49890c |
| uVar16 | (unique, 0x3b200, 4) | 0x498634 | MULTIEQUAL@0x49863c |
| uVar16 | (unique, 0x3b200, 4) | 0x4988c4 | MULTIEQUAL@0x4988cc |
| uVar16 | (unique, 0x10000126, 4) | 0x49863c | INT_NOTEQUAL@0x4986b4, MULTIEQUAL@0x498794 |
| uVar16 | (unique, 0x10000136, 4) | 0x498680 | MULTIEQUAL@0x4987c8, MULTIEQUAL@0x4987c8 |
| uVar16 | (unique, 0x10000196, 4) | 0x4988cc | INT_NOTEQUAL@0x498938, INT_NOTEQUAL@0x498a20, INT_NOTEQUAL@0x498bc4, INT_NOTEQUAL@0x498cd8 |
| uVar16 | (unique, 0x1000050b, 4) | 0x4987c8 | INT_NOTEQUAL@0x4987c0, CAST@0x49880c, INT_AND@0x49880c, INT_AND@0x498824, INT_ADD@0x4988a0 |
| uVar16 | (register, 0x40a8, 4) | 0x49890c | INT_NOTEQUAL@0x498a44, INT_NOTEQUAL@0x498b00, INT_NOTEQUAL@0x498b0c |
| uVar16 | (register, 0x40d0, 4) | 0x498794 | CAST@0x498710, INT_AND@0x498710, INT_AND@0x49871c, INT_ADD@0x4987a8 |

### SSA Def-Use Graph

Nodes: 177 | Edges: 500

## Decompiler AST

Nodes: 2034 | Edges: 2033

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4984f0 | — |
| block_1 | BlockNode | B1 | 0x498550 | — |
| block_2 | BlockNode | B2 | 0x49857c | — |
| block_3 | BlockNode | B3 | 0x49857c | — |
| block_4 | BlockNode | B4 | 0x4985e8 | — |
| block_5 | BlockNode | B5 | 0x4985f4 | — |
| block_6 | BlockNode | B6 | 0x4985f4 | — |
| block_7 | BlockNode | B7 | 0x498664 | — |
| block_8 | BlockNode | B8 | 0x498670 | — |
| block_9 | BlockNode | B9 | 0x498670 | — |
| block_10 | BlockNode | B10 | 0x498678 | — |
| block_11 | BlockNode | B11 | 0x498678 | — |
| block_12 | BlockNode | B12 | 0x498608 | — |
| block_13 | BlockNode | B13 | 0x498680 | — |
| block_14 | BlockNode | B14 | 0x4987b8 | — |
| block_15 | BlockNode | B15 | 0x4986a4 | — |
| block_16 | BlockNode | B16 | 0x4987c8 | — |
| block_17 | BlockNode | B17 | 0x498890 | — |
| block_18 | BlockNode | B18 | 0x49880c | — |
| block_19 | BlockNode | B19 | 0x498818 | — |
| block_20 | BlockNode | B20 | 0x498818 | — |
| block_21 | BlockNode | B21 | 0x498828 | — |
| block_22 | BlockNode | B22 | 0x49882c | — |
| block_23 | BlockNode | B23 | 0x49882c | — |
| block_24 | BlockNode | B24 | 0x49852c | — |
| block_25 | BlockNode | B25 | 0x498844 | — |
| block_26 | BlockNode | B26 | 0x49852c | — |
| block_27 | BlockNode | B27 | 0x498858 | — |
| block_28 | BlockNode | B28 | 0x49852c | — |
| block_29 | BlockNode | B29 | 0x49887c | — |
| block_30 | BlockNode | B30 | 0x49889c | — |
| block_31 | BlockNode | B31 | 0x4987cc | — |
| block_32 | BlockNode | B32 | 0x4988f0 | — |
| block_33 | BlockNode | B33 | 0x498904 | — |
| block_34 | BlockNode | B34 | 0x498904 | — |
| block_35 | BlockNode | B35 | 0x4987d4 | — |
| block_36 | BlockNode | B36 | 0x4987e8 | — |
| block_37 | BlockNode | B37 | 0x4987e8 | — |
| block_38 | BlockNode | B38 | 0x49890c | — |
| block_39 | BlockNode | B39 | 0x498a3c | — |
| block_40 | BlockNode | B40 | 0x498928 | — |
| block_41 | BlockNode | B41 | 0x498a44 | — |
| block_42 | BlockNode | B42 | 0x498aec | — |
| block_43 | BlockNode | B43 | 0x498a70 | — |
| block_44 | BlockNode | B44 | 0x498a7c | — |
| block_45 | BlockNode | B45 | 0x498a7c | — |
| block_46 | BlockNode | B46 | 0x498a8c | — |
| block_47 | BlockNode | B47 | 0x498a90 | — |
| block_48 | BlockNode | B48 | 0x498a90 | — |
| block_49 | BlockNode | B49 | 0x49852c | — |
| block_50 | BlockNode | B50 | 0x498aa8 | — |
| block_51 | BlockNode | B51 | 0x49852c | — |
| block_52 | BlockNode | B52 | 0x498abc | — |
| block_53 | BlockNode | B53 | 0x49852c | — |
| block_54 | BlockNode | B54 | 0x498ad8 | — |
| block_55 | BlockNode | B55 | 0x498af8 | — |
| block_56 | BlockNode | B56 | 0x498b10 | — |
| block_57 | BlockNode | B57 | 0x498b1c | — |
| block_58 | BlockNode | B58 | 0x498b28 | — |
| block_59 | BlockNode | B59 | 0x498b38 | — |
| block_60 | BlockNode | B60 | 0x498b38 | — |
| block_61 | BlockNode | B61 | 0x498b48 | — |
| block_62 | BlockNode | B62 | 0x498b4c | — |
| block_63 | BlockNode | B63 | 0x498b4c | — |
| block_64 | BlockNode | B64 | 0x49852c | — |
| block_65 | BlockNode | B65 | 0x498b64 | — |
| block_66 | BlockNode | B66 | 0x49852c | — |
| block_67 | BlockNode | B67 | 0x498b78 | — |
| block_68 | BlockNode | B68 | 0x49852c | — |
| block_69 | BlockNode | B69 | 0x498b94 | — |
| block_70 | BlockNode | B70 | 0x498ba4 | — |
| block_71 | BlockNode | B71 | 0x4985b0 | — |
| block_72 | BlockNode | B72 | 0x4985bc | — |
| block_73 | BlockNode | B73 | 0x4985bc | — |
| block_74 | BlockNode | B74 | 0x498620 | — |
| block_75 | BlockNode | B75 | 0x49862c | — |
| block_76 | BlockNode | B76 | 0x49862c | — |
| block_77 | BlockNode | B77 | 0x498634 | — |
| block_78 | BlockNode | B78 | 0x498634 | — |
| block_79 | BlockNode | B79 | 0x4985d0 | — |
| block_80 | BlockNode | B80 | 0x49863c | — |
| block_81 | BlockNode | B81 | 0x4986ac | — |
| block_82 | BlockNode | B82 | 0x49865c | — |
| block_83 | BlockNode | B83 | 0x4986b4 | — |
| block_84 | BlockNode | B84 | 0x4986e8 | — |
| block_85 | BlockNode | B85 | 0x498794 | — |
| block_86 | BlockNode | B86 | 0x498708 | — |
| block_87 | BlockNode | B87 | 0x498718 | — |
| block_88 | BlockNode | B88 | 0x498718 | — |
| block_89 | BlockNode | B89 | 0x498720 | — |
| block_90 | BlockNode | B90 | 0x498724 | — |
| block_91 | BlockNode | B91 | 0x498724 | — |
| block_92 | BlockNode | B92 | 0x49852c | — |
| block_93 | BlockNode | B93 | 0x498740 | — |
| block_94 | BlockNode | B94 | 0x49852c | — |
| block_95 | BlockNode | B95 | 0x498754 | — |
| block_96 | BlockNode | B96 | 0x49852c | — |
| block_97 | BlockNode | B97 | 0x49877c | — |
| block_98 | BlockNode | B98 | 0x4987a0 | — |
| block_99 | BlockNode | B99 | 0x4986c0 | — |
| block_100 | BlockNode | B100 | 0x4988b0 | — |
| block_101 | BlockNode | B101 | 0x4988c4 | — |
| block_102 | BlockNode | B102 | 0x4988c4 | — |
| block_103 | BlockNode | B103 | 0x4986c8 | — |
| block_104 | BlockNode | B104 | 0x4986dc | — |
| block_105 | BlockNode | B105 | 0x4986dc | — |
| block_106 | BlockNode | B106 | 0x4988cc | — |
| block_107 | BlockNode | B107 | 0x498930 | — |
| block_108 | BlockNode | B108 | 0x4988e8 | — |
| block_109 | BlockNode | B109 | 0x498938 | — |
| block_110 | BlockNode | B110 | 0x498958 | — |
| block_111 | BlockNode | B111 | 0x498a04 | — |
| block_112 | BlockNode | B112 | 0x498978 | — |
| block_113 | BlockNode | B113 | 0x498984 | — |
| block_114 | BlockNode | B114 | 0x498984 | — |
| block_115 | BlockNode | B115 | 0x498990 | — |
| block_116 | BlockNode | B116 | 0x498994 | — |
| block_117 | BlockNode | B117 | 0x498994 | — |
| block_118 | BlockNode | B118 | 0x49852c | — |
| block_119 | BlockNode | B119 | 0x4989b0 | — |
| block_120 | BlockNode | B120 | 0x49852c | — |
| block_121 | BlockNode | B121 | 0x4989c4 | — |
| block_122 | BlockNode | B122 | 0x49852c | — |
| block_123 | BlockNode | B123 | 0x4989ec | — |
| block_124 | BlockNode | B124 | 0x498a14 | — |
| block_125 | BlockNode | B125 | 0x498944 | — |
| block_126 | BlockNode | B126 | 0x498bbc | — |
| block_127 | BlockNode | B127 | 0x498950 | — |
| block_128 | BlockNode | B128 | 0x498bc4 | — |
| block_129 | BlockNode | B129 | 0x498c08 | — |
| block_130 | BlockNode | B130 | 0x498cb4 | — |
| block_131 | BlockNode | B131 | 0x498c24 | — |
| block_132 | BlockNode | B132 | 0x498c34 | — |
| block_133 | BlockNode | B133 | 0x498c34 | — |
| block_134 | BlockNode | B134 | 0x498c40 | — |
| block_135 | BlockNode | B135 | 0x498c44 | — |
| block_136 | BlockNode | B136 | 0x498c44 | — |
| block_137 | BlockNode | B137 | 0x49852c | — |
| block_138 | BlockNode | B138 | 0x498c60 | — |
| block_139 | BlockNode | B139 | 0x49852c | — |
| block_140 | BlockNode | B140 | 0x498c74 | — |
| block_141 | BlockNode | B141 | 0x49852c | — |
| block_142 | BlockNode | B142 | 0x498c9c | — |
| block_143 | BlockNode | B143 | 0x498cc8 | — |
| block_144 | BlockNode | B144 | 0x498bd0 | — |
| block_145 | BlockNode | B145 | 0x498be4 | — |
| block_146 | BlockNode | B146 | 0x49852c | — |
| block_147 | BlockNode | B147 | 0x498c00 | — |
| block_148 | BlockNode | B148 | 0x49852c | — |
| stmt_0 | StmtNode | assignment | 0x4984f0 | 0 |
| expr_1 | ExprNode | (unique, 0x100005b8, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4984f0 | 1 |
| expr_3 | ExprNode | (unique, 0x100005bc, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x498528 | 2 |
| expr_5 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (ram, 0xa729dc, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x498528 | 3 |
| expr_7 | ExprNode | None (ram, 0x498550, 1), (unique, 0x2200, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x49852c | 4 |
| expr_9 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x49852c | 5 |
| expr_11 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49852c | 6 |
| expr_13 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x49852c | 7 |
| expr_15 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x49852c | 8 |
| expr_17 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_18 | StmtNode | return | 0x49854c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x49854c | 10 |
| expr_21 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x49854c | 11 |
| expr_23 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x49854c | 12 |
| expr_25 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x49854c | 13 |
| expr_27 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x49854c | 14 |
| expr_29 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x49854c | 15 |
| expr_31 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x49854c | 16 |
| expr_33 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x49854c | 17 |
| expr_35 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x49854c | 18 |
| expr_37 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x49854c | 19 |
| expr_39 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_40 | StmtNode | return | 0x49854c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x49854c | 21 |
| expr_43 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x49854c | 22 |
| expr_45 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49854c | 23 |
| expr_47 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x49854c | 24 |
| expr_49 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x49854c | 25 |
| expr_51 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_52 | StmtNode | return | 0x49854c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49854c | 27 |
| expr_55 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x49854c | 28 |
| expr_57 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x49854c | 29 |
| expr_59 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x49854c | 30 |
| expr_61 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x49854c | 31 |
| expr_63 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_64 | StmtNode | return | 0x49854c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49854c | 33 |
| expr_67 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x49854c | 34 |
| expr_69 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49854c | 35 |
| expr_71 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49854c | 36 |
| expr_73 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49854c | 37 |
| expr_75 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_76 | StmtNode | return | 0x49854c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x49854c | 39 |
| expr_79 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x49854c | 40 |
| expr_81 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x49854c | 41 |
| expr_83 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x49854c | 42 |
| expr_85 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x49854c | 43 |
| expr_87 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_88 | StmtNode | return | 0x49854c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x49854c | 45 |
| expr_91 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x49854c | 46 |
| expr_93 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x49854c | 47 |
| expr_95 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x49854c | 48 |
| expr_97 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x49854c | 49 |
| expr_99 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_100 | StmtNode | return | 0x49854c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x49854c | 51 |
| expr_103 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x49854c | 52 |
| expr_105 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x49854c | 53 |
| expr_107 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x49854c | 54 |
| expr_109 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x49854c | 55 |
| expr_111 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_112 | StmtNode | return | 0x49854c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x49854c | 57 |
| expr_115 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x49854c | 58 |
| expr_117 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x49854c | 59 |
| expr_119 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x49854c | 60 |
| expr_121 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x49854c | 61 |
| expr_123 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_124 | StmtNode | return | 0x49854c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x49854c | 63 |
| expr_127 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x49854c | 64 |
| expr_129 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x49854c | 65 |
| expr_131 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x49854c | 66 |
| expr_133 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x49854c | 67 |
| expr_135 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_136 | StmtNode | return | 0x49854c | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x49854c | 69 |
| expr_139 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x49854c | 70 |
| expr_141 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x49854c | 71 |
| expr_143 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x49854c | 72 |
| expr_145 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x49854c | 73 |
| expr_147 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_148 | StmtNode | return | 0x49854c | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x49854c | 75 |
| expr_151 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x49854c | 76 |
| expr_153 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x49854c | 77 |
| expr_155 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x49854c | 78 |
| expr_157 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x49854c | 79 |
| expr_159 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_160 | StmtNode | return | 0x49854c | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x49854c | 81 |
| expr_163 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x49854c | 82 |
| expr_165 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x49854c | 83 |
| expr_167 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x49854c | 84 |
| expr_169 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x49854c | 85 |
| expr_171 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_172 | StmtNode | return | 0x49854c | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x49854c | 87 |
| expr_175 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x49854c | 88 |
| expr_177 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x49854c | 89 |
| expr_179 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x49854c | 90 |
| expr_181 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x49854c | 91 |
| expr_183 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_184 | StmtNode | return | 0x49854c | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x49854c | 93 |
| expr_187 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x49854c | 94 |
| expr_189 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x49854c | 95 |
| expr_191 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x49854c | 96 |
| expr_193 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x49854c | 97 |
| expr_195 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_196 | StmtNode | return | 0x49854c | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x49854c | 99 |
| expr_199 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x49854c | 100 |
| expr_201 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x49854c | 101 |
| expr_203 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x49854c | 102 |
| expr_205 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x49854c | 103 |
| expr_207 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_208 | StmtNode | return | 0x49854c | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x49854c | 105 |
| expr_211 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x49854c | 106 |
| expr_213 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x49854c | 107 |
| expr_215 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x49854c | 108 |
| expr_217 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x49854c | 109 |
| expr_219 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_220 | StmtNode | return | 0x49854c | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x49854c | 111 |
| expr_223 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x49854c | 112 |
| expr_225 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x49854c | 113 |
| expr_227 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x49854c | 114 |
| expr_229 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x49854c | 115 |
| expr_231 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_232 | StmtNode | return | 0x49854c | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x49854c | 117 |
| expr_235 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x49854c | 118 |
| expr_237 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x49854c | 119 |
| expr_239 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x49854c | 120 |
| expr_241 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x49854c | 121 |
| expr_243 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_244 | StmtNode | return | 0x49854c | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x49854c | 123 |
| expr_247 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x49854c | 124 |
| expr_249 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x49854c | 125 |
| expr_251 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x49854c | 126 |
| expr_253 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x49854c | 127 |
| expr_255 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_256 | StmtNode | return | 0x49854c | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x498568 | 129 |
| expr_259 | ExprNode | (unique, 0x10000272, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x498568 | 130 |
| expr_261 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x498568 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000036a, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x498574 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x498578 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x49857c | 134 |
| expr_269 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x49857c | 135 |
| expr_271 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005d8, 8), (unique, 0x100005e0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x49857c | 136 |
| expr_273 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x49857c | 137 |
| expr_275 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x10000630, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x49857c | 138 |
| expr_277 | ExprNode | (unique, 0x10000630, 8) (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | load | 0x498580 | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100005a8, 8) | — | — |
| stmt_280 | StmtNode | load | 0x498580 | 140 |
| expr_281 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x498580 | 141 |
| expr_283 | ExprNode | (unique, 0x10000548, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x498580 | 142 |
| expr_285 | ExprNode | (unique, 0x10000550, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x498580 | 143 |
| expr_287 | ExprNode | (unique, 0x10000590, 8) (unique, 0x10000548, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x498580 | 144 |
| expr_289 | ExprNode | (unique, 0x10000598, 8) (unique, 0x10000550, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x498580 | 145 |
| expr_291 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x10000590, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x498580 | 146 |
| expr_293 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000598, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x498588 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x49858c | 148 |
| expr_297 | ExprNode | (register, 0x50a0, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x498594 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x42480000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x498598 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x42480000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x49859c | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4985a0 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4985a4 | 153 |
| expr_307 | ExprNode | (register, 0x40c0, 4) (register, 0x5040, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4985a8 | 154 |
| expr_309 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4985ac | 155 |
| expr_311 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x4985ac | 156 |
| expr_313 | ExprNode | None (ram, 0x4985e8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4985b0 | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0xa, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4985bc | 158 |
| expr_317 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x22f00, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x4985bc | 159 |
| expr_319 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4985bc | 160 |
| expr_321 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4985bc | 161 |
| expr_323 | ExprNode | (unique, 0x3b200, 4) (unique, 0x22f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4985c8 | 162 |
| expr_325 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0xa, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x4985cc | 163 |
| expr_327 | ExprNode | None (ram, 0x498620, 1), (unique, 0x1000024e, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4985cc | 164 |
| expr_329 | ExprNode | (unique, 0x1000024e, 1) (ram, 0xcbb250, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4985d0 | 165 |
| expr_331 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0xa, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4985d4 | 166 |
| expr_333 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0x2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4985d8 | 167 |
| expr_335 | ExprNode | (unique, 0x8100, 4) (unique, 0x100006e8, 4), (const, 0x1f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4985d8 | 168 |
| expr_337 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4985d8 | 169 |
| expr_339 | ExprNode | (unique, 0x2b900, 4) (unique, 0x78c00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4985d8 | 170 |
| expr_341 | ExprNode | (unique, 0x100006e8, 4) (unique, 0x78c00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4985dc | 171 |
| expr_343 | ExprNode | (unique, 0x8100, 4) (unique, 0x100006ec, 4), (const, 0x1f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4985dc | 172 |
| expr_345 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4985dc | 173 |
| expr_347 | ExprNode | (unique, 0x2b900, 4) (unique, 0x78c00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4985dc | 174 |
| expr_349 | ExprNode | (unique, 0x100006ec, 4) (unique, 0x78c00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4984f0 | (unique, 0x100005b8, 4) = copy((ram, 0xcbb250, 4)) | (unique, 0x100005b8, 4) | (ram, 0xcbb250, 4) | inferred |
| 1 | 0x4984f0 | (unique, 0x100005bc, 4) = copy((ram, 0xcbb254, 4)) | (unique, 0x100005bc, 4) | (ram, 0xcbb254, 4) | inferred |
| 2 | 0x498528 | (unique, 0x2200, 1) = int_slessequal((register, 0x4000, 4), (ram, 0xa729dc, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (ram, 0xa729dc, 4) | inferred |
| 3 | 0x498528 | if ((unique, 0x2200, 1)) goto (ram, 0x498550, 1) |  | (ram, 0x498550, 1), (unique, 0x2200, 1) | inferred |
| 4 | 0x49852c | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 5 | 0x49852c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 6 | 0x49852c | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 7 | 0x49852c | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 8 | 0x49852c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 9 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 11 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 12 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 13 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 14 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 15 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 16 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 17 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 18 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 19 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 20 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 22 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 23 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 24 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 25 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 26 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 28 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 29 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 30 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 31 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 32 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 34 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 35 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 36 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 37 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 38 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 40 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 41 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 42 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 43 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 44 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 46 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 47 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 48 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 49 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 50 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 52 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 53 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 54 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 55 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 56 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 58 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 59 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 60 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 61 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 62 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 64 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 65 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 66 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 67 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 68 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 70 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 71 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 72 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 73 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 74 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 76 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 77 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 78 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 79 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 80 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 82 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 83 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 84 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 85 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 86 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 88 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 89 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 90 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 91 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 92 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 93 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 94 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 95 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 96 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 97 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 98 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 99 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 100 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 101 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 102 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 103 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 104 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 105 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 106 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 107 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 108 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 109 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 110 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 112 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 113 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 114 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 115 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 116 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 118 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 119 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 120 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 121 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 122 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x49854c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 124 | 0x49854c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 125 | 0x49854c | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 126 | 0x49854c | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 127 | 0x49854c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 128 | 0x49854c | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x498568 | (unique, 0x10000272, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000272, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 130 | 0x498568 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 131 | 0x498568 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000036a, 8), (const, 0x8, 8) | inferred |
| 132 | 0x498574 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 133 | 0x498578 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 134 | 0x49857c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 135 | 0x49857c | (unique, 0x3b500, 8) = phi((unique, 0x100005d8, 8), (unique, 0x100005e0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005d8, 8), (unique, 0x100005e0, 8) | inferred |
| 136 | 0x49857c | (unique, 0x100005d8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005d8, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x49857c | (unique, 0x100005e0, 8) = copy((unique, 0x10000630, 8)) | (unique, 0x100005e0, 8) | (unique, 0x10000630, 8) | inferred |
| 138 | 0x49857c | (unique, 0x10000630, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000630, 8) | (unique, 0x23700, 8) | inferred |
| 139 | 0x498580 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100005a8, 8) | exact |
| 140 | 0x498580 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 141 | 0x498580 | (unique, 0x10000548, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 142 | 0x498580 | (unique, 0x10000550, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 143 | 0x498580 | (unique, 0x10000590, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000548, 8), (const, 0x0, 8) | inferred |
| 144 | 0x498580 | (unique, 0x10000598, 8) = ptrsub((unique, 0x10000550, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000550, 8), (const, 0x0, 8) | inferred |
| 145 | 0x498580 | (unique, 0x100005a8, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (unique, 0x10000590, 8), (const, 0x0, 8) | inferred |
| 146 | 0x498580 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000598, 8), (const, 0x4, 8) | inferred |
| 147 | 0x498588 | (register, 0x5040, 4) = float_abs((ram, 0xcbb250, 4)) | (register, 0x5040, 4) | (ram, 0xcbb250, 4) | inferred |
| 148 | 0x49858c | (register, 0x50a0, 4) = float_abs((ram, 0xcbb254, 4)) | (register, 0x50a0, 4) | (ram, 0xcbb254, 4) | inferred |
| 149 | 0x498594 | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x42480000, 4) | inferred |
| 150 | 0x498598 | (register, 0x5000, 4) = float_div((register, 0x5080, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x42480000, 4) | inferred |
| 151 | 0x49859c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 152 | 0x4985a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 153 | 0x4985a4 | (register, 0x40c0, 4) = trunc((register, 0x5040, 4)) | (register, 0x40c0, 4) | (register, 0x5040, 4) | inferred |
| 154 | 0x4985a8 | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 155 | 0x4985ac | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 156 | 0x4985ac | if ((unique, 0x2b00, 1)) goto (ram, 0x4985e8, 1) |  | (ram, 0x4985e8, 1), (unique, 0x2b00, 1) | inferred |
| 157 | 0x4985b0 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0xa, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0xa, 4) | exact |
| 158 | 0x4985bc | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x22f00, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x22f00, 4) | inferred |
| 159 | 0x4985bc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 160 | 0x4985bc | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 161 | 0x4985bc | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 162 | 0x4985c8 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0xa, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0xa, 4) | exact |
| 163 | 0x4985cc | if ((unique, 0x1000024e, 1)) goto (ram, 0x498620, 1) |  | (ram, 0x498620, 1), (unique, 0x1000024e, 1) | inferred |
| 164 | 0x4985cc | (unique, 0x1000024e, 1) = float_lessequal((ram, 0xcbb250, 4), (const, 0x0, 4)) | (unique, 0x1000024e, 1) | (ram, 0xcbb250, 4), (const, 0x0, 4) | inferred |
| 165 | 0x4985d0 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0xa, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0xa, 4) | exact |
| 166 | 0x4985d4 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0x2, 4) | exact |
| 167 | 0x4985d8 | (unique, 0x8100, 4) = int_sright((unique, 0x100006e8, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100006e8, 4), (const, 0x1f, 4) | inferred |
| 168 | 0x4985d8 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 169 | 0x4985d8 | (unique, 0x2b900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x78c00, 4), (unique, 0x2b700, 4) | inferred |
| 170 | 0x4985d8 | (unique, 0x100006e8, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100006e8, 4) | (unique, 0x78c00, 4) | inferred |
| 171 | 0x4985dc | (unique, 0x8100, 4) = int_sright((unique, 0x100006ec, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100006ec, 4), (const, 0x1f, 4) | inferred |
| 172 | 0x4985dc | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 173 | 0x4985dc | (unique, 0x2b900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x78c00, 4), (unique, 0x2b700, 4) | inferred |
| 174 | 0x4985dc | (unique, 0x100006ec, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100006ec, 4) | (unique, 0x78c00, 4) | inferred |
| 175 | 0x4985e0 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 176 | 0x4985e4 | branch((ram, 0x49863c, 1)) |  | (ram, 0x49863c, 1) | inferred |
| 177 | 0x4985e8 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0xa, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0xa, 4) | exact |
| 178 | 0x4985f4 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x22f00, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x22f00, 4) | inferred |
| 179 | 0x4985f4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 180 | 0x4985f4 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 181 | 0x4985f4 | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 182 | 0x498600 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0xa, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0xa, 4) | exact |
| 183 | 0x498604 | if ((unique, 0x1000024f, 1)) goto (ram, 0x498664, 1) |  | (ram, 0x498664, 1), (unique, 0x1000024f, 1) | inferred |
| 184 | 0x498604 | (unique, 0x1000024f, 1) = float_lessequal((ram, 0xcbb254, 4), (const, 0x0, 4)) | (unique, 0x1000024f, 1) | (ram, 0xcbb254, 4), (const, 0x0, 4) | inferred |
| 185 | 0x498608 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0xa, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0xa, 4) | exact |
| 186 | 0x49860c | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x2, 4) | exact |
| 187 | 0x498610 | (unique, 0x8100, 4) = int_sright((unique, 0x10000640, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000640, 4), (const, 0x1f, 4) | inferred |
| 188 | 0x498610 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 189 | 0x498610 | (unique, 0x2b900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x78c00, 4), (unique, 0x2b700, 4) | inferred |
| 190 | 0x498610 | (unique, 0x10000640, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000640, 4) | (unique, 0x78c00, 4) | inferred |
| 191 | 0x498614 | (unique, 0x8100, 4) = int_sright((unique, 0x10000644, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000644, 4), (const, 0x1f, 4) | inferred |
| 192 | 0x498614 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 193 | 0x498614 | (unique, 0x2b900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x78c00, 4), (unique, 0x2b700, 4) | inferred |
| 194 | 0x498614 | (unique, 0x10000644, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000644, 4) | (unique, 0x78c00, 4) | inferred |
| 195 | 0x498618 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 196 | 0x49861c | branch((ram, 0x498680, 1)) |  | (ram, 0x498680, 1) | inferred |
| 197 | 0x498620 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x2, 4) | exact |
| 198 | 0x498624 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0xa, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0xa, 4) | exact |
| 199 | 0x49862c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100006e0, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100006e0, 4) | inferred |
| 200 | 0x49862c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 201 | 0x49862c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 202 | 0x49862c | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 203 | 0x49862c | (unique, 0x100006e0, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100006e0, 4) | (unique, 0x22f00, 4) | inferred |
| 204 | 0x498634 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100006e4, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100006e4, 4) | inferred |
| 205 | 0x498634 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 206 | 0x498634 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 207 | 0x498634 | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 208 | 0x498634 | (unique, 0x100006e4, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100006e4, 4) | (unique, 0x22f00, 4) | inferred |
| 209 | 0x498638 | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 210 | 0x49863c | (register, 0x40b0, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (register, 0x40b0, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 211 | 0x49863c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 212 | 0x49863c | (unique, 0x10000126, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x10000126, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 213 | 0x49864c | (unique, 0x8100, 4) = int_sright((unique, 0x100006f0, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100006f0, 4), (const, 0x1f, 4) | inferred |
| 214 | 0x49864c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 215 | 0x49864c | (unique, 0x2b900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x78c00, 4), (unique, 0x2b700, 4) | inferred |
| 216 | 0x49864c | (unique, 0x100006f0, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100006f0, 4) | (unique, 0x78c00, 4) | inferred |
| 217 | 0x498654 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 218 | 0x498658 | if ((register, 0x108, 1)) goto (ram, 0x4986ac, 1) |  | (ram, 0x4986ac, 1), (register, 0x108, 1) | inferred |
| 219 | 0x49865c | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 220 | 0x498660 | branch((ram, 0x4986b4, 1)) |  | (ram, 0x4986b4, 1) | inferred |
| 221 | 0x498664 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x2, 4) | exact |
| 222 | 0x498668 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0xa, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0xa, 4) | exact |
| 223 | 0x498670 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000638, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000638, 4) | inferred |
| 224 | 0x498670 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 225 | 0x498670 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 226 | 0x498670 | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 227 | 0x498670 | (unique, 0x10000638, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000638, 4) | (unique, 0x22f00, 4) | inferred |
| 228 | 0x498678 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x1000063c, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x1000063c, 4) | inferred |
| 229 | 0x498678 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 230 | 0x498678 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 231 | 0x498678 | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 232 | 0x498678 | (unique, 0x1000063c, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000063c, 4) | (unique, 0x22f00, 4) | inferred |
| 233 | 0x49867c | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 234 | 0x498680 | (register, 0x40a8, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (register, 0x40a8, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 235 | 0x498680 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 236 | 0x498680 | (unique, 0x10000136, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x10000136, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 237 | 0x498690 | (unique, 0x8100, 4) = int_sright((unique, 0x10000648, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000648, 4), (const, 0x1f, 4) | inferred |
| 238 | 0x498690 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 239 | 0x498690 | (unique, 0x2b900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x78c00, 4), (unique, 0x2b700, 4) | inferred |
| 240 | 0x498690 | (unique, 0x10000648, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000648, 4) | (unique, 0x78c00, 4) | inferred |
| 241 | 0x49869c | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 242 | 0x4986a0 | if ((register, 0x108, 1)) goto (ram, 0x4987b8, 1) |  | (ram, 0x4987b8, 1), (register, 0x108, 1) | inferred |
| 243 | 0x4986a4 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 244 | 0x4986a8 | branch((ram, 0x4987c0, 1)) |  | (ram, 0x4987c0, 1) | inferred |
| 245 | 0x4986ac | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 246 | 0x4986ac | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x48f, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x48f, 4) | inferred |
| 247 | 0x4986ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x48f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x48f, 4) | inferred |
| 248 | 0x4986ac | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x48f, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x48f, 4) | inferred |
| 249 | 0x4986ac | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x48f, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x48f, 4) | inferred |
| 250 | 0x4986ac | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x48f, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x48f, 4) | inferred |
| 251 | 0x4986b0 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 252 | 0x4986b4 | (register, 0x108, 1) = int_notequal((unique, 0x10000126, 4), (register, 0x40b0, 4)) | (register, 0x108, 1) | (unique, 0x10000126, 4), (register, 0x40b0, 4) | inferred |
| 253 | 0x4986b4 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 254 | 0x4986b4 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 255 | 0x4986b4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 256 | 0x4986b4 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 257 | 0x4986b4 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 258 | 0x4986bc | if ((register, 0x108, 1)) goto (ram, 0x4986e8, 1) |  | (ram, 0x4986e8, 1), (register, 0x108, 1) | inferred |
| 259 | 0x4986c0 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 260 | 0x4986c0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 261 | 0x4986c0 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 262 | 0x4986c0 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 263 | 0x4986c0 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 264 | 0x4986c4 | (unique, 0x2b00, 1) = float_lessequal((unique, 0x100005b8, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (unique, 0x100005b8, 4), (const, 0x0, 4) | inferred |
| 265 | 0x4986c4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4988b0, 1) |  | (ram, 0x4988b0, 1), (unique, 0x2b00, 1) | inferred |
| 266 | 0x4986c8 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0xa, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0xa, 4) | exact |
| 267 | 0x4986cc | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0x2, 4) | exact |
| 268 | 0x4986d8 | (unique, 0x8100, 4) = int_sright((unique, 0x10000728, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000728, 4), (const, 0x1f, 4) | inferred |
| 269 | 0x4986d8 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 270 | 0x4986d8 | (unique, 0x2b900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x78c00, 4), (unique, 0x2b700, 4) | inferred |
| 271 | 0x4986d8 | (unique, 0x10000728, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000728, 4) | (unique, 0x78c00, 4) | inferred |
| 272 | 0x4986dc | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x1000072c, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x1000072c, 4) | inferred |
| 273 | 0x4986dc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 274 | 0x4986dc | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 275 | 0x4986dc | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 276 | 0x4986dc | (unique, 0x1000072c, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000072c, 4) | (unique, 0x22f00, 4) | inferred |
| 277 | 0x4986e0 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 278 | 0x4986e4 | branch((ram, 0x4988cc, 1)) |  | (ram, 0x4988cc, 1) | inferred |
| 279 | 0x4986e8 | (unique, 0x4fd00, 4) = int_left((unique, 0x2b900, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x2b900, 4), (const, 0x4, 4) | inferred |
| 280 | 0x498704 | branch((ram, 0x498794, 1)) |  | (ram, 0x498794, 1) | inferred |
| 281 | 0x498710 | (unique, 0x8100, 4) = int_sright((unique, 0x100006f8, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100006f8, 4), (const, 0x1f, 4) | inferred |
| 282 | 0x498710 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 283 | 0x498710 | (unique, 0x2b900, 4) = int_and((register, 0x40d0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40d0, 4), (unique, 0x2b700, 4) | inferred |
| 284 | 0x498710 | (unique, 0x100006f8, 4) = cast((register, 0x40d0, 4)) | (unique, 0x100006f8, 4) | (register, 0x40d0, 4) | inferred |
| 285 | 0x498718 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100006fc, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100006fc, 4) | inferred |
| 286 | 0x498718 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 287 | 0x498718 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 288 | 0x498718 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 289 | 0x498718 | (unique, 0x100006fc, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100006fc, 4) | (unique, 0x2b900, 4) | inferred |
| 290 | 0x49871c | (unique, 0x24300, 4) = int_and((register, 0x40d0, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40d0, 4), (const, 0xf, 4) | inferred |
| 291 | 0x49871c | (unique, 0x100005ec, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x100005ec, 4) | (unique, 0x4fd00, 4) | inferred |
| 292 | 0x49871c | (unique, 0x100005f0, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x100005f0, 4) | (unique, 0x2b900, 4) | inferred |
| 293 | 0x498720 | (register, 0x40b0, 4) = phi((unique, 0x100005ec, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (unique, 0x100005ec, 4), (unique, 0x22f00, 4) | inferred |
| 294 | 0x498720 | (register, 0x40a8, 4) = phi((unique, 0x100005f0, 4), (unique, 0x100005f4, 4)) | (register, 0x40a8, 4) | (unique, 0x100005f0, 4), (unique, 0x100005f4, 4) | inferred |
| 295 | 0x498720 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 296 | 0x498720 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 297 | 0x498720 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 298 | 0x498720 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 299 | 0x498720 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 300 | 0x498724 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000700, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000700, 4) | inferred |
| 301 | 0x498724 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 302 | 0x498724 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 303 | 0x498724 | (unique, 0x3b200, 4) = phi((unique, 0x100005d4, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005d4, 4), (unique, 0x3b200, 4) | inferred |
| 304 | 0x498724 | (unique, 0x100005d4, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100005d4, 4) | (register, 0x40a8, 4) | inferred |
| 305 | 0x498724 | (unique, 0x10000700, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000700, 4) | (register, 0x40a8, 4) | inferred |
| 306 | 0x49872c | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 307 | 0x49872c | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 308 | 0x49872c | (register, 0x40a0, 8) = int_zext((unique, 0x51400, 4)) | (register, 0x40a0, 8) | (unique, 0x51400, 4) | inferred |
| 309 | 0x49872c | (register, 0x40a0, 8) = int_zext((unique, 0x51400, 4)) | (register, 0x40a0, 8) | (unique, 0x51400, 4) | inferred |
| 310 | 0x498730 | (unique, 0x1000027a, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000027a, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 311 | 0x498730 | (unique, 0x22800, 8) = ptradd((unique, 0x1000027a, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x1000027a, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 312 | 0x498738 | (register, 0x4000, 1) = (ram, 0x498e78, 8)((unique, 0x10000704, 8), (register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x498e78, 8), (unique, 0x10000704, 8), (register, 0x4000, 4) | inferred |
| 313 | 0x498738 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x437, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x437, 4) | inferred |
| 314 | 0x498738 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x437, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x437, 4) | inferred |
| 315 | 0x498738 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x437, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x437, 4) | inferred |
| 316 | 0x498738 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x437, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x437, 4) | inferred |
| 317 | 0x498738 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x437, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x437, 4) | inferred |
| 318 | 0x498738 | (unique, 0x10000704, 8) = cast((unique, 0x22800, 8)) | (unique, 0x10000704, 8) | (unique, 0x22800, 8) | inferred |
| 319 | 0x49873c | if ((register, 0x4000, 1)) goto (ram, 0x49852c, 1) |  | (ram, 0x49852c, 1), (register, 0x4000, 1) | inferred |
| 320 | 0x498744 | (unique, 0x100002aa, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100002aa, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 321 | 0x498744 | (unique, 0x1000041a, 8) = ptradd((unique, 0x100002aa, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x1000041a, 8) | (unique, 0x100002aa, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 322 | 0x498744 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000041a, 8), (const, 0x8, 8) | inferred |
| 323 | 0x49874c | (register, 0x4000, 1) = (ram, 0x498e78, 8)((unique, 0x1000070c, 8), (register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x498e78, 8), (unique, 0x1000070c, 8), (register, 0x4000, 4) | inferred |
| 324 | 0x49874c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x44e, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x44e, 4) | inferred |
| 325 | 0x49874c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x44e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x44e, 4) | inferred |
| 326 | 0x49874c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x44e, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x44e, 4) | inferred |
| 327 | 0x49874c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x44e, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x44e, 4) | inferred |
| 328 | 0x49874c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x44e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x44e, 4) | inferred |
| 329 | 0x49874c | (unique, 0x1000070c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000070c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 330 | 0x498750 | if ((register, 0x4000, 1)) goto (ram, 0x49852c, 1) |  | (ram, 0x49852c, 1), (register, 0x4000, 1) | inferred |
| 331 | 0x49875c | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xf0, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xf0, 4) | inferred |
| 332 | 0x498760 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 333 | 0x498768 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 334 | 0x49876c | (unique, 0x1000030a, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000030a, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 335 | 0x49876c | (unique, 0x1000042a, 8) = ptradd((unique, 0x1000030a, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x1000042a, 8) | (unique, 0x1000030a, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 336 | 0x49876c | (unique, 0x10000432, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 337 | 0x49876c | (unique, 0x23700, 8) = ptradd((unique, 0x10000432, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000432, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 338 | 0x498774 | (register, 0x4000, 1) = (ram, 0x498e78, 8)((unique, 0x10000714, 8), (register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x498e78, 8), (unique, 0x10000714, 8), (register, 0x4000, 4) | inferred |
| 339 | 0x498774 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x46b, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x46b, 4) | inferred |
| 340 | 0x498774 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x46b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x46b, 4) | inferred |
| 341 | 0x498774 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x46b, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x46b, 4) | inferred |
| 342 | 0x498774 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x46b, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x46b, 4) | inferred |
| 343 | 0x498774 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x46b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x46b, 4) | inferred |
| 344 | 0x498774 | (unique, 0x10000714, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000714, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 345 | 0x498778 | if ((register, 0x4000, 1)) goto (ram, 0x49852c, 1) |  | (ram, 0x49852c, 1), (register, 0x4000, 1) | inferred |
| 346 | 0x498780 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x10, 4) | exact |
| 347 | 0x498788 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 348 | 0x49878c | (unique, 0x2400, 1) = int_sless((unique, 0x1000071c, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x1000071c, 4), (unique, 0x3b200, 4) | inferred |
| 349 | 0x49878c | if ((unique, 0x2400, 1)) goto (ram, 0x498720, 1) |  | (ram, 0x498720, 1), (unique, 0x2400, 1) | inferred |
| 350 | 0x49878c | (unique, 0x100005f4, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100005f4, 4) | (unique, 0x22f00, 4) | inferred |
| 351 | 0x49878c | (unique, 0x1000071c, 4) = cast((register, 0x40a8, 4)) | (unique, 0x1000071c, 4) | (register, 0x40a8, 4) | inferred |
| 352 | 0x498794 | (register, 0x40d0, 4) = phi((unique, 0x10000126, 4), (unique, 0x23d00, 4)) | (register, 0x40d0, 4) | (unique, 0x10000126, 4), (unique, 0x23d00, 4) | inferred |
| 353 | 0x498794 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 354 | 0x498794 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 355 | 0x498794 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 356 | 0x498794 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 357 | 0x498794 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 358 | 0x49879c | (unique, 0x2b00, 1) = int_slessequal((unique, 0x100006f4, 4), (unique, 0x3b200, 4)) | (unique, 0x2b00, 1) | (unique, 0x100006f4, 4), (unique, 0x3b200, 4) | inferred |
| 359 | 0x49879c | if ((unique, 0x2b00, 1)) goto (ram, 0x498708, 1) |  | (ram, 0x498708, 1), (unique, 0x2b00, 1) | inferred |
| 360 | 0x49879c | (unique, 0x100006f4, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100006f4, 4) | (unique, 0x2b900, 4) | inferred |
| 361 | 0x4987a0 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 362 | 0x4987a0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 363 | 0x4987a0 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 364 | 0x4987a0 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 365 | 0x4987a0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 366 | 0x4987a8 | (unique, 0x23d00, 4) = (register, 0x40d0, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x40d0, 4), (register, 0x4048, 4) | exact |
| 367 | 0x4987ac | (register, 0x108, 1) = int_notequal((unique, 0x23d00, 4), (register, 0x40b0, 4)) | (register, 0x108, 1) | (unique, 0x23d00, 4), (register, 0x40b0, 4) | inferred |
| 368 | 0x4987b0 | if ((register, 0x108, 1)) goto (ram, 0x498794, 1) |  | (ram, 0x498794, 1), (register, 0x108, 1) | inferred |
| 369 | 0x4987b8 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 370 | 0x4987b8 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x808, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x808, 4) | inferred |
| 371 | 0x4987b8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x808, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x808, 4) | inferred |
| 372 | 0x4987b8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x808, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x808, 4) | inferred |
| 373 | 0x4987b8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x808, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x808, 4) | inferred |
| 374 | 0x4987b8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x808, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x808, 4) | inferred |
| 375 | 0x4987bc | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 376 | 0x4987c0 | (unique, 0x1000050a, 1) = int_notequal((unique, 0x1000050b, 4), (register, 0x40a8, 4)) | (unique, 0x1000050a, 1) | (unique, 0x1000050b, 4), (register, 0x40a8, 4) | inferred |
| 377 | 0x4987c8 | if ((unique, 0x1000050a, 1)) goto (ram, 0x4987f4, 1) |  | (ram, 0x4987f4, 1), (unique, 0x1000050a, 1) | inferred |
| 378 | 0x4987c8 | (unique, 0x1000050b, 4) = phi((unique, 0x23d00, 4), (unique, 0x10000136, 4), (unique, 0x10000136, 4)) | (unique, 0x1000050b, 4) | (unique, 0x23d00, 4), (unique, 0x10000136, 4), (unique, 0x10000136, 4) | inferred |
| 379 | 0x4987c8 | (unique, 0x1000050f, 2) = phi((ram, 0xd18350, 2), (unique, 0x22f00, 2), (register, 0x4040, 2)) | (unique, 0x1000050f, 2) | (ram, 0xd18350, 2), (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 380 | 0x4987c8 | (unique, 0x10000511, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (unique, 0x10000511, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 381 | 0x4987c8 | (unique, 0x10000515, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (unique, 0x10000515, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 382 | 0x4987c8 | (unique, 0x1000051d, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (unique, 0x1000051d, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 383 | 0x4987c8 | (unique, 0x10000521, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (unique, 0x10000521, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 384 | 0x4987d0 | (unique, 0x2b00, 1) = float_lessequal((unique, 0x100005bc, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (unique, 0x100005bc, 4), (const, 0x0, 4) | inferred |
| 385 | 0x4987d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4988f0, 1) |  | (ram, 0x4988f0, 1), (unique, 0x2b00, 1) | inferred |
| 386 | 0x4987d4 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0xa, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0xa, 4) | exact |
| 387 | 0x4987d8 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x2, 4) | exact |
| 388 | 0x4987e4 | (unique, 0x8100, 4) = int_sright((unique, 0x10000680, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000680, 4), (const, 0x1f, 4) | inferred |
| 389 | 0x4987e4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 390 | 0x4987e4 | (unique, 0x2b900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x78c00, 4), (unique, 0x2b700, 4) | inferred |
| 391 | 0x4987e4 | (unique, 0x10000680, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000680, 4) | (unique, 0x78c00, 4) | inferred |
| 392 | 0x4987e8 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000684, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000684, 4) | inferred |
| 393 | 0x4987e8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 394 | 0x4987e8 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 395 | 0x4987e8 | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 396 | 0x4987e8 | (unique, 0x10000684, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000684, 4) | (unique, 0x22f00, 4) | inferred |
| 397 | 0x4987ec | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 398 | 0x4987f0 | branch((ram, 0x49890c, 1)) |  | (ram, 0x49890c, 1) | inferred |
| 399 | 0x49880c | (unique, 0x8100, 4) = int_sright((unique, 0x10000650, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000650, 4), (const, 0x1f, 4) | inferred |
| 400 | 0x49880c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 401 | 0x49880c | (unique, 0x2b900, 4) = int_and((unique, 0x1000050b, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x1000050b, 4), (unique, 0x2b700, 4) | inferred |
| 402 | 0x49880c | (unique, 0x10000650, 4) = cast((unique, 0x1000050b, 4)) | (unique, 0x10000650, 4) | (unique, 0x1000050b, 4) | inferred |
| 403 | 0x498818 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000654, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000654, 4) | inferred |
| 404 | 0x498818 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 405 | 0x498818 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 406 | 0x498818 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 407 | 0x498818 | (unique, 0x10000654, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000654, 4) | (unique, 0x2b900, 4) | inferred |
| 408 | 0x498820 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 409 | 0x498824 | (unique, 0x7f400, 4) = int_left((unique, 0x1000023a, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x1000023a, 4), (const, 0x4, 4) | inferred |
| 410 | 0x498824 | (unique, 0x1000023a, 4) = int_and((unique, 0x1000050b, 4), (const, 0xf, 4)) | (unique, 0x1000023a, 4) | (unique, 0x1000050b, 4), (const, 0xf, 4) | inferred |
| 411 | 0x498824 | (unique, 0x10000600, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000600, 4) | (unique, 0x2b900, 4) | inferred |
| 412 | 0x498828 | (register, 0x40a8, 4) = phi((unique, 0x10000600, 4), (unique, 0x10000604, 4)) | (register, 0x40a8, 4) | (unique, 0x10000600, 4), (unique, 0x10000604, 4) | inferred |
| 413 | 0x498828 | (ram, 0xa729dc, 4) = phi((unique, 0x10000511, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (unique, 0x10000511, 4), (ram, 0xa729dc, 4) | inferred |
| 414 | 0x498828 | (ram, 0xcba8e8, 8) = phi((unique, 0x10000515, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (unique, 0x10000515, 8), (ram, 0xcba8e8, 8) | inferred |
| 415 | 0x498828 | (ram, 0xcbb250, 4) = phi((unique, 0x1000051d, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (unique, 0x1000051d, 4), (ram, 0xcbb250, 4) | inferred |
| 416 | 0x498828 | (ram, 0xcbb254, 4) = phi((unique, 0x10000521, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (unique, 0x10000521, 4), (ram, 0xcbb254, 4) | inferred |
| 417 | 0x498828 | (ram, 0xd18350, 2) = phi((unique, 0x1000050f, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x1000050f, 2), (ram, 0xd18350, 2) | inferred |
| 418 | 0x49882c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000658, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000658, 4) | inferred |
| 419 | 0x49882c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 420 | 0x49882c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 421 | 0x49882c | (unique, 0x3b200, 4) = phi((unique, 0x100005d0, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005d0, 4), (unique, 0x3b200, 4) | inferred |
| 422 | 0x49882c | (unique, 0x100005d0, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100005d0, 4) | (register, 0x40a8, 4) | inferred |
| 423 | 0x49882c | (unique, 0x10000658, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000658, 4) | (register, 0x40a8, 4) | inferred |
| 424 | 0x498830 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 425 | 0x498830 | (register, 0x40d0, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40d0, 8) | (unique, 0x23d00, 4) | inferred |
| 426 | 0x498830 | (register, 0x40d0, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40d0, 8) | (unique, 0x23d00, 4) | inferred |
| 427 | 0x498834 | (unique, 0x10000282, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000282, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 428 | 0x498834 | (unique, 0x22800, 8) = ptradd((unique, 0x10000282, 8), (register, 0x40d0, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x10000282, 8), (register, 0x40d0, 8), (const, 0x10, 8) | inferred |
| 429 | 0x49883c | (register, 0x4000, 1) = (ram, 0x498e78, 8)((unique, 0x1000065c, 8), (register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x498e78, 8), (unique, 0x1000065c, 8), (register, 0x4000, 4) | inferred |
| 430 | 0x49883c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x7ba, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x7ba, 4) | inferred |
| 431 | 0x49883c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7ba, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7ba, 4) | inferred |
| 432 | 0x49883c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x7ba, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x7ba, 4) | inferred |
| 433 | 0x49883c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x7ba, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x7ba, 4) | inferred |
| 434 | 0x49883c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x7ba, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x7ba, 4) | inferred |
| 435 | 0x49883c | (unique, 0x1000065c, 8) = cast((unique, 0x22800, 8)) | (unique, 0x1000065c, 8) | (unique, 0x22800, 8) | inferred |
| 436 | 0x498840 | if ((register, 0x4000, 1)) goto (ram, 0x49852c, 1) |  | (ram, 0x49852c, 1), (register, 0x4000, 1) | inferred |
| 437 | 0x498848 | (unique, 0x100002ba, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100002ba, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 438 | 0x498848 | (unique, 0x10000442, 8) = ptradd((unique, 0x100002ba, 8), (register, 0x40d0, 8), (const, 0x10, 8)) | (unique, 0x10000442, 8) | (unique, 0x100002ba, 8), (register, 0x40d0, 8), (const, 0x10, 8) | inferred |
| 439 | 0x498848 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000442, 8), (const, 0x8, 8) | inferred |
| 440 | 0x498850 | (register, 0x4000, 1) = (ram, 0x498e78, 8)((unique, 0x10000664, 8), (register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x498e78, 8), (unique, 0x10000664, 8), (register, 0x4000, 4) | inferred |
| 441 | 0x498850 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x7d1, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x7d1, 4) | inferred |
| 442 | 0x498850 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7d1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7d1, 4) | inferred |
| 443 | 0x498850 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x7d1, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x7d1, 4) | inferred |
| 444 | 0x498850 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x7d1, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x7d1, 4) | inferred |
| 445 | 0x498850 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x7d1, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x7d1, 4) | inferred |
| 446 | 0x498850 | (unique, 0x10000664, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000664, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 447 | 0x498854 | if ((register, 0x4000, 1)) goto (ram, 0x49852c, 1) |  | (ram, 0x49852c, 1), (register, 0x4000, 1) | inferred |
| 448 | 0x498860 | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0xf, 4) | inferred |
| 449 | 0x498864 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 450 | 0x49886c | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 451 | 0x498870 | (unique, 0x1000031a, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000031a, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 452 | 0x498870 | (unique, 0x10000452, 8) = ptradd((unique, 0x1000031a, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000031a, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 453 | 0x498870 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 454 | 0x498870 | (unique, 0x23700, 8) = ptradd((unique, 0x1000045a, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000045a, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 455 | 0x498874 | (register, 0x4000, 1) = (ram, 0x498e78, 8)((unique, 0x1000066c, 8), (register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x498e78, 8), (unique, 0x1000066c, 8), (register, 0x4000, 4) | inferred |
| 456 | 0x498874 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x7eb, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x7eb, 4) | inferred |
| 457 | 0x498874 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7eb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7eb, 4) | inferred |
| 458 | 0x498874 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x7eb, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x7eb, 4) | inferred |
| 459 | 0x498874 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x7eb, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x7eb, 4) | inferred |
| 460 | 0x498874 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x7eb, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x7eb, 4) | inferred |
| 461 | 0x498874 | (unique, 0x1000066c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000066c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 462 | 0x498878 | if ((register, 0x4000, 1)) goto (ram, 0x49852c, 1) |  | (ram, 0x49852c, 1), (register, 0x4000, 1) | inferred |
| 463 | 0x498884 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 464 | 0x498888 | (unique, 0x2400, 1) = int_sless((unique, 0x10000674, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x10000674, 4), (unique, 0x3b200, 4) | inferred |
| 465 | 0x498888 | if ((unique, 0x2400, 1)) goto (ram, 0x498828, 1) |  | (ram, 0x498828, 1), (unique, 0x2400, 1) | inferred |
| 466 | 0x498888 | (unique, 0x10000604, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000604, 4) | (unique, 0x22f00, 4) | inferred |
| 467 | 0x498888 | (unique, 0x10000674, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000674, 4) | (register, 0x40a8, 4) | inferred |
| 468 | 0x498898 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x1000064c, 4), (unique, 0x3b200, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000064c, 4), (unique, 0x3b200, 4) | inferred |
| 469 | 0x498898 | if ((unique, 0x2b00, 1)) goto (ram, 0x49880c, 1) |  | (ram, 0x49880c, 1), (unique, 0x2b00, 1) | inferred |
| 470 | 0x498898 | (unique, 0x1000064c, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000064c, 4) | (unique, 0x2b900, 4) | inferred |
| 471 | 0x49889c | (ram, 0xa729dc, 4) = phi((unique, 0x10000511, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (unique, 0x10000511, 4), (ram, 0xa729dc, 4) | inferred |
| 472 | 0x49889c | (ram, 0xcba8e8, 8) = phi((unique, 0x10000515, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (unique, 0x10000515, 8), (ram, 0xcba8e8, 8) | inferred |
| 473 | 0x49889c | (ram, 0xcbb250, 4) = phi((unique, 0x1000051d, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (unique, 0x1000051d, 4), (ram, 0xcbb250, 4) | inferred |
| 474 | 0x49889c | (ram, 0xcbb254, 4) = phi((unique, 0x10000521, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (unique, 0x10000521, 4), (ram, 0xcbb254, 4) | inferred |
| 475 | 0x49889c | (ram, 0xd18350, 2) = phi((unique, 0x1000050f, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x1000050f, 2), (ram, 0xd18350, 2) | inferred |
| 476 | 0x4988a0 | (unique, 0x23d00, 4) = (unique, 0x1000050b, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x1000050b, 4), (register, 0x4048, 4) | exact |
| 477 | 0x4988b0 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x2, 4) | exact |
| 478 | 0x4988b8 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0xa, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0xa, 4) | exact |
| 479 | 0x4988c0 | (unique, 0x8100, 4) = int_sright((unique, 0x10000720, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000720, 4), (const, 0x1f, 4) | inferred |
| 480 | 0x4988c0 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 481 | 0x4988c0 | (unique, 0x2b900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x78c00, 4), (unique, 0x2b700, 4) | inferred |
| 482 | 0x4988c0 | (unique, 0x10000720, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000720, 4) | (unique, 0x78c00, 4) | inferred |
| 483 | 0x4988c4 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000724, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000724, 4) | inferred |
| 484 | 0x4988c4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 485 | 0x4988c4 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 486 | 0x4988c4 | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 487 | 0x4988c4 | (unique, 0x10000724, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000724, 4) | (unique, 0x22f00, 4) | inferred |
| 488 | 0x4988c8 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 489 | 0x4988cc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 490 | 0x4988cc | (unique, 0x10000196, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x10000196, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 491 | 0x4988cc | (unique, 0x1000019a, 4) = phi((unique, 0x3b200, 4), (unique, 0x2b900, 4)) | (unique, 0x1000019a, 4) | (unique, 0x3b200, 4), (unique, 0x2b900, 4) | inferred |
| 492 | 0x4988e0 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 493 | 0x4988e4 | if ((register, 0x108, 1)) goto (ram, 0x498930, 1) |  | (ram, 0x498930, 1), (register, 0x108, 1) | inferred |
| 494 | 0x4988e8 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 495 | 0x4988ec | branch((ram, 0x498938, 1)) |  | (ram, 0x498938, 1) | inferred |
| 496 | 0x4988f0 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x2, 4) | exact |
| 497 | 0x4988f8 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0xa, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0xa, 4) | exact |
| 498 | 0x498900 | (unique, 0x8100, 4) = int_sright((unique, 0x10000678, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000678, 4), (const, 0x1f, 4) | inferred |
| 499 | 0x498900 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 149 | **Edges:** 206

```mermaid
flowchart TD
    BB0["Block 0\n0x4984f0\n0x498528"]
    BB1["Block 1\n0x498550\n0x49857c"]
    BB2["Block 2\n0x49857c\n0x49857c"]
    BB3["Block 3\n0x49857c\n0x4985ac"]
    BB4["Block 4\n0x4985e8\n0x4985f4"]
    BB5["Block 5\n0x4985f4\n0x4985f4"]
    BB6["Block 6\n0x4985f4\n0x498604"]
    BB7["Block 7\n0x498664\n0x498670"]
    BB8["Block 8\n0x498670\n0x498670"]
    BB9["Block 9\n0x498670\n0x498678"]
    BB10["Block 10\n0x498678\n0x498678"]
    BB11["Block 11\n0x498678\n0x49867c"]
    BB12["Block 12\n0x498608\n0x49861c"]
    BB13["Block 13\n0x498680\n0x4986a0"]
    BB14["Block 14\n0x4987b8\n0x4987bc"]
    BB15["Block 15\n0x4986a4\n0x4986a8"]
    BB16["Block 16\n0x4987c8\n0x4987c8"]
    BB17["Block 17\n0x498890\n0x498898"]
    BB18["Block 18\n0x49880c\n0x498818"]
    BB19["Block 19\n0x498818\n0x498818"]
    BB20["Block 20\n0x498818\n0x498824"]
    BB21["Block 21\n0x498828\n0x49882c"]
    BB22["Block 22\n0x49882c\n0x49882c"]
    BB23["Block 23\n0x49882c\n0x498840"]
    BB24["Block 24\n0x49852c\n0x49854c"]
    BB25["Block 25\n0x498844\n0x498854"]
    BB26["Block 26\n0x49852c\n0x49854c"]
    BB27["Block 27\n0x498858\n0x498878"]
    BB28["Block 28\n0x49852c\n0x49854c"]
    BB29["Block 29\n0x49887c\n0x498888"]
    BB30["Block 30\n0x49889c\n0x4988a8"]
    BB31["Block 31\n0x4987cc\n0x4987d0"]
    BB32["Block 32\n0x4988f0\n0x498904"]
    BB33["Block 33\n0x498904\n0x498904"]
    BB34["Block 34\n0x498904\n0x498908"]
    BB35["Block 35\n0x4987d4\n0x4987e8"]
    BB36["Block 36\n0x4987e8\n0x4987e8"]
    BB37["Block 37\n0x4987e8\n0x4987f0"]
    BB38["Block 38\n0x49890c\n0x498924"]
    BB39["Block 39\n0x498a3c\n0x498a40"]
    BB40["Block 40\n0x498928\n0x49892c"]
    BB41["Block 41\n0x498a44\n0x498a4c"]
    BB42["Block 42\n0x498aec\n0x498af4"]
    BB43["Block 43\n0x498a70\n0x498a7c"]
    BB44["Block 44\n0x498a7c\n0x498a7c"]
    BB45["Block 45\n0x498a7c\n0x498a88"]
    BB46["Block 46\n0x498a8c\n0x498a90"]
    BB47["Block 47\n0x498a90\n0x498a90"]
    BB48["Block 48\n0x498a90\n0x498aa4"]
    BB49["Block 49\n0x49852c\n0x49854c"]
    BB50["Block 50\n0x498aa8\n0x498ab8"]
    BB51["Block 51\n0x49852c\n0x49854c"]
    BB52["Block 52\n0x498abc\n0x498ad4"]
    BB53["Block 53\n0x49852c\n0x49854c"]
    BB54["Block 54\n0x498ad8\n0x498ae4"]
    BB55["Block 55\n0x498af8\n0x498b04"]
    BB56["Block 56\n0x498b10\n0x498b10"]
    BB57["Block 57\n0x498b1c\n0x498b24"]
    BB58["Block 58\n0x498b28\n0x498b38"]
    BB59["Block 59\n0x498b38\n0x498b38"]
    BB60["Block 60\n0x498b38\n0x498b44"]
    BB61["Block 61\n0x498b48\n0x498b4c"]
    BB62["Block 62\n0x498b4c\n0x498b4c"]
    BB63["Block 63\n0x498b4c\n0x498b60"]
    BB64["Block 64\n0x49852c\n0x49854c"]
    BB65["Block 65\n0x498b64\n0x498b74"]
    BB66["Block 66\n0x49852c\n0x49854c"]
    BB67["Block 67\n0x498b78\n0x498b90"]
    BB68["Block 68\n0x49852c\n0x49854c"]
    BB69["Block 69\n0x498b94\n0x498ba0"]
    BB70["Block 70\n0x498ba4\n0x498bb4"]
    BB71["Block 71\n0x4985b0\n0x4985bc"]
    BB72["Block 72\n0x4985bc\n0x4985bc"]
    BB73["Block 73\n0x4985bc\n0x4985cc"]
    BB74["Block 74\n0x498620\n0x49862c"]
    BB75["Block 75\n0x49862c\n0x49862c"]
    BB76["Block 76\n0x49862c\n0x498634"]
    BB77["Block 77\n0x498634\n0x498634"]
    BB78["Block 78\n0x498634\n0x498638"]
    BB79["Block 79\n0x4985d0\n0x4985e4"]
    BB80["Block 80\n0x49863c\n0x498658"]
    BB81["Block 81\n0x4986ac\n0x4986b0"]
    BB82["Block 82\n0x49865c\n0x498660"]
    BB83["Block 83\n0x4986b4\n0x4986bc"]
    BB84["Block 84\n0x4986e8\n0x498704"]
    BB85["Block 85\n0x498794\n0x49879c"]
    BB86["Block 86\n0x498708\n0x498718"]
    BB87["Block 87\n0x498718\n0x498718"]
    BB88["Block 88\n0x498718\n0x49871c"]
    BB89["Block 89\n0x498720\n0x498724"]
    BB90["Block 90\n0x498724\n0x498724"]
    BB91["Block 91\n0x498724\n0x49873c"]
    BB92["Block 92\n0x49852c\n0x49854c"]
    BB93["Block 93\n0x498740\n0x498750"]
    BB94["Block 94\n0x49852c\n0x49854c"]
    BB95["Block 95\n0x498754\n0x498778"]
    BB96["Block 96\n0x49852c\n0x49854c"]
    BB97["Block 97\n0x49877c\n0x49878c"]
    BB98["Block 98\n0x4987a0\n0x4987b0"]
    BB99["Block 99\n0x4986c0\n0x4986c4"]
    BB100["Block 100\n0x4988b0\n0x4988c4"]
    BB101["Block 101\n0x4988c4\n0x4988c4"]
    BB102["Block 102\n0x4988c4\n0x4988c8"]
    BB103["Block 103\n0x4986c8\n0x4986dc"]
    BB104["Block 104\n0x4986dc\n0x4986dc"]
    BB105["Block 105\n0x4986dc\n0x4986e4"]
    BB106["Block 106\n0x4988cc\n0x4988e4"]
    BB107["Block 107\n0x498930\n0x498934"]
    BB108["Block 108\n0x4988e8\n0x4988ec"]
    BB109["Block 109\n0x498938\n0x498940"]
    BB110["Block 110\n0x498958\n0x498974"]
    BB111["Block 111\n0x498a04\n0x498a10"]
    BB112["Block 112\n0x498978\n0x498984"]
    BB113["Block 113\n0x498984\n0x498984"]
    BB114["Block 114\n0x498984\n0x49898c"]
    BB115["Block 115\n0x498990\n0x498994"]
    BB116["Block 116\n0x498994\n0x498994"]
    BB117["Block 117\n0x498994\n0x4989ac"]
    BB118["Block 118\n0x49852c\n0x49854c"]
    BB119["Block 119\n0x4989b0\n0x4989c0"]
    BB120["Block 120\n0x49852c\n0x49854c"]
    BB121["Block 121\n0x4989c4\n0x4989e8"]
    BB122["Block 122\n0x49852c\n0x49854c"]
    BB123["Block 123\n0x4989ec\n0x4989fc"]
    BB124["Block 124\n0x498a14\n0x498a24"]
    BB125["Block 125\n0x498944\n0x49894c"]
    BB126["Block 126\n0x498bbc\n0x498bc0"]
    BB127["Block 127\n0x498950\n0x498954"]
    BB128["Block 128\n0x498bc4\n0x498bcc"]
    BB129["Block 129\n0x498c08\n0x498c20"]
    BB130["Block 130\n0x498cb4\n0x498cc4"]
    BB131["Block 131\n0x498c24\n0x498c34"]
    BB132["Block 132\n0x498c34\n0x498c34"]
    BB133["Block 133\n0x498c34\n0x498c3c"]
    BB134["Block 134\n0x498c40\n0x498c44"]
    BB135["Block 135\n0x498c44\n0x498c44"]
    BB136["Block 136\n0x498c44\n0x498c5c"]
    BB137["Block 137\n0x49852c\n0x49854c"]
    BB138["Block 138\n0x498c60\n0x498c70"]
    BB139["Block 139\n0x49852c\n0x49854c"]
    BB140["Block 140\n0x498c74\n0x498c98"]
    BB141["Block 141\n0x49852c\n0x49854c"]
    BB142["Block 142\n0x498c9c\n0x498cac"]
    BB143["Block 143\n0x498cc8\n0x498cdc"]
    BB144["Block 144\n0x498bd0\n0x498be0"]
    BB145["Block 145\n0x498be4\n0x498bfc"]
    BB146["Block 146\n0x49852c\n0x49854c"]
    BB147["Block 147\n0x498c00\n0x498c00"]
    BB148["Block 148\n0x49852c\n0x49854c"]
    BB0 -->|"branch false"| BB148
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB71
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB31
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB148
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB148
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB148
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB21
    BB30 -->|"fallthrough"| BB16
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB144
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB55
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB148
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB148
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB148
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB46
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB42
    BB56 -->|"branch false"| BB144
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB70
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB148
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB148
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB148
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB61
    BB70 -->|"fallthrough"| BB56
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB79
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB99
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB98
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB91
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB148
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB148
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB148
    BB97 -->|"branch false"| BB98
    BB97 -->|"branch true"| BB89
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB85
    BB99 -->|"branch false"| BB103
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB102
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"fallthrough"| BB106
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB105
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB109
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB125
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB124
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB114
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB117
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB148
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB148
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB148
    BB123 -->|"branch false"| BB124
    BB123 -->|"branch true"| BB115
    BB124 -->|"branch false"| BB125
    BB124 -->|"branch true"| BB111
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB128
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB144
    BB128 -->|"branch true"| BB129
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB143
    BB130 -->|"branch true"| BB131
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB133
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"fallthrough"| BB134
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB136
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB148
    BB138 -->|"branch false"| BB140
    BB138 -->|"branch true"| BB148
    BB140 -->|"branch false"| BB142
    BB140 -->|"branch true"| BB148
    BB142 -->|"branch false"| BB143
    BB142 -->|"branch true"| BB134
    BB143 -->|"branch false"| BB144
    BB143 -->|"branch true"| BB130
    BB144 -->|"branch false"| BB148
    BB144 -->|"branch true"| BB145
    BB145 -->|"branch false"| BB147
    BB145 -->|"branch true"| BB148
    BB147 -->|"branch false"| BB148
    BB147 -->|"branch true"| BB145
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4984f0 | 0x498528 | 0 | 2 |
| 1 | 0x498550 | 0x49857c | 1 | 2 |
| 2 | 0x49857c | 0x49857c | 1 | 1 |
| 3 | 0x49857c | 0x4985ac | 2 | 2 |
| 4 | 0x4985e8 | 0x4985f4 | 1 | 2 |
| 5 | 0x4985f4 | 0x4985f4 | 1 | 1 |
| 6 | 0x4985f4 | 0x498604 | 2 | 2 |
| 7 | 0x498664 | 0x498670 | 1 | 2 |
| 8 | 0x498670 | 0x498670 | 1 | 1 |
| 9 | 0x498670 | 0x498678 | 2 | 2 |
| 10 | 0x498678 | 0x498678 | 1 | 1 |
| 11 | 0x498678 | 0x49867c | 2 | 1 |
| 12 | 0x498608 | 0x49861c | 1 | 1 |
| 13 | 0x498680 | 0x4986a0 | 2 | 2 |
| 14 | 0x4987b8 | 0x4987bc | 1 | 1 |
| 15 | 0x4986a4 | 0x4986a8 | 1 | 1 |
| 16 | 0x4987c8 | 0x4987c8 | 3 | 2 |
| 17 | 0x498890 | 0x498898 | 1 | 2 |
| 18 | 0x49880c | 0x498818 | 1 | 2 |
| 19 | 0x498818 | 0x498818 | 1 | 1 |
| 20 | 0x498818 | 0x498824 | 2 | 1 |
| 21 | 0x498828 | 0x49882c | 2 | 2 |
| 22 | 0x49882c | 0x49882c | 1 | 1 |
| 23 | 0x49882c | 0x498840 | 2 | 2 |
| 24 | 0x49852c | 0x49854c | 1 | 0 |
| 25 | 0x498844 | 0x498854 | 1 | 2 |
| 26 | 0x49852c | 0x49854c | 1 | 0 |
| 27 | 0x498858 | 0x498878 | 1 | 2 |
| 28 | 0x49852c | 0x49854c | 1 | 0 |
| 29 | 0x49887c | 0x498888 | 1 | 2 |
| 30 | 0x49889c | 0x4988a8 | 2 | 1 |
| 31 | 0x4987cc | 0x4987d0 | 1 | 2 |
| 32 | 0x4988f0 | 0x498904 | 1 | 2 |
| 33 | 0x498904 | 0x498904 | 1 | 1 |
| 34 | 0x498904 | 0x498908 | 2 | 1 |
| 35 | 0x4987d4 | 0x4987e8 | 1 | 2 |
| 36 | 0x4987e8 | 0x4987e8 | 1 | 1 |
| 37 | 0x4987e8 | 0x4987f0 | 2 | 1 |
| 38 | 0x49890c | 0x498924 | 2 | 2 |
| 39 | 0x498a3c | 0x498a40 | 1 | 1 |
| 40 | 0x498928 | 0x49892c | 1 | 1 |
| 41 | 0x498a44 | 0x498a4c | 2 | 2 |
| 42 | 0x498aec | 0x498af4 | 2 | 2 |
| 43 | 0x498a70 | 0x498a7c | 1 | 2 |
| 44 | 0x498a7c | 0x498a7c | 1 | 1 |
| 45 | 0x498a7c | 0x498a88 | 2 | 1 |
| 46 | 0x498a8c | 0x498a90 | 2 | 2 |
| 47 | 0x498a90 | 0x498a90 | 1 | 1 |
| 48 | 0x498a90 | 0x498aa4 | 2 | 2 |
| 49 | 0x49852c | 0x49854c | 1 | 0 |
| 50 | 0x498aa8 | 0x498ab8 | 1 | 2 |
| 51 | 0x49852c | 0x49854c | 1 | 0 |
| 52 | 0x498abc | 0x498ad4 | 1 | 2 |
| 53 | 0x49852c | 0x49854c | 1 | 0 |
| 54 | 0x498ad8 | 0x498ae4 | 1 | 2 |
| 55 | 0x498af8 | 0x498b04 | 2 | 2 |
| 56 | 0x498b10 | 0x498b10 | 2 | 2 |
| 57 | 0x498b1c | 0x498b24 | 1 | 2 |
| 58 | 0x498b28 | 0x498b38 | 1 | 2 |
| 59 | 0x498b38 | 0x498b38 | 1 | 1 |
| 60 | 0x498b38 | 0x498b44 | 2 | 1 |
| 61 | 0x498b48 | 0x498b4c | 2 | 2 |
| 62 | 0x498b4c | 0x498b4c | 1 | 1 |
| 63 | 0x498b4c | 0x498b60 | 2 | 2 |
| 64 | 0x49852c | 0x49854c | 1 | 0 |
| 65 | 0x498b64 | 0x498b74 | 1 | 2 |
| 66 | 0x49852c | 0x49854c | 1 | 0 |
| 67 | 0x498b78 | 0x498b90 | 1 | 2 |
| 68 | 0x49852c | 0x49854c | 1 | 0 |
| 69 | 0x498b94 | 0x498ba0 | 1 | 2 |
| 70 | 0x498ba4 | 0x498bb4 | 2 | 1 |
| 71 | 0x4985b0 | 0x4985bc | 1 | 2 |
| 72 | 0x4985bc | 0x4985bc | 1 | 1 |
| 73 | 0x4985bc | 0x4985cc | 2 | 2 |
| 74 | 0x498620 | 0x49862c | 1 | 2 |
| 75 | 0x49862c | 0x49862c | 1 | 1 |
| 76 | 0x49862c | 0x498634 | 2 | 2 |
| 77 | 0x498634 | 0x498634 | 1 | 1 |
| 78 | 0x498634 | 0x498638 | 2 | 1 |
| 79 | 0x4985d0 | 0x4985e4 | 1 | 1 |
| 80 | 0x49863c | 0x498658 | 2 | 2 |
| 81 | 0x4986ac | 0x4986b0 | 1 | 1 |
| 82 | 0x49865c | 0x498660 | 1 | 1 |
| 83 | 0x4986b4 | 0x4986bc | 2 | 2 |
| 84 | 0x4986e8 | 0x498704 | 1 | 1 |
| 85 | 0x498794 | 0x49879c | 2 | 2 |
| 86 | 0x498708 | 0x498718 | 1 | 2 |
| 87 | 0x498718 | 0x498718 | 1 | 1 |
| 88 | 0x498718 | 0x49871c | 2 | 1 |
| 89 | 0x498720 | 0x498724 | 2 | 2 |
| 90 | 0x498724 | 0x498724 | 1 | 1 |
| 91 | 0x498724 | 0x49873c | 2 | 2 |
| 92 | 0x49852c | 0x49854c | 1 | 0 |
| 93 | 0x498740 | 0x498750 | 1 | 2 |
| 94 | 0x49852c | 0x49854c | 1 | 0 |
| 95 | 0x498754 | 0x498778 | 1 | 2 |
| 96 | 0x49852c | 0x49854c | 1 | 0 |
| 97 | 0x49877c | 0x49878c | 1 | 2 |
| 98 | 0x4987a0 | 0x4987b0 | 2 | 2 |
| 99 | 0x4986c0 | 0x4986c4 | 2 | 2 |
| 100 | 0x4988b0 | 0x4988c4 | 1 | 2 |
| 101 | 0x4988c4 | 0x4988c4 | 1 | 1 |
| 102 | 0x4988c4 | 0x4988c8 | 2 | 1 |
| 103 | 0x4986c8 | 0x4986dc | 1 | 2 |
| 104 | 0x4986dc | 0x4986dc | 1 | 1 |
| 105 | 0x4986dc | 0x4986e4 | 2 | 1 |
| 106 | 0x4988cc | 0x4988e4 | 2 | 2 |
| 107 | 0x498930 | 0x498934 | 1 | 1 |
| 108 | 0x4988e8 | 0x4988ec | 1 | 1 |
| 109 | 0x498938 | 0x498940 | 2 | 2 |
| 110 | 0x498958 | 0x498974 | 1 | 1 |
| 111 | 0x498a04 | 0x498a10 | 2 | 2 |
| 112 | 0x498978 | 0x498984 | 1 | 2 |
| 113 | 0x498984 | 0x498984 | 1 | 1 |
| 114 | 0x498984 | 0x49898c | 2 | 1 |
| 115 | 0x498990 | 0x498994 | 2 | 2 |
| 116 | 0x498994 | 0x498994 | 1 | 1 |
| 117 | 0x498994 | 0x4989ac | 2 | 2 |
| 118 | 0x49852c | 0x49854c | 1 | 0 |
| 119 | 0x4989b0 | 0x4989c0 | 1 | 2 |
| 120 | 0x49852c | 0x49854c | 1 | 0 |
| 121 | 0x4989c4 | 0x4989e8 | 1 | 2 |
| 122 | 0x49852c | 0x49854c | 1 | 0 |
| 123 | 0x4989ec | 0x4989fc | 1 | 2 |
| 124 | 0x498a14 | 0x498a24 | 2 | 2 |
| 125 | 0x498944 | 0x49894c | 2 | 2 |
| 126 | 0x498bbc | 0x498bc0 | 1 | 1 |
| 127 | 0x498950 | 0x498954 | 1 | 1 |
| 128 | 0x498bc4 | 0x498bcc | 2 | 2 |
| 129 | 0x498c08 | 0x498c20 | 1 | 1 |
| 130 | 0x498cb4 | 0x498cc4 | 2 | 2 |
| 131 | 0x498c24 | 0x498c34 | 1 | 2 |
| 132 | 0x498c34 | 0x498c34 | 1 | 1 |
| 133 | 0x498c34 | 0x498c3c | 2 | 1 |
| 134 | 0x498c40 | 0x498c44 | 2 | 2 |
| 135 | 0x498c44 | 0x498c44 | 1 | 1 |
| 136 | 0x498c44 | 0x498c5c | 2 | 2 |
| 137 | 0x49852c | 0x49854c | 1 | 0 |
| 138 | 0x498c60 | 0x498c70 | 1 | 2 |
| 139 | 0x49852c | 0x49854c | 1 | 0 |
| 140 | 0x498c74 | 0x498c98 | 1 | 2 |
| 141 | 0x49852c | 0x49854c | 1 | 0 |
| 142 | 0x498c9c | 0x498cac | 1 | 2 |
| 143 | 0x498cc8 | 0x498cdc | 2 | 2 |
| 144 | 0x498bd0 | 0x498be0 | 4 | 2 |
| 145 | 0x498be4 | 0x498bfc | 2 | 2 |
| 146 | 0x49852c | 0x49854c | 1 | 0 |
| 147 | 0x498c00 | 0x498c00 | 1 | 2 |
| 148 | 0x49852c | 0x49854c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 98 | **Edges:** 153

```mermaid
flowchart TD
    BB0["Block 0\n0x4984f0\n0x49852b"]
    BB1["Block 1\n0x49852c\n0x49854f"]
    BB2["Block 2\n0x498550\n0x4985af"]
    BB3["Block 3\n0x4985b0\n0x4985cf"]
    BB4["Block 4\n0x4985d0\n0x4985e7"]
    BB5["Block 5\n0x4985e8\n0x498607"]
    BB6["Block 6\n0x498608\n0x49861f"]
    BB7["Block 7\n0x498620\n0x49863b"]
    BB8["Block 8\n0x49863c\n0x49865b"]
    BB9["Block 9\n0x49865c\n0x498663"]
    BB10["Block 10\n0x498664\n0x49867f"]
    BB11["Block 11\n0x498680\n0x4986a3"]
    BB12["Block 12\n0x4986a4\n0x4986ab"]
    BB13["Block 13\n0x4986ac\n0x4986b3"]
    BB14["Block 14\n0x4986b4\n0x4986bf"]
    BB15["Block 15\n0x4986c0\n0x4986c7"]
    BB16["Block 16\n0x4986c8\n0x4986e7"]
    BB17["Block 17\n0x4986e8\n0x498707"]
    BB18["Block 18\n0x498708\n0x49871f"]
    BB19["Block 19\n0x498720\n0x49873f"]
    BB20["Block 20\n0x498740\n0x498753"]
    BB21["Block 21\n0x498754\n0x49877b"]
    BB22["Block 22\n0x49877c\n0x49878f"]
    BB23["Block 23\n0x498790\n0x498793"]
    BB24["Block 24\n0x498794\n0x49879f"]
    BB25["Block 25\n0x4987a0\n0x4987b3"]
    BB26["Block 26\n0x4987b4\n0x4987b7"]
    BB27["Block 27\n0x4987b8\n0x4987bf"]
    BB28["Block 28\n0x4987c0\n0x4987cb"]
    BB29["Block 29\n0x4987cc\n0x4987d3"]
    BB30["Block 30\n0x4987d4\n0x4987f3"]
    BB31["Block 31\n0x4987f4\n0x49880b"]
    BB32["Block 32\n0x49880c\n0x498827"]
    BB33["Block 33\n0x498828\n0x498843"]
    BB34["Block 34\n0x498844\n0x498857"]
    BB35["Block 35\n0x498858\n0x49887b"]
    BB36["Block 36\n0x49887c\n0x49888b"]
    BB37["Block 37\n0x49888c\n0x49888f"]
    BB38["Block 38\n0x498890\n0x49889b"]
    BB39["Block 39\n0x49889c\n0x4988ab"]
    BB40["Block 40\n0x4988ac\n0x4988af"]
    BB41["Block 41\n0x4988b0\n0x4988cb"]
    BB42["Block 42\n0x4988cc\n0x4988e7"]
    BB43["Block 43\n0x4988e8\n0x4988ef"]
    BB44["Block 44\n0x4988f0\n0x49890b"]
    BB45["Block 45\n0x49890c\n0x498927"]
    BB46["Block 46\n0x498928\n0x49892f"]
    BB47["Block 47\n0x498930\n0x498937"]
    BB48["Block 48\n0x498938\n0x498943"]
    BB49["Block 49\n0x498944\n0x49894f"]
    BB50["Block 50\n0x498950\n0x498957"]
    BB51["Block 51\n0x498958\n0x498977"]
    BB52["Block 52\n0x498978\n0x49898f"]
    BB53["Block 53\n0x498990\n0x4989af"]
    BB54["Block 54\n0x4989b0\n0x4989c3"]
    BB55["Block 55\n0x4989c4\n0x4989eb"]
    BB56["Block 56\n0x4989ec\n0x4989ff"]
    BB57["Block 57\n0x498a00\n0x498a03"]
    BB58["Block 58\n0x498a04\n0x498a13"]
    BB59["Block 59\n0x498a14\n0x498a27"]
    BB60["Block 60\n0x498a28\n0x498a3b"]
    BB61["Block 61\n0x498a3c\n0x498a43"]
    BB62["Block 62\n0x498a44\n0x498a4f"]
    BB63["Block 63\n0x498a50\n0x498a6f"]
    BB64["Block 64\n0x498a70\n0x498a8b"]
    BB65["Block 65\n0x498a8c\n0x498aa7"]
    BB66["Block 66\n0x498aa8\n0x498abb"]
    BB67["Block 67\n0x498abc\n0x498ad7"]
    BB68["Block 68\n0x498ad8\n0x498ae7"]
    BB69["Block 69\n0x498ae8\n0x498aeb"]
    BB70["Block 70\n0x498aec\n0x498af7"]
    BB71["Block 71\n0x498af8\n0x498b07"]
    BB72["Block 72\n0x498b08\n0x498b13"]
    BB73["Block 73\n0x498b14\n0x498b1b"]
    BB74["Block 74\n0x498b1c\n0x498b27"]
    BB75["Block 75\n0x498b28\n0x498b47"]
    BB76["Block 76\n0x498b48\n0x498b63"]
    BB77["Block 77\n0x498b64\n0x498b77"]
    BB78["Block 78\n0x498b78\n0x498b93"]
    BB79["Block 79\n0x498b94\n0x498ba3"]
    BB80["Block 80\n0x498ba4\n0x498bb7"]
    BB81["Block 81\n0x498bb8\n0x498bbb"]
    BB82["Block 82\n0x498bbc\n0x498bc3"]
    BB83["Block 83\n0x498bc4\n0x498bcf"]
    BB84["Block 84\n0x498bd0\n0x498be3"]
    BB85["Block 85\n0x498be4\n0x498bff"]
    BB86["Block 86\n0x498c00\n0x498c03"]
    BB87["Block 87\n0x498c04\n0x498c07"]
    BB88["Block 88\n0x498c08\n0x498c23"]
    BB89["Block 89\n0x498c24\n0x498c3f"]
    BB90["Block 90\n0x498c40\n0x498c5f"]
    BB91["Block 91\n0x498c60\n0x498c73"]
    BB92["Block 92\n0x498c74\n0x498c9b"]
    BB93["Block 93\n0x498c9c\n0x498caf"]
    BB94["Block 94\n0x498cb0\n0x498cb3"]
    BB95["Block 95\n0x498cb4\n0x498cc7"]
    BB96["Block 96\n0x498cc8\n0x498cdf"]
    BB97["Block 97\n0x498ce0\n0x498ce3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB41
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB42
    BB17 -->|"UNCONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB1
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB1
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB1
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB19
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"CONDITIONAL JUMP"| BB18
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB15
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB44
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB45
    BB31 -->|"UNCONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB1
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB1
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB1
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB33
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"CONDITIONAL JUMP"| BB32
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB38
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB29
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB61
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB62
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB82
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB83
    BB51 -->|"UNCONDITIONAL JUMP"| BB58
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB1
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB1
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB1
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB53
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB59
    BB58 -->|"CONDITIONAL JUMP"| BB52
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB58
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB49
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB84
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB70
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB1
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB1
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB1
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB65
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB71
    BB70 -->|"CONDITIONAL JUMP"| BB64
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB70
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB84
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB80
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB1
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB1
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB1
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB76
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB74
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB88
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB1
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB1
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB85
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB1
    BB88 -->|"UNCONDITIONAL JUMP"| BB95
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB1
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB1
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB1
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB90
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"UNCONDITIONAL JUMP"| BB96
    BB95 -->|"CONDITIONAL JUMP"| BB89
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB95
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB84
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4984f0 | 0x49852b | 15 |
| 1 | 0x49852c | 0x49854f | 9 |
| 2 | 0x498550 | 0x4985af | 24 |
| 3 | 0x4985b0 | 0x4985cf | 8 |
| 4 | 0x4985d0 | 0x4985e7 | 6 |
| 5 | 0x4985e8 | 0x498607 | 8 |
| 6 | 0x498608 | 0x49861f | 6 |
| 7 | 0x498620 | 0x49863b | 7 |
| 8 | 0x49863c | 0x49865b | 8 |
| 9 | 0x49865c | 0x498663 | 2 |
| 10 | 0x498664 | 0x49867f | 7 |
| 11 | 0x498680 | 0x4986a3 | 9 |
| 12 | 0x4986a4 | 0x4986ab | 2 |
| 13 | 0x4986ac | 0x4986b3 | 2 |
| 14 | 0x4986b4 | 0x4986bf | 3 |
| 15 | 0x4986c0 | 0x4986c7 | 2 |
| 16 | 0x4986c8 | 0x4986e7 | 8 |
| 17 | 0x4986e8 | 0x498707 | 8 |
| 18 | 0x498708 | 0x49871f | 6 |
| 19 | 0x498720 | 0x49873f | 8 |
| 20 | 0x498740 | 0x498753 | 5 |
| 21 | 0x498754 | 0x49877b | 10 |
| 22 | 0x49877c | 0x49878f | 5 |
| 23 | 0x498790 | 0x498793 | 1 |
| 24 | 0x498794 | 0x49879f | 3 |
| 25 | 0x4987a0 | 0x4987b3 | 5 |
| 26 | 0x4987b4 | 0x4987b7 | 1 |
| 27 | 0x4987b8 | 0x4987bf | 2 |
| 28 | 0x4987c0 | 0x4987cb | 3 |
| 29 | 0x4987cc | 0x4987d3 | 2 |
| 30 | 0x4987d4 | 0x4987f3 | 8 |
| 31 | 0x4987f4 | 0x49880b | 6 |
| 32 | 0x49880c | 0x498827 | 7 |
| 33 | 0x498828 | 0x498843 | 7 |
| 34 | 0x498844 | 0x498857 | 5 |
| 35 | 0x498858 | 0x49887b | 9 |
| 36 | 0x49887c | 0x49888b | 4 |
| 37 | 0x49888c | 0x49888f | 1 |
| 38 | 0x498890 | 0x49889b | 3 |
| 39 | 0x49889c | 0x4988ab | 4 |
| 40 | 0x4988ac | 0x4988af | 1 |
| 41 | 0x4988b0 | 0x4988cb | 7 |
| 42 | 0x4988cc | 0x4988e7 | 7 |
| 43 | 0x4988e8 | 0x4988ef | 2 |
| 44 | 0x4988f0 | 0x49890b | 7 |
| 45 | 0x49890c | 0x498927 | 7 |
| 46 | 0x498928 | 0x49892f | 2 |
| 47 | 0x498930 | 0x498937 | 2 |
| 48 | 0x498938 | 0x498943 | 3 |
| 49 | 0x498944 | 0x49894f | 3 |
| 50 | 0x498950 | 0x498957 | 2 |
| 51 | 0x498958 | 0x498977 | 8 |
| 52 | 0x498978 | 0x49898f | 6 |
| 53 | 0x498990 | 0x4989af | 8 |
| 54 | 0x4989b0 | 0x4989c3 | 5 |
| 55 | 0x4989c4 | 0x4989eb | 10 |
| 56 | 0x4989ec | 0x4989ff | 5 |
| 57 | 0x498a00 | 0x498a03 | 1 |
| 58 | 0x498a04 | 0x498a13 | 4 |
| 59 | 0x498a14 | 0x498a27 | 5 |
| 60 | 0x498a28 | 0x498a3b | 5 |
| 61 | 0x498a3c | 0x498a43 | 2 |
| 62 | 0x498a44 | 0x498a4f | 3 |
| 63 | 0x498a50 | 0x498a6f | 8 |
| 64 | 0x498a70 | 0x498a8b | 7 |
| 65 | 0x498a8c | 0x498aa7 | 7 |
| 66 | 0x498aa8 | 0x498abb | 5 |
| 67 | 0x498abc | 0x498ad7 | 7 |
| 68 | 0x498ad8 | 0x498ae7 | 4 |
| 69 | 0x498ae8 | 0x498aeb | 1 |
| 70 | 0x498aec | 0x498af7 | 3 |
| 71 | 0x498af8 | 0x498b07 | 4 |
| 72 | 0x498b08 | 0x498b13 | 3 |
| 73 | 0x498b14 | 0x498b1b | 2 |
| 74 | 0x498b1c | 0x498b27 | 3 |
| 75 | 0x498b28 | 0x498b47 | 8 |
| 76 | 0x498b48 | 0x498b63 | 7 |
| 77 | 0x498b64 | 0x498b77 | 5 |
| 78 | 0x498b78 | 0x498b93 | 7 |
| 79 | 0x498b94 | 0x498ba3 | 4 |
| 80 | 0x498ba4 | 0x498bb7 | 5 |
| 81 | 0x498bb8 | 0x498bbb | 1 |
| 82 | 0x498bbc | 0x498bc3 | 2 |
| 83 | 0x498bc4 | 0x498bcf | 3 |
| 84 | 0x498bd0 | 0x498be3 | 5 |
| 85 | 0x498be4 | 0x498bff | 7 |
| 86 | 0x498c00 | 0x498c03 | 1 |
| 87 | 0x498c04 | 0x498c07 | 1 |
| 88 | 0x498c08 | 0x498c23 | 7 |
| 89 | 0x498c24 | 0x498c3f | 7 |
| 90 | 0x498c40 | 0x498c5f | 8 |
| 91 | 0x498c60 | 0x498c73 | 5 |
| 92 | 0x498c74 | 0x498c9b | 10 |
| 93 | 0x498c9c | 0x498caf | 5 |
| 94 | 0x498cb0 | 0x498cb3 | 1 |
| 95 | 0x498cb4 | 0x498cc7 | 5 |
| 96 | 0x498cc8 | 0x498cdf | 6 |
| 97 | 0x498ce0 | 0x498ce3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 6 | 7 |
| 6 | 12 |
| 13 | 14 |
| 13 | 15 |
| 16 | 17 |
| 17 | 18 |
| 23 | 25 |
| 25 | 27 |
| 27 | 29 |
| 16 | 31 |
| 31 | 32 |
| 31 | 35 |
| 38 | 39 |
| 38 | 40 |
| 38 | 41 |
| 42 | 43 |
| 48 | 50 |
| 50 | 52 |
| 52 | 54 |
| 56 | 57 |
| 57 | 58 |
| 63 | 65 |
| 65 | 67 |
| 67 | 69 |
| 3 | 71 |
| 73 | 74 |
| 73 | 79 |
| 80 | 81 |
| 80 | 82 |
| 80 | 83 |
| 83 | 84 |
| 85 | 86 |
| 91 | 93 |
| 93 | 95 |
| 95 | 97 |
| 99 | 100 |
| 99 | 103 |
| 106 | 107 |
| 106 | 108 |
| 106 | 109 |
| 109 | 110 |
| 111 | 112 |
| 117 | 119 |
| 119 | 121 |
| 121 | 123 |
| 125 | 126 |
| 125 | 127 |
| 125 | 128 |
| 128 | 129 |
| 130 | 131 |
| 136 | 138 |
| 138 | 140 |
| 140 | 142 |
| 144 | 145 |
| 145 | 147 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | memory | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (ram, 0x498e78, 8) |
| call_arg | callee: (ram, 0x498e78, 8) |
| call_arg | callee: (ram, 0x498e78, 8) |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (ram, 0x498e78, 8) |
| call_arg | callee: (ram, 0x498e78, 8) |
| call_arg | callee: (ram, 0x498e78, 8) |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (ram, 0x498f7c, 8) |

## Call Graph

```mermaid
flowchart LR
    DeleteRwObjectsBehindCamera["DeleteRwObjectsBehindCamera"]
    MakeSpaceFor_caller["MakeSpaceFor"]
    MakeSpaceFor_caller --> DeleteRwObjectsBehindCamera
    ProcessLoadingChannel_caller["ProcessLoadingChannel"]
    ProcessLoadingChannel_caller --> DeleteRwObjectsBehindCamera
    ClearScanCodes_callee["ClearScanCodes"]
    DeleteRwObjectsBehindCamera -->|"call"| ClearScanCodes_callee
    DeleteRwObjectsBehindCameraInSectorList_callee["DeleteRwObjectsBehindCameraInSectorList"]
    DeleteRwObjectsBehindCamera -->|"call"| DeleteRwObjectsBehindCameraInSectorList_callee
    DeleteRwObjectsBehindCameraInSectorList_callee["DeleteRwObjectsBehindCameraInSectorList"]
    DeleteRwObjectsBehindCamera -->|"call"| DeleteRwObjectsBehindCameraInSectorList_callee
    DeleteRwObjectsBehindCameraInSectorList_callee["DeleteRwObjectsBehindCameraInSectorList"]
    DeleteRwObjectsBehindCamera -->|"call"| DeleteRwObjectsBehindCameraInSectorList_callee
    ClearScanCodes_callee["ClearScanCodes"]
    DeleteRwObjectsBehindCamera -->|"call"| ClearScanCodes_callee
    DeleteRwObjectsBehindCameraInSectorList_callee["DeleteRwObjectsBehindCameraInSectorList"]
    DeleteRwObjectsBehindCamera -->|"call"| DeleteRwObjectsBehindCameraInSectorList_callee
    DeleteRwObjectsBehindCameraInSectorList_callee["DeleteRwObjectsBehindCameraInSectorList"]
    DeleteRwObjectsBehindCamera -->|"call"| DeleteRwObjectsBehindCameraInSectorList_callee
    DeleteRwObjectsBehindCameraInSectorList_callee["DeleteRwObjectsBehindCameraInSectorList"]
    DeleteRwObjectsBehindCamera -->|"call"| DeleteRwObjectsBehindCameraInSectorList_callee
    ClearScanCodes_callee["ClearScanCodes"]
    DeleteRwObjectsBehindCamera -->|"call"| ClearScanCodes_callee
    DeleteRwObjectsNotInFrustumInSectorList_callee["DeleteRwObjectsNotInFrustumInSectorList"]
    DeleteRwObjectsBehindCamera -->|"call"| DeleteRwObjectsNotInFrustumInSectorList_callee
    DeleteRwObjectsNotInFrustumInSectorList_callee["DeleteRwObjectsNotInFrustumInSectorList"]
    DeleteRwObjectsBehindCamera -->|"call"| DeleteRwObjectsNotInFrustumInSectorList_callee
    DeleteRwObjectsNotInFrustumInSectorList_callee["DeleteRwObjectsNotInFrustumInSectorList"]
    DeleteRwObjectsBehindCamera -->|"call"| DeleteRwObjectsNotInFrustumInSectorList_callee
    ClearScanCodes_callee["ClearScanCodes"]
    DeleteRwObjectsBehindCamera -->|"call"| ClearScanCodes_callee
    DeleteRwObjectsNotInFrustumInSectorList_callee["DeleteRwObjectsNotInFrustumInSectorList"]
    DeleteRwObjectsBehindCamera -->|"call"| DeleteRwObjectsNotInFrustumInSectorList_callee
    DeleteRwObjectsNotInFrustumInSectorList_callee["DeleteRwObjectsNotInFrustumInSectorList"]
    DeleteRwObjectsBehindCamera -->|"call"| DeleteRwObjectsNotInFrustumInSectorList_callee
    DeleteRwObjectsNotInFrustumInSectorList_callee["DeleteRwObjectsNotInFrustumInSectorList"]
    DeleteRwObjectsBehindCamera -->|"call"| DeleteRwObjectsNotInFrustumInSectorList_callee
    DeleteRwObjectsBehindCameraInSectorList_callee["DeleteRwObjectsBehindCameraInSectorList"]
    DeleteRwObjectsBehindCamera -->|"call"| DeleteRwObjectsBehindCameraInSectorList_callee
    DeleteRwObjectsBehindCameraInSectorList_callee["DeleteRwObjectsBehindCameraInSectorList"]
    DeleteRwObjectsBehindCamera -->|"call"| DeleteRwObjectsBehindCameraInSectorList_callee
    DeleteRwObjectsBehindCameraInSectorList_callee["DeleteRwObjectsBehindCameraInSectorList"]
    DeleteRwObjectsBehindCamera -->|"call"| DeleteRwObjectsBehindCameraInSectorList_callee
    ClearScanCodes_callee["ClearScanCodes"]
    DeleteRwObjectsBehindCamera -->|"call"| ClearScanCodes_callee
    RemoveLeastUsedModel_callee["RemoveLeastUsedModel"]
    DeleteRwObjectsBehindCamera -->|"call"| RemoveLeastUsedModel_callee
    DeleteRwObjectsBehindCameraInSectorList_callee["DeleteRwObjectsBehindCameraInSectorList"]
    DeleteRwObjectsBehindCamera -->|"call"| DeleteRwObjectsBehindCameraInSectorList_callee
    DeleteRwObjectsBehindCameraInSectorList_callee["DeleteRwObjectsBehindCameraInSectorList"]
    DeleteRwObjectsBehindCamera -->|"call"| DeleteRwObjectsBehindCameraInSectorList_callee
    DeleteRwObjectsBehindCameraInSectorList_callee["DeleteRwObjectsBehindCameraInSectorList"]
    DeleteRwObjectsBehindCamera -->|"call"| DeleteRwObjectsBehindCameraInSectorList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeSpaceFor` | `CStreaming` | `0x495d10` |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x4986ac` | No | Yes | ClearScanCodes |
| `DeleteRwObjectsBehindCameraInSectorList` | `CStreaming` | `0x498e78` | `0x498738` | No | No |  |
| `DeleteRwObjectsBehindCameraInSectorList` | `CStreaming` | `0x498e78` | `0x49874c` | No | No |  |
| `DeleteRwObjectsBehindCameraInSectorList` | `CStreaming` | `0x498e78` | `0x498774` | No | No |  |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x4987b8` | No | Yes | ClearScanCodes |
| `DeleteRwObjectsBehindCameraInSectorList` | `CStreaming` | `0x498e78` | `0x49883c` | No | No |  |
| `DeleteRwObjectsBehindCameraInSectorList` | `CStreaming` | `0x498e78` | `0x498850` | No | No |  |
| `DeleteRwObjectsBehindCameraInSectorList` | `CStreaming` | `0x498e78` | `0x498874` | No | No |  |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x498930` | No | Yes | ClearScanCodes |
| `DeleteRwObjectsNotInFrustumInSectorList` | `CStreaming` | `0x498f7c` | `0x4989a8` | No | No |  |
| `DeleteRwObjectsNotInFrustumInSectorList` | `CStreaming` | `0x498f7c` | `0x4989bc` | No | No |  |
| `DeleteRwObjectsNotInFrustumInSectorList` | `CStreaming` | `0x498f7c` | `0x4989e4` | No | No |  |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x498a3c` | No | Yes | ClearScanCodes |
| `DeleteRwObjectsNotInFrustumInSectorList` | `CStreaming` | `0x498f7c` | `0x498aa0` | No | No |  |
| `DeleteRwObjectsNotInFrustumInSectorList` | `CStreaming` | `0x498f7c` | `0x498ab4` | No | No |  |
| `DeleteRwObjectsNotInFrustumInSectorList` | `CStreaming` | `0x498f7c` | `0x498ad0` | No | No |  |
| `DeleteRwObjectsBehindCameraInSectorList` | `CStreaming` | `0x498e78` | `0x498b5c` | No | No |  |
| `DeleteRwObjectsBehindCameraInSectorList` | `CStreaming` | `0x498e78` | `0x498b70` | No | No |  |
| `DeleteRwObjectsBehindCameraInSectorList` | `CStreaming` | `0x498e78` | `0x498b8c` | No | No |  |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x498bbc` | No | Yes | ClearScanCodes |
| `RemoveLeastUsedModel` | `CStreaming` | `0x497c70` | `0x498be8` | No | No |  |
| `DeleteRwObjectsBehindCameraInSectorList` | `CStreaming` | `0x498e78` | `0x498c58` | No | No |  |
| `DeleteRwObjectsBehindCameraInSectorList` | `CStreaming` | `0x498e78` | `0x498c6c` | No | No |  |
| `DeleteRwObjectsBehindCameraInSectorList` | `CStreaming` | `0x498e78` | `0x498c94` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870b90` | — | — | INDIRECTION | No | Yes |
| `0x8b0690` | — | — | DATA | No | Yes |
| `0x494558` | CStreaming::ProcessLoadingChannel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495d68` | CStreaming::MakeSpaceFor | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

