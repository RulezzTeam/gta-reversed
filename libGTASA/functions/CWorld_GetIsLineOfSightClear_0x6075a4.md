_Part 1 of 2_ | [Next part](CWorld_GetIsLineOfSightClear_0x6075a4_2.md)

---

# Function: `GetIsLineOfSightClear`

> **Qualified Name:** `CWorld::GetIsLineOfSightClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6075a4` |
| **Signature** | `bool GetIsLineOfSightClear(CVector * vecStart, CVector * vecEnd, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera)` |
| **Return Type** | `bool` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1395 |
| **Body Range** | `0x6075a4` .. `0x608b6f` |

## Function Metadata

**Comment:**

World.cpp:478
DWARF DIE: acce93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6075a4
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: bool GetIsLineOfSightClear(CVector * vecStart, CVector * vecEnd, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x60ce20 | CWorld
 * CALLEE: CColLine @ 0x3281a0 | CColLine
 * CALLEE: GetIsLineOfSightSectorListClear @ 0x60cee8 | CWorld
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* World.cpp:478
   DWARF DIE: acce93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWorld::GetIsLineOfSightClear
               (CVector *vecStart,CVector *vecEnd,bool bCheckBuildings,bool bCheckVehicles,
               bool bCheckPeds,bool bCheckObjects,bool bCheckDummies,bool bSeeThroughStuff,
               bool bIgnoreSomeObjectsForCamera)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CColLine CStack_a0;
  
                    /* Unresolved local var: int32 nStartX@[???]
                       Unresolved local var: int32 nStartY@[???]
                       Unresolved local var: int32 nEndX@[???]
                       Unresolved local var: int32 nEndY@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  if (ms_nCurrentScanCode == 0xffff) {
    ClearScanCodes();
    ms_nCurrentScanCode = 1;
  }
  else {
    ms_nCurrentScanCode = ms_nCurrentScanCode + 1;
  }
  fVar12 = (vecStart->super_RwV3d).x;
  fVar13 = (vecStart->super_RwV3d).y;
  fVar14 = (vecEnd->super_RwV3d).x;
  fVar15 = (vecEnd->super_RwV3d).y;
  uVar10 = (uint)(fVar12 / 50.0 + 60.0);
  uVar5 = (uint)(fVar13 / 50.0 + 60.0);
  uVar11 = (uint)(fVar14 / 50.0 + 60.0);
  uVar4 = (uint)(fVar15 / 50.0 + 60.0);
  uVar1 = (int)uVar10 >> 0x1f;
  if ((uVar10 == uVar11) && (uVar5 == uVar4)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: bool ret@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
    uVar1 = uVar10 & (uVar1 ^ 0xffffffff);
    uVar4 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
    if (0x76 < (int)uVar1) {
      uVar1 = 0x77;
    }
    if (0x76 < (int)uVar4) {
      uVar4 = 0x77;
    }
    uVar1 = uVar1 + uVar4 * 0x78;
    CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                    /* Begin: inline bool GetIsLineOfSightSectorClear(CSector * sector,
                       CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool
                       bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool
                       bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera) */
    if ((bCheckBuildings) &&
       (bVar3 = GetIsLineOfSightSectorListClear
                          ((CPtrList *)(ms_aSectors + uVar1),&CStack_a0,bSeeThroughStuff,false),
       !bVar3)) {
      return false;
    }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
    uVar10 = uVar10 & 0xf | (uVar5 & 0xf) << 4;
    if ((bCheckVehicles) &&
       (bVar3 = GetIsLineOfSightSectorListClear
                          ((CPtrList *)(ms_aRepeatSectors + uVar10),&CStack_a0,bSeeThroughStuff,
                           false), !bVar3)) {
      return false;
    }
    if ((bCheckPeds) &&
       (bVar3 = GetIsLineOfSightSectorListClear
                          (&ms_aRepeatSectors[uVar10].m_ptrListArray[1].super_CPtrList,&CStack_a0,
                           bSeeThroughStuff,false), !bVar3)) {
      return false;
    }
    if ((bCheckObjects) &&
       (bVar3 = GetIsLineOfSightSectorListClear
                          (&ms_aRepeatSectors[uVar10].m_ptrListArray[2].super_CPtrList,&CStack_a0,
                           bSeeThroughStuff,bIgnoreSomeObjectsForCamera), !bVar3)) {
      return false;
    }
    if ((bCheckDummies) &&
       (bVar3 = GetIsLineOfSightSectorListClear
                          (&ms_aSectors[uVar1].m_dummyPtrListArray.super_CPtrList,&CStack_a0,
                           bSeeThroughStuff,false), !bVar3)) {
      return false;
    }
  }
  else {
    if (uVar10 != uVar11) {
      if (uVar5 == uVar4) {
        uVar1 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
        if (0x76 < (int)uVar1) {
          uVar1 = 0x77;
        }
        uVar5 = (uVar5 & 0xf) << 4;
        if ((int)uVar11 <= (int)uVar10) {
          while( true ) {
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 x@[???] */
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
            uVar4 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar4) {
              uVar4 = 0x77;
            }
            uVar4 = uVar4 + uVar1 * 0x78;
            CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                    /* Begin: inline bool GetIsLineOfSightSectorClear(CSector * sector,
                       CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool
                       bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool
                       bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera) */
            if ((bCheckBuildings) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  ((CPtrList *)(ms_aSectors + uVar4),&CStack_a0,bSeeThroughStuff,
                                   false), !bVar3)) {
              return false;
            }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
            uVar7 = uVar10 & 0xf | uVar5;
            if ((bCheckVehicles) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  ((CPtrList *)(ms_aRepeatSectors + uVar7),&CStack_a0,
                                   bSeeThroughStuff,false), !bVar3)) {
              return false;
            }
            if ((bCheckPeds) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  (&ms_aRepeatSectors[uVar7].m_ptrListArray[1].super_CPtrList,
                                   &CStack_a0,bSeeThroughStuff,false), !bVar3)) break;
            if ((bCheckObjects) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  (&ms_aRepeatSectors[uVar7].m_ptrListArray[2].super_CPtrList,
                                   &CStack_a0,bSeeThroughStuff,bIgnoreSomeObjectsForCamera), !bVar3)
               ) {
              return false;
            }
            if ((bCheckDummies) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  (&ms_aSectors[uVar4].m_dummyPtrListArray.super_CPtrList,&CStack_a0
                                   ,bSeeThroughStuff,false), !bVar3)) {
              return false;
            }
            bVar3 = (int)uVar10 <= (int)uVar11;
            uVar10 = uVar10 - 1;
            if (bVar3) {
              return true;
            }
          }
          return false;
        }
        while( true ) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 x@[???] */
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar4 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
          if (0x76 < (int)uVar4) {
            uVar4 = 0x77;
          }
          uVar4 = uVar4 + uVar1 * 0x78;
          CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                    /* Begin: inline bool GetIsLineOfSightSectorClear(CSector * sector,
                       CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool
                       bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool
                       bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera) */
          if ((bCheckBuildings) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                ((CPtrList *)(ms_aSectors + uVar4),&CStack_a0,bSeeThroughStuff,false
                                ), !bVar3)) {
            return false;
          }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar7 = uVar10 & 0xf | uVar5;
          if ((bCheckVehicles) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                ((CPtrList *)(ms_aRepeatSectors + uVar7),&CStack_a0,bSeeThroughStuff
                                 ,false), !bVar3)) {
            return false;
          }
          if ((bCheckPeds) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                (&ms_aRepeatSectors[uVar7].m_ptrListArray[1].super_CPtrList,
                                 &CStack_a0,bSeeThroughStuff,false), !bVar3)) break;
          if ((bCheckObjects) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                (&ms_aRepeatSectors[uVar7].m_ptrListArray[2].super_CPtrList,
                                 &CStack_a0,bSeeThroughStuff,bIgnoreSomeObjectsForCamera), !bVar3))
          {
            return false;
          }
          if ((bCheckDummies) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                (&ms_aSectors[uVar4].m_dummyPtrListArray.super_CPtrList,&CStack_a0,
                                 bSeeThroughStuff,false), !bVar3)) {
            return false;
          }
          bVar3 = (int)uVar11 <= (int)uVar10;
          uVar10 = uVar10 + 1;
          if (bVar3) {
            return true;
          }
        }
        return false;
      }
      fVar15 = (fVar15 - fVar13) / (fVar14 - fVar12);
      if (fVar12 < fVar14) {
        uVar1 = uVar10 & (uVar1 ^ 0xffffffff);
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: int32 StartTileX@[???]
                       Unresolved local var: int32 CurrentYTile@[???]
                       Unresolved local var: int32 EndTileX@[???]
                       Unresolved local var: int32 LastYTile@[???]
                       Unresolved local var: float DiCo@[???]
                       Unresolved local var: float YWithThisX@[???]
                       Unresolved local var: int32 NextYTile@[???] */
        if (0x76 < (int)uVar1) {
          uVar1 = 0x77;
        }
        uVar8 = (uint)((fVar13 + fVar15 * ((float)(int)(uVar10 - 0x3b) * 50.0 - fVar12)) / 50.0 +
                      60.0);
                    /* Begin: lexical_block_6_0 - Disjoint
                       Unresolved local var: int32 LoopYTile@[???] */
        uVar7 = uVar5 << 4;
        if ((int)uVar5 < (int)uVar8) {
          do {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
            uVar9 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar9) {
              uVar9 = 0x77;
            }
            uVar9 = uVar1 + uVar9 * 0x78;
            CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                    /* Begin: inline bool GetIsLineOfSightSectorClear(CSector * sector,
                       CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool
                       bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool
                       bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera) */
            if ((bCheckBuildings) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  ((CPtrList *)(ms_aSectors + uVar9),&CStack_a0,bSeeThroughStuff,
                                   false), !bVar3)) {
              return false;
            }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
            uVar6 = uVar7 & 0xf0 | uVar10 & 0xf;
            if ((bCheckVehicles) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  ((CPtrList *)(ms_aRepeatSectors + uVar6),&CStack_a0,
                                   bSeeThroughStuff,false), !bVar3)) {
              return false;
            }
            if ((bCheckPeds) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  (&ms_aRepeatSectors[uVar6].m_ptrListArray[1].super_CPtrList,
                                   &CStack_a0,bSeeThroughStuff,false), !bVar3)) {
              return false;
            }
            if ((bCheckObjects) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  (&ms_aRepeatSectors[uVar6].m_ptrListArray[2].super_CPtrList,
                                   &CStack_a0,bSeeThroughStuff,bIgnoreSomeObjectsForCamera), !bVar3)
               ) {
              return false;
            }
            if ((bCheckDummies) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  (&ms_aSectors[uVar9].m_dummyPtrListArray.super_CPtrList,&CStack_a0
                                   ,bSeeThroughStuff,false), !bVar3)) {
              return false;
            }
            uVar7 = uVar7 + 0x10;
            bVar3 = (int)uVar5 < (int)uVar8;
            uVar5 = uVar5 + 1;
          } while (bVar3);
        }
        else {
          do {
                    /* Begin: lexical_block_6_1
                       Unresolved local var: int32 LoopYTile@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
            uVar9 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar9) {
              uVar9 = 0x77;
            }
            uVar9 = uVar1 + uVar9 * 0x78;
            CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                    /* Begin: inline bool GetIsLineOfSightSectorClear(CSector * sector,
                       CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool
                       bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool
                       bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera) */
            if ((bCheckBuildings) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  ((CPtrList *)(ms_aSectors + uVar9),&CStack_a0,bSeeThroughStuff,
                                   false), !bVar3)) {
              return false;
            }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
            uVar6 = uVar7 & 0xf0 | uVar10 & 0xf;
            if ((bCheckVehicles) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  ((CPtrList *)(ms_aRepeatSectors + uVar6),&CStack_a0,
                                   bSeeThroughStuff,false), !bVar3)) {
              return false;
            }
            if ((bCheckPeds) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  (&ms_aRepeatSectors[uVar6].m_ptrListArray[1].super_CPtrList,
                                   &CStack_a0,bSeeThroughStuff,false), !bVar3)) {
              return false;
            }
            if ((bCheckObjects) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  (&ms_aRepeatSectors[uVar6].m_ptrListArray[2].super_CPtrList,
                                   &CStack_a0,bSeeThroughStuff,bIgnoreSomeObjectsForCamera), !bVar3)
               ) {
              return false;
            }
            if ((bCheckDummies) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  (&ms_aSectors[uVar9].m_dummyPtrListArray.super_CPtrList,&CStack_a0
                                   ,bSeeThroughStuff,false), !bVar3)) {
              return false;
            }
            uVar7 = uVar7 - 0x10;
            bVar3 = (int)uVar8 < (int)uVar5;
            uVar5 = uVar5 - 1;
          } while (bVar3);
        }
        do {
          while( true ) {
            uVar1 = uVar10 + 1;
            if ((int)uVar11 <= (int)uVar1) {
              uVar1 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
              if (0x76 < (int)uVar1) {
                uVar1 = 0x77;
              }
                    /* Begin: lexical_block_6_3
                       Unresolved local var: int32 LoopYTile@[???] */
              uVar10 = uVar8 << 4;
              if ((int)uVar4 <= (int)uVar8) {
                while( true ) {
                    /* Begin: lexical_block_6_4
                       Unresolved local var: int32 LoopYTile@[???] */
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
                  uVar5 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
                  if (0x76 < (int)uVar5) {
                    uVar5 = 0x77;
                  }
                  uVar5 = uVar1 + uVar5 * 0x78;
                  CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                    /* Begin: inline bool GetIsLineOfSightSectorClear(CSector * sector,
                       CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool
                       bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool
                       bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera) */
                  if ((bCheckBuildings) &&
                     (bVar3 = GetIsLineOfSightSectorListClear
                                        ((CPtrList *)(ms_aSectors + uVar5),&CStack_a0,
                                         bSeeThroughStuff,false), !bVar3)) {
                    return false;
                  }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
                  uVar7 = uVar10 & 0xf0 | uVar11 & 0xf;
                  if ((bCheckVehicles) &&
                     (bVar3 = GetIsLineOfSightSectorListClear
                                        ((CPtrList *)(ms_aRepeatSectors + uVar7),&CStack_a0,
                                         bSeeThroughStuff,false), !bVar3)) {
                    return false;
                  }
                  if ((bCheckPeds) &&
                     (bVar3 = GetIsLineOfSightSectorListClear
                                        (&ms_aRepeatSectors[uVar7].m_ptrListArray[1].super_CPtrList,
                                         &CStack_a0,bSeeThroughStuff,false), !bVar3)) break;
                  if ((bCheckObjects) &&
                     (bVar3 = GetIsLineOfSightSectorListClear
                                        (&ms_aRepeatSectors[uVar7].m_ptrListArray[2].super_CPtrList,
                                         &CStack_a0,bSeeThroughStuff,bIgnoreSomeObjectsForCamera),
                     !bVar3)) {
                    return false;
                  }
                  if ((bCheckDummies) &&
                     (bVar3 = GetIsLineOfSightSectorListClear
                                        (&ms_aSectors[uVar5].m_dummyPtrListArray.super_CPtrList,
                                         &CStack_a0,bSeeThroughStuff,false), !bVar3)) {
                    return false;
                  }
                  uVar10 = uVar10 - 0x10;
                  bVar3 = (int)uVar8 <= (int)uVar4;
                  uVar8 = uVar8 - 1;
                  if (bVar3) {
                    return true;
                  }
                }
                return false;
              }
              while( true ) {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
                uVar5 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
                if (0x76 < (int)uVar5) {
                  uVar5 = 0x77;
                }
                uVar5 = uVar1 + uVar5 * 0x78;
                CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                    /* Begin: inline bool GetIsLineOfSightSectorClear(CSector * sector,
                       CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool
                       bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool
                       bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera) */
                if ((bCheckBuildings) &&
                   (bVar3 = GetIsLineOfSightSectorListClear
                                      ((CPtrList *)(ms_aSectors + uVar5),&CStack_a0,bSeeThroughStuff
                                       ,false), !bVar3)) {
                  return false;
                }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
                uVar7 = uVar10 & 0xf0 | uVar11 & 0xf;
                if ((bCheckVehicles) &&
                   (bVar3 = GetIsLineOfSightSectorListClear
                                      ((CPtrList *)(ms_aRepeatSectors + uVar7),&CStack_a0,
                                       bSeeThroughStuff,false), !bVar3)) {
                  return false;
                }
                if ((bCheckPeds) &&
                   (bVar3 = GetIsLineOfSightSectorListClear
                                      (&ms_aRepeatSectors[uVar7].m_ptrListArray[1].super_CPtrList,
                                       &CStack_a0,bSeeThroughStuff,false), !bVar3)) break;
                if ((bCheckObjects) &&
                   (bVar3 = GetIsLineOfSightSectorListClear
                                      (&ms_aRepeatSectors[uVar7].m_ptrListArray[2].super_CPtrList,
                                       &CStack_a0,bSeeThroughStuff,bIgnoreSomeObjectsForCamera),
                   !bVar3)) {
                  return false;
                }
                if ((bCheckDummies) &&
                   (bVar3 = GetIsLineOfSightSectorListClear
                                      (&ms_aSectors[uVar5].m_dummyPtrListArray.super_CPtrList,
                                       &CStack_a0,bSeeThroughStuff,false), !bVar3)) {
                  return false;
                }
                uVar10 = uVar10 + 0x10;
                bVar3 = (int)uVar4 <= (int)uVar8;
                uVar8 = uVar8 + 1;
                if (bVar3) {
                  return true;
                }
              }
              return false;
            }
                    /* Begin: lexical_block_6_2_0 - Disjoint
                       Unresolved local var: int32 LoopYTile@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
            uVar5 = uVar8 << 4;
            uVar7 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar7) {
              uVar7 = 0x77;
            }
            uVar6 = (uint)(((vecStart->super_RwV3d).y +
                           ((float)(int)(uVar10 - 0x3a) * 50.0 - (vecStart->super_RwV3d).x) * fVar15
                           ) / 50.0 + 60.0);
            uVar9 = uVar8;
            uVar10 = uVar1;
            if ((int)uVar6 <= (int)uVar8) break;
            do {
              uVar8 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
              if (0x76 < (int)uVar8) {
                uVar8 = 0x77;
              }
              uVar8 = uVar7 + uVar8 * 0x78;
              CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                    /* Begin: inline bool GetIsLineOfSightSectorClear(CSector * sector,
                       CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool
                       bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool
                       bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera) */
              if ((bCheckBuildings) &&
                 (bVar3 = GetIsLineOfSightSectorListClear
                                    ((CPtrList *)(ms_aSectors + uVar8),&CStack_a0,bSeeThroughStuff,
                                     false), !bVar3)) {
                return false;
              }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
              uVar2 = uVar5 & 0xf0 | uVar1 & 0xf;
              if ((bCheckVehicles) &&
                 (bVar3 = GetIsLineOfSightSectorListClear
                                    ((CPtrList *)(ms_aRepeatSectors + uVar2),&CStack_a0,
                                     bSeeThroughStuff,false), !bVar3)) {
                return false;
              }
              if ((bCheckPeds) &&
                 (bVar3 = GetIsLineOfSightSectorListClear
                                    (&ms_aRepeatSectors[uVar2].m_ptrListArray[1].super_CPtrList,
                                     &CStack_a0,bSeeThroughStuff,false), !bVar3)) {
                return false;
              }
              if ((bCheckObjects) &&
                 (bVar3 = GetIsLineOfSightSectorListClear
                                    (&ms_aRepeatSectors[uVar2].m_ptrListArray[2].super_CPtrList,
                                     &CStack_a0,bSeeThroughStuff,bIgnoreSomeObjectsForCamera),
                 !bVar3)) {
                return false;
              }
              if ((bCheckDummies) &&
                 (bVar3 = GetIsLineOfSightSectorListClear
                                    (&ms_aSectors[uVar8].m_dummyPtrListArray.super_CPtrList,
                                     &CStack_a0,bSeeThroughStuff,false), !bVar3)) {
                return false;
              }
              uVar5 = uVar5 + 0x10;
              bVar3 = (int)uVar9 < (int)uVar6;
              uVar9 = uVar9 + 1;
              uVar8 = uVar6;
            } while (bVar3);
          }
          do {
                    /* Begin: lexical_block_6_2_1
                       Unresolved local var: int32 LoopYTile@[???] */
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
            uVar8 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar8) {
              uVar8 = 0x77;
            }
            uVar8 = uVar7 + uVar8 * 0x78;
            CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                    /* Begin: inline bool GetIsLineOfSightSectorClear(CSector * sector,
                       CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool
                       bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool
                       bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera) */
            if ((bCheckBuildings) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  ((CPtrList *)(ms_aSectors + uVar8),&CStack_a0,bSeeThroughStuff,
                                   false), !bVar3)) {
              return false;
            }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
            uVar2 = uVar5 & 0xf0 | uVar1 & 0xf;
            if ((bCheckVehicles) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  ((CPtrList *)(ms_aRepeatSectors + uVar2),&CStack_a0,
                                   bSeeThroughStuff,false), !bVar3)) {
              return false;
            }
            if ((bCheckPeds) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  (&ms_aRepeatSectors[uVar2].m_ptrListArray[1].super_CPtrList,
                                   &CStack_a0,bSeeThroughStuff,false), !bVar3)) {
              return false;
            }
            if ((bCheckObjects) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  (&ms_aRepeatSectors[uVar2].m_ptrListArray[2].super_CPtrList,
                                   &CStack_a0,bSeeThroughStuff,bIgnoreSomeObjectsForCamera), !bVar3)
               ) {
              return false;
            }
            if ((bCheckDummies) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  (&ms_aSectors[uVar8].m_dummyPtrListArray.super_CPtrList,&CStack_a0
                                   ,bSeeThroughStuff,false), !bVar3)) {
              return false;
            }
            uVar5 = uVar5 - 0x10;
            bVar3 = (int)uVar6 < (int)uVar9;
            uVar9 = uVar9 - 1;
            uVar8 = uVar6;
          } while (bVar3);
        } while( true );
      }
      uVar1 = uVar10 & (uVar1 ^ 0xffffffff);
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: int32 StartTileX@[???]
                       Unresolved local var: int32 CurrentYTile@[???]
                       Unresolved local var: int32 EndTileX@[???]
                       Unresolved local var: int32 LastYTile@[???]
                       Unresolved local var: float DiCo@[???]
                       Unresolved local var: float YWithThisX@[???]
                       Unresolved local var: int32 NextYTile@[???] */
      if (0x76 < (int)uVar1) {
        uVar1 = 0x77;
      }
      uVar8 = (uint)((fVar13 + fVar15 * ((float)(int)(uVar10 - 0x3c) * 50.0 - fVar12)) / 50.0 + 60.0
                    );
                    /* Begin: lexical_block_7_0 - Disjoint
                       Unresolved local var: int32 LoopYTile@[???] */
      uVar7 = uVar5 << 4;
      if ((int)uVar5 < (int)uVar8) {
        do {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar9 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
          if (0x76 < (int)uVar9) {
            uVar9 = 0x77;
          }
          uVar9 = uVar1 + uVar9 * 0x78;
          CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                    /* Begin: inline bool GetIsLineOfSightSectorClear(CSector * sector,
                       CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool
                       bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool
                       bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera) */
          if ((bCheckBuildings) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                ((CPtrList *)(ms_aSectors + uVar9),&CStack_a0,bSeeThroughStuff,false
                                ), !bVar3)) {
            return false;
          }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar6 = uVar7 & 0xf0 | uVar10 & 0xf;
          if ((bCheckVehicles) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                ((CPtrList *)(ms_aRepeatSectors + uVar6),&CStack_a0,bSeeThroughStuff
                                 ,false), !bVar3)) {
            return false;
          }
          if ((bCheckPeds) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                (&ms_aRepeatSectors[uVar6].m_ptrListArray[1].super_CPtrList,
                                 &CStack_a0,bSeeThroughStuff,false), !bVar3)) {
            return false;
          }
          if ((bCheckObjects) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                (&ms_aRepeatSectors[uVar6].m_ptrListArray[2].super_CPtrList,
                                 &CStack_a0,bSeeThroughStuff,bIgnoreSomeObjectsForCamera), !bVar3))
          {
            return false;
          }
          if ((bCheckDummies) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                (&ms_aSectors[uVar9].m_dummyPtrListArray.super_CPtrList,&CStack_a0,
                                 bSeeThroughStuff,false), !bVar3)) {
            return false;
          }
          uVar7 = uVar7 + 0x10;
          bVar3 = (int)uVar5 < (int)uVar8;
          uVar5 = uVar5 + 1;
        } while (bVar3);
      }
      else {
        do {
                    /* Begin: lexical_block_7_1
                       Unresolved local var: int32 LoopYTile@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar9 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
          if (0x76 < (int)uVar9) {
            uVar9 = 0x77;
          }
          uVar9 = uVar1 + uVar9 * 0x78;
          CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                    /* Begin: inline bool GetIsLineOfSightSectorClear(CSector * sector,
                       CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool
                       bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool
                       bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera) */
          if ((bCheckBuildings) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                ((CPtrList *)(ms_aSectors + uVar9),&CStack_a0,bSeeThroughStuff,false
                                ), !bVar3)) {
            return false;
          }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar6 = uVar7 & 0xf0 | uVar10 & 0xf;
          if ((bCheckVehicles) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                ((CPtrList *)(ms_aRepeatSectors + uVar6),&CStack_a0,bSeeThroughStuff
                                 ,false), !bVar3)) {
            return false;
          }
          if ((bCheckPeds) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                (&ms_aRepeatSectors[uVar6].m_ptrListArray[1].super_CPtrList,
                                 &CStack_a0,bSeeThroughStuff,false), !bVar3)) {
            return false;
          }
          if ((bCheckObjects) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                (&ms_aRepeatSectors[uVar6].m_ptrListArray[2].super_CPtrList,
                                 &CStack_a0,bSeeThroughStuff,bIgnoreSomeObjectsForCamera), !bVar3))
          {
            return false;
          }
          if ((bCheckDummies) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                (&ms_aSectors[uVar9].m_dummyPtrListArray.super_CPtrList,&CStack_a0,
                                 bSeeThroughStuff,false), !bVar3)) {
            return false;
          }
          uVar7 = uVar7 - 0x10;
          bVar3 = (int)uVar8 < (int)uVar5;
          uVar5 = uVar5 - 1;
        } while (bVar3);
      }
      do {
        while( true ) {
          uVar1 = uVar10 - 1;
          if ((int)uVar1 <= (int)uVar11) {
            uVar1 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar1) {
              uVar1 = 0x77;
            }
                    /* Begin: lexical_block_7_3
                       Unresolved local var: int32 LoopYTile@[???] */
            uVar10 = uVar8 << 4;
            if ((int)uVar4 <= (int)uVar8) {
              while( true ) {
                    /* Begin: lexical_block_7_4
                       Unresolved local var: int32 LoopYTile@[???] */
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
                uVar5 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
                if (0x76 < (int)uVar5) {
                  uVar5 = 0x77;
                }
                uVar5 = uVar1 + uVar5 * 0x78;
                CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                    /* Begin: inline bool GetIsLineOfSightSectorClear(CSector * sector,
                       CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool
                       bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool
                       bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera) */
                if ((bCheckBuildings) &&
                   (bVar3 = GetIsLineOfSightSectorListClear
                                      ((CPtrList *)(ms_aSectors + uVar5),&CStack_a0,bSeeThroughStuff
                                       ,false), !bVar3)) {
                  return false;
                }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
                uVar7 = uVar10 & 0xf0 | uVar11 & 0xf;
                if ((bCheckVehicles) &&
                   (bVar3 = GetIsLineOfSightSectorListClear
                                      ((CPtrList *)(ms_aRepeatSectors + uVar7),&CStack_a0,
                                       bSeeThroughStuff,false), !bVar3)) {
                  return false;
                }
                if ((bCheckPeds) &&
                   (bVar3 = GetIsLineOfSightSectorListClear
                                      (&ms_aRepeatSectors[uVar7].m_ptrListArray[1].super_CPtrList,
                                       &CStack_a0,bSeeThroughStuff,false), !bVar3)) break;
                if ((bCheckObjects) &&
                   (bVar3 = GetIsLineOfSightSectorListClear
                                      (&ms_aRepeatSectors[uVar7].m_ptrListArray[2].super_CPtrList,
                                       &CStack_a0,bSeeThroughStuff,bIgnoreSomeObjectsForCamera),
                   !bVar3)) {
                  return false;
                }
                if ((bCheckDummies) &&
                   (bVar3 = GetIsLineOfSightSectorListClear
                                      (&ms_aSectors[uVar5].m_dummyPtrListArray.super_CPtrList,
                                       &CStack_a0,bSeeThroughStuff,false), !bVar3)) {
                  return false;
                }
                uVar10 = uVar10 - 0x10;
                bVar3 = (int)uVar8 <= (int)uVar4;
                uVar8 = uVar8 - 1;
                if (bVar3) {
                  return true;
                }
              }
              return false;
            }
            while( true ) {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
              uVar5 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
              if (0x76 < (int)uVar5) {
                uVar5 = 0x77;
              }
              uVar5 = uVar1 + uVar5 * 0x78;
              CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                    /* Begin: inline bool GetIsLineOfSightSectorClear(CSector * sector,
                       CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool
                       bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool
                       bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera) */
              if ((bCheckBuildings) &&
                 (bVar3 = GetIsLineOfSightSectorListClear
                                    ((CPtrList *)(ms_aSectors + uVar5),&CStack_a0,bSeeThroughStuff,
                                     false), !bVar3)) {
                return false;
              }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
              uVar7 = uVar10 & 0xf0 | uVar11 & 0xf;
              if ((bCheckVehicles) &&
                 (bVar3 = GetIsLineOfSightSectorListClear
                                    ((CPtrList *)(ms_aRepeatSectors + uVar7),&CStack_a0,
                                     bSeeThroughStuff,false), !bVar3)) {
                return false;
              }
              if ((bCheckPeds) &&
                 (bVar3 = GetIsLineOfSightSectorListClear
                                    (&ms_aRepeatSectors[uVar7].m_ptrListArray[1].super_CPtrList,
                                     &CStack_a0,bSeeThroughStuff,false), !bVar3)) break;
              if ((bCheckObjects) &&
                 (bVar3 = GetIsLineOfSightSectorListClear
                                    (&ms_aRepeatSectors[uVar7].m_ptrListArray[2].super_CPtrList,
                                     &CStack_a0,bSeeThroughStuff,bIgnoreSomeObjectsForCamera),
                 !bVar3)) {
                return false;
              }
              if ((bCheckDummies) &&
                 (bVar3 = GetIsLineOfSightSectorListClear
                                    (&ms_aSectors[uVar5].m_dummyPtrListArray.super_CPtrList,
                                     &CStack_a0,bSeeThroughStuff,false), !bVar3)) {
                return false;
              }
              uVar10 = uVar10 + 0x10;
              bVar3 = (int)uVar4 <= (int)uVar8;
              uVar8 = uVar8 + 1;
              if (bVar3) {
                return true;
              }
            }
            return false;
          }
                    /* Begin: lexical_block_7_2_0 - Disjoint
                       Unresolved local var: int32 LoopYTile@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar5 = uVar8 << 4;
          uVar7 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
          if (0x76 < (int)uVar7) {
            uVar7 = 0x77;
          }
          uVar6 = (uint)(((vecStart->super_RwV3d).y +
                         ((float)(int)(uVar10 - 0x3d) * 50.0 - (vecStart->super_RwV3d).x) * fVar15)
                         / 50.0 + 60.0);
          uVar9 = uVar8;
          uVar10 = uVar1;
          if ((int)uVar6 <= (int)uVar8) break;
          do {
            uVar8 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar8) {
              uVar8 = 0x77;
            }
            uVar8 = uVar7 + uVar8 * 0x78;
            CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                    /* Begin: inline bool GetIsLineOfSightSectorClear(CSector * sector,
                       CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool
                       bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool
                       bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera) */
            if ((bCheckBuildings) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  ((CPtrList *)(ms_aSectors + uVar8),&CStack_a0,bSeeThroughStuff,
                                   false), !bVar3)) {
              return false;
            }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
            uVar2 = uVar5 & 0xf0 | uVar1 & 0xf;
            if ((bCheckVehicles) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  ((CPtrList *)(ms_aRepeatSectors + uVar2),&CStack_a0,
                                   bSeeThroughStuff,false), !bVar3)) {
              return false;
            }
            if ((bCheckPeds) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  (&ms_aRepeatSectors[uVar2].m_ptrListArray[1].super_CPtrList,
                                   &CStack_a0,bSeeThroughStuff,false), !bVar3)) {
              return false;
            }
            if ((bCheckObjects) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  (&ms_aRepeatSectors[uVar2].m_ptrListArray[2].super_CPtrList,
                                   &CStack_a0,bSeeThroughStuff,bIgnoreSomeObjectsForCamera), !bVar3)
               ) {
              return false;
            }
            if ((bCheckDummies) &&
               (bVar3 = GetIsLineOfSightSectorListClear
                                  (&ms_aSectors[uVar8].m_dummyPtrListArray.super_CPtrList,&CStack_a0
                                   ,bSeeThroughStuff,false), !bVar3)) {
              return false;
            }
            uVar5 = uVar5 + 0x10;
            bVar3 = (int)uVar9 < (int)uVar6;
            uVar9 = uVar9 + 1;
            uVar8 = uVar6;
          } while (bVar3);
        }
        do {
                    /* Begin: lexical_block_7_2_1
                       Unresolved local var: int32 LoopYTile@[???] */
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar8 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
          if (0x76 < (int)uVar8) {
            uVar8 = 0x77;
          }
          uVar8 = uVar7 + uVar8 * 0x78;
          CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                    /* Begin: inline bool GetIsLineOfSightSectorClear(CSector * sector,
                       CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool
                       bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool
                       bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera) */
          if ((bCheckBuildings) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                ((CPtrList *)(ms_aSectors + uVar8),&CStack_a0,bSeeThroughStuff,false
                                ), !bVar3)) {
            return false;
          }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar2 = uVar5 & 0xf0 | uVar1 & 0xf;
          if ((bCheckVehicles) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                ((CPtrList *)(ms_aRepeatSectors + uVar2),&CStack_a0,bSeeThroughStuff
                                 ,false), !bVar3)) {
            return false;
          }
          if ((bCheckPeds) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                (&ms_aRepeatSectors[uVar2].m_ptrListArray[1].super_CPtrList,
                                 &CStack_a0,bSeeThroughStuff,false), !bVar3)) {
            return false;
          }
          if ((bCheckObjects) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                (&ms_aRepeatSectors[uVar2].m_ptrListArray[2].super_CPtrList,
                                 &CStack_a0,bSeeThroughStuff,bIgnoreSomeObjectsForCamera), !bVar3))
          {
            return false;
          }
          if ((bCheckDummies) &&
             (bVar3 = GetIsLineOfSightSectorListClear
                                (&ms_aSectors[uVar8].m_dummyPtrListArray.super_CPtrList,&CStack_a0,
                                 bSeeThroughStuff,false), !bVar3)) {
            return false;
          }
          uVar5 = uVar5 - 0x10;
          bVar3 = (int)uVar6 < (int)uVar9;
          uVar9 = uVar9 - 1;
          uVar8 = uVar6;
        } while (bVar3);
      } while( true );
    }
    uVar1 = uVar10 & (uVar1 ^ 0xffffffff);
    if (0x76 < (int)uVar1) {
      uVar1 = 0x77;
    }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 y@[???] */
    uVar11 = uVar5 << 4;
    if ((int)uVar5 < (int)uVar4) {
      do {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
        uVar7 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
        if (0x76 < (int)uVar7) {
          uVar7 = 0x77;
        }
        uVar7 = uVar1 + uVar7 * 0x78;
        CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                    /* Begin: inline bool GetIsLineOfSightSectorClear(CSector * sector,
                       CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool
                       bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool
                       bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera) */
        if ((bCheckBuildings) &&
           (bVar3 = GetIsLineOfSightSectorListClear
                              ((CPtrList *)(ms_aSectors + uVar7),&CStack_a0,bSeeThroughStuff,false),
           !bVar3)) {
          return false;
        }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
        uVar8 = uVar11 & 0xf0 | uVar10 & 0xf;
        if ((bCheckVehicles) &&
           (bVar3 = GetIsLineOfSightSectorListClear
                              ((CPtrList *)(ms_aRepeatSectors + uVar8),&CStack_a0,bSeeThroughStuff,
                               false), !bVar3)) {
          return false;
        }
        if ((bCheckPeds) &&
           (bVar3 = GetIsLineOfSightSectorListClear
                              (&ms_aRepeatSectors[uVar8].m_ptrListArray[1].super_CPtrList,&CStack_a0
                               ,bSeeThroughStuff,false), !bVar3)) {
          return false;
        }
        if ((bCheckObjects) &&
           (bVar3 = GetIsLineOfSightSectorListClear
                              (&ms_aRepeatSectors[uVar8].m_ptrListArray[2].super_CPtrList,&CStack_a0
                               ,bSeeThroughStuff,bIgnoreSomeObjectsForCamera), !bVar3)) {
          return false;
        }
        if ((bCheckDummies) &&
           (bVar3 = GetIsLineOfSightSectorListClear
                              (&ms_aSectors[uVar7].m_dummyPtrListArray.super_CPtrList,&CStack_a0,
                               bSeeThroughStuff,false), !bVar3)) {
          return false;
        }
        uVar11 = uVar11 + 0x10;
        bVar3 = (int)uVar5 < (int)uVar4;
        uVar5 = uVar5 + 1;
      } while (bVar3);
    }
    else {
      do {
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 y@[???] */
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
        uVar7 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
        if (0x76 < (int)uVar7) {
          uVar7 = 0x77;
        }
        uVar7 = uVar1 + uVar7 * 0x78;
        CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                    /* Begin: inline bool GetIsLineOfSightSectorClear(CSector * sector,
                       CRepeatSector * rsector, CColLine * line, bool bCheckBuildings, bool
                       bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool
                       bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera) */
        if ((bCheckBuildings) &&
           (bVar3 = GetIsLineOfSightSectorListClear
                              ((CPtrList *)(ms_aSectors + uVar7),&CStack_a0,bSeeThroughStuff,false),
           !bVar3)) {
          return false;
        }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
        uVar8 = uVar11 & 0xf0 | uVar10 & 0xf;
        if ((bCheckVehicles) &&
           (bVar3 = GetIsLineOfSightSectorListClear
                              ((CPtrList *)(ms_aRepeatSectors + uVar8),&CStack_a0,bSeeThroughStuff,
                               false), !bVar3)) {
          return false;
        }
        if ((bCheckPeds) &&
           (bVar3 = GetIsLineOfSightSectorListClear
                              (&ms_aRepeatSectors[uVar8].m_ptrListArray[1].super_CPtrList,&CStack_a0
                               ,bSeeThroughStuff,false), !bVar3)) {
          return false;
        }
        if ((bCheckObjects) &&
           (bVar3 = GetIsLineOfSightSectorListClear
                              (&ms_aRepeatSectors[uVar8].m_ptrListArray[2].super_CPtrList,&CStack_a0
                               ,bSeeThroughStuff,bIgnoreSomeObjectsForCamera), !bVar3)) {
          return false;
        }
        if ((bCheckDummies) &&
           (bVar3 = GetIsLineOfSightSectorListClear
                              (&ms_aSectors[uVar7].m_dummyPtrListArray.super_CPtrList,&CStack_a0,
                               bSeeThroughStuff,false), !bVar3)) {
          return false;
        }
        uVar11 = uVar11 - 0x10;
        bVar3 = (int)uVar4 < (int)uVar5;
        uVar5 = uVar5 - 1;
      } while (bVar3);
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6075f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1 | `0x6075f8` | **CBRANCH** | `` | `(ram, 0x607604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6075fc` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 3 | `0x607600` | **BRANCH** | `` | `(ram, 0x60760c, 1)` | Unconditional jump to target address |
| 4 | `0x607604` | **CALL** | `` | `(ram, 0x60ce20, 8)` | Direct function call |
| 5 | `0x607604` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x607608` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 7 | `0x60760c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x60762c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100014b8, 8)` | Load value from memory address |
| 9 | `0x60762c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x60762c` | **PTRSUB** | `(unique, 0x10000a3e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x60762c` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x60762c` | **PTRSUB** | `(unique, 0x100014b8, 8)` | `(unique, 0x10000a3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x60762c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a46, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x607634` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 15 | `0x607638` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100014c8, 8)` | Load value from memory address |
| 16 | `0x607638` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x607638` | **PTRSUB** | `(unique, 0x10000a56, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x607638` | **PTRSUB** | `(unique, 0x10000a5e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x607638` | **PTRSUB** | `(unique, 0x100014c8, 8)` | `(unique, 0x10000a56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x607638` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a5e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x60763c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 22 | `0x607640` | **TRUNC** | `(register, 0x40d8, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 23 | `0x607644` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 24 | `0x607648` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 25 | `0x60764c` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 26 | `0x607650` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 27 | `0x607654` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 28 | `0x607658` | **TRUNC** | `(register, 0x40e0, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 29 | `0x60765c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 30 | `0x607660` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 31 | `0x607664` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (register, 0x40e0, 4)` | Integer equality comparison (==) |
| 32 | `0x607668` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 33 | `0x60766c` | **CBRANCH** | `` | `(ram, 0x6077bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x60766c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10001700, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 35 | `0x60766c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10001704, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 36 | `0x60766c` | **CAST** | `(unique, 0x10001700, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 37 | `0x60766c` | **CAST** | `(unique, 0x10001704, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 38 | `0x607670` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 39 | `0x607674` | **CBRANCH** | `` | `(ram, 0x6077bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x607678` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 41 | `0x607678` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40d8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 42 | `0x607688` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 43 | `0x607688` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40a0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 44 | `0x607690` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10001b14, 4)` | Signed integer less-than (<) |
| 45 | `0x607690` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x607690` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 47 | `0x607690` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x607690` | **CAST** | `(unique, 0x10001b14, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 49 | `0x607698` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10001b18, 4)` | Signed integer less-than (<) |
| 50 | `0x607698` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x607698` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 52 | `0x607698` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x607698` | **CAST** | `(unique, 0x10001b18, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 54 | `0x6076a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6076a4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 56 | `0x6076a4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 57 | `0x6076a4` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x6076a4` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x6076a8` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 60 | `0x6076a8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6076b0` | **CBRANCH** | `` | `(ram, 0x6076dc, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6076c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6076c8` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6076c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100005fe, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6076cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001b1c, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 66 | `0x6076cc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6076cc` | **CAST** | `(unique, 0x10001b1c, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 68 | `0x6076d8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 69 | `0x6076d8` | **CBRANCH** | `` | `(ram, 0x608b48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6076dc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6076e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xf, 4)` | Bitwise AND |
| 72 | `0x6076e4` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x100003c3, 4)` | Bitwise OR |
| 73 | `0x6076e4` | **INT_LEFT** | `(unique, 0x100003c3, 4)` | `(unique, 0x10000523, 4), (const, 0x4, 4)` | Left bit shift |
| 74 | `0x6076e4` | **INT_AND** | `(unique, 0x10000523, 4)` | `(register, 0x40a0, 4), (const, 0xf, 4)` | Bitwise AND |
| 75 | `0x6076e4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x6076e4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x6076e4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x6076e8` | **CBRANCH** | `` | `(ram, 0x607718, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6076fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x607700` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x607700` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000796, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x607708` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001b24, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 83 | `0x607708` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x607708` | **CAST** | `(unique, 0x10001b24, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x607714` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 86 | `0x607714` | **CBRANCH** | `` | `(ram, 0x608b48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x607718` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x60771c` | **CBRANCH** | `` | `(ram, 0x607750, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 89 | `0x607730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x607738` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x607738` | **PTRADD** | `(unique, 0x10001076, 8)` | `(unique, 0x1000081e, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x607738` | **PTRSUB** | `(unique, 0x1000107e, 8)` | `(unique, 0x10001076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x607738` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000107e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x607740` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001b2c, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 95 | `0x607740` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x607740` | **PTRSUB** | `(unique, 0x10001b2c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x60774c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 98 | `0x60774c` | **CBRANCH** | `` | `(ram, 0x608b48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x607750` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x607754` | **CBRANCH** | `` | `(ram, 0x607784, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 101 | `0x607768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x607770` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x607770` | **PTRADD** | `(unique, 0x1000108e, 8)` | `(unique, 0x1000092e, 8), (register, 0x40b0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x607770` | **PTRSUB** | `(unique, 0x10001096, 8)` | `(unique, 0x1000108e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x607770` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001096, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x60777c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001b34, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 107 | `0x60777c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x60777c` | **PTRSUB** | `(unique, 0x10001b34, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x607780` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 110 | `0x607780` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x607784` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x607788` | **CBRANCH** | `` | `(ram, 0x6079f8, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 113 | `0x607798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6077a4` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6077a4` | **PTRADD** | `(unique, 0x100010a6, 8)` | `(unique, 0x10000686, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6077a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100010a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6077a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001b3c, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 118 | `0x6077a8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6077a8` | **PTRSUB** | `(unique, 0x10001b3c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x6077b4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 121 | `0x6077b4` | **CBRANCH** | `` | `(ram, 0x608b48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6077bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (register, 0x40e0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x6077c0` | **CBRANCH** | `` | `(ram, 0x607a00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6077cc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 125 | `0x6077cc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40d8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 126 | `0x6077d8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10001a98, 4)` | Signed integer less-than (<) |
| 127 | `0x6077d8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x6077d8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 129 | `0x6077d8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x6077d8` | **CAST** | `(unique, 0x10001a98, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 131 | `0x6077e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xf, 4)` | Bitwise AND |
| 132 | `0x6077e8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40a0, 4), (const, 0x4, 4)` | Left bit shift |
| 133 | `0x6077f0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10001a9c, 4), (unique, 0x10001aa0, 4)` | Signed integer less-than (<) |
| 134 | `0x6077f0` | **CBRANCH** | `` | `(ram, 0x6078f8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6077f0` | **COPY** | `(unique, 0x10001660, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 136 | `0x6077f0` | **COPY** | `(unique, 0x10001668, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 137 | `0x6077f0` | **CAST** | `(unique, 0x10001a9c, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 138 | `0x6077f0` | **CAST** | `(unique, 0x10001aa0, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 139 | `0x6077f4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10001660, 4), (unique, 0x10001664, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6077f4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x4fd00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6077f4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6077fc` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10001adc, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 143 | `0x6077fc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 144 | `0x6077fc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40a0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 145 | `0x6077fc` | **CAST** | `(unique, 0x10001adc, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 146 | `0x607808` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10001ae0, 4)` | Signed integer less-than (<) |
| 147 | `0x607808` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 148 | `0x607808` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 149 | `0x607808` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x607808` | **CAST** | `(unique, 0x10001ae0, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 151 | `0x607810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x607814` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 153 | `0x607814` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 154 | `0x607814` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x607814` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 156 | `0x607818` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 157 | `0x607818` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x607820` | **CBRANCH** | `` | `(ram, 0x607844, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 159 | `0x607830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x607838` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x607838` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000606, 8), (register, 0x40c0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x60783c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001ae4, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 163 | `0x60783c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x60783c` | **CAST** | `(unique, 0x10001ae4, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 165 | `0x607840` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 166 | `0x607840` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 167 | `0x607844` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf0, 4)` | Bitwise AND |
| 168 | `0x607844` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x607848` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 170 | `0x607848` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 171 | `0x607848` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 172 | `0x607848` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 173 | `0x607850` | **CBRANCH** | `` | `(ram, 0x60786c, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 174 | `0x607854` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x607854` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000079e, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x60785c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x607864` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001aec, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 178 | `0x607864` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x607864` | **CAST** | `(unique, 0x10001aec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 180 | `0x607868` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 181 | `0x607868` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 182 | `0x60786c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x607870` | **CBRANCH** | `` | `(ram, 0x607890, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 184 | `0x607878` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x607878` | **PTRADD** | `(unique, 0x100010b6, 8)` | `(unique, 0x1000082e, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x607878` | **PTRSUB** | `(unique, 0x100010be, 8)` | `(unique, 0x100010b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x607878` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100010be, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x607880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x607888` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001af4, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 190 | `0x607888` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x607888` | **PTRSUB** | `(unique, 0x10001af4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x60788c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 193 | `0x60788c` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 194 | `0x607890` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x607894` | **CBRANCH** | `` | `(ram, 0x6078b8, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 196 | `0x60789c` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x60789c` | **PTRADD** | `(unique, 0x100010ce, 8)` | `(unique, 0x1000093e, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x60789c` | **PTRSUB** | `(unique, 0x100010d6, 8)` | `(unique, 0x100010ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x60789c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100010d6, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x6078a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6078b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001afc, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 202 | `0x6078b0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6078b0` | **PTRSUB** | `(unique, 0x10001afc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x6078b4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 205 | `0x6078b4` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 206 | `0x6078b8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x6078bc` | **CBRANCH** | `` | `(ram, 0x6078e4, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 208 | `0x6078cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6078d8` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6078d8` | **PTRADD** | `(unique, 0x100010e6, 8)` | `(unique, 0x10000696, 8), (register, 0x40c0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x6078d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100010e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6078dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001b04, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 213 | `0x6078dc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6078dc` | **PTRSUB** | `(unique, 0x10001b04, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x6078e0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 216 | `0x6078e0` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 217 | `0x6078e4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6078e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 219 | `0x6078ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer addition |
| 220 | `0x6078f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001b0c, 4), (unique, 0x10001b10, 4)` | Signed integer less-than (<) |
| 221 | `0x6078f0` | **CBRANCH** | `` | `(ram, 0x6077f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 222 | `0x6078f0` | **COPY** | `(unique, 0x10001664, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 223 | `0x6078f0` | **CAST** | `(unique, 0x10001b0c, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 224 | `0x6078f0` | **CAST** | `(unique, 0x10001b10, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 225 | `0x6078f8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10001668, 4), (unique, 0x1000166c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x6078f8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x4fd00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6078f8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x607900` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10001aa4, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 229 | `0x607900` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 230 | `0x607900` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40a0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 231 | `0x607900` | **CAST** | `(unique, 0x10001aa4, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 232 | `0x60790c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10001aa8, 4)` | Signed integer less-than (<) |
| 233 | `0x60790c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 234 | `0x60790c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 235 | `0x60790c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x60790c` | **CAST** | `(unique, 0x10001aa8, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 237 | `0x607914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x607918` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 239 | `0x607918` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 240 | `0x607918` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 241 | `0x607918` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 242 | `0x60791c` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 243 | `0x60791c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x607924` | **CBRANCH** | `` | `(ram, 0x607948, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 245 | `0x607934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x60793c` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x60793c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000060e, 8), (register, 0x40c0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x607940` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001aac, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 249 | `0x607940` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x607940` | **CAST** | `(unique, 0x10001aac, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 251 | `0x607944` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 252 | `0x607944` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 253 | `0x607948` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf0, 4)` | Bitwise AND |
| 254 | `0x607948` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x60794c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 256 | `0x60794c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 257 | `0x60794c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 258 | `0x60794c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 259 | `0x607954` | **CBRANCH** | `` | `(ram, 0x607970, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 260 | `0x607958` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x607958` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100007a6, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x607960` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x607968` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001ab4, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 264 | `0x607968` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x607968` | **CAST** | `(unique, 0x10001ab4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 266 | `0x60796c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 267 | `0x60796c` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 268 | `0x607970` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x607974` | **CBRANCH** | `` | `(ram, 0x607994, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 270 | `0x60797c` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x60797c` | **PTRADD** | `(unique, 0x100010f6, 8)` | `(unique, 0x1000083e, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x60797c` | **PTRSUB** | `(unique, 0x100010fe, 8)` | `(unique, 0x100010f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x60797c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100010fe, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x607984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x60798c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001abc, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 276 | `0x60798c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x60798c` | **PTRSUB** | `(unique, 0x10001abc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 278 | `0x607990` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 279 | `0x607990` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 280 | `0x607994` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x607998` | **CBRANCH** | `` | `(ram, 0x6079bc, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 282 | `0x6079a0` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6079a0` | **PTRADD** | `(unique, 0x1000110e, 8)` | `(unique, 0x1000094e, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x6079a0` | **PTRSUB** | `(unique, 0x10001116, 8)` | `(unique, 0x1000110e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6079a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001116, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x6079ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6079b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001ac4, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 288 | `0x6079b4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6079b4` | **PTRSUB** | `(unique, 0x10001ac4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 290 | `0x6079b8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 291 | `0x6079b8` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 292 | `0x6079bc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6079c0` | **CBRANCH** | `` | `(ram, 0x6079e8, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 294 | `0x6079d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6079dc` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6079dc` | **PTRADD** | `(unique, 0x10001126, 8)` | `(unique, 0x100006a6, 8), (register, 0x40c0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x6079dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001126, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6079e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001acc, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 299 | `0x6079e0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6079e0` | **PTRSUB** | `(unique, 0x10001acc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 301 | `0x6079e4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 302 | `0x6079e4` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 303 | `0x6079e8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6079ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer subtraction |
| 305 | `0x6079f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer subtraction |
| 306 | `0x6079f4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10001ad4, 4), (unique, 0x10001ad8, 4)` | Signed integer less-than (<) |
| 307 | `0x6079f4` | **CBRANCH** | `` | `(ram, 0x6078f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 308 | `0x6079f4` | **COPY** | `(unique, 0x1000166c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 309 | `0x6079f4` | **CAST** | `(unique, 0x10001ad4, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 310 | `0x6079f4` | **CAST** | `(unique, 0x10001ad8, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 311 | `0x6079f8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x607a00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 313 | `0x607a04` | **CBRANCH** | `` | `(ram, 0x607c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 314 | `0x607a0c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 315 | `0x607a0c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40a0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 316 | `0x607a20` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10001a1c, 4)` | Signed integer less-than (<) |
| 317 | `0x607a20` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 318 | `0x607a20` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 319 | `0x607a20` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x607a20` | **CAST** | `(unique, 0x10001a1c, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 321 | `0x607a2c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 322 | `0x607a30` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000052b, 4), (const, 0x4, 4)` | Left bit shift |
| 323 | `0x607a30` | **INT_AND** | `(unique, 0x1000052b, 4)` | `(register, 0x40a0, 4), (const, 0xf, 4)` | Bitwise AND |
| 324 | `0x607a38` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x10001a20, 4), (unique, 0x10001a24, 4)` | Signed integer less-than-or-equal (<=) |
| 325 | `0x607a38` | **CBRANCH** | `` | `(ram, 0x607b38, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 326 | `0x607a38` | **COPY** | `(unique, 0x10001630, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 327 | `0x607a38` | **COPY** | `(unique, 0x10001638, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 328 | `0x607a38` | **CAST** | `(unique, 0x10001a20, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 329 | `0x607a38` | **CAST** | `(unique, 0x10001a24, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 330 | `0x607a3c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10001630, 4), (unique, 0x10001634, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x607a3c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x607a44` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10001a60, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 333 | `0x607a44` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 334 | `0x607a44` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40d8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 335 | `0x607a44` | **CAST** | `(unique, 0x10001a60, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 336 | `0x607a4c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10001a64, 4)` | Signed integer less-than (<) |
| 337 | `0x607a4c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 338 | `0x607a4c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 339 | `0x607a4c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x607a4c` | **CAST** | `(unique, 0x10001a64, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 341 | `0x607a50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x607a54` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 343 | `0x607a54` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 344 | `0x607a54` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 345 | `0x607a58` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 346 | `0x607a58` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x607a60` | **CBRANCH** | `` | `(ram, 0x607a84, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 348 | `0x607a70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x607a78` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x607a78` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000616, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x607a7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001a68, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 352 | `0x607a7c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x607a7c` | **CAST** | `(unique, 0x10001a68, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 354 | `0x607a80` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 355 | `0x607a80` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 356 | `0x607a84` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xf, 4)` | Bitwise AND |
| 357 | `0x607a84` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x607a88` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 359 | `0x607a88` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 360 | `0x607a88` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 361 | `0x607a88` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 362 | `0x607a90` | **CBRANCH** | `` | `(ram, 0x607aac, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 363 | `0x607a94` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x607a94` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100007ae, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x607a9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x607aa4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001a70, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 367 | `0x607aa4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x607aa4` | **CAST** | `(unique, 0x10001a70, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 369 | `0x607aa8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 370 | `0x607aa8` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 371 | `0x607aac` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x607ab0` | **CBRANCH** | `` | `(ram, 0x607ad0, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 373 | `0x607ab8` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x607ab8` | **PTRADD** | `(unique, 0x10001136, 8)` | `(unique, 0x1000084e, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x607ab8` | **PTRSUB** | `(unique, 0x1000113e, 8)` | `(unique, 0x10001136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x607ab8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000113e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x607ac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x607ac8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001a78, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 379 | `0x607ac8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x607ac8` | **PTRSUB** | `(unique, 0x10001a78, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 381 | `0x607acc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 382 | `0x607acc` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 383 | `0x607ad0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x607ad4` | **CBRANCH** | `` | `(ram, 0x607af8, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 385 | `0x607adc` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x607adc` | **PTRADD** | `(unique, 0x1000114e, 8)` | `(unique, 0x1000095e, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x607adc` | **PTRSUB** | `(unique, 0x10001156, 8)` | `(unique, 0x1000114e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x607adc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001156, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x607ae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x607af0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001a80, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 391 | `0x607af0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x607af0` | **PTRSUB** | `(unique, 0x10001a80, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 393 | `0x607af4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 394 | `0x607af4` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 395 | `0x607af8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x607afc` | **CBRANCH** | `` | `(ram, 0x607b24, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 397 | `0x607b0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x607b18` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x607b18` | **PTRADD** | `(unique, 0x10001166, 8)` | `(unique, 0x100006b6, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x607b18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001166, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x607b1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001a88, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 402 | `0x607b1c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x607b1c` | **PTRSUB** | `(unique, 0x10001a88, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 404 | `0x607b20` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 405 | `0x607b20` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 406 | `0x607b24` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x607b28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 408 | `0x607b30` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x10001a90, 4), (unique, 0x10001a94, 4)` | Signed integer less-than-or-equal (<=) |
| 409 | `0x607b30` | **CBRANCH** | `` | `(ram, 0x607a3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 410 | `0x607b30` | **COPY** | `(unique, 0x10001634, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 411 | `0x607b30` | **CAST** | `(unique, 0x10001a90, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 412 | `0x607b30` | **CAST** | `(unique, 0x10001a94, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 413 | `0x607b38` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10001638, 4), (unique, 0x1000163c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x607b38` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x607b40` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10001a28, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 416 | `0x607b40` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 417 | `0x607b40` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40d8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 418 | `0x607b40` | **CAST** | `(unique, 0x10001a28, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 419 | `0x607b48` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10001a2c, 4)` | Signed integer less-than (<) |
| 420 | `0x607b48` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 421 | `0x607b48` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 422 | `0x607b48` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x607b48` | **CAST** | `(unique, 0x10001a2c, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 424 | `0x607b4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x607b50` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 426 | `0x607b50` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 427 | `0x607b50` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 428 | `0x607b54` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 429 | `0x607b54` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x607b5c` | **CBRANCH** | `` | `(ram, 0x607b80, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 431 | `0x607b6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x607b74` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x607b74` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000061e, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x607b78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001a30, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 435 | `0x607b78` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x607b78` | **CAST** | `(unique, 0x10001a30, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 437 | `0x607b7c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 438 | `0x607b7c` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 439 | `0x607b80` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xf, 4)` | Bitwise AND |
| 440 | `0x607b80` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x607b84` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 442 | `0x607b84` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 443 | `0x607b84` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 444 | `0x607b84` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 445 | `0x607b8c` | **CBRANCH** | `` | `(ram, 0x607ba8, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 446 | `0x607b90` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x607b90` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100007b6, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x607b98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x607ba0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001a38, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 450 | `0x607ba0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x607ba0` | **CAST** | `(unique, 0x10001a38, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 452 | `0x607ba4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 453 | `0x607ba4` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 454 | `0x607ba8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x607bac` | **CBRANCH** | `` | `(ram, 0x607bcc, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 456 | `0x607bb4` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x607bb4` | **PTRADD** | `(unique, 0x10001176, 8)` | `(unique, 0x1000085e, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x607bb4` | **PTRSUB** | `(unique, 0x1000117e, 8)` | `(unique, 0x10001176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x607bb4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000117e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x607bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x607bc4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001a40, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 462 | `0x607bc4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x607bc4` | **PTRSUB** | `(unique, 0x10001a40, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 464 | `0x607bc8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 465 | `0x607bc8` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 466 | `0x607bcc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x607bd0` | **CBRANCH** | `` | `(ram, 0x607bf4, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 468 | `0x607bd8` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x607bd8` | **PTRADD** | `(unique, 0x1000118e, 8)` | `(unique, 0x1000096e, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x607bd8` | **PTRSUB** | `(unique, 0x10001196, 8)` | `(unique, 0x1000118e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x607bd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001196, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x607be4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x607bec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001a48, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 474 | `0x607bec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x607bec` | **PTRSUB** | `(unique, 0x10001a48, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 476 | `0x607bf0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 477 | `0x607bf0` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 478 | `0x607bf4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x607bf8` | **CBRANCH** | `` | `(ram, 0x607c20, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 480 | `0x607c08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x607c14` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x607c14` | **PTRADD** | `(unique, 0x100011a6, 8)` | `(unique, 0x100006c6, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x607c14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100011a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x607c18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001a50, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 485 | `0x607c18` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x607c18` | **PTRSUB** | `(unique, 0x10001a50, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 487 | `0x607c1c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 488 | `0x607c1c` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 489 | `0x607c20` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x607c24` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer subtraction |
| 491 | `0x607c2c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10001a58, 4), (unique, 0x10001a5c, 4)` | Signed integer less-than-or-equal (<=) |
| 492 | `0x607c2c` | **CBRANCH** | `` | `(ram, 0x607b38, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 493 | `0x607c2c` | **COPY** | `(unique, 0x1000163c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 494 | `0x607c2c` | **CAST** | `(unique, 0x10001a58, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 495 | `0x607c2c` | **CAST** | `(unique, 0x10001a5c, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 496 | `0x607c34` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 497 | `0x607c38` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 498 | `0x607c40` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point division |
| 499 | `0x607c48` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 500 | `0x607c48` | **CBRANCH** | `` | `(ram, 0x608184, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 501 | `0x607c48` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10001708, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 502 | `0x607c48` | **CAST** | `(unique, 0x10001708, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 503 | `0x607c4c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 504 | `0x607c4c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40d8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 505 | `0x607c50` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d8, 4), (const, 0x3b, 4)` | Integer subtraction |
| 506 | `0x607c5c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10001894, 4)` | P-code operation |
| 507 | `0x607c5c` | **CAST** | `(unique, 0x10001894, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 508 | `0x607c60` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10001898, 4)` | Signed integer less-than (<) |
| 509 | `0x607c60` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 510 | `0x607c60` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 511 | `0x607c60` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x607c60` | **CAST** | `(unique, 0x10001898, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 513 | `0x607c64` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 514 | `0x607c64` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 515 | `0x607c6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xf, 4)` | Bitwise AND |
| 516 | `0x607c70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 517 | `0x607c70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 518 | `0x607c7c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 519 | `0x607c84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 520 | `0x607c88` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 521 | `0x607c90` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40a0, 4), (const, 0x4, 4)` | Left bit shift |
| 522 | `0x607c98` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000189c, 4), (unique, 0x100018a0, 4)` | Signed integer less-than (<) |
| 523 | `0x607c98` | **CBRANCH** | `` | `(ram, 0x607dac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 524 | `0x607c98` | **COPY** | `(unique, 0x10001650, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 525 | `0x607c98` | **COPY** | `(unique, 0x10001658, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 526 | `0x607c98` | **CAST** | `(unique, 0x1000189c, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 527 | `0x607c98` | **CAST** | `(unique, 0x100018a0, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 528 | `0x607c9c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100018dc, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 529 | `0x607c9c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 530 | `0x607c9c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40a0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 531 | `0x607c9c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10001650, 4), (unique, 0x10001654, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x607c9c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x4fd00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x607c9c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x607c9c` | **CAST** | `(unique, 0x100018dc, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 535 | `0x607ca8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100018e0, 4)` | Signed integer less-than (<) |
| 536 | `0x607ca8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 537 | `0x607ca8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 538 | `0x607ca8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x607ca8` | **CAST** | `(unique, 0x100018e0, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 540 | `0x607cbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x607cc0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 542 | `0x607cc0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 543 | `0x607cc0` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 544 | `0x607cc0` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 545 | `0x607cc4` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 546 | `0x607cc4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x607ccc` | **CBRANCH** | `` | `(ram, 0x607cf0, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 548 | `0x607cdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x607ce4` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x607ce4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000626, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x607ce8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100018e4, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 552 | `0x607ce8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x607ce8` | **CAST** | `(unique, 0x100018e4, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 554 | `0x607cec` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 555 | `0x607cec` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 556 | `0x607cf0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x607cf4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xf0, 4)` | Bitwise AND |
| 558 | `0x607cf8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 559 | `0x607cf8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 560 | `0x607cf8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 561 | `0x607cf8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 562 | `0x607d00` | **CBRANCH** | `` | `(ram, 0x607d1c, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 563 | `0x607d04` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x607d04` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100007be, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x607d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x607d14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100018ec, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 567 | `0x607d14` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x607d14` | **CAST** | `(unique, 0x100018ec, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 569 | `0x607d18` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 570 | `0x607d18` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 571 | `0x607d1c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x607d20` | **CBRANCH** | `` | `(ram, 0x607d40, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 573 | `0x607d28` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x607d28` | **PTRADD** | `(unique, 0x100011b6, 8)` | `(unique, 0x1000086e, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x607d28` | **PTRSUB** | `(unique, 0x100011be, 8)` | `(unique, 0x100011b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x607d28` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100011be, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x607d30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x607d38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100018f4, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 579 | `0x607d38` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x78b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x607d38` | **PTRSUB** | `(unique, 0x100018f4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 581 | `0x607d3c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 582 | `0x607d3c` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 583 | `0x607d40` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x607d44` | **CBRANCH** | `` | `(ram, 0x607d68, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 585 | `0x607d4c` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x607d4c` | **PTRADD** | `(unique, 0x100011ce, 8)` | `(unique, 0x1000097e, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 587 | `0x607d4c` | **PTRSUB** | `(unique, 0x100011d6, 8)` | `(unique, 0x100011ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x607d4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100011d6, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x607d58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x607d60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100018fc, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 591 | `0x607d60` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x607d60` | **PTRSUB** | `(unique, 0x100018fc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 593 | `0x607d64` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 594 | `0x607d64` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 595 | `0x607d68` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x607d6c` | **CBRANCH** | `` | `(ram, 0x607d94, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 597 | `0x607d7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x607d88` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x607d88` | **PTRADD** | `(unique, 0x100011e6, 8)` | `(unique, 0x100006d6, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x607d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100011e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x607d8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001904, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 602 | `0x607d8c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x607d8c` | **PTRSUB** | `(unique, 0x10001904, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 604 | `0x607d90` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 605 | `0x607d90` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 606 | `0x607d94` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x607d9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 608 | `0x607da0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x10, 4)` | Integer addition |
| 609 | `0x607da4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000190c, 4), (unique, 0x10001910, 4)` | Signed integer less-than (<) |
| 610 | `0x607da4` | **CBRANCH** | `` | `(ram, 0x607c9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 611 | `0x607da4` | **COPY** | `(unique, 0x10001654, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 612 | `0x607da4` | **COPY** | `(unique, 0x100016d4, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 613 | `0x607da4` | **COPY** | `(unique, 0x100016e4, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 614 | `0x607da4` | **CAST** | `(unique, 0x1000190c, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 615 | `0x607da4` | **CAST** | `(unique, 0x10001910, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 616 | `0x607dac` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100018a4, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 617 | `0x607dac` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 618 | `0x607dac` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40a0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 619 | `0x607dac` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10001658, 4), (unique, 0x1000165c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x607dac` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x4fd00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x607dac` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x607dac` | **CAST** | `(unique, 0x100018a4, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 623 | `0x607db8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100018a8, 4)` | Signed integer less-than (<) |
| 624 | `0x607db8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 625 | `0x607db8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 626 | `0x607db8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x607db8` | **CAST** | `(unique, 0x100018a8, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 628 | `0x607dcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x607dd0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 630 | `0x607dd0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 631 | `0x607dd0` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 632 | `0x607dd0` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 633 | `0x607dd4` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 634 | `0x607dd4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x607ddc` | **CBRANCH** | `` | `(ram, 0x607e00, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 636 | `0x607dec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x607df4` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x607df4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000062e, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x607df8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100018ac, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 640 | `0x607df8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x607df8` | **CAST** | `(unique, 0x100018ac, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 642 | `0x607dfc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 643 | `0x607dfc` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 644 | `0x607e00` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x607e04` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xf0, 4)` | Bitwise AND |
| 646 | `0x607e08` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 647 | `0x607e08` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 648 | `0x607e08` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 649 | `0x607e08` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 650 | `0x607e10` | **CBRANCH** | `` | `(ram, 0x607e2c, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 651 | `0x607e14` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x607e14` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100007c6, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 653 | `0x607e1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x607e24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100018b4, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 655 | `0x607e24` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x607e24` | **CAST** | `(unique, 0x100018b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 657 | `0x607e28` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 658 | `0x607e28` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 659 | `0x607e2c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x607e30` | **CBRANCH** | `` | `(ram, 0x607e50, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 661 | `0x607e38` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x607e38` | **PTRADD** | `(unique, 0x100011f6, 8)` | `(unique, 0x1000087e, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 663 | `0x607e38` | **PTRSUB** | `(unique, 0x100011fe, 8)` | `(unique, 0x100011f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x607e38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100011fe, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x607e40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x607e48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100018bc, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 667 | `0x607e48` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x607e48` | **PTRSUB** | `(unique, 0x100018bc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 669 | `0x607e4c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 670 | `0x607e4c` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 671 | `0x607e50` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x607e54` | **CBRANCH** | `` | `(ram, 0x607e78, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 673 | `0x607e5c` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x607e5c` | **PTRADD** | `(unique, 0x1000120e, 8)` | `(unique, 0x1000098e, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x607e5c` | **PTRSUB** | `(unique, 0x10001216, 8)` | `(unique, 0x1000120e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x607e5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001216, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x607e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x607e70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100018c4, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 679 | `0x607e70` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x607e70` | **PTRSUB** | `(unique, 0x100018c4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 681 | `0x607e74` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 682 | `0x607e74` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 683 | `0x607e78` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x607e7c` | **CBRANCH** | `` | `(ram, 0x607ea4, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 685 | `0x607e8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x607e98` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x607e98` | **PTRADD** | `(unique, 0x10001226, 8)` | `(unique, 0x100006e6, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x607e98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001226, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x607e9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100018cc, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 690 | `0x607e9c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x607e9c` | **PTRSUB** | `(unique, 0x100018cc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 692 | `0x607ea0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 693 | `0x607ea0` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 694 | `0x607ea4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x607eac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer subtraction |
| 696 | `0x607eb0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x10, 4)` | Integer subtraction |
| 697 | `0x607eb4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100018d4, 4), (unique, 0x100018d8, 4)` | Signed integer less-than (<) |
| 698 | `0x607eb4` | **CBRANCH** | `` | `(ram, 0x607dac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 699 | `0x607eb4` | **COPY** | `(unique, 0x1000165c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 700 | `0x607eb4` | **COPY** | `(unique, 0x100016d0, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 701 | `0x607eb4` | **COPY** | `(unique, 0x100016e0, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 702 | `0x607eb4` | **CAST** | `(unique, 0x100018d4, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 703 | `0x607eb4` | **CAST** | `(unique, 0x100018d8, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 704 | `0x607eb8` | **INT_ADD** | `(unique, 0x1000161f, 4)` | `(unique, 0x10001617, 4), (const, 0x1, 4)` | Integer addition |
| 705 | `0x607ec0` | **INT_SLESSEQUAL** | `(unique, 0x10001623, 1)` | `(unique, 0x10001914, 4), (unique, 0x10001918, 4)` | Signed integer less-than-or-equal (<=) |
| 706 | `0x607ec0` | **CBRANCH** | `` | `(ram, 0x6086bc, 1), (unique, 0x10001623, 1)` | Conditional branch based on boolean condition |
| 707 | `0x607ec0` | **MULTIEQUAL** | `(unique, 0x10001617, 4)` | `(unique, 0x100016d0, 4), (unique, 0x100016d4, 4), (unique, 0x100016f4...` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x607ec0` | **MULTIEQUAL** | `(unique, 0x1000161b, 4)` | `(unique, 0x100016e0, 4), (unique, 0x100016e4, 4), (unique, 0x100016e8...` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x607ec0` | **MULTIEQUAL** | `(unique, 0x10001624, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x607ec0` | **CAST** | `(unique, 0x10001914, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 711 | `0x607ec0` | **CAST** | `(unique, 0x10001918, 4)` | `(unique, 0x1000161f, 4)` | Type cast without changing bit representation |
| 712 | `0x607ecc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10001617, 4), (const, 0x3a, 4)` | Integer subtraction |
| 713 | `0x607ed8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000191c, 4)` | P-code operation |
| 714 | `0x607ed8` | **CAST** | `(unique, 0x1000191c, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 715 | `0x607edc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x1000161b, 4), (const, 0x4, 4)` | Left bit shift |
| 716 | `0x607ee0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001548, 8)` | Load value from memory address |
| 717 | `0x607ee0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 718 | `0x607ee0` | **PTRSUB** | `(unique, 0x10000cd6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x607ee0` | **PTRSUB** | `(unique, 0x10000cde, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x607ee0` | **PTRSUB** | `(unique, 0x10001548, 8)` | `(unique, 0x10000cd6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x607ee0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000cde, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x607ee4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10001920, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 723 | `0x607ee4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 724 | `0x607ee4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x1000161f, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 725 | `0x607ee4` | **CAST** | `(unique, 0x10001920, 4)` | `(unique, 0x1000161f, 4)` | Type cast without changing bit representation |
| 726 | `0x607eec` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10001924, 4)` | Signed integer less-than (<) |
| 727 | `0x607eec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 728 | `0x607eec` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 729 | `0x607eec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x607eec` | **CAST** | `(unique, 0x10001924, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 731 | `0x607ef0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 732 | `0x607ef0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 733 | `0x607ef4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 734 | `0x607ef4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 735 | `0x607ef8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 736 | `0x607efc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 737 | `0x607f00` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 738 | `0x607f08` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000161f, 4), (const, 0xf, 4)` | Bitwise AND |
| 739 | `0x607f10` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x10001928, 4), (unique, 0x1000192c, 4)` | Signed integer less-than-or-equal (<=) |
| 740 | `0x607f10` | **CBRANCH** | `` | `(ram, 0x608044, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 741 | `0x607f10` | **COPY** | `(unique, 0x10001690, 4)` | `(unique, 0x1000161b, 4)` | Direct copy/assignment of a value |
| 742 | `0x607f10` | **COPY** | `(unique, 0x10001698, 4)` | `(unique, 0x10001690, 4)` | Direct copy/assignment of a value |
| 743 | `0x607f10` | **COPY** | `(unique, 0x100016f4, 4)` | `(unique, 0x1000161f, 4)` | Direct copy/assignment of a value |
| 744 | `0x607f10` | **CAST** | `(unique, 0x10001928, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 745 | `0x607f10` | **CAST** | `(unique, 0x1000192c, 4)` | `(unique, 0x1000161b, 4)` | Type cast without changing bit representation |
| 746 | `0x607f14` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x4fd00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x607f14` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10001690, 4), (unique, 0x10001694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x607f14` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10001624, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x607f1c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10001968, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 750 | `0x607f1c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 751 | `0x607f1c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 752 | `0x607f1c` | **CAST** | `(unique, 0x10001968, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 753 | `0x607f24` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x1000196c, 4)` | Signed integer less-than (<) |
| 754 | `0x607f24` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 755 | `0x607f24` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 756 | `0x607f24` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x607f24` | **CAST** | `(unique, 0x1000196c, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 758 | `0x607f2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x607f30` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 760 | `0x607f30` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 761 | `0x607f30` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 762 | `0x607f30` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 763 | `0x607f34` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 764 | `0x607f34` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x607f3c` | **CBRANCH** | `` | `(ram, 0x607f60, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 766 | `0x607f4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x607f54` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x607f54` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000636, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x607f58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001970, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 770 | `0x607f58` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x607f58` | **CAST** | `(unique, 0x10001970, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 772 | `0x607f5c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 773 | `0x607f5c` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 774 | `0x607f60` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x607f64` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf0, 4)` | Bitwise AND |
| 776 | `0x607f68` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 777 | `0x607f68` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 778 | `0x607f68` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 779 | `0x607f68` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 780 | `0x607f70` | **CBRANCH** | `` | `(ram, 0x607f98, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 781 | `0x607f84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x607f88` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x607f88` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100007ce, 8), (register, 0x40c0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 784 | `0x607f90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001978, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 785 | `0x607f90` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x607f90` | **CAST** | `(unique, 0x10001978, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 787 | `0x607f94` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 788 | `0x607f94` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 789 | `0x607f98` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x607f9c` | **CBRANCH** | `` | `(ram, 0x607fc8, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 791 | `0x607fb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x607fb8` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x607fb8` | **PTRADD** | `(unique, 0x10001236, 8)` | `(unique, 0x1000088e, 8), (register, 0x40c0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 794 | `0x607fb8` | **PTRSUB** | `(unique, 0x1000123e, 8)` | `(unique, 0x10001236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x607fb8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000123e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 796 | `0x607fc0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001980, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 797 | `0x607fc0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x607fc0` | **PTRSUB** | `(unique, 0x10001980, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 799 | `0x607fc4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 800 | `0x607fc4` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 801 | `0x607fc8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x607fcc` | **CBRANCH** | `` | `(ram, 0x607ffc, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 803 | `0x607fe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x607fe8` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x607fe8` | **PTRADD** | `(unique, 0x1000124e, 8)` | `(unique, 0x1000099e, 8), (register, 0x40c0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x607fe8` | **PTRSUB** | `(unique, 0x10001256, 8)` | `(unique, 0x1000124e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x607fe8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001256, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 808 | `0x607ff4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001988, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 809 | `0x607ff4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x929, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x607ff4` | **PTRSUB** | `(unique, 0x10001988, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 811 | `0x607ff8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 812 | `0x607ff8` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 813 | `0x607ffc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x608000` | **CBRANCH** | `` | `(ram, 0x608028, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 815 | `0x608010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x60801c` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x60801c` | **PTRADD** | `(unique, 0x10001266, 8)` | `(unique, 0x100006f6, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x60801c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001266, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x608020` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001990, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 820 | `0x608020` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x608020` | **PTRSUB** | `(unique, 0x10001990, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 822 | `0x608024` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 823 | `0x608024` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 824 | `0x608028` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 825 | `0x608028` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x608030` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer addition |
| 827 | `0x60803c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001998, 4), (unique, 0x1000199c, 4)` | Signed integer less-than (<) |
| 828 | `0x60803c` | **CBRANCH** | `` | `(ram, 0x607f14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 829 | `0x60803c` | **COPY** | `(unique, 0x10001694, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 830 | `0x60803c` | **COPY** | `(unique, 0x100016ec, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 831 | `0x60803c` | **CAST** | `(unique, 0x10001998, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 832 | `0x60803c` | **CAST** | `(unique, 0x1000199c, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 833 | `0x608044` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x4fd00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x608044` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10001698, 4), (unique, 0x1000169c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x608044` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10001624, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x60804c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10001930, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 837 | `0x60804c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 838 | `0x60804c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 839 | `0x60804c` | **CAST** | `(unique, 0x10001930, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 840 | `0x608054` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10001934, 4)` | Signed integer less-than (<) |
| 841 | `0x608054` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 842 | `0x608054` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 843 | `0x608054` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x608054` | **CAST** | `(unique, 0x10001934, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 845 | `0x60805c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x608060` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 847 | `0x608060` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 848 | `0x608060` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 849 | `0x608060` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 850 | `0x608064` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 851 | `0x608064` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x60806c` | **CBRANCH** | `` | `(ram, 0x608090, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 853 | `0x60807c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x608084` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x608084` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000063e, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 856 | `0x608088` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001938, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 857 | `0x608088` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xbf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x608088` | **CAST** | `(unique, 0x10001938, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 859 | `0x60808c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 860 | `0x60808c` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 861 | `0x608090` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x608094` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf0, 4)` | Bitwise AND |
| 863 | `0x608098` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 864 | `0x608098` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 865 | `0x608098` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 866 | `0x608098` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 867 | `0x6080a0` | **CBRANCH** | `` | `(ram, 0x6080c8, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 868 | `0x6080b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x6080b8` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x6080b8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100007d6, 8), (register, 0x40c0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 871 | `0x6080c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001940, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 872 | `0x6080c0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6080c0` | **CAST** | `(unique, 0x10001940, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 874 | `0x6080c4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 875 | `0x6080c4` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 876 | `0x6080c8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x6080cc` | **CBRANCH** | `` | `(ram, 0x6080f8, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 878 | `0x6080e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x6080e8` | **PTRSUB** | `(unique, 0x1000089e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x6080e8` | **PTRADD** | `(unique, 0x10001276, 8)` | `(unique, 0x1000089e, 8), (register, 0x40c0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 881 | `0x6080e8` | **PTRSUB** | `(unique, 0x1000127e, 8)` | `(unique, 0x10001276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x6080e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000127e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 883 | `0x6080f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001948, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 884 | `0x6080f0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x6080f0` | **PTRSUB** | `(unique, 0x10001948, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 886 | `0x6080f4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 887 | `0x6080f4` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 888 | `0x6080f8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x6080fc` | **CBRANCH** | `` | `(ram, 0x60812c, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 890 | `0x608110` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x608118` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x608118` | **PTRADD** | `(unique, 0x1000128e, 8)` | `(unique, 0x100009ae, 8), (register, 0x40c0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 893 | `0x608118` | **PTRSUB** | `(unique, 0x10001296, 8)` | `(unique, 0x1000128e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x608118` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001296, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 895 | `0x608124` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001950, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 896 | `0x608124` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x608124` | **PTRSUB** | `(unique, 0x10001950, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 898 | `0x608128` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 899 | `0x608128` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 900 | `0x60812c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x608130` | **CBRANCH** | `` | `(ram, 0x608158, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 902 | `0x608140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x60814c` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x60814c` | **PTRADD** | `(unique, 0x100012a6, 8)` | `(unique, 0x10000706, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 905 | `0x60814c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100012a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x608150` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001958, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 907 | `0x608150` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x608150` | **PTRSUB** | `(unique, 0x10001958, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 909 | `0x608154` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 910 | `0x608154` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 911 | `0x608158` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer subtraction |
| 912 | `0x608158` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x608160` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer subtraction |
| 914 | `0x60816c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10001960, 4), (unique, 0x10001964, 4)` | Signed integer less-than (<) |
| 915 | `0x60816c` | **CBRANCH** | `` | `(ram, 0x608044, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 916 | `0x60816c` | **COPY** | `(unique, 0x1000169c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 917 | `0x60816c` | **COPY** | `(unique, 0x100016e8, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 918 | `0x60816c` | **CAST** | `(unique, 0x10001960, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 919 | `0x60816c` | **CAST** | `(unique, 0x10001964, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 920 | `0x608184` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 921 | `0x608184` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40d8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 922 | `0x608188` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d8, 4), (const, 0x3c, 4)` | Integer subtraction |
| 923 | `0x608194` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000170c, 4)` | P-code operation |
| 924 | `0x608194` | **CAST** | `(unique, 0x1000170c, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 925 | `0x608198` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10001710, 4)` | Signed integer less-than (<) |
| 926 | `0x608198` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 927 | `0x608198` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 928 | `0x608198` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x608198` | **CAST** | `(unique, 0x10001710, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 930 | `0x60819c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 931 | `0x60819c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 932 | `0x6081a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xf, 4)` | Bitwise AND |
| 933 | `0x6081a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 934 | `0x6081a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 935 | `0x6081b4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 936 | `0x6081bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 937 | `0x6081c0` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 938 | `0x6081c8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40a0, 4), (const, 0x4, 4)` | Left bit shift |
| 939 | `0x6081d0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10001714, 4), (unique, 0x10001718, 4)` | Signed integer less-than (<) |
| 940 | `0x6081d0` | **CBRANCH** | `` | `(ram, 0x6082e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 941 | `0x6081d0` | **COPY** | `(unique, 0x10001640, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 942 | `0x6081d0` | **COPY** | `(unique, 0x10001648, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 943 | `0x6081d0` | **CAST** | `(unique, 0x10001714, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 944 | `0x6081d0` | **CAST** | `(unique, 0x10001718, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 945 | `0x6081d4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10001754, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 946 | `0x6081d4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 947 | `0x6081d4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40a0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 948 | `0x6081d4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10001640, 4), (unique, 0x10001644, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x6081d4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x4fd00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x6081d4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x6081d4` | **CAST** | `(unique, 0x10001754, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 952 | `0x6081e0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10001758, 4)` | Signed integer less-than (<) |
| 953 | `0x6081e0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 954 | `0x6081e0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 955 | `0x6081e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x6081e0` | **CAST** | `(unique, 0x10001758, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 957 | `0x6081f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x6081f8` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 959 | `0x6081f8` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 960 | `0x6081f8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 961 | `0x6081f8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 962 | `0x6081fc` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 963 | `0x6081fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x608204` | **CBRANCH** | `` | `(ram, 0x608228, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 965 | `0x608214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x60821c` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x60821c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000646, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 968 | `0x608220` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x1000175c, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 969 | `0x608220` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x608220` | **CAST** | `(unique, 0x1000175c, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 971 | `0x608224` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 972 | `0x608224` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 973 | `0x608228` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x60822c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xf0, 4)` | Bitwise AND |
| 975 | `0x608230` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 976 | `0x608230` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 977 | `0x608230` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 978 | `0x608230` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 979 | `0x608238` | **CBRANCH** | `` | `(ram, 0x608254, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 980 | `0x60823c` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x60823c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100007de, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 982 | `0x608244` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x60824c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001764, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 984 | `0x60824c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x60824c` | **CAST** | `(unique, 0x10001764, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 986 | `0x608250` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 987 | `0x608250` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 988 | `0x608254` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x608258` | **CBRANCH** | `` | `(ram, 0x608278, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 990 | `0x608260` | **PTRSUB** | `(unique, 0x100008ae, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x608260` | **PTRADD** | `(unique, 0x100012b6, 8)` | `(unique, 0x100008ae, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 992 | `0x608260` | **PTRSUB** | `(unique, 0x100012be, 8)` | `(unique, 0x100012b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x608260` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100012be, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 994 | `0x608268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x608270` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x1000176c, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 996 | `0x608270` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x608270` | **PTRSUB** | `(unique, 0x1000176c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 998 | `0x608274` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 999 | `0x608274` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1000 | `0x608278` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x60827c` | **CBRANCH** | `` | `(ram, 0x6082a0, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 1002 | `0x608284` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x608284` | **PTRADD** | `(unique, 0x100012ce, 8)` | `(unique, 0x100009be, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1004 | `0x608284` | **PTRSUB** | `(unique, 0x100012d6, 8)` | `(unique, 0x100012ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x608284` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100012d6, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1006 | `0x608290` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x608298` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001774, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1008 | `0x608298` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x608298` | **PTRSUB** | `(unique, 0x10001774, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1010 | `0x60829c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1011 | `0x60829c` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1012 | `0x6082a0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x6082a4` | **CBRANCH** | `` | `(ram, 0x6082cc, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 1014 | `0x6082b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x6082c0` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x6082c0` | **PTRADD** | `(unique, 0x100012e6, 8)` | `(unique, 0x10000716, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x6082c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100012e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x6082c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x1000177c, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1019 | `0x6082c4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xee4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x6082c4` | **PTRSUB** | `(unique, 0x1000177c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1021 | `0x6082c8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1022 | `0x6082c8` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1023 | `0x6082cc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x6082d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 1025 | `0x6082d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x10, 4)` | Integer addition |
| 1026 | `0x6082dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001784, 4), (unique, 0x10001788, 4)` | Signed integer less-than (<) |
| 1027 | `0x6082dc` | **CBRANCH** | `` | `(ram, 0x6081d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1028 | `0x6082dc` | **COPY** | `(unique, 0x10001644, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1029 | `0x6082dc` | **COPY** | `(unique, 0x100016b4, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 1030 | `0x6082dc` | **COPY** | `(unique, 0x100016c4, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 1031 | `0x6082dc` | **CAST** | `(unique, 0x10001784, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 1032 | `0x6082dc` | **CAST** | `(unique, 0x10001788, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 1033 | `0x6082e4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000171c, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1034 | `0x6082e4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1035 | `0x6082e4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40a0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 1036 | `0x6082e4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10001648, 4), (unique, 0x1000164c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x6082e4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x4fd00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x6082e4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x6082e4` | **CAST** | `(unique, 0x1000171c, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 1040 | `0x6082f0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10001720, 4)` | Signed integer less-than (<) |
| 1041 | `0x6082f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1042 | `0x6082f0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 1043 | `0x6082f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x6082f0` | **CAST** | `(unique, 0x10001720, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 1045 | `0x608304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x608308` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 1047 | `0x608308` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 1048 | `0x608308` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 1049 | `0x608308` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 1050 | `0x60830c` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 1051 | `0x60830c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x13e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x608314` | **CBRANCH** | `` | `(ram, 0x608338, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1053 | `0x608324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x60832c` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x60832c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000064e, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1056 | `0x608330` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001724, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1057 | `0x608330` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x608330` | **CAST** | `(unique, 0x10001724, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1059 | `0x608334` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1060 | `0x608334` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1061 | `0x608338` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x60833c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xf0, 4)` | Bitwise AND |
| 1063 | `0x608340` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 1064 | `0x608340` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1065 | `0x608340` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1066 | `0x608340` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1067 | `0x608348` | **CBRANCH** | `` | `(ram, 0x608364, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 1068 | `0x60834c` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x60834c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100007e6, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1070 | `0x608354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x60835c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x1000172c, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1072 | `0x60835c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1429, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x60835c` | **CAST** | `(unique, 0x1000172c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1074 | `0x608360` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1075 | `0x608360` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1076 | `0x608364` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x608368` | **CBRANCH** | `` | `(ram, 0x608388, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 1078 | `0x608370` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x608370` | **PTRADD** | `(unique, 0x100012f6, 8)` | `(unique, 0x100008be, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1080 | `0x608370` | **PTRSUB** | `(unique, 0x100012fe, 8)` | `(unique, 0x100012f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x608370` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100012fe, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1082 | `0x608378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x608380` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001734, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1084 | `0x608380` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x608380` | **PTRSUB** | `(unique, 0x10001734, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1086 | `0x608384` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1087 | `0x608384` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1088 | `0x608388` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x60838c` | **CBRANCH** | `` | `(ram, 0x6083b0, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 1090 | `0x608394` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x608394` | **PTRADD** | `(unique, 0x1000130e, 8)` | `(unique, 0x100009ce, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1092 | `0x608394` | **PTRSUB** | `(unique, 0x10001316, 8)` | `(unique, 0x1000130e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x608394` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001316, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1094 | `0x6083a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x6083a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x1000173c, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1096 | `0x6083a8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x6083a8` | **PTRSUB** | `(unique, 0x1000173c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1098 | `0x6083ac` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1099 | `0x6083ac` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1100 | `0x6083b0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x6083b4` | **CBRANCH** | `` | `(ram, 0x6083dc, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 1102 | `0x6083c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x6083d0` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x6083d0` | **PTRADD** | `(unique, 0x10001326, 8)` | `(unique, 0x10000726, 8), (register, 0x40c8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1105 | `0x6083d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001326, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x6083d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001744, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1107 | `0x6083d4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x6083d4` | **PTRSUB** | `(unique, 0x10001744, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1109 | `0x6083d8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1110 | `0x6083d8` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1111 | `0x6083dc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x6083e4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer subtraction |
| 1113 | `0x6083e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x10, 4)` | Integer subtraction |
| 1114 | `0x6083ec` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000174c, 4), (unique, 0x10001750, 4)` | Signed integer less-than (<) |
| 1115 | `0x6083ec` | **CBRANCH** | `` | `(ram, 0x6082e4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1116 | `0x6083ec` | **COPY** | `(unique, 0x1000164c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 1117 | `0x6083ec` | **COPY** | `(unique, 0x100016b0, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 1118 | `0x6083ec` | **COPY** | `(unique, 0x100016c0, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 1119 | `0x6083ec` | **CAST** | `(unique, 0x1000174c, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 1120 | `0x6083ec` | **CAST** | `(unique, 0x10001750, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 1121 | `0x6083f0` | **INT_SUB** | `(unique, 0x10001610, 4)` | `(unique, 0x10001608, 4), (const, 0x1, 4)` | Integer subtraction |
| 1122 | `0x6083f8` | **INT_SLESSEQUAL** | `(unique, 0x10001614, 1)` | `(unique, 0x1000178c, 4), (unique, 0x10001790, 4)` | Signed integer less-than-or-equal (<=) |
| 1123 | `0x6083f8` | **CBRANCH** | `` | `(ram, 0x608900, 1), (unique, 0x10001614, 1)` | Conditional branch based on boolean condition |
| 1124 | `0x6083f8` | **MULTIEQUAL** | `(unique, 0x10001608, 4)` | `(unique, 0x100016b0, 4), (unique, 0x100016b4, 4), (unique, 0x100016f0...` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x6083f8` | **MULTIEQUAL** | `(unique, 0x1000160c, 4)` | `(unique, 0x100016c0, 4), (unique, 0x100016c4, 4), (unique, 0x100016c8...` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x6083f8` | **MULTIEQUAL** | `(unique, 0x10001615, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x6083f8` | **CAST** | `(unique, 0x1000178c, 4)` | `(unique, 0x10001610, 4)` | Type cast without changing bit representation |
| 1128 | `0x6083f8` | **CAST** | `(unique, 0x10001790, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 1129 | `0x608404` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10001608, 4), (const, 0x3d, 4)` | Integer subtraction |
| 1130 | `0x608410` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10001794, 4)` | P-code operation |
| 1131 | `0x608410` | **CAST** | `(unique, 0x10001794, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 1132 | `0x608414` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x1000160c, 4), (const, 0x4, 4)` | Left bit shift |
| 1133 | `0x608418` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001598, 8)` | Load value from memory address |
| 1134 | `0x608418` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1135 | `0x608418` | **PTRSUB** | `(unique, 0x10000e4e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x608418` | **PTRSUB** | `(unique, 0x10000e56, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x608418` | **PTRSUB** | `(unique, 0x10001598, 8)` | `(unique, 0x10000e4e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x608418` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e56, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x60841c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10001798, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1140 | `0x60841c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1141 | `0x60841c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x10001610, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 1142 | `0x60841c` | **CAST** | `(unique, 0x10001798, 4)` | `(unique, 0x10001610, 4)` | Type cast without changing bit representation |
| 1143 | `0x608424` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x1000179c, 4)` | Signed integer less-than (<) |
| 1144 | `0x608424` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1145 | `0x608424` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 1146 | `0x608424` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x608424` | **CAST** | `(unique, 0x1000179c, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 1148 | `0x608428` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 1149 | `0x608428` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1150 | `0x60842c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1151 | `0x60842c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1152 | `0x608430` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1153 | `0x608434` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 1154 | `0x608438` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1155 | `0x608440` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001610, 4), (const, 0xf, 4)` | Bitwise AND |
| 1156 | `0x608448` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x100017a0, 4), (unique, 0x100017a4, 4)` | Signed integer less-than-or-equal (<=) |
| 1157 | `0x608448` | **CBRANCH** | `` | `(ram, 0x60857c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1158 | `0x608448` | **COPY** | `(unique, 0x100016a0, 4)` | `(unique, 0x1000160c, 4)` | Direct copy/assignment of a value |
| 1159 | `0x608448` | **COPY** | `(unique, 0x100016a8, 4)` | `(unique, 0x100016a0, 4)` | Direct copy/assignment of a value |
| 1160 | `0x608448` | **COPY** | `(unique, 0x100016f0, 4)` | `(unique, 0x10001610, 4)` | Direct copy/assignment of a value |
| 1161 | `0x608448` | **CAST** | `(unique, 0x100017a0, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 1162 | `0x608448` | **CAST** | `(unique, 0x100017a4, 4)` | `(unique, 0x1000160c, 4)` | Type cast without changing bit representation |
| 1163 | `0x60844c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x4fd00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x60844c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100016a0, 4), (unique, 0x100016a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x60844c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10001615, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x608454` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100017e0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1167 | `0x608454` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1168 | `0x608454` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 1169 | `0x608454` | **CAST** | `(unique, 0x100017e0, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 1170 | `0x60845c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100017e4, 4)` | Signed integer less-than (<) |
| 1171 | `0x60845c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1172 | `0x60845c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 1173 | `0x60845c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x60845c` | **CAST** | `(unique, 0x100017e4, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 1175 | `0x608464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x608468` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 1177 | `0x608468` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 1178 | `0x608468` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 1179 | `0x608468` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 1180 | `0x60846c` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 1181 | `0x60846c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x608474` | **CBRANCH** | `` | `(ram, 0x608498, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1183 | `0x608484` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x60848c` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x60848c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000656, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1186 | `0x608490` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100017e8, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1187 | `0x608490` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xfae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x608490` | **CAST** | `(unique, 0x100017e8, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1189 | `0x608494` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1190 | `0x608494` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1191 | `0x608498` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x60849c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf0, 4)` | Bitwise AND |
| 1193 | `0x6084a0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 1194 | `0x6084a0` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1195 | `0x6084a0` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1196 | `0x6084a0` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1197 | `0x6084a8` | **CBRANCH** | `` | `(ram, 0x6084d0, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 1198 | `0x6084bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x6084c0` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x6084c0` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100007ee, 8), (register, 0x40c0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1201 | `0x6084c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100017f0, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1202 | `0x6084c8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x6084c8` | **CAST** | `(unique, 0x100017f0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1204 | `0x6084cc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1205 | `0x6084cc` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1206 | `0x6084d0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x6084d4` | **CBRANCH** | `` | `(ram, 0x608500, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 1208 | `0x6084e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x6084f0` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x6084f0` | **PTRADD** | `(unique, 0x10001336, 8)` | `(unique, 0x100008ce, 8), (register, 0x40c0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1211 | `0x6084f0` | **PTRSUB** | `(unique, 0x1000133e, 8)` | `(unique, 0x10001336, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x6084f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000133e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1213 | `0x6084f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100017f8, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1214 | `0x6084f8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x6084f8` | **PTRSUB** | `(unique, 0x100017f8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1216 | `0x6084fc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1217 | `0x6084fc` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1218 | `0x608500` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x608504` | **CBRANCH** | `` | `(ram, 0x608534, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 1220 | `0x608518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x608520` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x608520` | **PTRADD** | `(unique, 0x1000134e, 8)` | `(unique, 0x100009de, 8), (register, 0x40c0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1223 | `0x608520` | **PTRSUB** | `(unique, 0x10001356, 8)` | `(unique, 0x1000134e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x608520` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001356, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1225 | `0x60852c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001800, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1226 | `0x60852c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x102c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x60852c` | **PTRSUB** | `(unique, 0x10001800, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1228 | `0x608530` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1229 | `0x608530` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1230 | `0x608534` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x608538` | **CBRANCH** | `` | `(ram, 0x608560, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 1232 | `0x608548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x608554` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x608554` | **PTRADD** | `(unique, 0x10001366, 8)` | `(unique, 0x10000736, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1235 | `0x608554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001366, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x608558` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001808, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1237 | `0x608558` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x608558` | **PTRSUB** | `(unique, 0x10001808, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1239 | `0x60855c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1240 | `0x60855c` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1241 | `0x608560` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 1242 | `0x608560` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x608568` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer addition |
| 1244 | `0x608574` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001810, 4), (unique, 0x10001814, 4)` | Signed integer less-than (<) |
| 1245 | `0x608574` | **CBRANCH** | `` | `(ram, 0x60844c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1246 | `0x608574` | **COPY** | `(unique, 0x100016a4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1247 | `0x608574` | **COPY** | `(unique, 0x100016cc, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 1248 | `0x608574` | **CAST** | `(unique, 0x10001810, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 1249 | `0x608574` | **CAST** | `(unique, 0x10001814, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 1250 | `0x60857c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x4fd00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x60857c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100016a8, 4), (unique, 0x100016ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x60857c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10001615, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x608584` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100017a8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1254 | `0x608584` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1255 | `0x608584` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 1256 | `0x608584` | **CAST** | `(unique, 0x100017a8, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 1257 | `0x60858c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100017ac, 4)` | Signed integer less-than (<) |
| 1258 | `0x60858c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1259 | `0x60858c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 1260 | `0x60858c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x60858c` | **CAST** | `(unique, 0x100017ac, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 1262 | `0x608594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x608598` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 1264 | `0x608598` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 1265 | `0x608598` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 1266 | `0x608598` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 1267 | `0x60859c` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 1268 | `0x60859c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x6085a4` | **CBRANCH** | `` | `(ram, 0x6085c8, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1270 | `0x6085b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x6085bc` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x6085bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000065e, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1273 | `0x6085c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100017b0, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1274 | `0x6085c0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x12f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x6085c0` | **CAST** | `(unique, 0x100017b0, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1276 | `0x6085c4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1277 | `0x6085c4` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1278 | `0x6085c8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x6085cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf0, 4)` | Bitwise AND |
| 1280 | `0x6085d0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 1281 | `0x6085d0` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1282 | `0x6085d0` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1283 | `0x6085d0` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1284 | `0x6085d8` | **CBRANCH** | `` | `(ram, 0x608600, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 1285 | `0x6085ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x6085f0` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x6085f0` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100007f6, 8), (register, 0x40c0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1288 | `0x6085f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100017b8, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1289 | `0x6085f8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x131c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x6085f8` | **CAST** | `(unique, 0x100017b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1291 | `0x6085fc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1292 | `0x6085fc` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1293 | `0x608600` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x608604` | **CBRANCH** | `` | `(ram, 0x608630, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 1295 | `0x608618` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x608620` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x608620` | **PTRADD** | `(unique, 0x10001376, 8)` | `(unique, 0x100008de, 8), (register, 0x40c0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1298 | `0x608620` | **PTRSUB** | `(unique, 0x1000137e, 8)` | `(unique, 0x10001376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x608620` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000137e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1300 | `0x608628` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100017c0, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1301 | `0x608628` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x608628` | **PTRSUB** | `(unique, 0x100017c0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1303 | `0x60862c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1304 | `0x60862c` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1305 | `0x608630` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x608634` | **CBRANCH** | `` | `(ram, 0x608664, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 1307 | `0x608648` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x608650` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x608650` | **PTRADD** | `(unique, 0x1000138e, 8)` | `(unique, 0x100009ee, 8), (register, 0x40c0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1310 | `0x608650` | **PTRSUB** | `(unique, 0x10001396, 8)` | `(unique, 0x1000138e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x608650` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001396, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1312 | `0x60865c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100017c8, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1313 | `0x60865c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x60865c` | **PTRSUB** | `(unique, 0x100017c8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1315 | `0x608660` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1316 | `0x608660` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1317 | `0x608664` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x608668` | **CBRANCH** | `` | `(ram, 0x608690, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 1319 | `0x608678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x608684` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x608684` | **PTRADD** | `(unique, 0x100013a6, 8)` | `(unique, 0x10000746, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1322 | `0x608684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100013a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x608688` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100017d0, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1324 | `0x608688` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x608688` | **PTRSUB** | `(unique, 0x100017d0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1326 | `0x60868c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1327 | `0x60868c` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1328 | `0x608690` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer subtraction |
| 1329 | `0x608690` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x608698` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer subtraction |
| 1331 | `0x6086a4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100017d8, 4), (unique, 0x100017dc, 4)` | Signed integer less-than (<) |
| 1332 | `0x6086a4` | **CBRANCH** | `` | `(ram, 0x60857c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1333 | `0x6086a4` | **COPY** | `(unique, 0x100016ac, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 1334 | `0x6086a4` | **COPY** | `(unique, 0x100016c8, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 1335 | `0x6086a4` | **CAST** | `(unique, 0x100017d8, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 1336 | `0x6086a4` | **CAST** | `(unique, 0x100017dc, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 1337 | `0x6086cc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1338 | `0x6086cc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40e0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 1339 | `0x6086d8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100019a0, 4)` | Signed integer less-than (<) |
| 1340 | `0x6086d8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1341 | `0x6086d8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 1342 | `0x6086d8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x6086d8` | **CAST** | `(unique, 0x100019a0, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 1344 | `0x6086e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40e0, 4), (const, 0xf, 4)` | Bitwise AND |
| 1345 | `0x6086e4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x1000161b, 4), (const, 0x4, 4)` | Left bit shift |
| 1346 | `0x6086ec` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x100019a4, 4), (unique, 0x100019a8, 4)` | Signed integer less-than-or-equal (<=) |
| 1347 | `0x6086ec` | **CBRANCH** | `` | `(ram, 0x6087f8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1348 | `0x6086ec` | **COPY** | `(unique, 0x10001670, 4)` | `(unique, 0x1000161b, 4)` | Direct copy/assignment of a value |
| 1349 | `0x6086ec` | **COPY** | `(unique, 0x10001678, 4)` | `(unique, 0x1000161b, 4)` | Direct copy/assignment of a value |
| 1350 | `0x6086ec` | **CAST** | `(unique, 0x100019a4, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 1351 | `0x6086ec` | **CAST** | `(unique, 0x100019a8, 4)` | `(unique, 0x1000161b, 4)` | Type cast without changing bit representation |
| 1352 | `0x6086f0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10001670, 4), (unique, 0x10001674, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x6086f0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x4fd00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x6086f0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10001624, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x6086f8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100019e4, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1356 | `0x6086f8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1357 | `0x6086f8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40a0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 1358 | `0x6086f8` | **CAST** | `(unique, 0x100019e4, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 1359 | `0x608704` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100019e8, 4)` | Signed integer less-than (<) |
| 1360 | `0x608704` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1361 | `0x608704` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 1362 | `0x608704` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x608704` | **CAST** | `(unique, 0x100019e8, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 1364 | `0x60870c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x608710` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 1366 | `0x608710` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 1367 | `0x608710` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 1368 | `0x608710` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 1369 | `0x608714` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 1370 | `0x608714` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x60871c` | **CBRANCH** | `` | `(ram, 0x608740, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1372 | `0x60872c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x608734` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x608734` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000666, 8), (register, 0x40c0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1375 | `0x608738` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100019ec, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1376 | `0x608738` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x608738` | **CAST** | `(unique, 0x100019ec, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1378 | `0x60873c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1379 | `0x60873c` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1380 | `0x608740` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xf0, 4)` | Bitwise AND |
| 1381 | `0x608740` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x608744` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 1383 | `0x608744` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1384 | `0x608744` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1385 | `0x608744` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1386 | `0x60874c` | **CBRANCH** | `` | `(ram, 0x608768, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 1387 | `0x608750` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x608750` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100007fe, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1389 | `0x608758` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x608760` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100019f4, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1391 | `0x608760` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x608760` | **CAST** | `(unique, 0x100019f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1393 | `0x608764` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1394 | `0x608764` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1395 | `0x608768` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x60876c` | **CBRANCH** | `` | `(ram, 0x60878c, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 1397 | `0x608774` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x608774` | **PTRADD** | `(unique, 0x100013b6, 8)` | `(unique, 0x100008ee, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1399 | `0x608774` | **PTRSUB** | `(unique, 0x100013be, 8)` | `(unique, 0x100013b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x608774` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100013be, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1401 | `0x60877c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x608784` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100019fc, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1403 | `0x608784` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x608784` | **PTRSUB** | `(unique, 0x100019fc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1405 | `0x608788` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1406 | `0x608788` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1407 | `0x60878c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x608790` | **CBRANCH** | `` | `(ram, 0x6087b4, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 1409 | `0x608798` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1410 | `0x608798` | **PTRADD** | `(unique, 0x100013ce, 8)` | `(unique, 0x100009fe, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1411 | `0x608798` | **PTRSUB** | `(unique, 0x100013d6, 8)` | `(unique, 0x100013ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x608798` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100013d6, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1413 | `0x6087a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x6087ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001a04, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1415 | `0x6087ac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x6087ac` | **PTRSUB** | `(unique, 0x10001a04, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1417 | `0x6087b0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1418 | `0x6087b0` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1419 | `0x6087b4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x6087b8` | **CBRANCH** | `` | `(ram, 0x6087e0, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 1421 | `0x6087c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x6087d4` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x6087d4` | **PTRADD** | `(unique, 0x100013e6, 8)` | `(unique, 0x10000756, 8), (register, 0x40c0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1424 | `0x6087d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100013e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x6087d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001a0c, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1426 | `0x6087d8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x6087d8` | **PTRSUB** | `(unique, 0x10001a0c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1428 | `0x6087dc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1429 | `0x6087dc` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1430 | `0x6087e0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x6087e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 1432 | `0x6087e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x10, 4)` | Integer addition |
| 1433 | `0x6087f0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x10001a14, 4), (unique, 0x10001a18, 4)` | Signed integer less-than-or-equal (<=) |
| 1434 | `0x6087f0` | **CBRANCH** | `` | `(ram, 0x6086f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1435 | `0x6087f0` | **COPY** | `(unique, 0x10001674, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1436 | `0x6087f0` | **CAST** | `(unique, 0x10001a14, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 1437 | `0x6087f0` | **CAST** | `(unique, 0x10001a18, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 1438 | `0x6087f8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10001678, 4), (unique, 0x1000167c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x6087f8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x4fd00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x6087f8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10001624, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x608800` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100019ac, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1442 | `0x608800` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1443 | `0x608800` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40a0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 1444 | `0x608800` | **CAST** | `(unique, 0x100019ac, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 1445 | `0x60880c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100019b0, 4)` | Signed integer less-than (<) |
| 1446 | `0x60880c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1447 | `0x60880c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 1448 | `0x60880c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x60880c` | **CAST** | `(unique, 0x100019b0, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 1450 | `0x608814` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x608818` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 1452 | `0x608818` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 1453 | `0x608818` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 1454 | `0x608818` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 1455 | `0x60881c` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 1456 | `0x60881c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xadd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x608824` | **CBRANCH** | `` | `(ram, 0x608848, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1458 | `0x608834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x60883c` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x60883c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000066e, 8), (register, 0x40c0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1461 | `0x608840` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100019b4, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1462 | `0x608840` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x608840` | **CAST** | `(unique, 0x100019b4, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1464 | `0x608844` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1465 | `0x608844` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1466 | `0x608848` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xf0, 4)` | Bitwise AND |
| 1467 | `0x608848` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x60884c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 1469 | `0x60884c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1470 | `0x60884c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1471 | `0x60884c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1472 | `0x608854` | **CBRANCH** | `` | `(ram, 0x608870, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 1473 | `0x608858` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x608858` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000806, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1475 | `0x608860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x608868` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100019bc, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1477 | `0x608868` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x608868` | **CAST** | `(unique, 0x100019bc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1479 | `0x60886c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1480 | `0x60886c` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1481 | `0x608870` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x608874` | **CBRANCH** | `` | `(ram, 0x608894, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 1483 | `0x60887c` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x60887c` | **PTRADD** | `(unique, 0x100013f6, 8)` | `(unique, 0x100008fe, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1485 | `0x60887c` | **PTRSUB** | `(unique, 0x100013fe, 8)` | `(unique, 0x100013f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x60887c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100013fe, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1487 | `0x608884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x60888c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100019c4, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1489 | `0x60888c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x60888c` | **PTRSUB** | `(unique, 0x100019c4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1491 | `0x608890` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1492 | `0x608890` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1493 | `0x608894` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x608898` | **CBRANCH** | `` | `(ram, 0x6088bc, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 1495 | `0x6088a0` | **PTRSUB** | `(unique, 0x10000a0e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x6088a0` | **PTRADD** | `(unique, 0x1000140e, 8)` | `(unique, 0x10000a0e, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1497 | `0x6088a0` | **PTRSUB** | `(unique, 0x10001416, 8)` | `(unique, 0x1000140e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x6088a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001416, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1499 | `0x6088ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x6088b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100019cc, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1501 | `0x6088b4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x6088b4` | **PTRSUB** | `(unique, 0x100019cc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1503 | `0x6088b8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1504 | `0x6088b8` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1505 | `0x6088bc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x6088c0` | **CBRANCH** | `` | `(ram, 0x6088e8, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 1507 | `0x6088d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x6088dc` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x6088dc` | **PTRADD** | `(unique, 0x10001426, 8)` | `(unique, 0x10000766, 8), (register, 0x40c0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1510 | `0x6088dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001426, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x6088e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x100019d4, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1512 | `0x6088e0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x6088e0` | **PTRSUB** | `(unique, 0x100019d4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1514 | `0x6088e4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1515 | `0x6088e4` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1516 | `0x6088e8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x6088ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer subtraction |
| 1518 | `0x6088f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x10, 4)` | Integer subtraction |
| 1519 | `0x6088f8` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100019dc, 4), (unique, 0x100019e0, 4)` | Signed integer less-than-or-equal (<=) |
| 1520 | `0x6088f8` | **CBRANCH** | `` | `(ram, 0x6087f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1521 | `0x6088f8` | **COPY** | `(unique, 0x1000167c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 1522 | `0x6088f8` | **CAST** | `(unique, 0x100019dc, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 1523 | `0x6088f8` | **CAST** | `(unique, 0x100019e0, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 1524 | `0x608910` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1525 | `0x608910` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40e0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 1526 | `0x60891c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10001818, 4)` | Signed integer less-than (<) |
| 1527 | `0x60891c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1528 | `0x60891c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 1529 | `0x60891c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x60891c` | **CAST** | `(unique, 0x10001818, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 1531 | `0x608924` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40e0, 4), (const, 0xf, 4)` | Bitwise AND |
| 1532 | `0x608928` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x1000160c, 4), (const, 0x4, 4)` | Left bit shift |
| 1533 | `0x608930` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x1000181c, 4), (unique, 0x10001820, 4)` | Signed integer less-than-or-equal (<=) |
| 1534 | `0x608930` | **CBRANCH** | `` | `(ram, 0x608a3c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1535 | `0x608930` | **COPY** | `(unique, 0x10001680, 4)` | `(unique, 0x1000160c, 4)` | Direct copy/assignment of a value |
| 1536 | `0x608930` | **COPY** | `(unique, 0x10001688, 4)` | `(unique, 0x1000160c, 4)` | Direct copy/assignment of a value |
| 1537 | `0x608930` | **CAST** | `(unique, 0x1000181c, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 1538 | `0x608930` | **CAST** | `(unique, 0x10001820, 4)` | `(unique, 0x1000160c, 4)` | Type cast without changing bit representation |
| 1539 | `0x608934` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10001680, 4), (unique, 0x10001684, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x608934` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x4fd00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x608934` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10001615, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x60893c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000185c, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1543 | `0x60893c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1544 | `0x60893c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40a0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 1545 | `0x60893c` | **CAST** | `(unique, 0x1000185c, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 1546 | `0x608948` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10001860, 4)` | Signed integer less-than (<) |
| 1547 | `0x608948` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1548 | `0x608948` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 1549 | `0x608948` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x608948` | **CAST** | `(unique, 0x10001860, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 1551 | `0x608950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x608954` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 1553 | `0x608954` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 1554 | `0x608954` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 1555 | `0x608954` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 1556 | `0x608958` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 1557 | `0x608958` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x10de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x608960` | **CBRANCH** | `` | `(ram, 0x608984, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1559 | `0x608970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x608978` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x608978` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000676, 8), (register, 0x40c0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1562 | `0x60897c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001864, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1563 | `0x60897c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x60897c` | **CAST** | `(unique, 0x10001864, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1565 | `0x608980` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1566 | `0x608980` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1567 | `0x608984` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xf0, 4)` | Bitwise AND |
| 1568 | `0x608984` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x608988` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 1570 | `0x608988` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1571 | `0x608988` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1572 | `0x608988` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1573 | `0x608990` | **CBRANCH** | `` | `(ram, 0x6089ac, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 1574 | `0x608994` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1575 | `0x608994` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000080e, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1576 | `0x60899c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x6089a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x1000186c, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1578 | `0x6089a4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x6089a4` | **CAST** | `(unique, 0x1000186c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1580 | `0x6089a8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1581 | `0x6089a8` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1582 | `0x6089ac` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x6089b0` | **CBRANCH** | `` | `(ram, 0x6089d0, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 1584 | `0x6089b8` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x6089b8` | **PTRADD** | `(unique, 0x10001436, 8)` | `(unique, 0x1000090e, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1586 | `0x6089b8` | **PTRSUB** | `(unique, 0x1000143e, 8)` | `(unique, 0x10001436, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x6089b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000143e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1588 | `0x6089c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x6089c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001874, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1590 | `0x6089c8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x6089c8` | **PTRSUB** | `(unique, 0x10001874, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1592 | `0x6089cc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1593 | `0x6089cc` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1594 | `0x6089d0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x6089d4` | **CBRANCH** | `` | `(ram, 0x6089f8, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 1596 | `0x6089dc` | **PTRSUB** | `(unique, 0x10000a1e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x6089dc` | **PTRADD** | `(unique, 0x1000144e, 8)` | `(unique, 0x10000a1e, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1598 | `0x6089dc` | **PTRSUB** | `(unique, 0x10001456, 8)` | `(unique, 0x1000144e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x6089dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001456, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1600 | `0x6089e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x6089f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x1000187c, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1602 | `0x6089f0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x6089f0` | **PTRSUB** | `(unique, 0x1000187c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1604 | `0x6089f4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1605 | `0x6089f4` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1606 | `0x6089f8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x6089fc` | **CBRANCH** | `` | `(ram, 0x608a24, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 1608 | `0x608a0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x608a18` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x608a18` | **PTRADD** | `(unique, 0x10001466, 8)` | `(unique, 0x10000776, 8), (register, 0x40c0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1611 | `0x608a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001466, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x608a1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001884, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1613 | `0x608a1c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x608a1c` | **PTRSUB** | `(unique, 0x10001884, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1615 | `0x608a20` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1616 | `0x608a20` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1617 | `0x608a24` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x608a28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 1619 | `0x608a2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x10, 4)` | Integer addition |
| 1620 | `0x608a34` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x1000188c, 4), (unique, 0x10001890, 4)` | Signed integer less-than-or-equal (<=) |
| 1621 | `0x608a34` | **CBRANCH** | `` | `(ram, 0x608934, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1622 | `0x608a34` | **COPY** | `(unique, 0x10001684, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1623 | `0x608a34` | **CAST** | `(unique, 0x1000188c, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 1624 | `0x608a34` | **CAST** | `(unique, 0x10001890, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 1625 | `0x608a3c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10001688, 4), (unique, 0x1000168c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x608a3c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x4fd00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x608a3c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10001615, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x608a44` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10001824, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1629 | `0x608a44` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1630 | `0x608a44` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40a0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 1631 | `0x608a44` | **CAST** | `(unique, 0x10001824, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 1632 | `0x608a50` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10001828, 4)` | Signed integer less-than (<) |
| 1633 | `0x608a50` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1634 | `0x608a50` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 1635 | `0x608a50` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x608a50` | **CAST** | `(unique, 0x10001828, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 1637 | `0x608a58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x608a5c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 1639 | `0x608a5c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 1640 | `0x608a5c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 1641 | `0x608a5c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 1642 | `0x608a60` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 1643 | `0x608a60` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x11dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x608a68` | **CBRANCH** | `` | `(ram, 0x608a8c, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1645 | `0x608a78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x608a80` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x608a80` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000067e, 8), (register, 0x40c0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1648 | `0x608a84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x1000182c, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1649 | `0x608a84` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x11fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x608a84` | **CAST** | `(unique, 0x1000182c, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1651 | `0x608a88` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1652 | `0x608a88` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1653 | `0x608a8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xf0, 4)` | Bitwise AND |
| 1654 | `0x608a8c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x608a90` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 1656 | `0x608a90` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1657 | `0x608a90` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1658 | `0x608a90` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 1659 | `0x608a98` | **CBRANCH** | `` | `(ram, 0x608ab4, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 1660 | `0x608a9c` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x608a9c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000816, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1662 | `0x608aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1663 | `0x608aac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001834, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1664 | `0x608aac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x121d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x608aac` | **CAST** | `(unique, 0x10001834, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1666 | `0x608ab0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1667 | `0x608ab0` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1668 | `0x608ab4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x608ab8` | **CBRANCH** | `` | `(ram, 0x608ad8, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 1670 | `0x608ac0` | **PTRSUB** | `(unique, 0x1000091e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1671 | `0x608ac0` | **PTRADD** | `(unique, 0x10001476, 8)` | `(unique, 0x1000091e, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1672 | `0x608ac0` | **PTRSUB** | `(unique, 0x1000147e, 8)` | `(unique, 0x10001476, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x608ac0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000147e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1674 | `0x608ac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x608ad0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x1000183c, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1676 | `0x608ad0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x608ad0` | **PTRSUB** | `(unique, 0x1000183c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1678 | `0x608ad4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1679 | `0x608ad4` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1680 | `0x608ad8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x608adc` | **CBRANCH** | `` | `(ram, 0x608b00, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 1682 | `0x608ae4` | **PTRSUB** | `(unique, 0x10000a2e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x608ae4` | **PTRADD** | `(unique, 0x1000148e, 8)` | `(unique, 0x10000a2e, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1684 | `0x608ae4` | **PTRSUB** | `(unique, 0x10001496, 8)` | `(unique, 0x1000148e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1685 | `0x608ae4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001496, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1686 | `0x608af0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x608af8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x10001844, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1688 | `0x608af8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x608af8` | **PTRSUB** | `(unique, 0x10001844, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1690 | `0x608afc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1691 | `0x608afc` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1692 | `0x608b00` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x608b04` | **CBRANCH** | `` | `(ram, 0x608b2c, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 1694 | `0x608b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1695 | `0x608b20` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 1696 | `0x608b20` | **PTRADD** | `(unique, 0x100014a6, 8)` | `(unique, 0x10000786, 8), (register, 0x40c0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1697 | `0x608b20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100014a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x608b24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60cee8, 8), (unique, 0x1000184c, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 1699 | `0x608b24` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x608b24` | **PTRSUB** | `(unique, 0x1000184c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1701 | `0x608b28` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1702 | `0x608b28` | **CBRANCH** | `` | `(ram, 0x608b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1703 | `0x608b2c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x608b30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer subtraction |
| 1705 | `0x608b34` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x10, 4)` | Integer subtraction |
| 1706 | `0x608b3c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10001854, 4), (unique, 0x10001858, 4)` | Signed integer less-than-or-equal (<=) |
| 1707 | `0x608b3c` | **CBRANCH** | `` | `(ram, 0x608a3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1708 | `0x608b3c` | **COPY** | `(unique, 0x1000168c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 1709 | `0x608b3c` | **CAST** | `(unique, 0x10001854, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 1710 | `0x608b3c` | **CAST** | `(unique, 0x10001858, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 1711 | `0x608b48` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1712 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1713 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1714 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1715 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1716 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1717 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1718 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1719 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1720 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1721 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1722 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1723 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1724 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1725 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1726 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1727 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1728 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1729 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1730 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1731 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1732 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1733 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1734 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1735 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1736 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1737 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1738 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1739 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1740 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1741 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1742 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1743 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1744 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1745 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1746 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1747 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1748 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1749 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1750 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1751 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1752 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1753 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1754 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1755 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1756 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1757 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1758 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1759 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1760 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1761 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1762 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1763 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1764 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1765 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1766 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1767 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1768 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1769 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1770 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1771 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1772 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1773 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1774 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1775 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1776 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1777 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1778 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1779 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1780 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1781 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1782 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1783 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1784 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1785 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1786 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1787 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1788 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1789 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1790 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1791 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1792 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1793 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1794 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1795 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1796 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1797 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1798 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1799 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1800 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1801 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1802 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1803 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1804 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1805 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1806 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1807 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1808 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1809 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1810 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1811 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1812 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1813 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1814 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1815 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1816 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1817 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1818 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1819 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1820 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1821 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1822 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1823 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1824 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1825 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1826 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1827 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1828 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1829 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1830 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1831 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1832 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1833 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1834 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1835 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1836 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1837 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1838 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1839 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1840 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1841 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1842 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1843 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1844 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1845 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1846 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1847 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1848 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1849 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1850 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1851 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1852 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1853 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1854 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1855 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1856 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1857 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1858 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1859 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1860 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1861 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1862 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1863 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1864 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1865 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1866 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1867 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1868 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1869 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1870 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1871 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1872 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1873 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1874 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1875 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1876 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1877 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1878 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1879 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1880 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1881 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1882 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1883 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1884 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1885 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1886 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1887 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1888 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1889 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1890 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1891 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1892 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1893 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1894 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1895 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1896 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1897 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1898 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1899 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1900 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1901 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1902 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1903 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1904 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1905 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1906 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1907 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1908 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1909 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1910 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1911 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1912 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1913 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1914 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1915 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1916 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1917 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1918 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1919 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1920 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1921 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1922 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1923 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1924 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1925 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1926 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1927 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1928 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1929 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1930 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1931 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1932 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1933 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1934 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1935 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1936 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1937 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1938 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1939 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1940 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1941 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1942 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1943 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1944 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1945 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1946 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1947 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1948 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1949 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1950 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1951 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1952 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1953 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1954 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1955 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1956 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1957 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1958 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1959 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1960 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1961 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1962 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1963 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1964 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1965 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1966 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1967 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1968 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1969 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1970 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1971 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1972 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1973 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1974 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1975 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1976 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1977 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1978 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1979 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1980 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1981 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1982 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1983 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1984 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1985 | `0x608b6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1986 | `0x608b6c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 1987 | `0x608b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x2400, 1) | ? | — | 3842 | 3843 | 1 |
| bVar3 | (unique, 0x2400, 1) | ? | — | 4215 | 4216 | 1 |
| bVar3 | (unique, 0x2400, 1) | ? | — | 4529 | 4530 | 1 |
| bVar3 | (unique, 0x2400, 1) | ? | — | 2043 | 2044 | 1 |
| bVar3 | (unique, 0x2400, 1) | ? | — | 2420 | 2421 | 1 |
| bVar3 | (unique, 0x2400, 1) | ? | — | 2737 | 2738 | 1 |
| bVar3 | (unique, 0x2400, 1) | ? | — | 1433 | 1434 | 1 |
| bVar3 | (unique, 0x2400, 1) | ? | — | 879 | 880 | 1 |
| bVar3 | (unique, 0x2800, 1) | ? | — | 5300 | 5301 | 1 |
| bVar3 | (unique, 0x2800, 1) | ? | — | 5044 | 5045 | 1 |
| bVar3 | (unique, 0x2800, 1) | ? | — | 4776 | 4777 | 1 |
| bVar3 | (unique, 0x2800, 1) | ? | — | 3508 | 3509 | 1 |
| bVar3 | (unique, 0x2800, 1) | ? | — | 3252 | 3253 | 1 |
| bVar3 | (unique, 0x2800, 1) | ? | — | 2984 | 2985 | 1 |
| bVar3 | (unique, 0x2800, 1) | ? | — | 1676 | 1677 | 1 |
| bVar3 | (unique, 0x2800, 1) | ? | — | 1125 | 1126 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 5126 | 5129 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 5161 | 5164 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 5196 | 5199 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 5234 | 5237 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 5278 | 5281 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3660 | 3663 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3695 | 3698 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3730 | 3733 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3768 | 3771 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3812 | 3815 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4851 | 4854 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4892 | 4895 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4933 | 4936 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4977 | 4980 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 5021 | 5024 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4014 | 4017 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4055 | 4058 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4096 | 4099 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4140 | 4143 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4184 | 4187 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4605 | 4608 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4637 | 4640 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4672 | 4675 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4710 | 4713 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4754 | 4757 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4350 | 4353 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4382 | 4385 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4417 | 4420 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4455 | 4458 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 4499 | 4502 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3334 | 3337 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3369 | 3372 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3404 | 3407 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3442 | 3445 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3486 | 3489 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1861 | 1864 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1896 | 1899 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1931 | 1934 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1969 | 1972 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2013 | 2016 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3059 | 3062 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3100 | 3103 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3141 | 3144 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3185 | 3188 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 3229 | 3232 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2219 | 2222 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2260 | 2263 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2301 | 2304 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2345 | 2348 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2389 | 2392 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2813 | 2816 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2845 | 2848 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2880 | 2883 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2918 | 2921 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2962 | 2965 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2558 | 2561 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2590 | 2593 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2625 | 2628 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2663 | 2666 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2707 | 2710 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1507 | 1510 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1539 | 1542 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1574 | 1577 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1612 | 1615 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1656 | 1659 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1261 | 1264 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1293 | 1296 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1328 | 1331 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1366 | 1369 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1410 | 1413 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 955 | 958 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 987 | 990 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1022 | 1025 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1060 | 1063 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1104 | 1107 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 701 | 704 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 733 | 736 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 768 | 771 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 806 | 809 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 850 | 853 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 309 | 315 | 6 |
| bVar3 | (register, 0x4000, 1) | ? | — | 365 | 371 | 6 |
| bVar3 | (register, 0x4000, 1) | ? | — | 409 | 415 | 6 |
| bVar3 | (register, 0x4000, 1) | ? | — | 456 | 459 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 500 | 506 | 6 |
| uVar2 | (unique, 0x5a100, 4) | ? | — | 4862 | 28971 | 24109 |
| uVar2 | (unique, 0x5a100, 4) | ? | — | 4025 | 28966 | 24941 |
| uVar2 | (unique, 0x5a100, 4) | ? | — | 3070 | 28951 | 25881 |
| uVar2 | (unique, 0x5a100, 4) | ? | — | 2230 | 28946 | 26716 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 4209 | 21543 | 17334 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 2414 | 21420 | 19006 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 4539 | 29098 | 24559 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 4284 | 29107 | 24823 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 2747 | 29166 | 26419 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 2492 | 29175 | 26683 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 4567 | 7132 | 2565 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 4555 | 7132 | 2577 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 4312 | 7135 | 2823 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 4300 | 7135 | 2835 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 2775 | 7137 | 4362 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 2763 | 7137 | 4374 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 2520 | 7139 | 4619 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 2508 | 7139 | 4631 |
| uVar5 | (unique, 0x4fd00, 4) | ? | — | 3873 | 21544 | 17671 |
| uVar5 | (unique, 0x4fd00, 4) | ? | — | 2078 | 21421 | 19343 |
| uVar5 | (unique, 0x51400, 4) | ? | — | 4570 | 28988 | 24418 |
| uVar5 | (unique, 0x51400, 4) | ? | — | 4315 | 28983 | 24668 |
| uVar5 | (unique, 0x51400, 4) | ? | — | 2778 | 28978 | 26200 |
| uVar5 | (unique, 0x51400, 4) | ? | — | 2523 | 28973 | 26450 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 5038 | 21544 | 16506 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 3246 | 21421 | 18175 |
| uVar5 | (unique, 0x7f400, 4) | ? | — | 1182 | 1515 | 333 |
| uVar5 | (unique, 0x10001640, 4) | ? | — | 21148 | 28996 | 7848 |
| uVar5 | (unique, 0x10001644, 4) | ? | — | 21148 | 28997 | 7849 |
| uVar5 | (unique, 0x10001648, 4) | ? | — | 21149 | 28998 | 7849 |
| uVar5 | (unique, 0x1000164c, 4) | ? | — | 21149 | 28999 | 7850 |
| uVar5 | (unique, 0x10001650, 4) | ? | — | 21150 | 29000 | 7850 |
| uVar5 | (unique, 0x10001654, 4) | ? | — | 21150 | 29001 | 7851 |
| uVar5 | (unique, 0x10001658, 4) | ? | — | 21151 | 29002 | 7851 |
| uVar5 | (unique, 0x1000165c, 4) | ? | — | 21151 | 29003 | 7852 |
| uVar5 | (unique, 0x10001660, 4) | ? | — | 21152 | 29004 | 7852 |
| uVar5 | (unique, 0x10001664, 4) | ? | — | 21152 | 29005 | 7853 |
| uVar5 | (unique, 0x10001668, 4) | ? | — | 21153 | 29006 | 7853 |
| uVar5 | (unique, 0x1000166c, 4) | ? | — | 21153 | 29007 | 7854 |
| uVar5 | (register, 0x40a0, 4) | ? | — | 889 | 29215 | 28326 |
| uVar5 | (register, 0x40a0, 4) | ? | — | 635 | 29223 | 28588 |
| uVar5 | (register, 0x40a0, 4) | ? | — | 3261 | 29127 | 25866 |
| uVar5 | (register, 0x40a0, 4) | ? | — | 1788 | 29135 | 27347 |
| uVar5 | (register, 0x40a0, 4) | ? | — | 5053 | 29059 | 24006 |
| uVar5 | (register, 0x40a0, 4) | ? | — | 3587 | 29067 | 25480 |
| uVar5 | (register, 0x40a0, 4) | ? | — | 168 | 29205 | 29037 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 4860 | 21544 | 16684 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 4023 | 21543 | 17520 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 3068 | 21421 | 18353 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 2228 | 21420 | 19192 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 1470 | 28928 | 27458 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 1224 | 28923 | 27699 |
| uVar4 | (unique, 0x2b900, 4) | ? | — | 1443 | 29187 | 27744 |
| uVar4 | (unique, 0x2b900, 4) | ? | — | 1197 | 29196 | 27999 |
| uVar4 | (unique, 0x2b900, 4) | ? | — | 229 | 29226 | 28997 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 1470 | 7157 | 5687 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 1458 | 7157 | 5699 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 1224 | 7159 | 5935 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 1212 | 7159 | 5947 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 271 | 7167 | 6896 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 259 | 7167 | 6908 |
| uVar4 | (register, 0x4048, 4) | ? | — | 201 | 29224 | 29023 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 3838 | 21488 | 17650 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 2039 | 21366 | 19327 |
| uVar7 | (unique, 0x2b900, 4) | ? | — | 3890 | 29073 | 25183 |
| uVar7 | (unique, 0x2b900, 4) | ? | — | 2095 | 29141 | 27046 |
| uVar7 | (unique, 0x2b900, 4) | ? | — | 889 | 29208 | 28319 |
| uVar7 | (unique, 0x2b900, 4) | ? | — | 635 | 29217 | 28582 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 3979 | 7141 | 3162 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 3905 | 7141 | 3236 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 2184 | 7142 | 4958 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 2110 | 7142 | 5032 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 917 | 7161 | 6244 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 905 | 7161 | 6256 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 663 | 7164 | 6501 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 651 | 7164 | 6513 |
| uVar7 | (unique, 0x4fd00, 4) | ? | — | 3576 | 21489 | 17913 |
| uVar7 | (unique, 0x4fd00, 4) | ? | — | 1777 | 21367 | 19590 |
| uVar7 | (unique, 0x51400, 4) | ? | — | 920 | 28918 | 27998 |
| uVar7 | (unique, 0x51400, 4) | ? | — | 666 | 28913 | 28247 |
| uVar7 | (unique, 0x5a100, 4) | ? | — | 4613 | 28991 | 24378 |
| uVar7 | (unique, 0x5a100, 4) | ? | — | 4358 | 28986 | 24628 |
| uVar7 | (unique, 0x5a100, 4) | ? | — | 2821 | 28981 | 26160 |
| uVar7 | (unique, 0x5a100, 4) | ? | — | 2566 | 28976 | 26410 |
| uVar7 | (unique, 0x5a100, 4) | ? | — | 1515 | 28931 | 27416 |
| uVar7 | (unique, 0x5a100, 4) | ? | — | 1269 | 28926 | 27657 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 5296 | 21489 | 16193 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 3504 | 21367 | 17863 |
| uVar7 | (register, 0x40a8, 4) | ? | — | 5135 | 21489 | 16354 |
| uVar7 | (register, 0x40a8, 4) | ? | — | 3669 | 21488 | 17819 |
| uVar7 | (register, 0x40a8, 4) | ? | — | 3343 | 21367 | 18024 |
| uVar7 | (register, 0x40a8, 4) | ? | — | 1870 | 21366 | 19496 |
| uVar6 | (unique, 0x5a100, 4) | ? | — | 5137 | 28961 | 23824 |
| uVar6 | (unique, 0x5a100, 4) | ? | — | 3671 | 28956 | 25285 |
| uVar6 | (unique, 0x5a100, 4) | ? | — | 3345 | 28941 | 25596 |
| uVar6 | (unique, 0x5a100, 4) | ? | — | 1872 | 28936 | 27064 |
| uVar6 | (register, 0x40a0, 4) | ? | — | 3925 | 29093 | 25168 |
| uVar6 | (register, 0x40a0, 4) | ? | — | 2130 | 29161 | 27031 |
| uVar9 | (unique, 0x2b900, 4) | ? | — | 5053 | 29052 | 23999 |
| uVar9 | (unique, 0x2b900, 4) | ? | — | 3587 | 29061 | 25474 |
| uVar9 | (unique, 0x2b900, 4) | ? | — | 3261 | 29120 | 25859 |
| uVar9 | (unique, 0x2b900, 4) | ? | — | 1788 | 29129 | 27341 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 5088 | 7145 | 2057 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 5069 | 7145 | 2076 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 3622 | 7148 | 3526 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 3603 | 7148 | 3545 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 3296 | 7150 | 3854 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 3277 | 7150 | 3873 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 1823 | 7153 | 5330 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 1804 | 7153 | 5349 |
| uVar9 | (unique, 0x51400, 4) | ? | — | 5091 | 28958 | 23867 |
| uVar9 | (unique, 0x51400, 4) | ? | — | 3625 | 28953 | 25328 |
| uVar9 | (unique, 0x51400, 4) | ? | — | 3299 | 28938 | 25639 |
| uVar9 | (unique, 0x51400, 4) | ? | — | 1826 | 28933 | 27107 |
| uVar9 | (unique, 0x10001690, 4) | ? | — | 21717 | 29018 | 7301 |
| uVar9 | (unique, 0x10001694, 4) | ? | — | 21717 | 29017 | 7300 |
| uVar9 | (unique, 0x10001698, 4) | ? | — | 21718 | 29018 | 7300 |
| uVar9 | (unique, 0x1000169c, 4) | ? | — | 21718 | 29019 | 7301 |
| uVar9 | (unique, 0x100016a0, 4) | ? | — | 21735 | 29022 | 7287 |
| uVar9 | (unique, 0x100016a4, 4) | ? | — | 21735 | 29021 | 7286 |
| uVar9 | (unique, 0x100016a8, 4) | ? | — | 21736 | 29022 | 7286 |
| uVar9 | (unique, 0x100016ac, 4) | ? | — | 21736 | 29023 | 7287 |
| uVar9 | (register, 0x40c8, 4) | ? | — | 3949 | 29092 | 25143 |
| uVar9 | (register, 0x40c8, 4) | ? | — | 4786 | 29084 | 24298 |
| uVar9 | (register, 0x40c8, 4) | ? | — | 2154 | 29160 | 27006 |
| uVar9 | (register, 0x40c8, 4) | ? | — | 2994 | 29152 | 26158 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 4786 | 29077 | 24291 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 3949 | 29086 | 25137 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 2994 | 29145 | 26151 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 2154 | 29154 | 27000 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 4813 | 7117 | 2304 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 4801 | 7117 | 2316 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 3976 | 7121 | 3145 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 3964 | 7121 | 3157 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 3021 | 7123 | 4102 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 3009 | 7123 | 4114 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 2181 | 7126 | 4945 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 2169 | 7126 | 4957 |
| uVar8 | (unique, 0x51400, 4) | ? | — | 4816 | 28968 | 24152 |
| uVar8 | (unique, 0x51400, 4) | ? | — | 3979 | 28963 | 24984 |
| uVar8 | (unique, 0x51400, 4) | ? | — | 3024 | 28948 | 25924 |
| uVar8 | (unique, 0x51400, 4) | ? | — | 2184 | 28943 | 26759 |
| uVar8 | (unique, 0x5a100, 4) | ? | — | 963 | 28921 | 27958 |
| uVar8 | (unique, 0x5a100, 4) | ? | — | 709 | 28916 | 28207 |
| uVar8 | (unique, 0x1000160c, 4) | ? | — | 3873 | 29096 | 25223 |
| uVar8 | (unique, 0x1000161b, 4) | ? | — | 2078 | 29164 | 27086 |
| uVar8 | (unique, 0x10001670, 4) | ? | — | 21430 | 29008 | 7578 |
| uVar8 | (unique, 0x10001674, 4) | ? | — | 21430 | 29009 | 7579 |
| uVar8 | (unique, 0x10001678, 4) | ? | — | 21431 | 29010 | 7579 |
| uVar8 | (unique, 0x1000167c, 4) | ? | — | 21431 | 29011 | 7580 |
| uVar8 | (unique, 0x10001680, 4) | ? | — | 21553 | 29012 | 7459 |
| uVar8 | (unique, 0x10001684, 4) | ? | — | 21553 | 29013 | 7460 |
| uVar8 | (unique, 0x10001688, 4) | ? | — | 21554 | 29014 | 7460 |
| uVar8 | (unique, 0x1000168c, 4) | ? | — | 21554 | 29015 | 7461 |
| uVar8 | (unique, 0x100016c0, 4) | ? | — | 28513 | 29028 | 515 |
| uVar8 | (unique, 0x100016c4, 4) | ? | — | 28513 | 29029 | 516 |
| uVar8 | (unique, 0x100016c8, 4) | ? | — | 28513 | 29030 | 517 |
| uVar8 | (unique, 0x100016cc, 4) | ? | — | 28513 | 29031 | 518 |
| uVar8 | (unique, 0x100016e0, 4) | ? | — | 28518 | 29036 | 518 |
| uVar8 | (unique, 0x100016e4, 4) | ? | — | 28518 | 29037 | 519 |
| uVar8 | (unique, 0x100016e8, 4) | ? | — | 28518 | 29038 | 520 |
| uVar8 | (unique, 0x100016ec, 4) | ? | — | 28518 | 29039 | 521 |
| uVar8 | (register, 0x40a0, 4) | ? | — | 4539 | 29104 | 24565 |
| uVar8 | (register, 0x40a0, 4) | ? | — | 4284 | 29114 | 24830 |
| uVar8 | (register, 0x40a0, 4) | ? | — | 2747 | 29172 | 26425 |
| uVar8 | (register, 0x40a0, 4) | ? | — | 2492 | 29182 | 26690 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 3565 | 29068 | 25503 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 1766 | 29136 | 27370 |
| uVar1 | (unique, 0x8100, 4) | ? | — | 218 | 21694 | 21476 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 3513 | 29048 | 25535 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 4241 | 29094 | 24853 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 1714 | 29116 | 27402 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 2449 | 29162 | 26713 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 1142 | 29183 | 28041 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 591 | 29204 | 28613 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 219 | 29225 | 29006 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 3625 | 7155 | 3530 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 3536 | 7155 | 3619 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 4315 | 7143 | 2828 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 4257 | 7143 | 2886 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 1826 | 7156 | 5330 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 1737 | 7156 | 5419 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 2523 | 7144 | 4621 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 2465 | 7144 | 4679 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 1175 | 7166 | 5991 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 1163 | 7166 | 6003 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 666 | 7168 | 6502 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 607 | 7168 | 6561 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 274 | 7169 | 6895 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 244 | 7169 | 6925 |
| uVar1 | (unique, 0x51400, 4) | ? | — | 274 | 28908 | 28634 |
| uVar1 | (unique, 0x10001610, 4) | ? | — | 3845 | 29072 | 25227 |
| uVar1 | (unique, 0x1000161f, 4) | ? | — | 2049 | 29140 | 27091 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 875 | 21262 | 20387 |
| uVar11 | (unique, 0x4fd00, 4) | ? | — | 621 | 21263 | 20642 |
| uVar11 | (unique, 0x78c00, 4) | ? | — | 1121 | 21263 | 20142 |
| uVar11 | (register, 0x40b0, 4) | ? | — | 961 | 21263 | 20302 |
| uVar11 | (register, 0x40b0, 4) | ? | — | 707 | 21262 | 20555 |
| uVar11 | (register, 0x40e0, 4) | ? | — | 180 | 29202 | 29022 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 4524 | 21654 | 17130 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 2732 | 21608 | 18876 |
| uVar10 | (unique, 0x28400, 4) | ? | — | 334 | 28911 | 28577 |
| uVar10 | (unique, 0x4fd00, 4) | ? | — | 4270 | 21655 | 17385 |
| uVar10 | (unique, 0x4fd00, 4) | ? | — | 2478 | 21609 | 19131 |
| uVar10 | (unique, 0x78c00, 4) | ? | — | 4771 | 21655 | 16884 |
| uVar10 | (unique, 0x78c00, 4) | ? | — | 2979 | 21609 | 18630 |
| uVar10 | (unique, 0x10001608, 4) | ? | — | 3845 | 28512 | 24667 |
| uVar10 | (unique, 0x10001617, 4) | ? | — | 2049 | 28517 | 26468 |
| uVar10 | (unique, 0x10001630, 4) | ? | — | 21140 | 28992 | 7852 |
| uVar10 | (unique, 0x10001634, 4) | ? | — | 21140 | 28993 | 7853 |
| uVar10 | (unique, 0x10001638, 4) | ? | — | 21141 | 28994 | 7853 |
| uVar10 | (unique, 0x1000163c, 4) | ? | — | 21141 | 28995 | 7854 |
| uVar10 | (unique, 0x100016b0, 4) | ? | — | 28512 | 29024 | 512 |
| uVar10 | (unique, 0x100016b4, 4) | ? | — | 28512 | 29025 | 513 |
| uVar10 | (unique, 0x100016d0, 4) | ? | — | 28517 | 29032 | 515 |
| uVar10 | (unique, 0x100016d4, 4) | ? | — | 28517 | 29033 | 516 |
| uVar10 | (unique, 0x100016f0, 4) | ? | — | 28512 | 29040 | 528 |
| uVar10 | (unique, 0x100016f4, 4) | ? | — | 28517 | 29041 | 524 |
| uVar10 | (register, 0x40a8, 4) | ? | — | 4611 | 21655 | 17044 |
| uVar10 | (register, 0x40a8, 4) | ? | — | 4356 | 21654 | 17298 |
| uVar10 | (register, 0x40a8, 4) | ? | — | 2819 | 21609 | 18790 |
| uVar10 | (register, 0x40a8, 4) | ? | — | 2564 | 21608 | 19044 |
| uVar10 | (register, 0x40d8, 4) | ? | — | 1443 | 29193 | 27750 |
| uVar10 | (register, 0x40d8, 4) | ? | — | 1197 | 29203 | 28006 |
| uVar10 | (register, 0x40d8, 4) | ? | — | 156 | 29185 | 29029 |
| fVar13 | (register, 0x5020, 4) | ? | — | 127 | 3549 | 3422 |
| fVar12 | (register, 0x5000, 4) | ? | — | 121 | 3539 | 3418 |
| fVar15 | (register, 0x5060, 4) | ? | — | 146 | 1679 | 1533 |
| fVar15 | (register, 0x5140, 4) | ? | — | 1701 | 3913 | 2212 |
| fVar14 | (register, 0x5040, 4) | ? | — | 140 | 1709 | 1569 |
| vecEnd | (register, 0x4008, 8) | ? | — | 277 | 28137 | 27860 |
| vecStart | (register, 0x4000, 8) | ? | — | 277 | 28264 | 27987 |
| bCheckVehicles | (register, 0x4018, 1) | ? | — | 344 | 5146 | 4802 |
| bCheckBuildings | (register, 0x4010, 1) | ? | — | 285 | 5102 | 4817 |
| bCheckObjects | (register, 0x4028, 1) | ? | — | 425 | 5209 | 4784 |
| bCheckPeds | (register, 0x4020, 1) | ? | — | 381 | 5174 | 4793 |
| bSeeThroughStuff | (register, 0x4038, 1) | ? | — | 309 | 5278 | 4969 |
| bCheckDummies | (register, 0x4030, 1) | ? | — | 469 | 5247 | 4778 |
| bIgnoreSomeObjectsForCamera | (stack, 0x0, 1) | ? | — | 456 | 5234 | 4778 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecEnd | CVector * | 1 |
| vecStart | CVector * | 1 |
| bCheckVehicles | bool | 1 |
| bCheckBuildings | bool | 1 |
| bCheckObjects | bool | 1 |
| bCheckPeds | bool | 1 |
| bSeeThroughStuff | bool | 1 |
| bCheckDummies | bool | 1 |
| bIgnoreSomeObjectsForCamera | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (unique, 0x3b200, 4) | 0x608a50 | INT_MULT@0x608a5c |
| uVar5 | (unique, 0x3b200, 4) | 0x608948 | INT_MULT@0x608954 |
| uVar5 | (unique, 0x3b200, 4) | 0x60880c | INT_MULT@0x608818 |
| uVar5 | (unique, 0x3b200, 4) | 0x608704 | INT_MULT@0x608710 |
| uVar5 | (register, 0x40a0, 4) | 0x6078f8 | CAST@0x607900, INT_AND@0x607900, INT_SUB@0x6079ec, CAST@0x6079f4 |
| uVar5 | (register, 0x40a0, 4) | 0x6077f4 | CAST@0x6077fc, INT_AND@0x6077fc, INT_ADD@0x6078e8, CAST@0x6078f0 |
| uVar5 | (register, 0x40a0, 4) | 0x607dac | CAST@0x607dac, INT_AND@0x607dac, INT_SUB@0x607eac, CAST@0x607eb4 |
| uVar5 | (register, 0x40a0, 4) | 0x607c9c | CAST@0x607c9c, INT_AND@0x607c9c, INT_ADD@0x607d9c, CAST@0x607da4 |
| uVar5 | (register, 0x40a0, 4) | 0x6082e4 | CAST@0x6082e4, INT_AND@0x6082e4, INT_SUB@0x6083e4, CAST@0x6083ec |
| uVar5 | (register, 0x40a0, 4) | 0x6081d4 | CAST@0x6081d4, INT_AND@0x6081d4, INT_ADD@0x6082d4, CAST@0x6082dc |
| uVar5 | (register, 0x40b0, 4) | 0x60857c | INT_AND@0x6085cc, INT_SUB@0x608698 |
| uVar5 | (register, 0x40b0, 4) | 0x60844c | INT_AND@0x60849c, INT_ADD@0x608568 |
| uVar5 | (register, 0x40b0, 4) | 0x608044 | INT_AND@0x608094, INT_SUB@0x608160 |
| uVar5 | (register, 0x40b0, 4) | 0x607f14 | INT_AND@0x607f64, INT_ADD@0x608030 |
| uVar4 | (unique, 0x3b200, 4) | 0x607b48 | INT_ADD@0x607b50 |
| uVar4 | (unique, 0x3b200, 4) | 0x607a4c | INT_ADD@0x607a54 |
| uVar4 | (unique, 0x3b200, 4) | 0x607698 | INT_MULT@0x6076a4 |
| uVar7 | (unique, 0x3b200, 4) | 0x608424 | INT_ADD@0x608598, INT_ADD@0x608468 |
| uVar7 | (unique, 0x3b200, 4) | 0x607eec | INT_ADD@0x608060, INT_ADD@0x607f30 |
| uVar7 | (unique, 0x3b200, 4) | 0x60790c | INT_MULT@0x607918 |
| uVar7 | (unique, 0x3b200, 4) | 0x607808 | INT_MULT@0x607814 |
| uVar7 | (register, 0x40a8, 4) | 0x6082e4 | INT_AND@0x60833c, INT_SUB@0x6083e8 |
| uVar7 | (register, 0x40a8, 4) | 0x6081d4 | INT_AND@0x60822c, INT_ADD@0x6082d8 |
| uVar7 | (register, 0x40a8, 4) | 0x607dac | INT_AND@0x607e04, INT_SUB@0x607eb0 |
| uVar7 | (register, 0x40a8, 4) | 0x607c9c | INT_AND@0x607cf4, INT_ADD@0x607da0 |
| uVar9 | (unique, 0x3b200, 4) | 0x6082f0 | INT_MULT@0x608308 |
| uVar9 | (unique, 0x3b200, 4) | 0x6081e0 | INT_MULT@0x6081f8 |
| uVar9 | (unique, 0x3b200, 4) | 0x607db8 | INT_MULT@0x607dd0 |
| uVar9 | (unique, 0x3b200, 4) | 0x607ca8 | INT_MULT@0x607cc0 |
| uVar9 | (register, 0x40c8, 4) | 0x60844c | CAST@0x608454, INT_AND@0x608454, INT_ADD@0x608560, CAST@0x608574 |
| uVar9 | (register, 0x40c8, 4) | 0x60857c | CAST@0x608584, INT_AND@0x608584, INT_SUB@0x608690, CAST@0x6086a4 |
| uVar9 | (register, 0x40c8, 4) | 0x607f14 | CAST@0x607f1c, INT_AND@0x607f1c, INT_ADD@0x608028, CAST@0x60803c |
| uVar9 | (register, 0x40c8, 4) | 0x608044 | CAST@0x60804c, INT_AND@0x60804c, INT_SUB@0x608158, CAST@0x60816c |
| uVar8 | (unique, 0x3b200, 4) | 0x60858c | INT_MULT@0x608598 |
| uVar8 | (unique, 0x3b200, 4) | 0x60845c | INT_MULT@0x608468 |
| uVar8 | (unique, 0x3b200, 4) | 0x608054 | INT_MULT@0x608060 |
| uVar8 | (unique, 0x3b200, 4) | 0x607f24 | INT_MULT@0x607f30 |
| uVar8 | (unique, 0x1000160c, 4) | 0x6083f8 | INT_LEFT@0x608414, CAST@0x608448, COPY@0x608448, INT_LEFT@0x608928, CAST@0x608930, COPY... |
| uVar8 | (unique, 0x1000161b, 4) | 0x607ec0 | INT_LEFT@0x607edc, CAST@0x607f10, COPY@0x607f10, INT_LEFT@0x6086e4, CAST@0x6086ec, COPY... |
| uVar8 | (register, 0x40a0, 4) | 0x608a3c | CAST@0x608a44, INT_AND@0x608a44, INT_SUB@0x608b30, CAST@0x608b3c |
| uVar8 | (register, 0x40a0, 4) | 0x608934 | CAST@0x60893c, INT_AND@0x60893c, INT_ADD@0x608a28, CAST@0x608a34 |
| uVar8 | (register, 0x40a0, 4) | 0x6087f8 | CAST@0x608800, INT_AND@0x608800, INT_SUB@0x6088ec, CAST@0x6088f8 |
| uVar8 | (register, 0x40a0, 4) | 0x6086f0 | CAST@0x6086f8, INT_AND@0x6086f8, INT_ADD@0x6087e4, CAST@0x6087f0 |
| uVar1 | (unique, 0x3b200, 4) | 0x608198 | INT_ADD@0x608308, INT_ADD@0x6081f8 |
| uVar1 | (unique, 0x3b200, 4) | 0x60891c | INT_ADD@0x608a5c, INT_ADD@0x608954 |
| uVar1 | (unique, 0x3b200, 4) | 0x607c60 | INT_ADD@0x607dd0, INT_ADD@0x607cc0 |
| uVar1 | (unique, 0x3b200, 4) | 0x6086d8 | INT_ADD@0x608818, INT_ADD@0x608710 |
| uVar1 | (unique, 0x3b200, 4) | 0x607a20 | INT_MULT@0x607a2c |
| uVar1 | (unique, 0x3b200, 4) | 0x6077d8 | INT_ADD@0x607918, INT_ADD@0x607814 |
| uVar1 | (unique, 0x3b200, 4) | 0x607690 | INT_ADD@0x6076a4 |
| uVar11 | (register, 0x40b0, 4) | 0x6078f8 | INT_AND@0x607948, INT_SUB@0x6079f0 |
| uVar11 | (register, 0x40b0, 4) | 0x6077f4 | INT_AND@0x607844, INT_ADD@0x6078ec |
| uVar10 | (unique, 0x10001608, 4) | 0x6083f8 | INT_SUB@0x6083f0, INT_SUB@0x608404 |
| uVar10 | (unique, 0x10001617, 4) | 0x607ec0 | INT_ADD@0x607eb8, INT_SUB@0x607ecc |
| uVar10 | (register, 0x40a8, 4) | 0x608a3c | INT_AND@0x608a8c, INT_SUB@0x608b34 |
| uVar10 | (register, 0x40a8, 4) | 0x608934 | INT_AND@0x608984, INT_ADD@0x608a2c |
| uVar10 | (register, 0x40a8, 4) | 0x6087f8 | INT_AND@0x608848, INT_SUB@0x6088f0 |
| uVar10 | (register, 0x40a8, 4) | 0x6086f0 | INT_AND@0x608740, INT_ADD@0x6087e8 |
| uVar10 | (register, 0x40d8, 4) | 0x607b38 | CAST@0x607b40, INT_AND@0x607b40, INT_AND@0x607b80, INT_SUB@0x607c24, CAST@0x607c2c |
| uVar10 | (register, 0x40d8, 4) | 0x607a3c | CAST@0x607a44, INT_AND@0x607a44, INT_AND@0x607a84, INT_ADD@0x607b28, CAST@0x607b30 |

### SSA Def-Use Graph

Nodes: 340 | Edges: 1163

## Decompiler AST

Nodes: 4325 | Edges: 4324

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6075a4 | — |
| block_1 | BlockNode | B1 | 0x607604 | — |
| block_2 | BlockNode | B2 | 0x6075fc | — |
| block_3 | BlockNode | B3 | 0x60760c | — |
| block_4 | BlockNode | B4 | 0x607670 | — |
| block_5 | BlockNode | B5 | 0x6077bc | — |
| block_6 | BlockNode | B6 | 0x607a00 | — |
| block_7 | BlockNode | B7 | 0x607c34 | — |
| block_8 | BlockNode | B8 | 0x608184 | — |
| block_9 | BlockNode | B9 | 0x608198 | — |
| block_10 | BlockNode | B10 | 0x608198 | — |
| block_11 | BlockNode | B11 | 0x6082e4 | — |
| block_12 | BlockNode | B12 | 0x6082f0 | — |
| block_13 | BlockNode | B13 | 0x6082f0 | — |
| block_14 | BlockNode | B14 | 0x608318 | — |
| block_15 | BlockNode | B15 | 0x608b44 | — |
| block_16 | BlockNode | B16 | 0x608338 | — |
| block_17 | BlockNode | B17 | 0x60834c | — |
| block_18 | BlockNode | B18 | 0x608b44 | — |
| block_19 | BlockNode | B19 | 0x608364 | — |
| block_20 | BlockNode | B20 | 0x60836c | — |
| block_21 | BlockNode | B21 | 0x608b44 | — |
| block_22 | BlockNode | B22 | 0x608388 | — |
| block_23 | BlockNode | B23 | 0x608390 | — |
| block_24 | BlockNode | B24 | 0x608b44 | — |
| block_25 | BlockNode | B25 | 0x6083b0 | — |
| block_26 | BlockNode | B26 | 0x6083b8 | — |
| block_27 | BlockNode | B27 | 0x608b44 | — |
| block_28 | BlockNode | B28 | 0x6083dc | — |
| block_29 | BlockNode | B29 | 0x6081d4 | — |
| block_30 | BlockNode | B30 | 0x6081e0 | — |
| block_31 | BlockNode | B31 | 0x6081e0 | — |
| block_32 | BlockNode | B32 | 0x608208 | — |
| block_33 | BlockNode | B33 | 0x608b44 | — |
| block_34 | BlockNode | B34 | 0x608228 | — |
| block_35 | BlockNode | B35 | 0x60823c | — |
| block_36 | BlockNode | B36 | 0x608b44 | — |
| block_37 | BlockNode | B37 | 0x608254 | — |
| block_38 | BlockNode | B38 | 0x60825c | — |
| block_39 | BlockNode | B39 | 0x608b44 | — |
| block_40 | BlockNode | B40 | 0x608278 | — |
| block_41 | BlockNode | B41 | 0x608280 | — |
| block_42 | BlockNode | B42 | 0x608b44 | — |
| block_43 | BlockNode | B43 | 0x6082a0 | — |
| block_44 | BlockNode | B44 | 0x6082a8 | — |
| block_45 | BlockNode | B45 | 0x608b44 | — |
| block_46 | BlockNode | B46 | 0x6082cc | — |
| block_47 | BlockNode | B47 | 0x6083f8 | — |
| block_48 | BlockNode | B48 | 0x608404 | — |
| block_49 | BlockNode | B49 | 0x608424 | — |
| block_50 | BlockNode | B50 | 0x608424 | — |
| block_51 | BlockNode | B51 | 0x60857c | — |
| block_52 | BlockNode | B52 | 0x60858c | — |
| block_53 | BlockNode | B53 | 0x60858c | — |
| block_54 | BlockNode | B54 | 0x6085a8 | — |
| block_55 | BlockNode | B55 | 0x608b44 | — |
| block_56 | BlockNode | B56 | 0x6085c8 | — |
| block_57 | BlockNode | B57 | 0x6085dc | — |
| block_58 | BlockNode | B58 | 0x608b44 | — |
| block_59 | BlockNode | B59 | 0x608600 | — |
| block_60 | BlockNode | B60 | 0x608608 | — |
| block_61 | BlockNode | B61 | 0x608b44 | — |
| block_62 | BlockNode | B62 | 0x608630 | — |
| block_63 | BlockNode | B63 | 0x608638 | — |
| block_64 | BlockNode | B64 | 0x608b44 | — |
| block_65 | BlockNode | B65 | 0x608664 | — |
| block_66 | BlockNode | B66 | 0x60866c | — |
| block_67 | BlockNode | B67 | 0x608b44 | — |
| block_68 | BlockNode | B68 | 0x608690 | — |
| block_69 | BlockNode | B69 | 0x60844c | — |
| block_70 | BlockNode | B70 | 0x60845c | — |
| block_71 | BlockNode | B71 | 0x60845c | — |
| block_72 | BlockNode | B72 | 0x608478 | — |
| block_73 | BlockNode | B73 | 0x608b44 | — |
| block_74 | BlockNode | B74 | 0x608498 | — |
| block_75 | BlockNode | B75 | 0x6084ac | — |
| block_76 | BlockNode | B76 | 0x608b44 | — |
| block_77 | BlockNode | B77 | 0x6084d0 | — |
| block_78 | BlockNode | B78 | 0x6084d8 | — |
| block_79 | BlockNode | B79 | 0x608b44 | — |
| block_80 | BlockNode | B80 | 0x608500 | — |
| block_81 | BlockNode | B81 | 0x608508 | — |
| block_82 | BlockNode | B82 | 0x608b44 | — |
| block_83 | BlockNode | B83 | 0x608534 | — |
| block_84 | BlockNode | B84 | 0x60853c | — |
| block_85 | BlockNode | B85 | 0x608b44 | — |
| block_86 | BlockNode | B86 | 0x608560 | — |
| block_87 | BlockNode | B87 | 0x608908 | — |
| block_88 | BlockNode | B88 | 0x60891c | — |
| block_89 | BlockNode | B89 | 0x60891c | — |
| block_90 | BlockNode | B90 | 0x608a3c | — |
| block_91 | BlockNode | B91 | 0x608a50 | — |
| block_92 | BlockNode | B92 | 0x608a50 | — |
| block_93 | BlockNode | B93 | 0x608a6c | — |
| block_94 | BlockNode | B94 | 0x608b44 | — |
| block_95 | BlockNode | B95 | 0x608a8c | — |
| block_96 | BlockNode | B96 | 0x608a9c | — |
| block_97 | BlockNode | B97 | 0x608b44 | — |
| block_98 | BlockNode | B98 | 0x608ab4 | — |
| block_99 | BlockNode | B99 | 0x608abc | — |
| block_100 | BlockNode | B100 | 0x608b44 | — |
| block_101 | BlockNode | B101 | 0x608ad8 | — |
| block_102 | BlockNode | B102 | 0x608ae0 | — |
| block_103 | BlockNode | B103 | 0x608b44 | — |
| block_104 | BlockNode | B104 | 0x608b00 | — |
| block_105 | BlockNode | B105 | 0x608b08 | — |
| block_106 | BlockNode | B106 | 0x608b44 | — |
| block_107 | BlockNode | B107 | 0x608b2c | — |
| block_108 | BlockNode | B108 | 0x608b48 | — |
| block_109 | BlockNode | B109 | 0x608934 | — |
| block_110 | BlockNode | B110 | 0x608948 | — |
| block_111 | BlockNode | B111 | 0x608948 | — |
| block_112 | BlockNode | B112 | 0x608964 | — |
| block_113 | BlockNode | B113 | 0x608b44 | — |
| block_114 | BlockNode | B114 | 0x608984 | — |
| block_115 | BlockNode | B115 | 0x608994 | — |
| block_116 | BlockNode | B116 | 0x608b44 | — |
| block_117 | BlockNode | B117 | 0x6089ac | — |
| block_118 | BlockNode | B118 | 0x6089b4 | — |
| block_119 | BlockNode | B119 | 0x608b44 | — |
| block_120 | BlockNode | B120 | 0x6089d0 | — |
| block_121 | BlockNode | B121 | 0x6089d8 | — |
| block_122 | BlockNode | B122 | 0x608b44 | — |
| block_123 | BlockNode | B123 | 0x6089f8 | — |
| block_124 | BlockNode | B124 | 0x608a00 | — |
| block_125 | BlockNode | B125 | 0x608b44 | — |
| block_126 | BlockNode | B126 | 0x608a24 | — |
| block_127 | BlockNode | B127 | 0x608b48 | — |
| block_128 | BlockNode | B128 | 0x607c4c | — |
| block_129 | BlockNode | B129 | 0x607c60 | — |
| block_130 | BlockNode | B130 | 0x607c60 | — |
| block_131 | BlockNode | B131 | 0x607dac | — |
| block_132 | BlockNode | B132 | 0x607db8 | — |
| block_133 | BlockNode | B133 | 0x607db8 | — |
| block_134 | BlockNode | B134 | 0x607de0 | — |
| block_135 | BlockNode | B135 | 0x608b44 | — |
| block_136 | BlockNode | B136 | 0x607e00 | — |
| block_137 | BlockNode | B137 | 0x607e14 | — |
| block_138 | BlockNode | B138 | 0x608b44 | — |
| block_139 | BlockNode | B139 | 0x607e2c | — |
| block_140 | BlockNode | B140 | 0x607e34 | — |
| block_141 | BlockNode | B141 | 0x608b44 | — |
| block_142 | BlockNode | B142 | 0x607e50 | — |
| block_143 | BlockNode | B143 | 0x607e58 | — |
| block_144 | BlockNode | B144 | 0x608b44 | — |
| block_145 | BlockNode | B145 | 0x607e78 | — |
| block_146 | BlockNode | B146 | 0x607e80 | — |
| block_147 | BlockNode | B147 | 0x608b44 | — |
| block_148 | BlockNode | B148 | 0x607ea4 | — |
| block_149 | BlockNode | B149 | 0x607c9c | — |
| block_150 | BlockNode | B150 | 0x607ca8 | — |
| block_151 | BlockNode | B151 | 0x607ca8 | — |
| block_152 | BlockNode | B152 | 0x607cd0 | — |
| block_153 | BlockNode | B153 | 0x608b44 | — |
| block_154 | BlockNode | B154 | 0x607cf0 | — |
| block_155 | BlockNode | B155 | 0x607d04 | — |
| block_156 | BlockNode | B156 | 0x608b44 | — |
| block_157 | BlockNode | B157 | 0x607d1c | — |
| block_158 | BlockNode | B158 | 0x607d24 | — |
| block_159 | BlockNode | B159 | 0x608b44 | — |
| block_160 | BlockNode | B160 | 0x607d40 | — |
| block_161 | BlockNode | B161 | 0x607d48 | — |
| block_162 | BlockNode | B162 | 0x608b44 | — |
| block_163 | BlockNode | B163 | 0x607d68 | — |
| block_164 | BlockNode | B164 | 0x607d70 | — |
| block_165 | BlockNode | B165 | 0x608b44 | — |
| block_166 | BlockNode | B166 | 0x607d94 | — |
| block_167 | BlockNode | B167 | 0x607ec0 | — |
| block_168 | BlockNode | B168 | 0x607ecc | — |
| block_169 | BlockNode | B169 | 0x607eec | — |
| block_170 | BlockNode | B170 | 0x607eec | — |
| block_171 | BlockNode | B171 | 0x608044 | — |
| block_172 | BlockNode | B172 | 0x608054 | — |
| block_173 | BlockNode | B173 | 0x608054 | — |
| block_174 | BlockNode | B174 | 0x608070 | — |
| block_175 | BlockNode | B175 | 0x608b44 | — |
| block_176 | BlockNode | B176 | 0x608090 | — |
| block_177 | BlockNode | B177 | 0x6080a4 | — |
| block_178 | BlockNode | B178 | 0x608b44 | — |
| block_179 | BlockNode | B179 | 0x6080c8 | — |
| block_180 | BlockNode | B180 | 0x6080d0 | — |
| block_181 | BlockNode | B181 | 0x608b44 | — |
| block_182 | BlockNode | B182 | 0x6080f8 | — |
| block_183 | BlockNode | B183 | 0x608100 | — |
| block_184 | BlockNode | B184 | 0x608b44 | — |
| block_185 | BlockNode | B185 | 0x60812c | — |
| block_186 | BlockNode | B186 | 0x608134 | — |
| block_187 | BlockNode | B187 | 0x608b44 | — |
| block_188 | BlockNode | B188 | 0x608158 | — |
| block_189 | BlockNode | B189 | 0x607f14 | — |
| block_190 | BlockNode | B190 | 0x607f24 | — |
| block_191 | BlockNode | B191 | 0x607f24 | — |
| block_192 | BlockNode | B192 | 0x607f40 | — |
| block_193 | BlockNode | B193 | 0x608b44 | — |
| block_194 | BlockNode | B194 | 0x607f60 | — |
| block_195 | BlockNode | B195 | 0x607f74 | — |
| block_196 | BlockNode | B196 | 0x608b44 | — |
| block_197 | BlockNode | B197 | 0x607f98 | — |
| block_198 | BlockNode | B198 | 0x607fa0 | — |
| block_199 | BlockNode | B199 | 0x608b44 | — |
| block_200 | BlockNode | B200 | 0x607fc8 | — |
| block_201 | BlockNode | B201 | 0x607fd0 | — |
| block_202 | BlockNode | B202 | 0x608b44 | — |
| block_203 | BlockNode | B203 | 0x607ffc | — |
| block_204 | BlockNode | B204 | 0x608004 | — |
| block_205 | BlockNode | B205 | 0x608b44 | — |
| block_206 | BlockNode | B206 | 0x608028 | — |
| block_207 | BlockNode | B207 | 0x6086c4 | — |
| block_208 | BlockNode | B208 | 0x6086d8 | — |
| block_209 | BlockNode | B209 | 0x6086d8 | — |
| block_210 | BlockNode | B210 | 0x6087f8 | — |
| block_211 | BlockNode | B211 | 0x60880c | — |
| block_212 | BlockNode | B212 | 0x60880c | — |
| block_213 | BlockNode | B213 | 0x608828 | — |
| block_214 | BlockNode | B214 | 0x608b44 | — |
| block_215 | BlockNode | B215 | 0x608848 | — |
| block_216 | BlockNode | B216 | 0x608858 | — |
| block_217 | BlockNode | B217 | 0x608b44 | — |
| block_218 | BlockNode | B218 | 0x608870 | — |
| block_219 | BlockNode | B219 | 0x608878 | — |
| block_220 | BlockNode | B220 | 0x608b44 | — |
| block_221 | BlockNode | B221 | 0x608894 | — |
| block_222 | BlockNode | B222 | 0x60889c | — |
| block_223 | BlockNode | B223 | 0x608b44 | — |
| block_224 | BlockNode | B224 | 0x6088bc | — |
| block_225 | BlockNode | B225 | 0x6088c4 | — |
| block_226 | BlockNode | B226 | 0x608b44 | — |
| block_227 | BlockNode | B227 | 0x6088e8 | — |
| block_228 | BlockNode | B228 | 0x608b48 | — |
| block_229 | BlockNode | B229 | 0x6086f0 | — |
| block_230 | BlockNode | B230 | 0x608704 | — |
| block_231 | BlockNode | B231 | 0x608704 | — |
| block_232 | BlockNode | B232 | 0x608720 | — |
| block_233 | BlockNode | B233 | 0x608b44 | — |
| block_234 | BlockNode | B234 | 0x608740 | — |
| block_235 | BlockNode | B235 | 0x608750 | — |
| block_236 | BlockNode | B236 | 0x608b44 | — |
| block_237 | BlockNode | B237 | 0x608768 | — |
| block_238 | BlockNode | B238 | 0x608770 | — |
| block_239 | BlockNode | B239 | 0x608b44 | — |
| block_240 | BlockNode | B240 | 0x60878c | — |
| block_241 | BlockNode | B241 | 0x608794 | — |
| block_242 | BlockNode | B242 | 0x608b44 | — |
| block_243 | BlockNode | B243 | 0x6087b4 | — |
| block_244 | BlockNode | B244 | 0x6087bc | — |
| block_245 | BlockNode | B245 | 0x608b44 | — |
| block_246 | BlockNode | B246 | 0x6087e0 | — |
| block_247 | BlockNode | B247 | 0x608b48 | — |
| block_248 | BlockNode | B248 | 0x607a08 | — |
| block_249 | BlockNode | B249 | 0x607a20 | — |
| block_250 | BlockNode | B250 | 0x607a20 | — |
| block_251 | BlockNode | B251 | 0x607b38 | — |
| block_252 | BlockNode | B252 | 0x607b48 | — |
| block_253 | BlockNode | B253 | 0x607b48 | — |
| block_254 | BlockNode | B254 | 0x607b60 | — |
| block_255 | BlockNode | B255 | 0x608b44 | — |
| block_256 | BlockNode | B256 | 0x607b80 | — |
| block_257 | BlockNode | B257 | 0x607b90 | — |
| block_258 | BlockNode | B258 | 0x608b44 | — |
| block_259 | BlockNode | B259 | 0x607ba8 | — |
| block_260 | BlockNode | B260 | 0x607bb0 | — |
| block_261 | BlockNode | B261 | 0x608b44 | — |
| block_262 | BlockNode | B262 | 0x607bcc | — |
| block_263 | BlockNode | B263 | 0x607bd4 | — |
| block_264 | BlockNode | B264 | 0x608b44 | — |
| block_265 | BlockNode | B265 | 0x607bf4 | — |
| block_266 | BlockNode | B266 | 0x607bfc | — |
| block_267 | BlockNode | B267 | 0x608b44 | — |
| block_268 | BlockNode | B268 | 0x607c20 | — |
| block_269 | BlockNode | B269 | 0x608b48 | — |
| block_270 | BlockNode | B270 | 0x607a3c | — |
| block_271 | BlockNode | B271 | 0x607a4c | — |
| block_272 | BlockNode | B272 | 0x607a4c | — |
| block_273 | BlockNode | B273 | 0x607a64 | — |
| block_274 | BlockNode | B274 | 0x608b44 | — |
| block_275 | BlockNode | B275 | 0x607a84 | — |
| block_276 | BlockNode | B276 | 0x607a94 | — |
| block_277 | BlockNode | B277 | 0x608b44 | — |
| block_278 | BlockNode | B278 | 0x607aac | — |
| block_279 | BlockNode | B279 | 0x607ab4 | — |
| block_280 | BlockNode | B280 | 0x608b44 | — |
| block_281 | BlockNode | B281 | 0x607ad0 | — |
| block_282 | BlockNode | B282 | 0x607ad8 | — |
| block_283 | BlockNode | B283 | 0x608b44 | — |
| block_284 | BlockNode | B284 | 0x607af8 | — |
| block_285 | BlockNode | B285 | 0x607b00 | — |
| block_286 | BlockNode | B286 | 0x608b44 | — |
| block_287 | BlockNode | B287 | 0x607b24 | — |
| block_288 | BlockNode | B288 | 0x608b48 | — |
| block_289 | BlockNode | B289 | 0x6077c4 | — |
| block_290 | BlockNode | B290 | 0x6077d8 | — |
| block_291 | BlockNode | B291 | 0x6077d8 | — |
| block_292 | BlockNode | B292 | 0x6078f8 | — |
| block_293 | BlockNode | B293 | 0x60790c | — |
| block_294 | BlockNode | B294 | 0x60790c | — |
| block_295 | BlockNode | B295 | 0x607928 | — |
| block_296 | BlockNode | B296 | 0x608b44 | — |
| block_297 | BlockNode | B297 | 0x607948 | — |
| block_298 | BlockNode | B298 | 0x607958 | — |
| block_299 | BlockNode | B299 | 0x608b44 | — |
| block_300 | BlockNode | B300 | 0x607970 | — |
| block_301 | BlockNode | B301 | 0x607978 | — |
| block_302 | BlockNode | B302 | 0x608b44 | — |
| block_303 | BlockNode | B303 | 0x607994 | — |
| block_304 | BlockNode | B304 | 0x60799c | — |
| block_305 | BlockNode | B305 | 0x608b44 | — |
| block_306 | BlockNode | B306 | 0x6079bc | — |
| block_307 | BlockNode | B307 | 0x6079c4 | — |
| block_308 | BlockNode | B308 | 0x608b44 | — |
| block_309 | BlockNode | B309 | 0x6079e8 | — |
| block_310 | BlockNode | B310 | 0x6077f4 | — |
| block_311 | BlockNode | B311 | 0x607808 | — |
| block_312 | BlockNode | B312 | 0x607808 | — |
| block_313 | BlockNode | B313 | 0x607824 | — |
| block_314 | BlockNode | B314 | 0x608b44 | — |
| block_315 | BlockNode | B315 | 0x607844 | — |
| block_316 | BlockNode | B316 | 0x607854 | — |
| block_317 | BlockNode | B317 | 0x608b44 | — |
| block_318 | BlockNode | B318 | 0x60786c | — |
| block_319 | BlockNode | B319 | 0x607874 | — |
| block_320 | BlockNode | B320 | 0x608b44 | — |
| block_321 | BlockNode | B321 | 0x607890 | — |
| block_322 | BlockNode | B322 | 0x607898 | — |
| block_323 | BlockNode | B323 | 0x608b44 | — |
| block_324 | BlockNode | B324 | 0x6078b8 | — |
| block_325 | BlockNode | B325 | 0x6078c0 | — |
| block_326 | BlockNode | B326 | 0x608b44 | — |
| block_327 | BlockNode | B327 | 0x6078e4 | — |
| block_328 | BlockNode | B328 | 0x607678 | — |
| block_329 | BlockNode | B329 | 0x607690 | — |
| block_330 | BlockNode | B330 | 0x607690 | — |
| block_331 | BlockNode | B331 | 0x607698 | — |
| block_332 | BlockNode | B332 | 0x607698 | — |
| block_333 | BlockNode | B333 | 0x6076b4 | — |
| block_334 | BlockNode | B334 | 0x608b48 | — |
| block_335 | BlockNode | B335 | 0x6076dc | — |
| block_336 | BlockNode | B336 | 0x6076ec | — |
| block_337 | BlockNode | B337 | 0x608b48 | — |
| block_338 | BlockNode | B338 | 0x607718 | — |
| block_339 | BlockNode | B339 | 0x607720 | — |
| block_340 | BlockNode | B340 | 0x608b48 | — |
| block_341 | BlockNode | B341 | 0x607750 | — |
| block_342 | BlockNode | B342 | 0x607758 | — |
| block_343 | BlockNode | B343 | 0x608b44 | — |
| block_344 | BlockNode | B344 | 0x607784 | — |
| block_345 | BlockNode | B345 | 0x60778c | — |
| block_346 | BlockNode | B346 | 0x608b48 | — |
| block_347 | BlockNode | B347 | 0x6079f8 | — |
| stmt_0 | StmtNode | assignment | 0x6075f4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x6075f8 | 1 |
| expr_3 | ExprNode | None (ram, 0x607604, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6075fc | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x607600 | 3 |
| expr_7 | ExprNode | None (ram, 0x60760c, 1) | — | — |
| stmt_8 | StmtNode | call | 0x607604 | 4 |
| expr_9 | ExprNode | None (ram, 0x60ce20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x607604 | 5 |
| expr_11 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x14b7, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x607608 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x60760c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_16 | StmtNode | load | 0x60762c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100014b8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x60762c | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x60762c | 10 |
| expr_21 | ExprNode | (unique, 0x10000a3e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60762c | 11 |
| expr_23 | ExprNode | (unique, 0x10000a46, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60762c | 12 |
| expr_25 | ExprNode | (unique, 0x100014b8, 8) (unique, 0x10000a3e, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60762c | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000a46, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x607634 | 14 |
| expr_29 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_30 | StmtNode | load | 0x607638 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100014c8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x607638 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x607638 | 17 |
| expr_35 | ExprNode | (unique, 0x10000a56, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x607638 | 18 |
| expr_37 | ExprNode | (unique, 0x10000a5e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x607638 | 19 |
| expr_39 | ExprNode | (unique, 0x100014c8, 8) (unique, 0x10000a56, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x607638 | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000a5e, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x60763c | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42700000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x607640 | 22 |
| expr_45 | ExprNode | (register, 0x40d8, 4) (register, 0x5080, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x607644 | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x607648 | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42700000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x60764c | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 4) (register, 0x5080, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x607650 | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x607654 | 27 |
| expr_55 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42700000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x607658 | 28 |
| expr_57 | ExprNode | (register, 0x40e0, 4) (register, 0x5080, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x60765c | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (const, 0x42480000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x607660 | 30 |
| expr_61 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42700000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x607664 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 4), (register, 0x40e0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x607668 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (register, 0x5080, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x60766c | 33 |
| expr_67 | ExprNode | None (ram, 0x6077bc, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x60766c | 34 |
| expr_69 | ExprNode | (unique, 0x8100, 4) (unique, 0x10001700, 4), (const, 0x1f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x60766c | 35 |
| expr_71 | ExprNode | (unique, 0x8100, 4) (unique, 0x10001704, 4), (const, 0x1f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x60766c | 36 |
| expr_73 | ExprNode | (unique, 0x10001700, 4) (register, 0x40d8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x60766c | 37 |
| expr_75 | ExprNode | (unique, 0x10001704, 4) (register, 0x40a0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x607670 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (register, 0x4048, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x607674 | 39 |
| expr_79 | ExprNode | None (ram, 0x6077bc, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x607678 | 40 |
| expr_81 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x607678 | 41 |
| expr_83 | ExprNode | (unique, 0x2b900, 4) (register, 0x40d8, 4), (unique, 0x2b700, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x607688 | 42 |
| expr_85 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x607688 | 43 |
| expr_87 | ExprNode | (unique, 0x2b900, 4) (register, 0x40a0, 4), (unique, 0x2b700, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x607690 | 44 |
| expr_89 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10001b14, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x607690 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x607690 | 46 |
| expr_93 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x607690 | 47 |
| expr_95 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x607690 | 48 |
| expr_97 | ExprNode | (unique, 0x10001b14, 4) (unique, 0x2b900, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x607698 | 49 |
| expr_99 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10001b18, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x607698 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x607698 | 51 |
| expr_103 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x607698 | 52 |
| expr_105 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x607698 | 53 |
| expr_107 | ExprNode | (unique, 0x10001b18, 4) (unique, 0x2b900, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6076a0 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6076a4 | 55 |
| expr_111 | ExprNode | (unique, 0x51200, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6076a4 | 56 |
| expr_113 | ExprNode | (unique, 0x51400, 4) (unique, 0x3b200, 4), (unique, 0x51200, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6076a4 | 57 |
| expr_115 | ExprNode | (register, 0x40a8, 8) (unique, 0x51400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6076a4 | 58 |
| expr_117 | ExprNode | (register, 0x40a8, 8) (unique, 0x51400, 4) | — | — |
| stmt_118 | StmtNode | call | 0x6076a8 | 59 |
| expr_119 | ExprNode | None (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_120 | StmtNode | assignment | 0x6076a8 | 60 |
| expr_121 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (const, 0x115, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x6076b0 | 61 |
| expr_123 | ExprNode | None (ram, 0x6076dc, 1), (register, 0x4010, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6076c0 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6076c8 | 63 |
| expr_127 | ExprNode | (unique, 0x100005fe, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6076c8 | 64 |
| expr_129 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005fe, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_130 | StmtNode | call | 0x6076cc | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (ram, 0x60cee8, 8), (unique, 0x10001b1c, 8), (unique, 0... | — | — |
| stmt_132 | StmtNode | assignment | 0x6076cc | 66 |
| expr_133 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x135, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6076cc | 67 |
| expr_135 | ExprNode | (unique, 0x10001b1c, 8) (unique, 0x24100, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6076d8 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x6076d8 | 69 |
| expr_139 | ExprNode | None (ram, 0x608b48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6076dc | 70 |
| expr_141 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x6076e0 | 71 |
| expr_143 | ExprNode | (unique, 0x24300, 4) (register, 0x40d8, 4), (const, 0xf, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6076e4 | 72 |
| expr_145 | ExprNode | (unique, 0x28400, 4) (unique, 0x24300, 4), (unique, 0x100003c3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6076e4 | 73 |
| expr_147 | ExprNode | (unique, 0x100003c3, 4) (unique, 0x10000523, 4), (const, 0x4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6076e4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000523, 4) (register, 0x40a0, 4), (const, 0xf, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6076e4 | 75 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6075f4 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 1 | 0x6075f8 | if ((register, 0x108, 1)) goto (ram, 0x607604, 1) |  | (ram, 0x607604, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6075fc | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 3 | 0x607600 | branch((ram, 0x60760c, 1)) |  | (ram, 0x60760c, 1) | inferred |
| 4 | 0x607604 | (ram, 0x60ce20, 8)() |  | (ram, 0x60ce20, 8) | inferred |
| 5 | 0x607604 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x14b7, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x14b7, 4) | inferred |
| 6 | 0x607608 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 7 | 0x60760c | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 8 | 0x60762c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100014b8, 8) | exact |
| 9 | 0x60762c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x60762c | (unique, 0x10000a3e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a3e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x60762c | (unique, 0x10000a46, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a46, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x60762c | (unique, 0x100014b8, 8) = ptrsub((unique, 0x10000a3e, 8), (const, 0x0, 8)) | (unique, 0x100014b8, 8) | (unique, 0x10000a3e, 8), (const, 0x0, 8) | inferred |
| 13 | 0x60762c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a46, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a46, 8), (const, 0x4, 8) | inferred |
| 14 | 0x607634 | (register, 0x5080, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 15 | 0x607638 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100014c8, 8) | exact |
| 16 | 0x607638 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x607638 | (unique, 0x10000a56, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000a56, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x607638 | (unique, 0x10000a5e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000a5e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x607638 | (unique, 0x100014c8, 8) = ptrsub((unique, 0x10000a56, 8), (const, 0x0, 8)) | (unique, 0x100014c8, 8) | (unique, 0x10000a56, 8), (const, 0x0, 8) | inferred |
| 20 | 0x607638 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a5e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a5e, 8), (const, 0x4, 8) | inferred |
| 21 | 0x60763c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x42700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42700000, 4) | inferred |
| 22 | 0x607640 | (register, 0x40d8, 4) = trunc((register, 0x5080, 4)) | (register, 0x40d8, 4) | (register, 0x5080, 4) | inferred |
| 23 | 0x607644 | (register, 0x5080, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 24 | 0x607648 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x42700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42700000, 4) | inferred |
| 25 | 0x60764c | (register, 0x40a0, 4) = trunc((register, 0x5080, 4)) | (register, 0x40a0, 4) | (register, 0x5080, 4) | inferred |
| 26 | 0x607650 | (register, 0x5080, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 27 | 0x607654 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x42700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42700000, 4) | inferred |
| 28 | 0x607658 | (register, 0x40e0, 4) = trunc((register, 0x5080, 4)) | (register, 0x40e0, 4) | (register, 0x5080, 4) | inferred |
| 29 | 0x60765c | (register, 0x5080, 4) = float_div((register, 0x5060, 4), (const, 0x42480000, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (const, 0x42480000, 4) | inferred |
| 30 | 0x607660 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x42700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42700000, 4) | inferred |
| 31 | 0x607664 | (register, 0x108, 1) = int_equal((register, 0x40d8, 4), (register, 0x40e0, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (register, 0x40e0, 4) | inferred |
| 32 | 0x607668 | (register, 0x4048, 4) = trunc((register, 0x5080, 4)) | (register, 0x4048, 4) | (register, 0x5080, 4) | inferred |
| 33 | 0x60766c | if ((register, 0x108, 1)) goto (ram, 0x6077bc, 1) |  | (ram, 0x6077bc, 1), (register, 0x108, 1) | inferred |
| 34 | 0x60766c | (unique, 0x8100, 4) = int_sright((unique, 0x10001700, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10001700, 4), (const, 0x1f, 4) | inferred |
| 35 | 0x60766c | (unique, 0x8100, 4) = int_sright((unique, 0x10001704, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10001704, 4), (const, 0x1f, 4) | inferred |
| 36 | 0x60766c | (unique, 0x10001700, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10001700, 4) | (register, 0x40d8, 4) | inferred |
| 37 | 0x60766c | (unique, 0x10001704, 4) = cast((register, 0x40a0, 4)) | (unique, 0x10001704, 4) | (register, 0x40a0, 4) | inferred |
| 38 | 0x607670 | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (register, 0x4048, 4) | inferred |
| 39 | 0x607674 | if ((register, 0x108, 1)) goto (ram, 0x6077bc, 1) |  | (ram, 0x6077bc, 1), (register, 0x108, 1) | inferred |
| 40 | 0x607678 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 41 | 0x607678 | (unique, 0x2b900, 4) = int_and((register, 0x40d8, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40d8, 4), (unique, 0x2b700, 4) | inferred |
| 42 | 0x607688 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 43 | 0x607688 | (unique, 0x2b900, 4) = int_and((register, 0x40a0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40a0, 4), (unique, 0x2b700, 4) | inferred |
| 44 | 0x607690 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10001b14, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10001b14, 4) | inferred |
| 45 | 0x607690 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 46 | 0x607690 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 47 | 0x607690 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 48 | 0x607690 | (unique, 0x10001b14, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10001b14, 4) | (unique, 0x2b900, 4) | inferred |
| 49 | 0x607698 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10001b18, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10001b18, 4) | inferred |
| 50 | 0x607698 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 51 | 0x607698 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 52 | 0x607698 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 53 | 0x607698 | (unique, 0x10001b18, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10001b18, 4) | (unique, 0x2b900, 4) | inferred |
| 54 | 0x6076a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 55 | 0x6076a4 | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 56 | 0x6076a4 | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 57 | 0x6076a4 | (register, 0x40a8, 8) = int_zext((unique, 0x51400, 4)) | (register, 0x40a8, 8) | (unique, 0x51400, 4) | inferred |
| 58 | 0x6076a4 | (register, 0x40a8, 8) = int_zext((unique, 0x51400, 4)) | (register, 0x40a8, 8) | (unique, 0x51400, 4) | inferred |
| 59 | 0x6076a8 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 60 | 0x6076a8 | (ram, 0xd18350, 2) = indirect((register, 0x4040, 2), (const, 0x115, 4)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (const, 0x115, 4) | inferred |
| 61 | 0x6076b0 | if ((register, 0x4010, 1)) goto (ram, 0x6076dc, 1) |  | (ram, 0x6076dc, 1), (register, 0x4010, 1) | inferred |
| 62 | 0x6076c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 63 | 0x6076c8 | (unique, 0x100005fe, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100005fe, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 64 | 0x6076c8 | (unique, 0x24100, 8) = ptradd((unique, 0x100005fe, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100005fe, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 65 | 0x6076cc | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001b1c, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001b1c, 8), (unique, 0x23700, 8), ... | inferred |
| 66 | 0x6076cc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x135, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x135, 4) | inferred |
| 67 | 0x6076cc | (unique, 0x10001b1c, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10001b1c, 8) | (unique, 0x24100, 8) | inferred |
| 68 | 0x6076d8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 69 | 0x6076d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b48, 1) |  | (ram, 0x608b48, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x6076dc | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 71 | 0x6076e0 | (unique, 0x24300, 4) = int_and((register, 0x40d8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40d8, 4), (const, 0xf, 4) | inferred |
| 72 | 0x6076e4 | (unique, 0x28400, 4) = int_or((unique, 0x24300, 4), (unique, 0x100003c3, 4)) | (unique, 0x28400, 4) | (unique, 0x24300, 4), (unique, 0x100003c3, 4) | inferred |
| 73 | 0x6076e4 | (unique, 0x100003c3, 4) = int_left((unique, 0x10000523, 4), (const, 0x4, 4)) | (unique, 0x100003c3, 4) | (unique, 0x10000523, 4), (const, 0x4, 4) | inferred |
| 74 | 0x6076e4 | (unique, 0x10000523, 4) = int_and((register, 0x40a0, 4), (const, 0xf, 4)) | (unique, 0x10000523, 4) | (register, 0x40a0, 4), (const, 0xf, 4) | inferred |
| 75 | 0x6076e4 | (register, 0x40b0, 8) = int_zext((unique, 0x28400, 4)) | (register, 0x40b0, 8) | (unique, 0x28400, 4) | inferred |
| 76 | 0x6076e4 | (register, 0x40b0, 8) = int_zext((unique, 0x28400, 4)) | (register, 0x40b0, 8) | (unique, 0x28400, 4) | inferred |
| 77 | 0x6076e4 | (register, 0x40b0, 8) = int_zext((unique, 0x28400, 4)) | (register, 0x40b0, 8) | (unique, 0x28400, 4) | inferred |
| 78 | 0x6076e8 | if ((register, 0x4018, 1)) goto (ram, 0x607718, 1) |  | (ram, 0x607718, 1), (register, 0x4018, 1) | inferred |
| 79 | 0x6076fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 80 | 0x607700 | (unique, 0x10000796, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000796, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 81 | 0x607700 | (register, 0x4000, 8) = ptradd((unique, 0x10000796, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x10000796, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 82 | 0x607708 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001b24, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001b24, 8), (unique, 0x23700, 8), ... | inferred |
| 83 | 0x607708 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x16d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x16d, 4) | inferred |
| 84 | 0x607708 | (unique, 0x10001b24, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001b24, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x607714 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 86 | 0x607714 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b48, 1) |  | (ram, 0x608b48, 1), (unique, 0x30c00, 1) | inferred |
| 87 | 0x607718 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 88 | 0x60771c | if ((register, 0x4020, 1)) goto (ram, 0x607750, 1) |  | (ram, 0x607750, 1), (register, 0x4020, 1) | inferred |
| 89 | 0x607730 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 90 | 0x607738 | (unique, 0x1000081e, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000081e, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 91 | 0x607738 | (unique, 0x10001076, 8) = ptradd((unique, 0x1000081e, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x10001076, 8) | (unique, 0x1000081e, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 92 | 0x607738 | (unique, 0x1000107e, 8) = ptrsub((unique, 0x10001076, 8), (const, 0x0, 8)) | (unique, 0x1000107e, 8) | (unique, 0x10001076, 8), (const, 0x0, 8) | inferred |
| 93 | 0x607738 | (unique, 0x23700, 8) = ptradd((unique, 0x1000107e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000107e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 94 | 0x607740 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001b2c, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001b2c, 8), (unique, 0x23700, 8), ... | inferred |
| 95 | 0x607740 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x199, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x199, 4) | inferred |
| 96 | 0x607740 | (unique, 0x10001b2c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001b2c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 97 | 0x60774c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 98 | 0x60774c | if ((unique, 0x30c00, 1)) goto (ram, 0x608b48, 1) |  | (ram, 0x608b48, 1), (unique, 0x30c00, 1) | inferred |
| 99 | 0x607750 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 100 | 0x607754 | if ((register, 0x4028, 1)) goto (ram, 0x607784, 1) |  | (ram, 0x607784, 1), (register, 0x4028, 1) | inferred |
| 101 | 0x607768 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 102 | 0x607770 | (unique, 0x1000092e, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000092e, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 103 | 0x607770 | (unique, 0x1000108e, 8) = ptradd((unique, 0x1000092e, 8), (register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x1000108e, 8) | (unique, 0x1000092e, 8), (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 104 | 0x607770 | (unique, 0x10001096, 8) = ptrsub((unique, 0x1000108e, 8), (const, 0x0, 8)) | (unique, 0x10001096, 8) | (unique, 0x1000108e, 8), (const, 0x0, 8) | inferred |
| 105 | 0x607770 | (unique, 0x23700, 8) = ptradd((unique, 0x10001096, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001096, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 106 | 0x60777c | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001b34, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (stack, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001b34, 8), (unique, 0x23700, 8), ... | inferred |
| 107 | 0x60777c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1c8, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1c8, 4) | inferred |
| 108 | 0x60777c | (unique, 0x10001b34, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001b34, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 109 | 0x607780 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 110 | 0x607780 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 111 | 0x607784 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 112 | 0x607788 | if ((register, 0x4030, 1)) goto (ram, 0x6079f8, 1) |  | (ram, 0x6079f8, 1), (register, 0x4030, 1) | inferred |
| 113 | 0x607798 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 114 | 0x6077a4 | (unique, 0x10000686, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000686, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 115 | 0x6077a4 | (unique, 0x100010a6, 8) = ptradd((unique, 0x10000686, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100010a6, 8) | (unique, 0x10000686, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 116 | 0x6077a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100010a6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100010a6, 8), (const, 0x8, 8) | inferred |
| 117 | 0x6077a8 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001b3c, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001b3c, 8), (unique, 0x23700, 8), ... | inferred |
| 118 | 0x6077a8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1f4, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1f4, 4) | inferred |
| 119 | 0x6077a8 | (unique, 0x10001b3c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001b3c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 120 | 0x6077b4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 121 | 0x6077b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b48, 1) |  | (ram, 0x608b48, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x6077bc | (register, 0x108, 1) = int_notequal((register, 0x40d8, 4), (register, 0x40e0, 4)) | (register, 0x108, 1) | (register, 0x40d8, 4), (register, 0x40e0, 4) | inferred |
| 123 | 0x6077c0 | if ((register, 0x108, 1)) goto (ram, 0x607a00, 1) |  | (ram, 0x607a00, 1), (register, 0x108, 1) | inferred |
| 124 | 0x6077cc | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 125 | 0x6077cc | (unique, 0x2b900, 4) = int_and((register, 0x40d8, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40d8, 4), (unique, 0x2b700, 4) | inferred |
| 126 | 0x6077d8 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10001a98, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10001a98, 4) | inferred |
| 127 | 0x6077d8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 128 | 0x6077d8 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 129 | 0x6077d8 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 130 | 0x6077d8 | (unique, 0x10001a98, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10001a98, 4) | (unique, 0x2b900, 4) | inferred |
| 131 | 0x6077e4 | (unique, 0x24300, 4) = int_and((register, 0x40d8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40d8, 4), (const, 0xf, 4) | inferred |
| 132 | 0x6077e8 | (unique, 0x4fd00, 4) = int_left((register, 0x40a0, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (register, 0x40a0, 4), (const, 0x4, 4) | inferred |
| 133 | 0x6077f0 | (unique, 0x2200, 1) = int_sless((unique, 0x10001a9c, 4), (unique, 0x10001aa0, 4)) | (unique, 0x2200, 1) | (unique, 0x10001a9c, 4), (unique, 0x10001aa0, 4) | inferred |
| 134 | 0x6077f0 | if ((unique, 0x2200, 1)) goto (ram, 0x6078f8, 1) |  | (ram, 0x6078f8, 1), (unique, 0x2200, 1) | inferred |
| 135 | 0x6077f0 | (unique, 0x10001660, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10001660, 4) | (register, 0x40a0, 4) | inferred |
| 136 | 0x6077f0 | (unique, 0x10001668, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10001668, 4) | (register, 0x40a0, 4) | inferred |
| 137 | 0x6077f0 | (unique, 0x10001a9c, 4) = cast((register, 0x40a0, 4)) | (unique, 0x10001a9c, 4) | (register, 0x40a0, 4) | inferred |
| 138 | 0x6077f0 | (unique, 0x10001aa0, 4) = cast((register, 0x4048, 4)) | (unique, 0x10001aa0, 4) | (register, 0x4048, 4) | inferred |
| 139 | 0x6077f4 | (register, 0x40a0, 4) = phi((unique, 0x10001660, 4), (unique, 0x10001664, 4)) | (register, 0x40a0, 4) | (unique, 0x10001660, 4), (unique, 0x10001664, 4) | inferred |
| 140 | 0x6077f4 | (register, 0x40b0, 4) = phi((unique, 0x4fd00, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (unique, 0x4fd00, 4), (unique, 0x22f00, 4) | inferred |
| 141 | 0x6077f4 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 142 | 0x6077fc | (unique, 0x8100, 4) = int_sright((unique, 0x10001adc, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10001adc, 4), (const, 0x1f, 4) | inferred |
| 143 | 0x6077fc | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 144 | 0x6077fc | (unique, 0x2b900, 4) = int_and((register, 0x40a0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40a0, 4), (unique, 0x2b700, 4) | inferred |
| 145 | 0x6077fc | (unique, 0x10001adc, 4) = cast((register, 0x40a0, 4)) | (unique, 0x10001adc, 4) | (register, 0x40a0, 4) | inferred |
| 146 | 0x607808 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10001ae0, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10001ae0, 4) | inferred |
| 147 | 0x607808 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 148 | 0x607808 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 149 | 0x607808 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 150 | 0x607808 | (unique, 0x10001ae0, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10001ae0, 4) | (unique, 0x2b900, 4) | inferred |
| 151 | 0x607810 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 152 | 0x607814 | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 153 | 0x607814 | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 154 | 0x607814 | (register, 0x40c0, 8) = int_zext((unique, 0x51400, 4)) | (register, 0x40c0, 8) | (unique, 0x51400, 4) | inferred |
| 155 | 0x607814 | (register, 0x40c0, 8) = int_zext((unique, 0x51400, 4)) | (register, 0x40c0, 8) | (unique, 0x51400, 4) | inferred |
| 156 | 0x607818 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 157 | 0x607818 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x29d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x29d, 4) | inferred |
| 158 | 0x607820 | if ((register, 0x4010, 1)) goto (ram, 0x607844, 1) |  | (ram, 0x607844, 1), (register, 0x4010, 1) | inferred |
| 159 | 0x607830 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 160 | 0x607838 | (unique, 0x10000606, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000606, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 161 | 0x607838 | (unique, 0x24100, 8) = ptradd((unique, 0x10000606, 8), (register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000606, 8), (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 162 | 0x60783c | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001ae4, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001ae4, 8), (unique, 0x23700, 8), ... | inferred |
| 163 | 0x60783c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2bd, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2bd, 4) | inferred |
| 164 | 0x60783c | (unique, 0x10001ae4, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10001ae4, 8) | (unique, 0x24100, 8) | inferred |
| 165 | 0x607840 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 166 | 0x607840 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 167 | 0x607844 | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xf0, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xf0, 4) | inferred |
| 168 | 0x607844 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 169 | 0x607848 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 170 | 0x607848 | (register, 0x40b8, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40b8, 8) | (unique, 0x5a100, 4) | inferred |
| 171 | 0x607848 | (register, 0x40b8, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40b8, 8) | (unique, 0x5a100, 4) | inferred |
| 172 | 0x607848 | (register, 0x40b8, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40b8, 8) | (unique, 0x5a100, 4) | inferred |
| 173 | 0x607850 | if ((register, 0x4018, 1)) goto (ram, 0x60786c, 1) |  | (ram, 0x60786c, 1), (register, 0x4018, 1) | inferred |
| 174 | 0x607854 | (unique, 0x1000079e, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000079e, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 175 | 0x607854 | (register, 0x4000, 8) = ptradd((unique, 0x1000079e, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x1000079e, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 176 | 0x60785c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 177 | 0x607864 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001aec, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001aec, 8), (unique, 0x23700, 8), ... | inferred |
| 178 | 0x607864 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2dd, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2dd, 4) | inferred |
| 179 | 0x607864 | (unique, 0x10001aec, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001aec, 8) | (register, 0x4000, 8) | inferred |
| 180 | 0x607868 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 181 | 0x607868 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 182 | 0x60786c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 183 | 0x607870 | if ((register, 0x4020, 1)) goto (ram, 0x607890, 1) |  | (ram, 0x607890, 1), (register, 0x4020, 1) | inferred |
| 184 | 0x607878 | (unique, 0x1000082e, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000082e, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 185 | 0x607878 | (unique, 0x100010b6, 8) = ptradd((unique, 0x1000082e, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0x100010b6, 8) | (unique, 0x1000082e, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 186 | 0x607878 | (unique, 0x100010be, 8) = ptrsub((unique, 0x100010b6, 8), (const, 0x0, 8)) | (unique, 0x100010be, 8) | (unique, 0x100010b6, 8), (const, 0x0, 8) | inferred |
| 187 | 0x607878 | (unique, 0x23700, 8) = ptradd((unique, 0x100010be, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100010be, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 188 | 0x607880 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 189 | 0x607888 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001af4, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001af4, 8), (unique, 0x23700, 8), ... | inferred |
| 190 | 0x607888 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x300, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x300, 4) | inferred |
| 191 | 0x607888 | (unique, 0x10001af4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001af4, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 192 | 0x60788c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 193 | 0x60788c | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 194 | 0x607890 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 195 | 0x607894 | if ((register, 0x4028, 1)) goto (ram, 0x6078b8, 1) |  | (ram, 0x6078b8, 1), (register, 0x4028, 1) | inferred |
| 196 | 0x60789c | (unique, 0x1000093e, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000093e, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 197 | 0x60789c | (unique, 0x100010ce, 8) = ptradd((unique, 0x1000093e, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0x100010ce, 8) | (unique, 0x1000093e, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 198 | 0x60789c | (unique, 0x100010d6, 8) = ptrsub((unique, 0x100010ce, 8), (const, 0x0, 8)) | (unique, 0x100010d6, 8) | (unique, 0x100010ce, 8), (const, 0x0, 8) | inferred |
| 199 | 0x60789c | (unique, 0x23700, 8) = ptradd((unique, 0x100010d6, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100010d6, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 200 | 0x6078a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 201 | 0x6078b0 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001afc, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (stack, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001afc, 8), (unique, 0x23700, 8), ... | inferred |
| 202 | 0x6078b0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x326, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x326, 4) | inferred |
| 203 | 0x6078b0 | (unique, 0x10001afc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001afc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 204 | 0x6078b4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 205 | 0x6078b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 206 | 0x6078b8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 207 | 0x6078bc | if ((register, 0x4030, 1)) goto (ram, 0x6078e4, 1) |  | (ram, 0x6078e4, 1), (register, 0x4030, 1) | inferred |
| 208 | 0x6078cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 209 | 0x6078d8 | (unique, 0x10000696, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000696, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 210 | 0x6078d8 | (unique, 0x100010e6, 8) = ptradd((unique, 0x10000696, 8), (register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0x100010e6, 8) | (unique, 0x10000696, 8), (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 211 | 0x6078d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100010e6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100010e6, 8), (const, 0x8, 8) | inferred |
| 212 | 0x6078dc | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001b04, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001b04, 8), (unique, 0x23700, 8), ... | inferred |
| 213 | 0x6078dc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x352, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x352, 4) | inferred |
| 214 | 0x6078dc | (unique, 0x10001b04, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001b04, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 215 | 0x6078e0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 216 | 0x6078e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 217 | 0x6078e4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 218 | 0x6078e8 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 219 | 0x6078ec | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x10, 4) | exact |
| 220 | 0x6078f0 | (unique, 0x2400, 1) = int_sless((unique, 0x10001b0c, 4), (unique, 0x10001b10, 4)) | (unique, 0x2400, 1) | (unique, 0x10001b0c, 4), (unique, 0x10001b10, 4) | inferred |
| 221 | 0x6078f0 | if ((unique, 0x2400, 1)) goto (ram, 0x6077f4, 1) |  | (ram, 0x6077f4, 1), (unique, 0x2400, 1) | inferred |
| 222 | 0x6078f0 | (unique, 0x10001664, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10001664, 4) | (unique, 0x22f00, 4) | inferred |
| 223 | 0x6078f0 | (unique, 0x10001b0c, 4) = cast((register, 0x40a0, 4)) | (unique, 0x10001b0c, 4) | (register, 0x40a0, 4) | inferred |
| 224 | 0x6078f0 | (unique, 0x10001b10, 4) = cast((register, 0x4048, 4)) | (unique, 0x10001b10, 4) | (register, 0x4048, 4) | inferred |
| 225 | 0x6078f8 | (register, 0x40a0, 4) = phi((unique, 0x10001668, 4), (unique, 0x1000166c, 4)) | (register, 0x40a0, 4) | (unique, 0x10001668, 4), (unique, 0x1000166c, 4) | inferred |
| 226 | 0x6078f8 | (register, 0x40b0, 4) = phi((unique, 0x4fd00, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (unique, 0x4fd00, 4), (unique, 0x78c00, 4) | inferred |
| 227 | 0x6078f8 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 228 | 0x607900 | (unique, 0x8100, 4) = int_sright((unique, 0x10001aa4, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10001aa4, 4), (const, 0x1f, 4) | inferred |
| 229 | 0x607900 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 230 | 0x607900 | (unique, 0x2b900, 4) = int_and((register, 0x40a0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40a0, 4), (unique, 0x2b700, 4) | inferred |
| 231 | 0x607900 | (unique, 0x10001aa4, 4) = cast((register, 0x40a0, 4)) | (unique, 0x10001aa4, 4) | (register, 0x40a0, 4) | inferred |
| 232 | 0x60790c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10001aa8, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10001aa8, 4) | inferred |
| 233 | 0x60790c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 234 | 0x60790c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 235 | 0x60790c | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 236 | 0x60790c | (unique, 0x10001aa8, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10001aa8, 4) | (unique, 0x2b900, 4) | inferred |
| 237 | 0x607914 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 238 | 0x607918 | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 239 | 0x607918 | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 240 | 0x607918 | (register, 0x40c0, 8) = int_zext((unique, 0x51400, 4)) | (register, 0x40c0, 8) | (unique, 0x51400, 4) | inferred |
| 241 | 0x607918 | (register, 0x40c0, 8) = int_zext((unique, 0x51400, 4)) | (register, 0x40c0, 8) | (unique, 0x51400, 4) | inferred |
| 242 | 0x60791c | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 243 | 0x60791c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x39b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x39b, 4) | inferred |
| 244 | 0x607924 | if ((register, 0x4010, 1)) goto (ram, 0x607948, 1) |  | (ram, 0x607948, 1), (register, 0x4010, 1) | inferred |
| 245 | 0x607934 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 246 | 0x60793c | (unique, 0x1000060e, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000060e, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 247 | 0x60793c | (unique, 0x24100, 8) = ptradd((unique, 0x1000060e, 8), (register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000060e, 8), (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 248 | 0x607940 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001aac, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001aac, 8), (unique, 0x23700, 8), ... | inferred |
| 249 | 0x607940 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3bb, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3bb, 4) | inferred |
| 250 | 0x607940 | (unique, 0x10001aac, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10001aac, 8) | (unique, 0x24100, 8) | inferred |
| 251 | 0x607944 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 252 | 0x607944 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 253 | 0x607948 | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xf0, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xf0, 4) | inferred |
| 254 | 0x607948 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 255 | 0x60794c | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 256 | 0x60794c | (register, 0x40b8, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40b8, 8) | (unique, 0x5a100, 4) | inferred |
| 257 | 0x60794c | (register, 0x40b8, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40b8, 8) | (unique, 0x5a100, 4) | inferred |
| 258 | 0x60794c | (register, 0x40b8, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40b8, 8) | (unique, 0x5a100, 4) | inferred |
| 259 | 0x607954 | if ((register, 0x4018, 1)) goto (ram, 0x607970, 1) |  | (ram, 0x607970, 1), (register, 0x4018, 1) | inferred |
| 260 | 0x607958 | (unique, 0x100007a6, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100007a6, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 261 | 0x607958 | (register, 0x4000, 8) = ptradd((unique, 0x100007a6, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x100007a6, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 262 | 0x607960 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 263 | 0x607968 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001ab4, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001ab4, 8), (unique, 0x23700, 8), ... | inferred |
| 264 | 0x607968 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3db, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3db, 4) | inferred |
| 265 | 0x607968 | (unique, 0x10001ab4, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001ab4, 8) | (register, 0x4000, 8) | inferred |
| 266 | 0x60796c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 267 | 0x60796c | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 268 | 0x607970 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 269 | 0x607974 | if ((register, 0x4020, 1)) goto (ram, 0x607994, 1) |  | (ram, 0x607994, 1), (register, 0x4020, 1) | inferred |
| 270 | 0x60797c | (unique, 0x1000083e, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000083e, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 271 | 0x60797c | (unique, 0x100010f6, 8) = ptradd((unique, 0x1000083e, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0x100010f6, 8) | (unique, 0x1000083e, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 272 | 0x60797c | (unique, 0x100010fe, 8) = ptrsub((unique, 0x100010f6, 8), (const, 0x0, 8)) | (unique, 0x100010fe, 8) | (unique, 0x100010f6, 8), (const, 0x0, 8) | inferred |
| 273 | 0x60797c | (unique, 0x23700, 8) = ptradd((unique, 0x100010fe, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100010fe, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 274 | 0x607984 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 275 | 0x60798c | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001abc, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001abc, 8), (unique, 0x23700, 8), ... | inferred |
| 276 | 0x60798c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x3fe, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x3fe, 4) | inferred |
| 277 | 0x60798c | (unique, 0x10001abc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001abc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 278 | 0x607990 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 279 | 0x607990 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 280 | 0x607994 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 281 | 0x607998 | if ((register, 0x4028, 1)) goto (ram, 0x6079bc, 1) |  | (ram, 0x6079bc, 1), (register, 0x4028, 1) | inferred |
| 282 | 0x6079a0 | (unique, 0x1000094e, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000094e, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 283 | 0x6079a0 | (unique, 0x1000110e, 8) = ptradd((unique, 0x1000094e, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0x1000110e, 8) | (unique, 0x1000094e, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 284 | 0x6079a0 | (unique, 0x10001116, 8) = ptrsub((unique, 0x1000110e, 8), (const, 0x0, 8)) | (unique, 0x10001116, 8) | (unique, 0x1000110e, 8), (const, 0x0, 8) | inferred |
| 285 | 0x6079a0 | (unique, 0x23700, 8) = ptradd((unique, 0x10001116, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001116, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 286 | 0x6079ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 287 | 0x6079b4 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001ac4, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (stack, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001ac4, 8), (unique, 0x23700, 8), ... | inferred |
| 288 | 0x6079b4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x424, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x424, 4) | inferred |
| 289 | 0x6079b4 | (unique, 0x10001ac4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001ac4, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 290 | 0x6079b8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 291 | 0x6079b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 292 | 0x6079bc | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 293 | 0x6079c0 | if ((register, 0x4030, 1)) goto (ram, 0x6079e8, 1) |  | (ram, 0x6079e8, 1), (register, 0x4030, 1) | inferred |
| 294 | 0x6079d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 295 | 0x6079dc | (unique, 0x100006a6, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100006a6, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 296 | 0x6079dc | (unique, 0x10001126, 8) = ptradd((unique, 0x100006a6, 8), (register, 0x40c0, 8), (const, 0x10, 8)) | (unique, 0x10001126, 8) | (unique, 0x100006a6, 8), (register, 0x40c0, 8), (const, 0x10, 8) | inferred |
| 297 | 0x6079dc | (unique, 0x23700, 8) = ptrsub((unique, 0x10001126, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001126, 8), (const, 0x8, 8) | inferred |
| 298 | 0x6079e0 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001acc, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001acc, 8), (unique, 0x23700, 8), ... | inferred |
| 299 | 0x6079e0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x450, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x450, 4) | inferred |
| 300 | 0x6079e0 | (unique, 0x10001acc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001acc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 301 | 0x6079e4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 302 | 0x6079e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 303 | 0x6079e8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 304 | 0x6079ec | (unique, 0x78c00, 4) = (register, 0x40a0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 305 | 0x6079f0 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0x10, 4) | exact |
| 306 | 0x6079f4 | (unique, 0x2800, 1) = int_sless((unique, 0x10001ad4, 4), (unique, 0x10001ad8, 4)) | (unique, 0x2800, 1) | (unique, 0x10001ad4, 4), (unique, 0x10001ad8, 4) | inferred |
| 307 | 0x6079f4 | if ((unique, 0x2800, 1)) goto (ram, 0x6078f8, 1) |  | (ram, 0x6078f8, 1), (unique, 0x2800, 1) | inferred |
| 308 | 0x6079f4 | (unique, 0x1000166c, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000166c, 4) | (unique, 0x78c00, 4) | inferred |
| 309 | 0x6079f4 | (unique, 0x10001ad4, 4) = cast((register, 0x4048, 4)) | (unique, 0x10001ad4, 4) | (register, 0x4048, 4) | inferred |
| 310 | 0x6079f4 | (unique, 0x10001ad8, 4) = cast((register, 0x40a0, 4)) | (unique, 0x10001ad8, 4) | (register, 0x40a0, 4) | inferred |
| 311 | 0x6079f8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 312 | 0x607a00 | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (register, 0x4048, 4) | inferred |
| 313 | 0x607a04 | if ((register, 0x108, 1)) goto (ram, 0x607c34, 1) |  | (ram, 0x607c34, 1), (register, 0x108, 1) | inferred |
| 314 | 0x607a0c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 315 | 0x607a0c | (unique, 0x2b900, 4) = int_and((register, 0x40a0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40a0, 4), (unique, 0x2b700, 4) | inferred |
| 316 | 0x607a20 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10001a1c, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10001a1c, 4) | inferred |
| 317 | 0x607a20 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 318 | 0x607a20 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 319 | 0x607a20 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 320 | 0x607a20 | (unique, 0x10001a1c, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10001a1c, 4) | (unique, 0x2b900, 4) | inferred |
| 321 | 0x607a2c | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 322 | 0x607a30 | (unique, 0x7f400, 4) = int_left((unique, 0x1000052b, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x1000052b, 4), (const, 0x4, 4) | inferred |
| 323 | 0x607a30 | (unique, 0x1000052b, 4) = int_and((register, 0x40a0, 4), (const, 0xf, 4)) | (unique, 0x1000052b, 4) | (register, 0x40a0, 4), (const, 0xf, 4) | inferred |
| 324 | 0x607a38 | (unique, 0x2200, 1) = int_slessequal((unique, 0x10001a20, 4), (unique, 0x10001a24, 4)) | (unique, 0x2200, 1) | (unique, 0x10001a20, 4), (unique, 0x10001a24, 4) | inferred |
| 325 | 0x607a38 | if ((unique, 0x2200, 1)) goto (ram, 0x607b38, 1) |  | (ram, 0x607b38, 1), (unique, 0x2200, 1) | inferred |
| 326 | 0x607a38 | (unique, 0x10001630, 4) = copy((register, 0x40d8, 4)) | (unique, 0x10001630, 4) | (register, 0x40d8, 4) | inferred |
| 327 | 0x607a38 | (unique, 0x10001638, 4) = copy((register, 0x40d8, 4)) | (unique, 0x10001638, 4) | (register, 0x40d8, 4) | inferred |
| 328 | 0x607a38 | (unique, 0x10001a20, 4) = cast((register, 0x40e0, 4)) | (unique, 0x10001a20, 4) | (register, 0x40e0, 4) | inferred |
| 329 | 0x607a38 | (unique, 0x10001a24, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10001a24, 4) | (register, 0x40d8, 4) | inferred |
| 330 | 0x607a3c | (register, 0x40d8, 4) = phi((unique, 0x10001630, 4), (unique, 0x10001634, 4)) | (register, 0x40d8, 4) | (unique, 0x10001630, 4), (unique, 0x10001634, 4) | inferred |
| 331 | 0x607a3c | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 332 | 0x607a44 | (unique, 0x8100, 4) = int_sright((unique, 0x10001a60, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10001a60, 4), (const, 0x1f, 4) | inferred |
| 333 | 0x607a44 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 334 | 0x607a44 | (unique, 0x2b900, 4) = int_and((register, 0x40d8, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40d8, 4), (unique, 0x2b700, 4) | inferred |
| 335 | 0x607a44 | (unique, 0x10001a60, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10001a60, 4) | (register, 0x40d8, 4) | inferred |
| 336 | 0x607a4c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10001a64, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10001a64, 4) | inferred |
| 337 | 0x607a4c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 338 | 0x607a4c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 339 | 0x607a4c | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 340 | 0x607a4c | (unique, 0x10001a64, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10001a64, 4) | (unique, 0x2b900, 4) | inferred |
| 341 | 0x607a50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 342 | 0x607a54 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 343 | 0x607a54 | (register, 0x40c8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40c8, 8) | (unique, 0x23d00, 4) | inferred |
| 344 | 0x607a54 | (register, 0x40c8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40c8, 8) | (unique, 0x23d00, 4) | inferred |
| 345 | 0x607a58 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 346 | 0x607a58 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x4cd, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x4cd, 4) | inferred |
| 347 | 0x607a60 | if ((register, 0x4010, 1)) goto (ram, 0x607a84, 1) |  | (ram, 0x607a84, 1), (register, 0x4010, 1) | inferred |
| 348 | 0x607a70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 349 | 0x607a78 | (unique, 0x10000616, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000616, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 350 | 0x607a78 | (unique, 0x24100, 8) = ptradd((unique, 0x10000616, 8), (register, 0x40c8, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000616, 8), (register, 0x40c8, 8), (const, 0x10, 8) | inferred |
| 351 | 0x607a7c | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001a68, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001a68, 8), (unique, 0x23700, 8), ... | inferred |
| 352 | 0x607a7c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x4ed, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x4ed, 4) | inferred |
| 353 | 0x607a7c | (unique, 0x10001a68, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10001a68, 8) | (unique, 0x24100, 8) | inferred |
| 354 | 0x607a80 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 355 | 0x607a80 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 356 | 0x607a84 | (unique, 0x24300, 4) = int_and((register, 0x40d8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40d8, 4), (const, 0xf, 4) | inferred |
| 357 | 0x607a84 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 358 | 0x607a88 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 359 | 0x607a88 | (register, 0x40d0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40d0, 8) | (unique, 0x5a100, 4) | inferred |
| 360 | 0x607a88 | (register, 0x40d0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40d0, 8) | (unique, 0x5a100, 4) | inferred |
| 361 | 0x607a88 | (register, 0x40d0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40d0, 8) | (unique, 0x5a100, 4) | inferred |
| 362 | 0x607a90 | if ((register, 0x4018, 1)) goto (ram, 0x607aac, 1) |  | (ram, 0x607aac, 1), (register, 0x4018, 1) | inferred |
| 363 | 0x607a94 | (unique, 0x100007ae, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100007ae, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 364 | 0x607a94 | (register, 0x4000, 8) = ptradd((unique, 0x100007ae, 8), (register, 0x40d0, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x100007ae, 8), (register, 0x40d0, 8), (const, 0x18, 8) | inferred |
| 365 | 0x607a9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 366 | 0x607aa4 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001a70, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001a70, 8), (unique, 0x23700, 8), ... | inferred |
| 367 | 0x607aa4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x50d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x50d, 4) | inferred |
| 368 | 0x607aa4 | (unique, 0x10001a70, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001a70, 8) | (register, 0x4000, 8) | inferred |
| 369 | 0x607aa8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 370 | 0x607aa8 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 371 | 0x607aac | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 372 | 0x607ab0 | if ((register, 0x4020, 1)) goto (ram, 0x607ad0, 1) |  | (ram, 0x607ad0, 1), (register, 0x4020, 1) | inferred |
| 373 | 0x607ab8 | (unique, 0x1000084e, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000084e, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 374 | 0x607ab8 | (unique, 0x10001136, 8) = ptradd((unique, 0x1000084e, 8), (register, 0x40d0, 8), (const, 0x18, 8)) | (unique, 0x10001136, 8) | (unique, 0x1000084e, 8), (register, 0x40d0, 8), (const, 0x18, 8) | inferred |
| 375 | 0x607ab8 | (unique, 0x1000113e, 8) = ptrsub((unique, 0x10001136, 8), (const, 0x0, 8)) | (unique, 0x1000113e, 8) | (unique, 0x10001136, 8), (const, 0x0, 8) | inferred |
| 376 | 0x607ab8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000113e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000113e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 377 | 0x607ac0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 378 | 0x607ac8 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001a78, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001a78, 8), (unique, 0x23700, 8), ... | inferred |
| 379 | 0x607ac8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x530, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x530, 4) | inferred |
| 380 | 0x607ac8 | (unique, 0x10001a78, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001a78, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 381 | 0x607acc | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 382 | 0x607acc | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 383 | 0x607ad0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 384 | 0x607ad4 | if ((register, 0x4028, 1)) goto (ram, 0x607af8, 1) |  | (ram, 0x607af8, 1), (register, 0x4028, 1) | inferred |
| 385 | 0x607adc | (unique, 0x1000095e, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000095e, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 386 | 0x607adc | (unique, 0x1000114e, 8) = ptradd((unique, 0x1000095e, 8), (register, 0x40d0, 8), (const, 0x18, 8)) | (unique, 0x1000114e, 8) | (unique, 0x1000095e, 8), (register, 0x40d0, 8), (const, 0x18, 8) | inferred |
| 387 | 0x607adc | (unique, 0x10001156, 8) = ptrsub((unique, 0x1000114e, 8), (const, 0x0, 8)) | (unique, 0x10001156, 8) | (unique, 0x1000114e, 8), (const, 0x0, 8) | inferred |
| 388 | 0x607adc | (unique, 0x23700, 8) = ptradd((unique, 0x10001156, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001156, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 389 | 0x607ae8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 390 | 0x607af0 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001a80, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (stack, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001a80, 8), (unique, 0x23700, 8), ... | inferred |
| 391 | 0x607af0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x556, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x556, 4) | inferred |
| 392 | 0x607af0 | (unique, 0x10001a80, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001a80, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 393 | 0x607af4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 394 | 0x607af4 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 395 | 0x607af8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 396 | 0x607afc | if ((register, 0x4030, 1)) goto (ram, 0x607b24, 1) |  | (ram, 0x607b24, 1), (register, 0x4030, 1) | inferred |
| 397 | 0x607b0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 398 | 0x607b18 | (unique, 0x100006b6, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100006b6, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 399 | 0x607b18 | (unique, 0x10001166, 8) = ptradd((unique, 0x100006b6, 8), (register, 0x40c8, 8), (const, 0x10, 8)) | (unique, 0x10001166, 8) | (unique, 0x100006b6, 8), (register, 0x40c8, 8), (const, 0x10, 8) | inferred |
| 400 | 0x607b18 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001166, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001166, 8), (const, 0x8, 8) | inferred |
| 401 | 0x607b1c | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001a88, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001a88, 8), (unique, 0x23700, 8), ... | inferred |
| 402 | 0x607b1c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x582, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x582, 4) | inferred |
| 403 | 0x607b1c | (unique, 0x10001a88, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001a88, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 404 | 0x607b20 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 405 | 0x607b20 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 406 | 0x607b24 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 407 | 0x607b28 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 408 | 0x607b30 | (unique, 0x2400, 1) = int_slessequal((unique, 0x10001a90, 4), (unique, 0x10001a94, 4)) | (unique, 0x2400, 1) | (unique, 0x10001a90, 4), (unique, 0x10001a94, 4) | inferred |
| 409 | 0x607b30 | if ((unique, 0x2400, 1)) goto (ram, 0x607a3c, 1) |  | (ram, 0x607a3c, 1), (unique, 0x2400, 1) | inferred |
| 410 | 0x607b30 | (unique, 0x10001634, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10001634, 4) | (unique, 0x22f00, 4) | inferred |
| 411 | 0x607b30 | (unique, 0x10001a90, 4) = cast((register, 0x40e0, 4)) | (unique, 0x10001a90, 4) | (register, 0x40e0, 4) | inferred |
| 412 | 0x607b30 | (unique, 0x10001a94, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10001a94, 4) | (register, 0x40d8, 4) | inferred |
| 413 | 0x607b38 | (register, 0x40d8, 4) = phi((unique, 0x10001638, 4), (unique, 0x1000163c, 4)) | (register, 0x40d8, 4) | (unique, 0x10001638, 4), (unique, 0x1000163c, 4) | inferred |
| 414 | 0x607b38 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 415 | 0x607b40 | (unique, 0x8100, 4) = int_sright((unique, 0x10001a28, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10001a28, 4), (const, 0x1f, 4) | inferred |
| 416 | 0x607b40 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 417 | 0x607b40 | (unique, 0x2b900, 4) = int_and((register, 0x40d8, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40d8, 4), (unique, 0x2b700, 4) | inferred |
| 418 | 0x607b40 | (unique, 0x10001a28, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10001a28, 4) | (register, 0x40d8, 4) | inferred |
| 419 | 0x607b48 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10001a2c, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10001a2c, 4) | inferred |
| 420 | 0x607b48 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 421 | 0x607b48 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 422 | 0x607b48 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 423 | 0x607b48 | (unique, 0x10001a2c, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10001a2c, 4) | (unique, 0x2b900, 4) | inferred |
| 424 | 0x607b4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 425 | 0x607b50 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 426 | 0x607b50 | (register, 0x40c8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40c8, 8) | (unique, 0x23d00, 4) | inferred |
| 427 | 0x607b50 | (register, 0x40c8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40c8, 8) | (unique, 0x23d00, 4) | inferred |
| 428 | 0x607b54 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 429 | 0x607b54 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5c3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5c3, 4) | inferred |
| 430 | 0x607b5c | if ((register, 0x4010, 1)) goto (ram, 0x607b80, 1) |  | (ram, 0x607b80, 1), (register, 0x4010, 1) | inferred |
| 431 | 0x607b6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 432 | 0x607b74 | (unique, 0x1000061e, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000061e, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 433 | 0x607b74 | (unique, 0x24100, 8) = ptradd((unique, 0x1000061e, 8), (register, 0x40c8, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000061e, 8), (register, 0x40c8, 8), (const, 0x10, 8) | inferred |
| 434 | 0x607b78 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001a30, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001a30, 8), (unique, 0x23700, 8), ... | inferred |
| 435 | 0x607b78 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5e3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5e3, 4) | inferred |
| 436 | 0x607b78 | (unique, 0x10001a30, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10001a30, 8) | (unique, 0x24100, 8) | inferred |
| 437 | 0x607b7c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 438 | 0x607b7c | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 439 | 0x607b80 | (unique, 0x24300, 4) = int_and((register, 0x40d8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40d8, 4), (const, 0xf, 4) | inferred |
| 440 | 0x607b80 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 441 | 0x607b84 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 442 | 0x607b84 | (register, 0x40d0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40d0, 8) | (unique, 0x5a100, 4) | inferred |
| 443 | 0x607b84 | (register, 0x40d0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40d0, 8) | (unique, 0x5a100, 4) | inferred |
| 444 | 0x607b84 | (register, 0x40d0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40d0, 8) | (unique, 0x5a100, 4) | inferred |
| 445 | 0x607b8c | if ((register, 0x4018, 1)) goto (ram, 0x607ba8, 1) |  | (ram, 0x607ba8, 1), (register, 0x4018, 1) | inferred |
| 446 | 0x607b90 | (unique, 0x100007b6, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100007b6, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 447 | 0x607b90 | (register, 0x4000, 8) = ptradd((unique, 0x100007b6, 8), (register, 0x40d0, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x100007b6, 8), (register, 0x40d0, 8), (const, 0x18, 8) | inferred |
| 448 | 0x607b98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 449 | 0x607ba0 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001a38, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001a38, 8), (unique, 0x23700, 8), ... | inferred |
| 450 | 0x607ba0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x603, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x603, 4) | inferred |
| 451 | 0x607ba0 | (unique, 0x10001a38, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001a38, 8) | (register, 0x4000, 8) | inferred |
| 452 | 0x607ba4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 453 | 0x607ba4 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 454 | 0x607ba8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 455 | 0x607bac | if ((register, 0x4020, 1)) goto (ram, 0x607bcc, 1) |  | (ram, 0x607bcc, 1), (register, 0x4020, 1) | inferred |
| 456 | 0x607bb4 | (unique, 0x1000085e, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000085e, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 457 | 0x607bb4 | (unique, 0x10001176, 8) = ptradd((unique, 0x1000085e, 8), (register, 0x40d0, 8), (const, 0x18, 8)) | (unique, 0x10001176, 8) | (unique, 0x1000085e, 8), (register, 0x40d0, 8), (const, 0x18, 8) | inferred |
| 458 | 0x607bb4 | (unique, 0x1000117e, 8) = ptrsub((unique, 0x10001176, 8), (const, 0x0, 8)) | (unique, 0x1000117e, 8) | (unique, 0x10001176, 8), (const, 0x0, 8) | inferred |
| 459 | 0x607bb4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000117e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000117e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 460 | 0x607bbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 461 | 0x607bc4 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001a40, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001a40, 8), (unique, 0x23700, 8), ... | inferred |
| 462 | 0x607bc4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x626, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x626, 4) | inferred |
| 463 | 0x607bc4 | (unique, 0x10001a40, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001a40, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 464 | 0x607bc8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 465 | 0x607bc8 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 466 | 0x607bcc | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 467 | 0x607bd0 | if ((register, 0x4028, 1)) goto (ram, 0x607bf4, 1) |  | (ram, 0x607bf4, 1), (register, 0x4028, 1) | inferred |
| 468 | 0x607bd8 | (unique, 0x1000096e, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000096e, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 469 | 0x607bd8 | (unique, 0x1000118e, 8) = ptradd((unique, 0x1000096e, 8), (register, 0x40d0, 8), (const, 0x18, 8)) | (unique, 0x1000118e, 8) | (unique, 0x1000096e, 8), (register, 0x40d0, 8), (const, 0x18, 8) | inferred |
| 470 | 0x607bd8 | (unique, 0x10001196, 8) = ptrsub((unique, 0x1000118e, 8), (const, 0x0, 8)) | (unique, 0x10001196, 8) | (unique, 0x1000118e, 8), (const, 0x0, 8) | inferred |
| 471 | 0x607bd8 | (unique, 0x23700, 8) = ptradd((unique, 0x10001196, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10001196, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 472 | 0x607be4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 473 | 0x607bec | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001a48, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (stack, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001a48, 8), (unique, 0x23700, 8), ... | inferred |
| 474 | 0x607bec | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x64c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x64c, 4) | inferred |
| 475 | 0x607bec | (unique, 0x10001a48, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001a48, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 476 | 0x607bf0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 477 | 0x607bf0 | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 478 | 0x607bf4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 479 | 0x607bf8 | if ((register, 0x4030, 1)) goto (ram, 0x607c20, 1) |  | (ram, 0x607c20, 1), (register, 0x4030, 1) | inferred |
| 480 | 0x607c08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 481 | 0x607c14 | (unique, 0x100006c6, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100006c6, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 482 | 0x607c14 | (unique, 0x100011a6, 8) = ptradd((unique, 0x100006c6, 8), (register, 0x40c8, 8), (const, 0x10, 8)) | (unique, 0x100011a6, 8) | (unique, 0x100006c6, 8), (register, 0x40c8, 8), (const, 0x10, 8) | inferred |
| 483 | 0x607c14 | (unique, 0x23700, 8) = ptrsub((unique, 0x100011a6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100011a6, 8), (const, 0x8, 8) | inferred |
| 484 | 0x607c18 | (register, 0x4000, 1) = (ram, 0x60cee8, 8)((unique, 0x10001a50, 8), (unique, 0x23700, 8), (register, 0x4038, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x60cee8, 8), (unique, 0x10001a50, 8), (unique, 0x23700, 8), ... | inferred |
| 485 | 0x607c18 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x678, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x678, 4) | inferred |
| 486 | 0x607c18 | (unique, 0x10001a50, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10001a50, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 487 | 0x607c1c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 488 | 0x607c1c | if ((unique, 0x30c00, 1)) goto (ram, 0x608b44, 1) |  | (ram, 0x608b44, 1), (unique, 0x30c00, 1) | inferred |
| 489 | 0x607c20 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 490 | 0x607c24 | (unique, 0x78c00, 4) = (register, 0x40d8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 491 | 0x607c2c | (unique, 0x2800, 1) = int_slessequal((unique, 0x10001a58, 4), (unique, 0x10001a5c, 4)) | (unique, 0x2800, 1) | (unique, 0x10001a58, 4), (unique, 0x10001a5c, 4) | inferred |
| 492 | 0x607c2c | if ((unique, 0x2800, 1)) goto (ram, 0x607b38, 1) |  | (ram, 0x607b38, 1), (unique, 0x2800, 1) | inferred |
| 493 | 0x607c2c | (unique, 0x1000163c, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000163c, 4) | (unique, 0x78c00, 4) | inferred |
| 494 | 0x607c2c | (unique, 0x10001a58, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10001a58, 4) | (register, 0x40d8, 4) | inferred |
| 495 | 0x607c2c | (unique, 0x10001a5c, 4) = cast((register, 0x40e0, 4)) | (unique, 0x10001a5c, 4) | (register, 0x40e0, 4) | inferred |
| 496 | 0x607c34 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 497 | 0x607c38 | (register, 0x5080, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 498 | 0x607c40 | (register, 0x5140, 4) = float_div((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5140, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 499 | 0x607c48 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | bIgnoreSomeObjectsForCamera | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 348 | **Edges:** 484

```mermaid
flowchart TD
    BB0["Block 0\n0x6075a4\n0x6075f8"]
    BB1["Block 1\n0x607604\n0x607608"]
    BB2["Block 2\n0x6075fc\n0x607600"]
    BB3["Block 3\n0x60760c\n0x60766c"]
    BB4["Block 4\n0x607670\n0x607674"]
    BB5["Block 5\n0x6077bc\n0x6077c0"]
    BB6["Block 6\n0x607a00\n0x607a04"]
    BB7["Block 7\n0x607c34\n0x607c48"]
    BB8["Block 8\n0x608184\n0x608198"]
    BB9["Block 9\n0x608198\n0x608198"]
    BB10["Block 10\n0x608198\n0x6081d0"]
    BB11["Block 11\n0x6082e4\n0x6082f0"]
    BB12["Block 12\n0x6082f0\n0x6082f0"]
    BB13["Block 13\n0x6082f0\n0x608314"]
    BB14["Block 14\n0x608318\n0x608334"]
    BB15["Block 15\n0x608b44\n0x608b6c"]
    BB16["Block 16\n0x608338\n0x608348"]
    BB17["Block 17\n0x60834c\n0x608360"]
    BB18["Block 18\n0x608b44\n0x608b6c"]
    BB19["Block 19\n0x608364\n0x608368"]
    BB20["Block 20\n0x60836c\n0x608384"]
    BB21["Block 21\n0x608b44\n0x608b6c"]
    BB22["Block 22\n0x608388\n0x60838c"]
    BB23["Block 23\n0x608390\n0x6083ac"]
    BB24["Block 24\n0x608b44\n0x608b6c"]
    BB25["Block 25\n0x6083b0\n0x6083b4"]
    BB26["Block 26\n0x6083b8\n0x6083d8"]
    BB27["Block 27\n0x608b44\n0x608b6c"]
    BB28["Block 28\n0x6083dc\n0x6083ec"]
    BB29["Block 29\n0x6081d4\n0x6081e0"]
    BB30["Block 30\n0x6081e0\n0x6081e0"]
    BB31["Block 31\n0x6081e0\n0x608204"]
    BB32["Block 32\n0x608208\n0x608224"]
    BB33["Block 33\n0x608b44\n0x608b6c"]
    BB34["Block 34\n0x608228\n0x608238"]
    BB35["Block 35\n0x60823c\n0x608250"]
    BB36["Block 36\n0x608b44\n0x608b6c"]
    BB37["Block 37\n0x608254\n0x608258"]
    BB38["Block 38\n0x60825c\n0x608274"]
    BB39["Block 39\n0x608b44\n0x608b6c"]
    BB40["Block 40\n0x608278\n0x60827c"]
    BB41["Block 41\n0x608280\n0x60829c"]
    BB42["Block 42\n0x608b44\n0x608b6c"]
    BB43["Block 43\n0x6082a0\n0x6082a4"]
    BB44["Block 44\n0x6082a8\n0x6082c8"]
    BB45["Block 45\n0x608b44\n0x608b6c"]
    BB46["Block 46\n0x6082cc\n0x6082dc"]
    BB47["Block 47\n0x6083f8\n0x6083f8"]
    BB48["Block 48\n0x608404\n0x608424"]
    BB49["Block 49\n0x608424\n0x608424"]
    BB50["Block 50\n0x608424\n0x608448"]
    BB51["Block 51\n0x60857c\n0x60858c"]
    BB52["Block 52\n0x60858c\n0x60858c"]
    BB53["Block 53\n0x60858c\n0x6085a4"]
    BB54["Block 54\n0x6085a8\n0x6085c4"]
    BB55["Block 55\n0x608b44\n0x608b6c"]
    BB56["Block 56\n0x6085c8\n0x6085d8"]
    BB57["Block 57\n0x6085dc\n0x6085fc"]
    BB58["Block 58\n0x608b44\n0x608b6c"]
    BB59["Block 59\n0x608600\n0x608604"]
    BB60["Block 60\n0x608608\n0x60862c"]
    BB61["Block 61\n0x608b44\n0x608b6c"]
    BB62["Block 62\n0x608630\n0x608634"]
    BB63["Block 63\n0x608638\n0x608660"]
    BB64["Block 64\n0x608b44\n0x608b6c"]
    BB65["Block 65\n0x608664\n0x608668"]
    BB66["Block 66\n0x60866c\n0x60868c"]
    BB67["Block 67\n0x608b44\n0x608b6c"]
    BB68["Block 68\n0x608690\n0x6086a4"]
    BB69["Block 69\n0x60844c\n0x60845c"]
    BB70["Block 70\n0x60845c\n0x60845c"]
    BB71["Block 71\n0x60845c\n0x608474"]
    BB72["Block 72\n0x608478\n0x608494"]
    BB73["Block 73\n0x608b44\n0x608b6c"]
    BB74["Block 74\n0x608498\n0x6084a8"]
    BB75["Block 75\n0x6084ac\n0x6084cc"]
    BB76["Block 76\n0x608b44\n0x608b6c"]
    BB77["Block 77\n0x6084d0\n0x6084d4"]
    BB78["Block 78\n0x6084d8\n0x6084fc"]
    BB79["Block 79\n0x608b44\n0x608b6c"]
    BB80["Block 80\n0x608500\n0x608504"]
    BB81["Block 81\n0x608508\n0x608530"]
    BB82["Block 82\n0x608b44\n0x608b6c"]
    BB83["Block 83\n0x608534\n0x608538"]
    BB84["Block 84\n0x60853c\n0x60855c"]
    BB85["Block 85\n0x608b44\n0x608b6c"]
    BB86["Block 86\n0x608560\n0x608574"]
    BB87["Block 87\n0x608908\n0x60891c"]
    BB88["Block 88\n0x60891c\n0x60891c"]
    BB89["Block 89\n0x60891c\n0x608930"]
    BB90["Block 90\n0x608a3c\n0x608a50"]
    BB91["Block 91\n0x608a50\n0x608a50"]
    BB92["Block 92\n0x608a50\n0x608a68"]
    BB93["Block 93\n0x608a6c\n0x608a88"]
    BB94["Block 94\n0x608b44\n0x608b6c"]
    BB95["Block 95\n0x608a8c\n0x608a98"]
    BB96["Block 96\n0x608a9c\n0x608ab0"]
    BB97["Block 97\n0x608b44\n0x608b6c"]
    BB98["Block 98\n0x608ab4\n0x608ab8"]
    BB99["Block 99\n0x608abc\n0x608ad4"]
    BB100["Block 100\n0x608b44\n0x608b6c"]
    BB101["Block 101\n0x608ad8\n0x608adc"]
    BB102["Block 102\n0x608ae0\n0x608afc"]
    BB103["Block 103\n0x608b44\n0x608b6c"]
    BB104["Block 104\n0x608b00\n0x608b04"]
    BB105["Block 105\n0x608b08\n0x608b28"]
    BB106["Block 106\n0x608b44\n0x608b6c"]
    BB107["Block 107\n0x608b2c\n0x608b3c"]
    BB108["Block 108\n0x608b48\n0x608b6c"]
    BB109["Block 109\n0x608934\n0x608948"]
    BB110["Block 110\n0x608948\n0x608948"]
    BB111["Block 111\n0x608948\n0x608960"]
    BB112["Block 112\n0x608964\n0x608980"]
    BB113["Block 113\n0x608b44\n0x608b6c"]
    BB114["Block 114\n0x608984\n0x608990"]
    BB115["Block 115\n0x608994\n0x6089a8"]
    BB116["Block 116\n0x608b44\n0x608b6c"]
    BB117["Block 117\n0x6089ac\n0x6089b0"]
    BB118["Block 118\n0x6089b4\n0x6089cc"]
    BB119["Block 119\n0x608b44\n0x608b6c"]
    BB120["Block 120\n0x6089d0\n0x6089d4"]
    BB121["Block 121\n0x6089d8\n0x6089f4"]
    BB122["Block 122\n0x608b44\n0x608b6c"]
    BB123["Block 123\n0x6089f8\n0x6089fc"]
    BB124["Block 124\n0x608a00\n0x608a20"]
    BB125["Block 125\n0x608b44\n0x608b6c"]
    BB126["Block 126\n0x608a24\n0x608a34"]
    BB127["Block 127\n0x608b48\n0x608b6c"]
    BB128["Block 128\n0x607c4c\n0x607c60"]
    BB129["Block 129\n0x607c60\n0x607c60"]
    BB130["Block 130\n0x607c60\n0x607c98"]
    BB131["Block 131\n0x607dac\n0x607db8"]
    BB132["Block 132\n0x607db8\n0x607db8"]
    BB133["Block 133\n0x607db8\n0x607ddc"]
    BB134["Block 134\n0x607de0\n0x607dfc"]
    BB135["Block 135\n0x608b44\n0x608b6c"]
    BB136["Block 136\n0x607e00\n0x607e10"]
    BB137["Block 137\n0x607e14\n0x607e28"]
    BB138["Block 138\n0x608b44\n0x608b6c"]
    BB139["Block 139\n0x607e2c\n0x607e30"]
    BB140["Block 140\n0x607e34\n0x607e4c"]
    BB141["Block 141\n0x608b44\n0x608b6c"]
    BB142["Block 142\n0x607e50\n0x607e54"]
    BB143["Block 143\n0x607e58\n0x607e74"]
    BB144["Block 144\n0x608b44\n0x608b6c"]
    BB145["Block 145\n0x607e78\n0x607e7c"]
    BB146["Block 146\n0x607e80\n0x607ea0"]
    BB147["Block 147\n0x608b44\n0x608b6c"]
    BB148["Block 148\n0x607ea4\n0x607eb4"]
    BB149["Block 149\n0x607c9c\n0x607ca8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB128
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB29
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB47
    BB28 -->|"branch true"| BB11
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB29
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB87
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB69
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB59 -->|"branch false"| BB62
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB62 -->|"branch false"| BB65
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB68 -->|"branch false"| BB47
    BB68 -->|"branch true"| BB51
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB74
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB74
    BB74 -->|"branch false"| BB77
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB77
    BB77 -->|"branch false"| BB80
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB80
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB86 -->|"branch false"| BB47
    BB86 -->|"branch true"| BB69
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB109
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB95
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB95
    BB95 -->|"branch false"| BB98
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB98
    BB98 -->|"branch false"| BB101
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB101
    BB101 -->|"branch false"| BB104
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB104
    BB104 -->|"branch false"| BB107
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB107
    BB107 -->|"branch false"| BB90
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB111
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB114
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB114
    BB114 -->|"branch false"| BB117
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB117
    BB117 -->|"branch false"| BB120
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB120
    BB120 -->|"branch false"| BB123
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB123
    BB123 -->|"branch false"| BB126
    BB123 -->|"branch true"| BB124
    BB124 -->|"branch false"| BB126
    BB126 -->|"branch false"| BB109
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB130
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB131
    BB130 -->|"branch true"| BB149
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB133
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"branch false"| BB136
    BB133 -->|"branch true"| BB134
    BB134 -->|"branch false"| BB136
    BB136 -->|"branch false"| BB139
    BB136 -->|"branch true"| BB137
    BB137 -->|"branch false"| BB139
    BB139 -->|"branch false"| BB142
    BB139 -->|"branch true"| BB140
    BB140 -->|"branch false"| BB142
    BB142 -->|"branch false"| BB145
    BB142 -->|"branch true"| BB143
    BB143 -->|"branch false"| BB145
    BB145 -->|"branch false"| BB148
    BB145 -->|"branch true"| BB146
    BB146 -->|"branch false"| BB148
    BB148 -->|"branch true"| BB131
    MORE["... 198 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6075a4 | 0x6075f8 | 0 | 2 |
| 1 | 0x607604 | 0x607608 | 1 | 1 |
| 2 | 0x6075fc | 0x607600 | 1 | 1 |
| 3 | 0x60760c | 0x60766c | 2 | 2 |
| 4 | 0x607670 | 0x607674 | 1 | 2 |
| 5 | 0x6077bc | 0x6077c0 | 2 | 2 |
| 6 | 0x607a00 | 0x607a04 | 1 | 2 |
| 7 | 0x607c34 | 0x607c48 | 1 | 2 |
| 8 | 0x608184 | 0x608198 | 1 | 2 |
| 9 | 0x608198 | 0x608198 | 1 | 1 |
| 10 | 0x608198 | 0x6081d0 | 2 | 2 |
| 11 | 0x6082e4 | 0x6082f0 | 2 | 2 |
| 12 | 0x6082f0 | 0x6082f0 | 1 | 1 |
| 13 | 0x6082f0 | 0x608314 | 2 | 2 |
| 14 | 0x608318 | 0x608334 | 1 | 2 |
| 15 | 0x608b44 | 0x608b6c | 1 | 0 |
| 16 | 0x608338 | 0x608348 | 2 | 2 |
| 17 | 0x60834c | 0x608360 | 1 | 2 |
| 18 | 0x608b44 | 0x608b6c | 1 | 0 |
| 19 | 0x608364 | 0x608368 | 2 | 2 |
| 20 | 0x60836c | 0x608384 | 1 | 2 |
| 21 | 0x608b44 | 0x608b6c | 1 | 0 |
| 22 | 0x608388 | 0x60838c | 2 | 2 |
| 23 | 0x608390 | 0x6083ac | 1 | 2 |
| 24 | 0x608b44 | 0x608b6c | 1 | 0 |
| 25 | 0x6083b0 | 0x6083b4 | 2 | 2 |
| 26 | 0x6083b8 | 0x6083d8 | 1 | 2 |
| 27 | 0x608b44 | 0x608b6c | 1 | 0 |
| 28 | 0x6083dc | 0x6083ec | 2 | 2 |
| 29 | 0x6081d4 | 0x6081e0 | 2 | 2 |
| 30 | 0x6081e0 | 0x6081e0 | 1 | 1 |
| 31 | 0x6081e0 | 0x608204 | 2 | 2 |
| 32 | 0x608208 | 0x608224 | 1 | 2 |
| 33 | 0x608b44 | 0x608b6c | 1 | 0 |
| 34 | 0x608228 | 0x608238 | 2 | 2 |
| 35 | 0x60823c | 0x608250 | 1 | 2 |
| 36 | 0x608b44 | 0x608b6c | 1 | 0 |
| 37 | 0x608254 | 0x608258 | 2 | 2 |
| 38 | 0x60825c | 0x608274 | 1 | 2 |
| 39 | 0x608b44 | 0x608b6c | 1 | 0 |
| 40 | 0x608278 | 0x60827c | 2 | 2 |
| 41 | 0x608280 | 0x60829c | 1 | 2 |
| 42 | 0x608b44 | 0x608b6c | 1 | 0 |
| 43 | 0x6082a0 | 0x6082a4 | 2 | 2 |
| 44 | 0x6082a8 | 0x6082c8 | 1 | 2 |
| 45 | 0x608b44 | 0x608b6c | 1 | 0 |
| 46 | 0x6082cc | 0x6082dc | 2 | 2 |
| 47 | 0x6083f8 | 0x6083f8 | 4 | 2 |
| 48 | 0x608404 | 0x608424 | 1 | 2 |
| 49 | 0x608424 | 0x608424 | 1 | 1 |
| 50 | 0x608424 | 0x608448 | 2 | 2 |
| 51 | 0x60857c | 0x60858c | 2 | 2 |
| 52 | 0x60858c | 0x60858c | 1 | 1 |
| 53 | 0x60858c | 0x6085a4 | 2 | 2 |
| 54 | 0x6085a8 | 0x6085c4 | 1 | 2 |
| 55 | 0x608b44 | 0x608b6c | 1 | 0 |
| 56 | 0x6085c8 | 0x6085d8 | 2 | 2 |
| 57 | 0x6085dc | 0x6085fc | 1 | 2 |
| 58 | 0x608b44 | 0x608b6c | 1 | 0 |
| 59 | 0x608600 | 0x608604 | 2 | 2 |
| 60 | 0x608608 | 0x60862c | 1 | 2 |
| 61 | 0x608b44 | 0x608b6c | 1 | 0 |
| 62 | 0x608630 | 0x608634 | 2 | 2 |
| 63 | 0x608638 | 0x608660 | 1 | 2 |
| 64 | 0x608b44 | 0x608b6c | 1 | 0 |
| 65 | 0x608664 | 0x608668 | 2 | 2 |
| 66 | 0x60866c | 0x60868c | 1 | 2 |
| 67 | 0x608b44 | 0x608b6c | 1 | 0 |
| 68 | 0x608690 | 0x6086a4 | 2 | 2 |
| 69 | 0x60844c | 0x60845c | 2 | 2 |
| 70 | 0x60845c | 0x60845c | 1 | 1 |
| 71 | 0x60845c | 0x608474 | 2 | 2 |
| 72 | 0x608478 | 0x608494 | 1 | 2 |
| 73 | 0x608b44 | 0x608b6c | 1 | 0 |
| 74 | 0x608498 | 0x6084a8 | 2 | 2 |
| 75 | 0x6084ac | 0x6084cc | 1 | 2 |
| 76 | 0x608b44 | 0x608b6c | 1 | 0 |
| 77 | 0x6084d0 | 0x6084d4 | 2 | 2 |
| 78 | 0x6084d8 | 0x6084fc | 1 | 2 |
| 79 | 0x608b44 | 0x608b6c | 1 | 0 |
| 80 | 0x608500 | 0x608504 | 2 | 2 |
| 81 | 0x608508 | 0x608530 | 1 | 2 |
| 82 | 0x608b44 | 0x608b6c | 1 | 0 |
| 83 | 0x608534 | 0x608538 | 2 | 2 |
| 84 | 0x60853c | 0x60855c | 1 | 2 |
| 85 | 0x608b44 | 0x608b6c | 1 | 0 |
| 86 | 0x608560 | 0x608574 | 2 | 2 |
| 87 | 0x608908 | 0x60891c | 1 | 2 |
| 88 | 0x60891c | 0x60891c | 1 | 1 |
| 89 | 0x60891c | 0x608930 | 2 | 2 |
| 90 | 0x608a3c | 0x608a50 | 2 | 2 |
| 91 | 0x608a50 | 0x608a50 | 1 | 1 |
| 92 | 0x608a50 | 0x608a68 | 2 | 2 |
| 93 | 0x608a6c | 0x608a88 | 1 | 2 |
| 94 | 0x608b44 | 0x608b6c | 1 | 0 |
| 95 | 0x608a8c | 0x608a98 | 2 | 2 |
| 96 | 0x608a9c | 0x608ab0 | 1 | 2 |
| 97 | 0x608b44 | 0x608b6c | 1 | 0 |
| 98 | 0x608ab4 | 0x608ab8 | 2 | 2 |
| 99 | 0x608abc | 0x608ad4 | 1 | 2 |
| 100 | 0x608b44 | 0x608b6c | 1 | 0 |
| 101 | 0x608ad8 | 0x608adc | 2 | 2 |
| 102 | 0x608ae0 | 0x608afc | 1 | 2 |
| 103 | 0x608b44 | 0x608b6c | 1 | 0 |
| 104 | 0x608b00 | 0x608b04 | 2 | 2 |
| 105 | 0x608b08 | 0x608b28 | 1 | 2 |
| 106 | 0x608b44 | 0x608b6c | 1 | 0 |
| 107 | 0x608b2c | 0x608b3c | 2 | 2 |
| 108 | 0x608b48 | 0x608b6c | 1 | 0 |
| 109 | 0x608934 | 0x608948 | 2 | 2 |
| 110 | 0x608948 | 0x608948 | 1 | 1 |
| 111 | 0x608948 | 0x608960 | 2 | 2 |
| 112 | 0x608964 | 0x608980 | 1 | 2 |
| 113 | 0x608b44 | 0x608b6c | 1 | 0 |
| 114 | 0x608984 | 0x608990 | 2 | 2 |
| 115 | 0x608994 | 0x6089a8 | 1 | 2 |
| 116 | 0x608b44 | 0x608b6c | 1 | 0 |
| 117 | 0x6089ac | 0x6089b0 | 2 | 2 |
| 118 | 0x6089b4 | 0x6089cc | 1 | 2 |
| 119 | 0x608b44 | 0x608b6c | 1 | 0 |
| 120 | 0x6089d0 | 0x6089d4 | 2 | 2 |
| 121 | 0x6089d8 | 0x6089f4 | 1 | 2 |
| 122 | 0x608b44 | 0x608b6c | 1 | 0 |
| 123 | 0x6089f8 | 0x6089fc | 2 | 2 |
| 124 | 0x608a00 | 0x608a20 | 1 | 2 |
| 125 | 0x608b44 | 0x608b6c | 1 | 0 |
| 126 | 0x608a24 | 0x608a34 | 2 | 2 |
| 127 | 0x608b48 | 0x608b6c | 1 | 0 |
| 128 | 0x607c4c | 0x607c60 | 1 | 2 |
| 129 | 0x607c60 | 0x607c60 | 1 | 1 |
| 130 | 0x607c60 | 0x607c98 | 2 | 2 |
| 131 | 0x607dac | 0x607db8 | 2 | 2 |
| 132 | 0x607db8 | 0x607db8 | 1 | 1 |
| 133 | 0x607db8 | 0x607ddc | 2 | 2 |
| 134 | 0x607de0 | 0x607dfc | 1 | 2 |
| 135 | 0x608b44 | 0x608b6c | 1 | 0 |
| 136 | 0x607e00 | 0x607e10 | 2 | 2 |
| 137 | 0x607e14 | 0x607e28 | 1 | 2 |
| 138 | 0x608b44 | 0x608b6c | 1 | 0 |
| 139 | 0x607e2c | 0x607e30 | 2 | 2 |
| 140 | 0x607e34 | 0x607e4c | 1 | 2 |
| 141 | 0x608b44 | 0x608b6c | 1 | 0 |
| 142 | 0x607e50 | 0x607e54 | 2 | 2 |
| 143 | 0x607e58 | 0x607e74 | 1 | 2 |
| 144 | 0x608b44 | 0x608b6c | 1 | 0 |
| 145 | 0x607e78 | 0x607e7c | 2 | 2 |
| 146 | 0x607e80 | 0x607ea0 | 1 | 2 |
| 147 | 0x608b44 | 0x608b6c | 1 | 0 |
| 148 | 0x607ea4 | 0x607eb4 | 2 | 2 |
| 149 | 0x607c9c | 0x607ca8 | 2 | 2 |
| 150 | 0x607ca8 | 0x607ca8 | 1 | 1 |
| 151 | 0x607ca8 | 0x607ccc | 2 | 2 |
| 152 | 0x607cd0 | 0x607cec | 1 | 2 |
| 153 | 0x608b44 | 0x608b6c | 1 | 0 |
| 154 | 0x607cf0 | 0x607d00 | 2 | 2 |
| 155 | 0x607d04 | 0x607d18 | 1 | 2 |
| 156 | 0x608b44 | 0x608b6c | 1 | 0 |
| 157 | 0x607d1c | 0x607d20 | 2 | 2 |
| 158 | 0x607d24 | 0x607d3c | 1 | 2 |
| 159 | 0x608b44 | 0x608b6c | 1 | 0 |
| 160 | 0x607d40 | 0x607d44 | 2 | 2 |
| 161 | 0x607d48 | 0x607d64 | 1 | 2 |
| 162 | 0x608b44 | 0x608b6c | 1 | 0 |
| 163 | 0x607d68 | 0x607d6c | 2 | 2 |
| 164 | 0x607d70 | 0x607d90 | 1 | 2 |
| 165 | 0x608b44 | 0x608b6c | 1 | 0 |
| 166 | 0x607d94 | 0x607da4 | 2 | 2 |
| 167 | 0x607ec0 | 0x607ec0 | 4 | 2 |
| 168 | 0x607ecc | 0x607eec | 1 | 2 |
| 169 | 0x607eec | 0x607eec | 1 | 1 |
| 170 | 0x607eec | 0x607f10 | 2 | 2 |
| 171 | 0x608044 | 0x608054 | 2 | 2 |
| 172 | 0x608054 | 0x608054 | 1 | 1 |
| 173 | 0x608054 | 0x60806c | 2 | 2 |
| 174 | 0x608070 | 0x60808c | 1 | 2 |
| 175 | 0x608b44 | 0x608b6c | 1 | 0 |
| 176 | 0x608090 | 0x6080a0 | 2 | 2 |
| 177 | 0x6080a4 | 0x6080c4 | 1 | 2 |
| 178 | 0x608b44 | 0x608b6c | 1 | 0 |
| 179 | 0x6080c8 | 0x6080cc | 2 | 2 |
| 180 | 0x6080d0 | 0x6080f4 | 1 | 2 |
| 181 | 0x608b44 | 0x608b6c | 1 | 0 |
| 182 | 0x6080f8 | 0x6080fc | 2 | 2 |
| 183 | 0x608100 | 0x608128 | 1 | 2 |
| 184 | 0x608b44 | 0x608b6c | 1 | 0 |
| 185 | 0x60812c | 0x608130 | 2 | 2 |
| 186 | 0x608134 | 0x608154 | 1 | 2 |
| 187 | 0x608b44 | 0x608b6c | 1 | 0 |
| 188 | 0x608158 | 0x60816c | 2 | 2 |
| 189 | 0x607f14 | 0x607f24 | 2 | 2 |
| 190 | 0x607f24 | 0x607f24 | 1 | 1 |
| 191 | 0x607f24 | 0x607f3c | 2 | 2 |
| 192 | 0x607f40 | 0x607f5c | 1 | 2 |
| 193 | 0x608b44 | 0x608b6c | 1 | 0 |
| 194 | 0x607f60 | 0x607f70 | 2 | 2 |
| 195 | 0x607f74 | 0x607f94 | 1 | 2 |
| 196 | 0x608b44 | 0x608b6c | 1 | 0 |
| 197 | 0x607f98 | 0x607f9c | 2 | 2 |
| 198 | 0x607fa0 | 0x607fc4 | 1 | 2 |
| 199 | 0x608b44 | 0x608b6c | 1 | 0 |
| 200 | 0x607fc8 | 0x607fcc | 2 | 2 |
| 201 | 0x607fd0 | 0x607ff8 | 1 | 2 |
| 202 | 0x608b44 | 0x608b6c | 1 | 0 |
| 203 | 0x607ffc | 0x608000 | 2 | 2 |
| 204 | 0x608004 | 0x608024 | 1 | 2 |
| 205 | 0x608b44 | 0x608b6c | 1 | 0 |
| 206 | 0x608028 | 0x60803c | 2 | 2 |
| 207 | 0x6086c4 | 0x6086d8 | 1 | 2 |
| 208 | 0x6086d8 | 0x6086d8 | 1 | 1 |
| 209 | 0x6086d8 | 0x6086ec | 2 | 2 |
| 210 | 0x6087f8 | 0x60880c | 2 | 2 |
| 211 | 0x60880c | 0x60880c | 1 | 1 |
| 212 | 0x60880c | 0x608824 | 2 | 2 |
| 213 | 0x608828 | 0x608844 | 1 | 2 |
| 214 | 0x608b44 | 0x608b6c | 1 | 0 |
| 215 | 0x608848 | 0x608854 | 2 | 2 |
| 216 | 0x608858 | 0x60886c | 1 | 2 |
| 217 | 0x608b44 | 0x608b6c | 1 | 0 |
| 218 | 0x608870 | 0x608874 | 2 | 2 |
| 219 | 0x608878 | 0x608890 | 1 | 2 |
| 220 | 0x608b44 | 0x608b6c | 1 | 0 |
| 221 | 0x608894 | 0x608898 | 2 | 2 |
| 222 | 0x60889c | 0x6088b8 | 1 | 2 |
| 223 | 0x608b44 | 0x608b6c | 1 | 0 |
| 224 | 0x6088bc | 0x6088c0 | 2 | 2 |
| 225 | 0x6088c4 | 0x6088e4 | 1 | 2 |
| 226 | 0x608b44 | 0x608b6c | 1 | 0 |
| 227 | 0x6088e8 | 0x6088f8 | 2 | 2 |
| 228 | 0x608b48 | 0x608b6c | 1 | 0 |
| 229 | 0x6086f0 | 0x608704 | 2 | 2 |
| 230 | 0x608704 | 0x608704 | 1 | 1 |
| 231 | 0x608704 | 0x60871c | 2 | 2 |
| 232 | 0x608720 | 0x60873c | 1 | 2 |
| 233 | 0x608b44 | 0x608b6c | 1 | 0 |
| 234 | 0x608740 | 0x60874c | 2 | 2 |
| 235 | 0x608750 | 0x608764 | 1 | 2 |
| 236 | 0x608b44 | 0x608b6c | 1 | 0 |
| 237 | 0x608768 | 0x60876c | 2 | 2 |
| 238 | 0x608770 | 0x608788 | 1 | 2 |
| 239 | 0x608b44 | 0x608b6c | 1 | 0 |
| 240 | 0x60878c | 0x608790 | 2 | 2 |
| 241 | 0x608794 | 0x6087b0 | 1 | 2 |
| 242 | 0x608b44 | 0x608b6c | 1 | 0 |
| 243 | 0x6087b4 | 0x6087b8 | 2 | 2 |
| 244 | 0x6087bc | 0x6087dc | 1 | 2 |
| 245 | 0x608b44 | 0x608b6c | 1 | 0 |
| 246 | 0x6087e0 | 0x6087f0 | 2 | 2 |
| 247 | 0x608b48 | 0x608b6c | 1 | 0 |
| 248 | 0x607a08 | 0x607a20 | 1 | 2 |
| 249 | 0x607a20 | 0x607a20 | 1 | 1 |
| 250 | 0x607a20 | 0x607a38 | 2 | 2 |
| 251 | 0x607b38 | 0x607b48 | 2 | 2 |
| 252 | 0x607b48 | 0x607b48 | 1 | 1 |
| 253 | 0x607b48 | 0x607b5c | 2 | 2 |
| 254 | 0x607b60 | 0x607b7c | 1 | 2 |
| 255 | 0x608b44 | 0x608b6c | 1 | 0 |
| 256 | 0x607b80 | 0x607b8c | 2 | 2 |
| 257 | 0x607b90 | 0x607ba4 | 1 | 2 |
| 258 | 0x608b44 | 0x608b6c | 1 | 0 |
| 259 | 0x607ba8 | 0x607bac | 2 | 2 |
| 260 | 0x607bb0 | 0x607bc8 | 1 | 2 |
| 261 | 0x608b44 | 0x608b6c | 1 | 0 |
| 262 | 0x607bcc | 0x607bd0 | 2 | 2 |
| 263 | 0x607bd4 | 0x607bf0 | 1 | 2 |
| 264 | 0x608b44 | 0x608b6c | 1 | 0 |
| 265 | 0x607bf4 | 0x607bf8 | 2 | 2 |
| 266 | 0x607bfc | 0x607c1c | 1 | 2 |
| 267 | 0x608b44 | 0x608b6c | 1 | 0 |
| 268 | 0x607c20 | 0x607c2c | 2 | 2 |
| 269 | 0x608b48 | 0x608b6c | 1 | 0 |
| 270 | 0x607a3c | 0x607a4c | 2 | 2 |
| 271 | 0x607a4c | 0x607a4c | 1 | 1 |
| 272 | 0x607a4c | 0x607a60 | 2 | 2 |
| 273 | 0x607a64 | 0x607a80 | 1 | 2 |
| 274 | 0x608b44 | 0x608b6c | 1 | 0 |
| 275 | 0x607a84 | 0x607a90 | 2 | 2 |
| 276 | 0x607a94 | 0x607aa8 | 1 | 2 |
| 277 | 0x608b44 | 0x608b6c | 1 | 0 |
| 278 | 0x607aac | 0x607ab0 | 2 | 2 |
| 279 | 0x607ab4 | 0x607acc | 1 | 2 |
| 280 | 0x608b44 | 0x608b6c | 1 | 0 |
| 281 | 0x607ad0 | 0x607ad4 | 2 | 2 |
| 282 | 0x607ad8 | 0x607af4 | 1 | 2 |
| 283 | 0x608b44 | 0x608b6c | 1 | 0 |
| 284 | 0x607af8 | 0x607afc | 2 | 2 |
| 285 | 0x607b00 | 0x607b20 | 1 | 2 |
| 286 | 0x608b44 | 0x608b6c | 1 | 0 |
| 287 | 0x607b24 | 0x607b30 | 2 | 2 |
| 288 | 0x608b48 | 0x608b6c | 1 | 0 |
| 289 | 0x6077c4 | 0x6077d8 | 1 | 2 |
| 290 | 0x6077d8 | 0x6077d8 | 1 | 1 |
| 291 | 0x6077d8 | 0x6077f0 | 2 | 2 |
| 292 | 0x6078f8 | 0x60790c | 2 | 2 |
| 293 | 0x60790c | 0x60790c | 1 | 1 |
| 294 | 0x60790c | 0x607924 | 2 | 2 |
| 295 | 0x607928 | 0x607944 | 1 | 2 |
| 296 | 0x608b44 | 0x608b6c | 1 | 0 |
| 297 | 0x607948 | 0x607954 | 2 | 2 |
| 298 | 0x607958 | 0x60796c | 1 | 2 |
| 299 | 0x608b44 | 0x608b6c | 1 | 0 |
| 300 | 0x607970 | 0x607974 | 2 | 2 |
| 301 | 0x607978 | 0x607990 | 1 | 2 |
| 302 | 0x608b44 | 0x608b6c | 1 | 0 |
| 303 | 0x607994 | 0x607998 | 2 | 2 |
| 304 | 0x60799c | 0x6079b8 | 1 | 2 |
| 305 | 0x608b44 | 0x608b6c | 1 | 0 |
| 306 | 0x6079bc | 0x6079c0 | 2 | 2 |
| 307 | 0x6079c4 | 0x6079e4 | 1 | 2 |
| 308 | 0x608b44 | 0x608b6c | 1 | 0 |
| 309 | 0x6079e8 | 0x6079f4 | 2 | 2 |
| 310 | 0x6077f4 | 0x607808 | 2 | 2 |
| 311 | 0x607808 | 0x607808 | 1 | 1 |
| 312 | 0x607808 | 0x607820 | 2 | 2 |
| 313 | 0x607824 | 0x607840 | 1 | 2 |
| 314 | 0x608b44 | 0x608b6c | 1 | 0 |
| 315 | 0x607844 | 0x607850 | 2 | 2 |
| 316 | 0x607854 | 0x607868 | 1 | 2 |
| 317 | 0x608b44 | 0x608b6c | 1 | 0 |
| 318 | 0x60786c | 0x607870 | 2 | 2 |
| 319 | 0x607874 | 0x60788c | 1 | 2 |
| 320 | 0x608b44 | 0x608b6c | 1 | 0 |
| 321 | 0x607890 | 0x607894 | 2 | 2 |
| 322 | 0x607898 | 0x6078b4 | 1 | 2 |
| 323 | 0x608b44 | 0x608b6c | 1 | 0 |
| 324 | 0x6078b8 | 0x6078bc | 2 | 2 |
| 325 | 0x6078c0 | 0x6078e0 | 1 | 2 |
| 326 | 0x608b44 | 0x608b6c | 1 | 0 |
| 327 | 0x6078e4 | 0x6078f0 | 2 | 2 |
| 328 | 0x607678 | 0x607690 | 1 | 2 |
| 329 | 0x607690 | 0x607690 | 1 | 1 |
| 330 | 0x607690 | 0x607698 | 2 | 2 |
| 331 | 0x607698 | 0x607698 | 1 | 1 |
| 332 | 0x607698 | 0x6076b0 | 2 | 2 |
| 333 | 0x6076b4 | 0x6076d8 | 1 | 2 |
| 334 | 0x608b48 | 0x608b6c | 1 | 0 |
| 335 | 0x6076dc | 0x6076e8 | 2 | 2 |
| 336 | 0x6076ec | 0x607714 | 1 | 2 |
| 337 | 0x608b48 | 0x608b6c | 1 | 0 |
| 338 | 0x607718 | 0x60771c | 2 | 2 |
| 339 | 0x607720 | 0x60774c | 1 | 2 |
| 340 | 0x608b48 | 0x608b6c | 1 | 0 |
| 341 | 0x607750 | 0x607754 | 2 | 2 |
| 342 | 0x607758 | 0x607780 | 1 | 2 |
| 343 | 0x608b44 | 0x608b6c | 1 | 0 |
| 344 | 0x607784 | 0x607788 | 2 | 2 |
| 345 | 0x60778c | 0x6077b4 | 1 | 2 |
| 346 | 0x608b48 | 0x608b6c | 1 | 0 |
| 347 | 0x6079f8 | 0x608b6c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 227 | **Edges:** 430

```mermaid
flowchart TD
    BB0["Block 0\n0x6075a4\n0x6075fb"]
    BB1["Block 1\n0x6075fc\n0x607603"]
    BB2["Block 2\n0x607604\n0x60760b"]
    BB3["Block 3\n0x60760c\n0x60766f"]
    BB4["Block 4\n0x607670\n0x607677"]
    BB5["Block 5\n0x607678\n0x6076b3"]
    BB6["Block 6\n0x6076b4\n0x6076db"]
    BB7["Block 7\n0x6076dc\n0x6076eb"]
    BB8["Block 8\n0x6076ec\n0x607717"]
    BB9["Block 9\n0x607718\n0x60771f"]
    BB10["Block 10\n0x607720\n0x60774f"]
    BB11["Block 11\n0x607750\n0x607757"]
    BB12["Block 12\n0x607758\n0x607783"]
    BB13["Block 13\n0x607784\n0x60778b"]
    BB14["Block 14\n0x60778c\n0x6077b7"]
    BB15["Block 15\n0x6077b8\n0x6077bb"]
    BB16["Block 16\n0x6077bc\n0x6077c3"]
    BB17["Block 17\n0x6077c4\n0x6077f3"]
    BB18["Block 18\n0x6077f4\n0x607823"]
    BB19["Block 19\n0x607824\n0x607843"]
    BB20["Block 20\n0x607844\n0x607853"]
    BB21["Block 21\n0x607854\n0x60786b"]
    BB22["Block 22\n0x60786c\n0x607873"]
    BB23["Block 23\n0x607874\n0x60788f"]
    BB24["Block 24\n0x607890\n0x607897"]
    BB25["Block 25\n0x607898\n0x6078b7"]
    BB26["Block 26\n0x6078b8\n0x6078bf"]
    BB27["Block 27\n0x6078c0\n0x6078e3"]
    BB28["Block 28\n0x6078e4\n0x6078f3"]
    BB29["Block 29\n0x6078f4\n0x6078f7"]
    BB30["Block 30\n0x6078f8\n0x607927"]
    BB31["Block 31\n0x607928\n0x607947"]
    BB32["Block 32\n0x607948\n0x607957"]
    BB33["Block 33\n0x607958\n0x60796f"]
    BB34["Block 34\n0x607970\n0x607977"]
    BB35["Block 35\n0x607978\n0x607993"]
    BB36["Block 36\n0x607994\n0x60799b"]
    BB37["Block 37\n0x60799c\n0x6079bb"]
    BB38["Block 38\n0x6079bc\n0x6079c3"]
    BB39["Block 39\n0x6079c4\n0x6079e7"]
    BB40["Block 40\n0x6079e8\n0x6079f7"]
    BB41["Block 41\n0x6079f8\n0x6079ff"]
    BB42["Block 42\n0x607a00\n0x607a07"]
    BB43["Block 43\n0x607a08\n0x607a3b"]
    BB44["Block 44\n0x607a3c\n0x607a63"]
    BB45["Block 45\n0x607a64\n0x607a83"]
    BB46["Block 46\n0x607a84\n0x607a93"]
    BB47["Block 47\n0x607a94\n0x607aab"]
    BB48["Block 48\n0x607aac\n0x607ab3"]
    BB49["Block 49\n0x607ab4\n0x607acf"]
    BB50["Block 50\n0x607ad0\n0x607ad7"]
    BB51["Block 51\n0x607ad8\n0x607af7"]
    BB52["Block 52\n0x607af8\n0x607aff"]
    BB53["Block 53\n0x607b00\n0x607b23"]
    BB54["Block 54\n0x607b24\n0x607b33"]
    BB55["Block 55\n0x607b34\n0x607b37"]
    BB56["Block 56\n0x607b38\n0x607b5f"]
    BB57["Block 57\n0x607b60\n0x607b7f"]
    BB58["Block 58\n0x607b80\n0x607b8f"]
    BB59["Block 59\n0x607b90\n0x607ba7"]
    BB60["Block 60\n0x607ba8\n0x607baf"]
    BB61["Block 61\n0x607bb0\n0x607bcb"]
    BB62["Block 62\n0x607bcc\n0x607bd3"]
    BB63["Block 63\n0x607bd4\n0x607bf3"]
    BB64["Block 64\n0x607bf4\n0x607bfb"]
    BB65["Block 65\n0x607bfc\n0x607c1f"]
    BB66["Block 66\n0x607c20\n0x607c2f"]
    BB67["Block 67\n0x607c30\n0x607c33"]
    BB68["Block 68\n0x607c34\n0x607c4b"]
    BB69["Block 69\n0x607c4c\n0x607c9b"]
    BB70["Block 70\n0x607c9c\n0x607ccf"]
    BB71["Block 71\n0x607cd0\n0x607cef"]
    BB72["Block 72\n0x607cf0\n0x607d03"]
    BB73["Block 73\n0x607d04\n0x607d1b"]
    BB74["Block 74\n0x607d1c\n0x607d23"]
    BB75["Block 75\n0x607d24\n0x607d3f"]
    BB76["Block 76\n0x607d40\n0x607d47"]
    BB77["Block 77\n0x607d48\n0x607d67"]
    BB78["Block 78\n0x607d68\n0x607d6f"]
    BB79["Block 79\n0x607d70\n0x607d93"]
    BB80["Block 80\n0x607d94\n0x607da7"]
    BB81["Block 81\n0x607da8\n0x607dab"]
    BB82["Block 82\n0x607dac\n0x607ddf"]
    BB83["Block 83\n0x607de0\n0x607dff"]
    BB84["Block 84\n0x607e00\n0x607e13"]
    BB85["Block 85\n0x607e14\n0x607e2b"]
    BB86["Block 86\n0x607e2c\n0x607e33"]
    BB87["Block 87\n0x607e34\n0x607e4f"]
    BB88["Block 88\n0x607e50\n0x607e57"]
    BB89["Block 89\n0x607e58\n0x607e77"]
    BB90["Block 90\n0x607e78\n0x607e7f"]
    BB91["Block 91\n0x607e80\n0x607ea3"]
    BB92["Block 92\n0x607ea4\n0x607eb7"]
    BB93["Block 93\n0x607eb8\n0x607ec3"]
    BB94["Block 94\n0x607ec4\n0x607ecb"]
    BB95["Block 95\n0x607ecc\n0x607f13"]
    BB96["Block 96\n0x607f14\n0x607f3f"]
    BB97["Block 97\n0x607f40\n0x607f5f"]
    BB98["Block 98\n0x607f60\n0x607f73"]
    BB99["Block 99\n0x607f74\n0x607f97"]
    BB100["Block 100\n0x607f98\n0x607f9f"]
    BB101["Block 101\n0x607fa0\n0x607fc7"]
    BB102["Block 102\n0x607fc8\n0x607fcf"]
    BB103["Block 103\n0x607fd0\n0x607ffb"]
    BB104["Block 104\n0x607ffc\n0x608003"]
    BB105["Block 105\n0x608004\n0x608027"]
    BB106["Block 106\n0x608028\n0x60803f"]
    BB107["Block 107\n0x608040\n0x608043"]
    BB108["Block 108\n0x608044\n0x60806f"]
    BB109["Block 109\n0x608070\n0x60808f"]
    BB110["Block 110\n0x608090\n0x6080a3"]
    BB111["Block 111\n0x6080a4\n0x6080c7"]
    BB112["Block 112\n0x6080c8\n0x6080cf"]
    BB113["Block 113\n0x6080d0\n0x6080f7"]
    BB114["Block 114\n0x6080f8\n0x6080ff"]
    BB115["Block 115\n0x608100\n0x60812b"]
    BB116["Block 116\n0x60812c\n0x608133"]
    BB117["Block 117\n0x608134\n0x608157"]
    BB118["Block 118\n0x608158\n0x60816f"]
    BB119["Block 119\n0x608170\n0x60817f"]
    BB120["Block 120\n0x608180\n0x608183"]
    BB121["Block 121\n0x608184\n0x6081d3"]
    BB122["Block 122\n0x6081d4\n0x608207"]
    BB123["Block 123\n0x608208\n0x608227"]
    BB124["Block 124\n0x608228\n0x60823b"]
    BB125["Block 125\n0x60823c\n0x608253"]
    BB126["Block 126\n0x608254\n0x60825b"]
    BB127["Block 127\n0x60825c\n0x608277"]
    BB128["Block 128\n0x608278\n0x60827f"]
    BB129["Block 129\n0x608280\n0x60829f"]
    BB130["Block 130\n0x6082a0\n0x6082a7"]
    BB131["Block 131\n0x6082a8\n0x6082cb"]
    BB132["Block 132\n0x6082cc\n0x6082df"]
    BB133["Block 133\n0x6082e0\n0x6082e3"]
    BB134["Block 134\n0x6082e4\n0x608317"]
    BB135["Block 135\n0x608318\n0x608337"]
    BB136["Block 136\n0x608338\n0x60834b"]
    BB137["Block 137\n0x60834c\n0x608363"]
    BB138["Block 138\n0x608364\n0x60836b"]
    BB139["Block 139\n0x60836c\n0x608387"]
    BB140["Block 140\n0x608388\n0x60838f"]
    BB141["Block 141\n0x608390\n0x6083af"]
    BB142["Block 142\n0x6083b0\n0x6083b7"]
    BB143["Block 143\n0x6083b8\n0x6083db"]
    BB144["Block 144\n0x6083dc\n0x6083ef"]
    BB145["Block 145\n0x6083f0\n0x6083fb"]
    BB146["Block 146\n0x6083fc\n0x608403"]
    BB147["Block 147\n0x608404\n0x60844b"]
    BB148["Block 148\n0x60844c\n0x608477"]
    BB149["Block 149\n0x608478\n0x608497"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB41
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB41
    BB16 -->|"CONDITIONAL JUMP"| BB42
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB18
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB41
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB30
    BB40 -->|"FALL THROUGH"| BB41
    BB42 -->|"CONDITIONAL JUMP"| BB68
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB56
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB44
    BB54 -->|"FALL THROUGH"| BB55
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB56
    BB66 -->|"FALL THROUGH"| BB67
    BB68 -->|"CONDITIONAL JUMP"| BB121
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB82
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB70
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB93
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB88
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB82
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB108
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB100
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB104
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB96
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"UNCONDITIONAL JUMP"| BB119
    BB108 -->|"CONDITIONAL JUMP"| BB110
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB112
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB114
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB116
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB108
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB95
    BB119 -->|"FALL THROUGH"| BB120
    BB121 -->|"CONDITIONAL JUMP"| BB134
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB124
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB126
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB128
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB130
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB132
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB122
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"UNCONDITIONAL JUMP"| BB145
    BB134 -->|"CONDITIONAL JUMP"| BB136
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB138
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB140
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"CONDITIONAL JUMP"| BB142
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"CONDITIONAL JUMP"| BB144
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"CONDITIONAL JUMP"| BB134
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 77 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6075a4 | 0x6075fb | 22 |
| 1 | 0x6075fc | 0x607603 | 2 |
| 2 | 0x607604 | 0x60760b | 2 |
| 3 | 0x60760c | 0x60766f | 25 |
| 4 | 0x607670 | 0x607677 | 2 |
| 5 | 0x607678 | 0x6076b3 | 15 |
| 6 | 0x6076b4 | 0x6076db | 10 |
| 7 | 0x6076dc | 0x6076eb | 4 |
| 8 | 0x6076ec | 0x607717 | 11 |
| 9 | 0x607718 | 0x60771f | 2 |
| 10 | 0x607720 | 0x60774f | 12 |
| 11 | 0x607750 | 0x607757 | 2 |
| 12 | 0x607758 | 0x607783 | 11 |
| 13 | 0x607784 | 0x60778b | 2 |
| 14 | 0x60778c | 0x6077b7 | 11 |
| 15 | 0x6077b8 | 0x6077bb | 1 |
| 16 | 0x6077bc | 0x6077c3 | 2 |
| 17 | 0x6077c4 | 0x6077f3 | 12 |
| 18 | 0x6077f4 | 0x607823 | 12 |
| 19 | 0x607824 | 0x607843 | 8 |
| 20 | 0x607844 | 0x607853 | 4 |
| 21 | 0x607854 | 0x60786b | 6 |
| 22 | 0x60786c | 0x607873 | 2 |
| 23 | 0x607874 | 0x60788f | 7 |
| 24 | 0x607890 | 0x607897 | 2 |
| 25 | 0x607898 | 0x6078b7 | 8 |
| 26 | 0x6078b8 | 0x6078bf | 2 |
| 27 | 0x6078c0 | 0x6078e3 | 9 |
| 28 | 0x6078e4 | 0x6078f3 | 4 |
| 29 | 0x6078f4 | 0x6078f7 | 1 |
| 30 | 0x6078f8 | 0x607927 | 12 |
| 31 | 0x607928 | 0x607947 | 8 |
| 32 | 0x607948 | 0x607957 | 4 |
| 33 | 0x607958 | 0x60796f | 6 |
| 34 | 0x607970 | 0x607977 | 2 |
| 35 | 0x607978 | 0x607993 | 7 |
| 36 | 0x607994 | 0x60799b | 2 |
| 37 | 0x60799c | 0x6079bb | 8 |
| 38 | 0x6079bc | 0x6079c3 | 2 |
| 39 | 0x6079c4 | 0x6079e7 | 9 |
| 40 | 0x6079e8 | 0x6079f7 | 4 |
| 41 | 0x6079f8 | 0x6079ff | 2 |
| 42 | 0x607a00 | 0x607a07 | 2 |
| 43 | 0x607a08 | 0x607a3b | 13 |
| 44 | 0x607a3c | 0x607a63 | 10 |
| 45 | 0x607a64 | 0x607a83 | 8 |
| 46 | 0x607a84 | 0x607a93 | 4 |
| 47 | 0x607a94 | 0x607aab | 6 |
| 48 | 0x607aac | 0x607ab3 | 2 |
| 49 | 0x607ab4 | 0x607acf | 7 |
| 50 | 0x607ad0 | 0x607ad7 | 2 |
| 51 | 0x607ad8 | 0x607af7 | 8 |
| 52 | 0x607af8 | 0x607aff | 2 |
| 53 | 0x607b00 | 0x607b23 | 9 |
| 54 | 0x607b24 | 0x607b33 | 4 |
| 55 | 0x607b34 | 0x607b37 | 1 |
| 56 | 0x607b38 | 0x607b5f | 10 |
| 57 | 0x607b60 | 0x607b7f | 8 |
| 58 | 0x607b80 | 0x607b8f | 4 |
| 59 | 0x607b90 | 0x607ba7 | 6 |
| 60 | 0x607ba8 | 0x607baf | 2 |
| 61 | 0x607bb0 | 0x607bcb | 7 |
| 62 | 0x607bcc | 0x607bd3 | 2 |
| 63 | 0x607bd4 | 0x607bf3 | 8 |
| 64 | 0x607bf4 | 0x607bfb | 2 |
| 65 | 0x607bfc | 0x607c1f | 9 |
| 66 | 0x607c20 | 0x607c2f | 4 |
| 67 | 0x607c30 | 0x607c33 | 1 |
| 68 | 0x607c34 | 0x607c4b | 6 |
| 69 | 0x607c4c | 0x607c9b | 20 |
| 70 | 0x607c9c | 0x607ccf | 13 |
| 71 | 0x607cd0 | 0x607cef | 8 |
| 72 | 0x607cf0 | 0x607d03 | 5 |
| 73 | 0x607d04 | 0x607d1b | 6 |
| 74 | 0x607d1c | 0x607d23 | 2 |
| 75 | 0x607d24 | 0x607d3f | 7 |
| 76 | 0x607d40 | 0x607d47 | 2 |
| 77 | 0x607d48 | 0x607d67 | 8 |
| 78 | 0x607d68 | 0x607d6f | 2 |
| 79 | 0x607d70 | 0x607d93 | 9 |
| 80 | 0x607d94 | 0x607da7 | 5 |
| 81 | 0x607da8 | 0x607dab | 1 |
| 82 | 0x607dac | 0x607ddf | 13 |
| 83 | 0x607de0 | 0x607dff | 8 |
| 84 | 0x607e00 | 0x607e13 | 5 |
| 85 | 0x607e14 | 0x607e2b | 6 |
| 86 | 0x607e2c | 0x607e33 | 2 |
| 87 | 0x607e34 | 0x607e4f | 7 |
| 88 | 0x607e50 | 0x607e57 | 2 |
| 89 | 0x607e58 | 0x607e77 | 8 |
| 90 | 0x607e78 | 0x607e7f | 2 |
| 91 | 0x607e80 | 0x607ea3 | 9 |
| 92 | 0x607ea4 | 0x607eb7 | 5 |
| 93 | 0x607eb8 | 0x607ec3 | 3 |
| 94 | 0x607ec4 | 0x607ecb | 2 |
| 95 | 0x607ecc | 0x607f13 | 18 |
| 96 | 0x607f14 | 0x607f3f | 11 |
| 97 | 0x607f40 | 0x607f5f | 8 |
| 98 | 0x607f60 | 0x607f73 | 5 |
| 99 | 0x607f74 | 0x607f97 | 9 |
| 100 | 0x607f98 | 0x607f9f | 2 |
| 101 | 0x607fa0 | 0x607fc7 | 10 |
| 102 | 0x607fc8 | 0x607fcf | 2 |
| 103 | 0x607fd0 | 0x607ffb | 11 |
| 104 | 0x607ffc | 0x608003 | 2 |
| 105 | 0x608004 | 0x608027 | 9 |
| 106 | 0x608028 | 0x60803f | 6 |
| 107 | 0x608040 | 0x608043 | 1 |
| 108 | 0x608044 | 0x60806f | 11 |
| 109 | 0x608070 | 0x60808f | 8 |
| 110 | 0x608090 | 0x6080a3 | 5 |
| 111 | 0x6080a4 | 0x6080c7 | 9 |
| 112 | 0x6080c8 | 0x6080cf | 2 |
| 113 | 0x6080d0 | 0x6080f7 | 10 |
| 114 | 0x6080f8 | 0x6080ff | 2 |
| 115 | 0x608100 | 0x60812b | 11 |
| 116 | 0x60812c | 0x608133 | 2 |
| 117 | 0x608134 | 0x608157 | 9 |
| 118 | 0x608158 | 0x60816f | 6 |
| 119 | 0x608170 | 0x60817f | 4 |
| 120 | 0x608180 | 0x608183 | 1 |
| 121 | 0x608184 | 0x6081d3 | 20 |
| 122 | 0x6081d4 | 0x608207 | 13 |
| 123 | 0x608208 | 0x608227 | 8 |
| 124 | 0x608228 | 0x60823b | 5 |
| 125 | 0x60823c | 0x608253 | 6 |
| 126 | 0x608254 | 0x60825b | 2 |
| 127 | 0x60825c | 0x608277 | 7 |
| 128 | 0x608278 | 0x60827f | 2 |
| 129 | 0x608280 | 0x60829f | 8 |
| 130 | 0x6082a0 | 0x6082a7 | 2 |
| 131 | 0x6082a8 | 0x6082cb | 9 |
| 132 | 0x6082cc | 0x6082df | 5 |
| 133 | 0x6082e0 | 0x6082e3 | 1 |
| 134 | 0x6082e4 | 0x608317 | 13 |
| 135 | 0x608318 | 0x608337 | 8 |
| 136 | 0x608338 | 0x60834b | 5 |
| 137 | 0x60834c | 0x608363 | 6 |
| 138 | 0x608364 | 0x60836b | 2 |
| 139 | 0x60836c | 0x608387 | 7 |
| 140 | 0x608388 | 0x60838f | 2 |
| 141 | 0x608390 | 0x6083af | 8 |
| 142 | 0x6083b0 | 0x6083b7 | 2 |
| 143 | 0x6083b8 | 0x6083db | 9 |
| 144 | 0x6083dc | 0x6083ef | 5 |
| 145 | 0x6083f0 | 0x6083fb | 3 |
| 146 | 0x6083fc | 0x608403 | 2 |
| 147 | 0x608404 | 0x60844b | 18 |
| 148 | 0x60844c | 0x608477 | 11 |
| 149 | 0x608478 | 0x608497 | 8 |
| 150 | 0x608498 | 0x6084ab | 5 |
| 151 | 0x6084ac | 0x6084cf | 9 |
| 152 | 0x6084d0 | 0x6084d7 | 2 |
| 153 | 0x6084d8 | 0x6084ff | 10 |
| 154 | 0x608500 | 0x608507 | 2 |
| 155 | 0x608508 | 0x608533 | 11 |
| 156 | 0x608534 | 0x60853b | 2 |
| 157 | 0x60853c | 0x60855f | 9 |
| 158 | 0x608560 | 0x608577 | 6 |
| 159 | 0x608578 | 0x60857b | 1 |
| 160 | 0x60857c | 0x6085a7 | 11 |
| 161 | 0x6085a8 | 0x6085c7 | 8 |
| 162 | 0x6085c8 | 0x6085db | 5 |
| 163 | 0x6085dc | 0x6085ff | 9 |
| 164 | 0x608600 | 0x608607 | 2 |
| 165 | 0x608608 | 0x60862f | 10 |
| 166 | 0x608630 | 0x608637 | 2 |
| 167 | 0x608638 | 0x608663 | 11 |
| 168 | 0x608664 | 0x60866b | 2 |
| 169 | 0x60866c | 0x60868f | 9 |
| 170 | 0x608690 | 0x6086a7 | 6 |
| 171 | 0x6086a8 | 0x6086b7 | 4 |
| 172 | 0x6086b8 | 0x6086bb | 1 |
| 173 | 0x6086bc | 0x6086c3 | 2 |
| 174 | 0x6086c4 | 0x6086ef | 11 |
| 175 | 0x6086f0 | 0x60871f | 12 |
| 176 | 0x608720 | 0x60873f | 8 |
| 177 | 0x608740 | 0x60874f | 4 |
| 178 | 0x608750 | 0x608767 | 6 |
| 179 | 0x608768 | 0x60876f | 2 |
| 180 | 0x608770 | 0x60878b | 7 |
| 181 | 0x60878c | 0x608793 | 2 |
| 182 | 0x608794 | 0x6087b3 | 8 |
| 183 | 0x6087b4 | 0x6087bb | 2 |
| 184 | 0x6087bc | 0x6087df | 9 |
| 185 | 0x6087e0 | 0x6087f3 | 5 |
| 186 | 0x6087f4 | 0x6087f7 | 1 |
| 187 | 0x6087f8 | 0x608827 | 12 |
| 188 | 0x608828 | 0x608847 | 8 |
| 189 | 0x608848 | 0x608857 | 4 |
| 190 | 0x608858 | 0x60886f | 6 |
| 191 | 0x608870 | 0x608877 | 2 |
| 192 | 0x608878 | 0x608893 | 7 |
| 193 | 0x608894 | 0x60889b | 2 |
| 194 | 0x60889c | 0x6088bb | 8 |
| 195 | 0x6088bc | 0x6088c3 | 2 |
| 196 | 0x6088c4 | 0x6088e7 | 9 |
| 197 | 0x6088e8 | 0x6088fb | 5 |
| 198 | 0x6088fc | 0x6088ff | 1 |
| 199 | 0x608900 | 0x608907 | 2 |
| 200 | 0x608908 | 0x608933 | 11 |
| 201 | 0x608934 | 0x608963 | 12 |
| 202 | 0x608964 | 0x608983 | 8 |
| 203 | 0x608984 | 0x608993 | 4 |
| 204 | 0x608994 | 0x6089ab | 6 |
| 205 | 0x6089ac | 0x6089b3 | 2 |
| 206 | 0x6089b4 | 0x6089cf | 7 |
| 207 | 0x6089d0 | 0x6089d7 | 2 |
| 208 | 0x6089d8 | 0x6089f7 | 8 |
| 209 | 0x6089f8 | 0x6089ff | 2 |
| 210 | 0x608a00 | 0x608a23 | 9 |
| 211 | 0x608a24 | 0x608a37 | 5 |
| 212 | 0x608a38 | 0x608a3b | 1 |
| 213 | 0x608a3c | 0x608a6b | 12 |
| 214 | 0x608a6c | 0x608a8b | 8 |
| 215 | 0x608a8c | 0x608a9b | 4 |
| 216 | 0x608a9c | 0x608ab3 | 6 |
| 217 | 0x608ab4 | 0x608abb | 2 |
| 218 | 0x608abc | 0x608ad7 | 7 |
| 219 | 0x608ad8 | 0x608adf | 2 |
| 220 | 0x608ae0 | 0x608aff | 8 |
| 221 | 0x608b00 | 0x608b07 | 2 |
| 222 | 0x608b08 | 0x608b2b | 9 |
| 223 | 0x608b2c | 0x608b3f | 5 |
| 224 | 0x608b40 | 0x608b43 | 1 |
| 225 | 0x608b44 | 0x608b47 | 1 |
| 226 | 0x608b48 | 0x608b6f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 13 | 14 |
| 13 | 16 |
| 16 | 17 |
| 16 | 19 |
| 19 | 20 |
| 19 | 22 |
| 22 | 23 |
| 22 | 25 |
| 25 | 26 |
| 25 | 28 |
| 31 | 32 |
| 31 | 34 |
| 34 | 35 |
| 34 | 37 |
| 37 | 38 |

---

[Next part →](CWorld_GetIsLineOfSightClear_0x6075a4_2.md)