# Function: `ProcessLineOfSight`

> **Qualified Name:** `CWorld::ProcessLineOfSight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x608c7c` |
| **Signature** | `bool ProcessLineOfSight(CVector * vecStart, CVector * vecEnd, CColPoint * colPoint, CEntity * * refEntityPtr, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera, bool bShootThroughStuff)` |
| **Return Type** | `bool` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1109 |
| **Body Range** | `0x608c7c` .. `0x609dcf` |

## Function Metadata

**Comment:**

World.cpp:831
DWARF DIE: acd880
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x608c7c
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: bool ProcessLineOfSight(CVector * vecStart, CVector * vecEnd, CColPoint * colPoint, CEntity * * refEntityPtr, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, bool bIgnoreSomeObjectsForCamera, bool bShootThroughStuff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x60ce20 | CWorld
 * CALLEE: CColLine @ 0x3281a0 | CColLine
 * CALLEE: ProcessLineOfSightSector @ 0x609dd0 | CWorld
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: CColPoint * | CColPoint
 * TYPE: CEntity * * | CEntity
 * TYPE: float | float
 */

/* World.cpp:831
   DWARF DIE: acd880
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWorld::ProcessLineOfSight
               (CVector *vecStart,CVector *vecEnd,CColPoint *colPoint,CEntity **refEntityPtr,
               bool bCheckBuildings,bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,
               bool bCheckDummies,bool bSeeThroughStuff,bool bIgnoreSomeObjectsForCamera,
               bool bShootThroughStuff)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  CColLine CStack_a0;
  float local_74;
  
                    /* Unresolved local var: int32 nStartX@[???]
                       Unresolved local var: int32 nStartY@[???]
                       Unresolved local var: int32 nEndX@[???]
                       Unresolved local var: int32 nEndY@[???]
                       Unresolved local var: float fRatio@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  if (ms_nCurrentScanCode == 0xffff) {
    ClearScanCodes();
    ms_nCurrentScanCode = 1;
  }
  else {
    ms_nCurrentScanCode = ms_nCurrentScanCode + 1;
  }
  ms_iProcessLineNumCrossings = 0;
  *refEntityPtr = (CEntity *)0x0;
  fVar11 = (vecStart->super_RwV3d).x;
  fVar12 = (vecStart->super_RwV3d).y;
  fVar13 = (vecEnd->super_RwV3d).x;
  fVar14 = (vecEnd->super_RwV3d).y;
  uVar5 = (uint)(fVar11 / 50.0 + 60.0);
  uVar10 = (uint)(fVar12 / 50.0 + 60.0);
  uVar4 = (uint)(fVar13 / 50.0 + 60.0);
  uVar3 = (uint)(fVar14 / 50.0 + 60.0);
  local_74 = 1.0;
  uVar7 = (int)uVar5 >> 0x1f;
  if ((uVar5 == uVar4) && (uVar10 == uVar3)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: bool ret@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
    uVar7 = uVar5 & (uVar7 ^ 0xffffffff);
    uVar3 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
    if (0x76 < (int)uVar7) {
      uVar7 = 0x77;
    }
    if (0x76 < (int)uVar3) {
      uVar3 = 0x77;
    }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
    CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
    bVar2 = ProcessLineOfSightSector
                      (ms_aSectors + (uVar7 + uVar3 * 0x78),
                       ms_aRepeatSectors + (uVar5 & 0xf | (uVar10 & 0xf) << 4),&CStack_a0,colPoint,
                       &local_74,refEntityPtr,bCheckBuildings,bCheckVehicles,bCheckPeds,
                       bCheckObjects,bCheckDummies,bSeeThroughStuff,bIgnoreSomeObjectsForCamera,
                       bShootThroughStuff);
  }
  else {
    if (uVar5 == uVar4) {
      uVar7 = uVar5 & (uVar7 ^ 0xffffffff);
      if (0x76 < (int)uVar7) {
        uVar7 = 0x77;
      }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 y@[???] */
      uVar4 = uVar10 << 4;
      if ((int)uVar10 < (int)uVar3) {
        do {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar6 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
          if (0x76 < (int)uVar6) {
            uVar6 = 0x77;
          }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
          ProcessLineOfSightSector
                    (ms_aSectors + (uVar7 + uVar6 * 0x78),
                     ms_aRepeatSectors + (uVar4 & 0xf0 | uVar5 & 0xf),&CStack_a0,colPoint,&local_74,
                     refEntityPtr,bCheckBuildings,bCheckVehicles,bCheckPeds,bCheckObjects,
                     bCheckDummies,bSeeThroughStuff,bIgnoreSomeObjectsForCamera,bShootThroughStuff);
          uVar4 = uVar4 + 0x10;
          bVar2 = (int)uVar10 < (int)uVar3;
          uVar10 = uVar10 + 1;
        } while (bVar2);
      }
      else {
        do {
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 y@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar6 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
          if (0x76 < (int)uVar6) {
            uVar6 = 0x77;
          }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
          ProcessLineOfSightSector
                    (ms_aSectors + (uVar7 + uVar6 * 0x78),
                     ms_aRepeatSectors + (uVar4 & 0xf0 | uVar5 & 0xf),&CStack_a0,colPoint,&local_74,
                     refEntityPtr,bCheckBuildings,bCheckVehicles,bCheckPeds,bCheckObjects,
                     bCheckDummies,bSeeThroughStuff,bIgnoreSomeObjectsForCamera,bShootThroughStuff);
          uVar4 = uVar4 - 0x10;
          bVar2 = (int)uVar3 < (int)uVar10;
          uVar10 = uVar10 - 1;
        } while (bVar2);
      }
    }
    else if (uVar10 == uVar3) {
      uVar7 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
      if (0x76 < (int)uVar7) {
        uVar7 = 0x77;
      }
      uVar10 = (uVar10 & 0xf) << 4;
      if ((int)uVar5 < (int)uVar4) {
        do {
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 x@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar3 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
          if (0x76 < (int)uVar3) {
            uVar3 = 0x77;
          }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
          ProcessLineOfSightSector
                    (ms_aSectors + (uVar3 + uVar7 * 0x78),ms_aRepeatSectors + (uVar5 & 0xf | uVar10)
                     ,&CStack_a0,colPoint,&local_74,refEntityPtr,bCheckBuildings,bCheckVehicles,
                     bCheckPeds,bCheckObjects,bCheckDummies,bSeeThroughStuff,
                     bIgnoreSomeObjectsForCamera,bShootThroughStuff);
          bVar2 = (int)uVar5 < (int)uVar4;
          uVar5 = uVar5 + 1;
        } while (bVar2);
      }
      else {
        do {
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 x@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar3 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
          if (0x76 < (int)uVar3) {
            uVar3 = 0x77;
          }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
          ProcessLineOfSightSector
                    (ms_aSectors + (uVar3 + uVar7 * 0x78),ms_aRepeatSectors + (uVar5 & 0xf | uVar10)
                     ,&CStack_a0,colPoint,&local_74,refEntityPtr,bCheckBuildings,bCheckVehicles,
                     bCheckPeds,bCheckObjects,bCheckDummies,bSeeThroughStuff,
                     bIgnoreSomeObjectsForCamera,bShootThroughStuff);
          bVar2 = (int)uVar4 < (int)uVar5;
          uVar5 = uVar5 - 1;
        } while (bVar2);
      }
    }
    else {
      fVar14 = (fVar14 - fVar12) / (fVar13 - fVar11);
      if (fVar13 <= fVar11) {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: int32 StartTileX@[???]
                       Unresolved local var: int32 CurrentYTile@[???]
                       Unresolved local var: int32 EndTileX@[???]
                       Unresolved local var: int32 LastYTile@[???]
                       Unresolved local var: float DiCo@[???]
                       Unresolved local var: float YWithThisX@[???]
                       Unresolved local var: int32 NextYTile@[???] */
        uVar7 = uVar5 & (uVar7 ^ 0xffffffff);
        uVar6 = (uint)((fVar12 + ((float)(int)(uVar5 - 0x3c) * 50.0 - fVar11) * fVar14) / 50.0 +
                      60.0);
        if (0x76 < (int)uVar7) {
          uVar7 = 0x77;
        }
                    /* Begin: lexical_block_7_0 - Disjoint
                       Unresolved local var: int32 LoopYTile@[???] */
        uVar9 = uVar10 << 4;
        if ((int)uVar10 < (int)uVar6) {
          do {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
            uVar8 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar8) {
              uVar8 = 0x77;
            }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
            CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
            ProcessLineOfSightSector
                      (ms_aSectors + (uVar7 + uVar8 * 0x78),
                       ms_aRepeatSectors + (uVar9 & 0xf0 | uVar5 & 0xf),&CStack_a0,colPoint,
                       &local_74,refEntityPtr,bCheckBuildings,bCheckVehicles,bCheckPeds,
                       bCheckObjects,bCheckDummies,bSeeThroughStuff,bIgnoreSomeObjectsForCamera,
                       bShootThroughStuff);
            uVar9 = uVar9 + 0x10;
            bVar2 = (int)uVar10 < (int)uVar6;
            uVar10 = uVar10 + 1;
          } while (bVar2);
        }
        else {
          do {
                    /* Begin: lexical_block_7_1
                       Unresolved local var: int32 LoopYTile@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
            uVar8 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar8) {
              uVar8 = 0x77;
            }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
            CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
            ProcessLineOfSightSector
                      (ms_aSectors + (uVar7 + uVar8 * 0x78),
                       ms_aRepeatSectors + (uVar9 & 0xf0 | uVar5 & 0xf),&CStack_a0,colPoint,
                       &local_74,refEntityPtr,bCheckBuildings,bCheckVehicles,bCheckPeds,
                       bCheckObjects,bCheckDummies,bSeeThroughStuff,bIgnoreSomeObjectsForCamera,
                       bShootThroughStuff);
            uVar9 = uVar9 - 0x10;
            bVar2 = (int)uVar6 < (int)uVar10;
            uVar10 = uVar10 - 1;
          } while (bVar2);
        }
        while (uVar7 = uVar6, uVar10 = uVar5 - 1, (int)uVar4 < (int)uVar10) {
          uVar9 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
          uVar6 = (uint)(((vecStart->super_RwV3d).y +
                         ((float)(int)(uVar5 - 0x3d) * 50.0 - (vecStart->super_RwV3d).x) * fVar14) /
                         50.0 + 60.0);
          if (0x76 < (int)uVar9) {
            uVar9 = 0x77;
          }
                    /* Begin: lexical_block_7_2_0 - Disjoint
                       Unresolved local var: int32 LoopYTile@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar8 = uVar7 << 4;
          uVar5 = uVar10;
          if ((int)uVar7 < (int)uVar6) {
            do {
              uVar1 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
              if (0x76 < (int)uVar1) {
                uVar1 = 0x77;
              }
              CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
              ProcessLineOfSightSector
                        (ms_aSectors + (uVar9 + uVar1 * 0x78),
                         ms_aRepeatSectors + (uVar8 & 0xf0 | uVar10 & 0xf),&CStack_a0,colPoint,
                         &local_74,refEntityPtr,bCheckBuildings,bCheckVehicles,bCheckPeds,
                         bCheckObjects,bCheckDummies,bSeeThroughStuff,bIgnoreSomeObjectsForCamera,
                         bShootThroughStuff);
              uVar8 = uVar8 + 0x10;
              bVar2 = (int)uVar7 < (int)uVar6;
              uVar7 = uVar7 + 1;
            } while (bVar2);
          }
          else {
            do {
                    /* Begin: lexical_block_7_2_1
                       Unresolved local var: int32 LoopYTile@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
              uVar1 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
              if (0x76 < (int)uVar1) {
                uVar1 = 0x77;
              }
              CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
              ProcessLineOfSightSector
                        (ms_aSectors + (uVar9 + uVar1 * 0x78),
                         ms_aRepeatSectors + (uVar8 & 0xf0 | uVar10 & 0xf),&CStack_a0,colPoint,
                         &local_74,refEntityPtr,bCheckBuildings,bCheckVehicles,bCheckPeds,
                         bCheckObjects,bCheckDummies,bSeeThroughStuff,bIgnoreSomeObjectsForCamera,
                         bShootThroughStuff);
              uVar8 = uVar8 - 0x10;
              bVar2 = (int)uVar6 < (int)uVar7;
              uVar7 = uVar7 - 1;
            } while (bVar2);
          }
        }
        uVar5 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
        if (0x76 < (int)uVar5) {
          uVar5 = 0x77;
        }
                    /* Begin: lexical_block_7_3 - Disjoint
                       Unresolved local var: int32 LoopYTile@[???] */
        uVar10 = uVar7 << 4;
        if ((int)uVar7 < (int)uVar3) {
          do {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
            uVar6 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar6) {
              uVar6 = 0x77;
            }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
            CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
            ProcessLineOfSightSector
                      (ms_aSectors + (uVar5 + uVar6 * 0x78),
                       ms_aRepeatSectors + (uVar10 & 0xf0 | uVar4 & 0xf),&CStack_a0,colPoint,
                       &local_74,refEntityPtr,bCheckBuildings,bCheckVehicles,bCheckPeds,
                       bCheckObjects,bCheckDummies,bSeeThroughStuff,bIgnoreSomeObjectsForCamera,
                       bShootThroughStuff);
            uVar10 = uVar10 + 0x10;
            bVar2 = (int)uVar7 < (int)uVar3;
            uVar7 = uVar7 + 1;
          } while (bVar2);
        }
        else {
          do {
                    /* Begin: lexical_block_7_4
                       Unresolved local var: int32 LoopYTile@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
            uVar6 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar6) {
              uVar6 = 0x77;
            }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
            CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
            ProcessLineOfSightSector
                      (ms_aSectors + (uVar5 + uVar6 * 0x78),
                       ms_aRepeatSectors + (uVar10 & 0xf0 | uVar4 & 0xf),&CStack_a0,colPoint,
                       &local_74,refEntityPtr,bCheckBuildings,bCheckVehicles,bCheckPeds,
                       bCheckObjects,bCheckDummies,bSeeThroughStuff,bIgnoreSomeObjectsForCamera,
                       bShootThroughStuff);
            uVar10 = uVar10 - 0x10;
            bVar2 = (int)uVar3 < (int)uVar7;
            uVar7 = uVar7 - 1;
          } while (bVar2);
        }
      }
      else {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: int32 StartTileX@[???]
                       Unresolved local var: int32 CurrentYTile@[???]
                       Unresolved local var: int32 EndTileX@[???]
                       Unresolved local var: int32 LastYTile@[???]
                       Unresolved local var: float DiCo@[???]
                       Unresolved local var: float YWithThisX@[???]
                       Unresolved local var: int32 NextYTile@[???] */
        uVar7 = uVar5 & (uVar7 ^ 0xffffffff);
        uVar6 = (uint)((fVar12 + ((float)(int)(uVar5 - 0x3b) * 50.0 - fVar11) * fVar14) / 50.0 +
                      60.0);
        if (0x76 < (int)uVar7) {
          uVar7 = 0x77;
        }
                    /* Begin: lexical_block_6_0 - Disjoint
                       Unresolved local var: int32 LoopYTile@[???] */
        uVar9 = uVar10 << 4;
        if ((int)uVar10 < (int)uVar6) {
          do {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
            uVar8 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar8) {
              uVar8 = 0x77;
            }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
            CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
            ProcessLineOfSightSector
                      (ms_aSectors + (uVar7 + uVar8 * 0x78),
                       ms_aRepeatSectors + (uVar9 & 0xf0 | uVar5 & 0xf),&CStack_a0,colPoint,
                       &local_74,refEntityPtr,bCheckBuildings,bCheckVehicles,bCheckPeds,
                       bCheckObjects,bCheckDummies,bSeeThroughStuff,bIgnoreSomeObjectsForCamera,
                       bShootThroughStuff);
            uVar9 = uVar9 + 0x10;
            bVar2 = (int)uVar10 < (int)uVar6;
            uVar10 = uVar10 + 1;
          } while (bVar2);
        }
        else {
          do {
                    /* Begin: lexical_block_6_1
                       Unresolved local var: int32 LoopYTile@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
            uVar8 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar8) {
              uVar8 = 0x77;
            }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
            CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
            ProcessLineOfSightSector
                      (ms_aSectors + (uVar7 + uVar8 * 0x78),
                       ms_aRepeatSectors + (uVar9 & 0xf0 | uVar5 & 0xf),&CStack_a0,colPoint,
                       &local_74,refEntityPtr,bCheckBuildings,bCheckVehicles,bCheckPeds,
                       bCheckObjects,bCheckDummies,bSeeThroughStuff,bIgnoreSomeObjectsForCamera,
                       bShootThroughStuff);
            uVar9 = uVar9 - 0x10;
            bVar2 = (int)uVar6 < (int)uVar10;
            uVar10 = uVar10 - 1;
          } while (bVar2);
        }
        uVar7 = uVar5 + 1;
                    /* Begin: lexical_block_6_2
                       Unresolved local var: int32 LoopXTile@[???] */
        uVar10 = uVar6;
        if ((int)uVar7 < (int)uVar4) {
          do {
            uVar9 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
            uVar10 = (uint)(((vecStart->super_RwV3d).y +
                            ((float)(int)(uVar5 - 0x3a) * 50.0 - (vecStart->super_RwV3d).x) * fVar14
                            ) / 50.0 + 60.0);
            if (0x76 < (int)uVar9) {
              uVar9 = 0x77;
            }
                    /* Begin: lexical_block_6_2_0 - Disjoint
                       Unresolved local var: int32 LoopYTile@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
            uVar5 = uVar6 << 4;
            if ((int)uVar6 < (int)uVar10) {
              do {
                uVar8 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
                if (0x76 < (int)uVar8) {
                  uVar8 = 0x77;
                }
                CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                ProcessLineOfSightSector
                          (ms_aSectors + (uVar9 + uVar8 * 0x78),
                           ms_aRepeatSectors + (uVar5 & 0xf0 | uVar7 & 0xf),&CStack_a0,colPoint,
                           &local_74,refEntityPtr,bCheckBuildings,bCheckVehicles,bCheckPeds,
                           bCheckObjects,bCheckDummies,bSeeThroughStuff,bIgnoreSomeObjectsForCamera,
                           bShootThroughStuff);
                uVar5 = uVar5 + 0x10;
                bVar2 = (int)uVar6 < (int)uVar10;
                uVar6 = uVar6 + 1;
              } while (bVar2);
            }
            else {
              do {
                    /* Begin: lexical_block_6_2_1
                       Unresolved local var: int32 LoopYTile@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
                uVar8 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
                if (0x76 < (int)uVar8) {
                  uVar8 = 0x77;
                }
                CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
                ProcessLineOfSightSector
                          (ms_aSectors + (uVar9 + uVar8 * 0x78),
                           ms_aRepeatSectors + (uVar5 & 0xf0 | uVar7 & 0xf),&CStack_a0,colPoint,
                           &local_74,refEntityPtr,bCheckBuildings,bCheckVehicles,bCheckPeds,
                           bCheckObjects,bCheckDummies,bSeeThroughStuff,bIgnoreSomeObjectsForCamera,
                           bShootThroughStuff);
                uVar5 = uVar5 - 0x10;
                bVar2 = (int)uVar10 < (int)uVar6;
                uVar6 = uVar6 - 1;
              } while (bVar2);
            }
            uVar9 = uVar7 + 1;
            uVar5 = uVar7;
            uVar7 = uVar9;
            uVar6 = uVar10;
          } while (uVar9 != uVar4);
        }
        uVar7 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
        if (0x76 < (int)uVar7) {
          uVar7 = 0x77;
        }
                    /* Begin: lexical_block_6_3 - Disjoint
                       Unresolved local var: int32 LoopYTile@[???] */
        uVar5 = uVar10 << 4;
        if ((int)uVar10 < (int)uVar3) {
          do {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
            uVar6 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar6) {
              uVar6 = 0x77;
            }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
            CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
            ProcessLineOfSightSector
                      (ms_aSectors + (uVar7 + uVar6 * 0x78),
                       ms_aRepeatSectors + (uVar5 & 0xf0 | uVar4 & 0xf),&CStack_a0,colPoint,
                       &local_74,refEntityPtr,bCheckBuildings,bCheckVehicles,bCheckPeds,
                       bCheckObjects,bCheckDummies,bSeeThroughStuff,bIgnoreSomeObjectsForCamera,
                       bShootThroughStuff);
            uVar5 = uVar5 + 0x10;
            bVar2 = (int)uVar10 < (int)uVar3;
            uVar10 = uVar10 + 1;
          } while (bVar2);
        }
        else {
          do {
                    /* Begin: lexical_block_6_4
                       Unresolved local var: int32 LoopYTile@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
            uVar6 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
            if (0x76 < (int)uVar6) {
              uVar6 = 0x77;
            }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
            CColLine::CColLine(&CStack_a0,vecStart,vecEnd);
            ProcessLineOfSightSector
                      (ms_aSectors + (uVar7 + uVar6 * 0x78),
                       ms_aRepeatSectors + (uVar5 & 0xf0 | uVar4 & 0xf),&CStack_a0,colPoint,
                       &local_74,refEntityPtr,bCheckBuildings,bCheckVehicles,bCheckPeds,
                       bCheckObjects,bCheckDummies,bSeeThroughStuff,bIgnoreSomeObjectsForCamera,
                       bShootThroughStuff);
            uVar5 = uVar5 - 0x10;
            bVar2 = (int)uVar3 < (int)uVar10;
            uVar10 = uVar10 - 1;
          } while (bVar2);
        }
      }
    }
    bVar2 = local_74 < 1.0;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x608cd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1 | `0x608cdc` | **CBRANCH** | `` | `(ram, 0x608ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x608ce0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 3 | `0x608ce4` | **BRANCH** | `` | `(ram, 0x608cf4, 1)` | Unconditional jump to target address |
| 4 | `0x608ce8` | **CALL** | `` | `(ram, 0x60ce20, 8)` | Direct function call |
| 5 | `0x608ce8` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x608ce8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x608cf0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 8 | `0x608cf4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x608d0c` | **COPY** | `(ram, 0xcdcb04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x608d10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x608d10` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x608d10` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x608d14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b89, 8)` | Load value from memory address |
| 14 | `0x608d14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x608d14` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x608d14` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x608d14` | **PTRSUB** | `(unique, 0x10000b89, 8)` | `(unique, 0x1000087f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x608d14` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000887, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x608d1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b99, 8)` | Load value from memory address |
| 20 | `0x608d1c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 21 | `0x608d1c` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x608d1c` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x608d1c` | **PTRSUB** | `(unique, 0x10000b99, 8)` | `(unique, 0x10000897, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x608d1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000089f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x608d24` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 26 | `0x608d28` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 27 | `0x608d2c` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 28 | `0x608d30` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 29 | `0x608d34` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 30 | `0x608d38` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 31 | `0x608d3c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 32 | `0x608d4c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 33 | `0x608d50` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 34 | `0x608d54` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 35 | `0x608d58` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 36 | `0x608d5c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 37 | `0x608d64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 38 | `0x608d68` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 39 | `0x608d70` | **CBRANCH** | `` | `(ram, 0x608e30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x608d70` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000c58, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 41 | `0x608d70` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000c5c, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 42 | `0x608d70` | **CAST** | `(unique, 0x10000c58, 4)` | `(register, 0x4078, 4)` | Type cast without changing bit representation |
| 43 | `0x608d70` | **CAST** | `(unique, 0x10000c5c, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 44 | `0x608d74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 45 | `0x608d78` | **CBRANCH** | `` | `(ram, 0x608e30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x608d7c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 47 | `0x608d7c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4078, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 48 | `0x608d84` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 49 | `0x608d84` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 50 | `0x608d8c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000dec, 4)` | Signed integer less-than (<) |
| 51 | `0x608d8c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x608d8c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 53 | `0x608d8c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x608d8c` | **CAST** | `(unique, 0x10000dec, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 55 | `0x608d94` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000df0, 4)` | Signed integer less-than (<) |
| 56 | `0x608d94` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x608d94` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 58 | `0x608d94` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x608d94` | **CAST** | `(unique, 0x10000df0, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 60 | `0x608d9c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 61 | `0x608d9c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 62 | `0x608db4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0xf, 4)` | Bitwise AND |
| 63 | `0x608db8` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x1000045c, 4)` | Bitwise OR |
| 64 | `0x608db8` | **INT_LEFT** | `(unique, 0x1000045c, 4)` | `(unique, 0x10000679, 4), (const, 0x4, 4)` | Left bit shift |
| 65 | `0x608db8` | **INT_AND** | `(unique, 0x10000679, 4)` | `(register, 0x40c0, 4), (const, 0xf, 4)` | Bitwise AND |
| 66 | `0x608dc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x608dd0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x608dd0` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x608dd0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000076f, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x608dd4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x608dd4` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x608dd4` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x100007f7, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x608dd8` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 74 | `0x608dd8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x608dd8` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x608dd8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x608e00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x608e04` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x608e28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (uni...` | Direct function call |
| 80 | `0x608e28` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x608e28` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x608e28` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x608e2c` | **BRANCH** | `` | `(ram, 0x609da4, 1)` | Unconditional jump to target address |
| 84 | `0x608e30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 85 | `0x608e50` | **CBRANCH** | `` | `(ram, 0x608f50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x608e54` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 87 | `0x608e54` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4078, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 88 | `0x608e60` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000dc0, 4)` | Signed integer less-than (<) |
| 89 | `0x608e60` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x608e60` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 91 | `0x608e60` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x608e60` | **CAST** | `(unique, 0x10000dc0, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 93 | `0x608e64` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0xf, 4)` | Bitwise AND |
| 94 | `0x608e74` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x4, 4)` | Left bit shift |
| 95 | `0x608e78` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000dc4, 4), (unique, 0x10000dc8, 4)` | Signed integer less-than (<) |
| 96 | `0x608e78` | **CBRANCH** | `` | `(ram, 0x609058, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 97 | `0x608e78` | **CAST** | `(unique, 0x10000dc4, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 98 | `0x608e78` | **CAST** | `(unique, 0x10000dc8, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 99 | `0x608e88` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000ddc, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 100 | `0x608e88` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 101 | `0x608e88` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 102 | `0x608e88` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000bfc, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x608e88` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x608e88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x608e88` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x608e88` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x608e88` | **CAST** | `(unique, 0x10000ddc, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 108 | `0x608e90` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000de0, 4)` | Signed integer less-than (<) |
| 109 | `0x608e90` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x608e90` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 111 | `0x608e90` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x608e90` | **CAST** | `(unique, 0x10000de0, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 113 | `0x608e98` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 114 | `0x608e98` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 115 | `0x608ea4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf0, 4)` | Bitwise AND |
| 116 | `0x608ea8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 117 | `0x608eac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x608eb0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x608eb0` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x608eb0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000777, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x608ec4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x608ec4` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x608ec4` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x100007ff, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x608ec8` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 125 | `0x608ec8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x608ec8` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x608ec8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x608f04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x608f08` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x608f28` | **CALL** | `` | `(ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (uni...` | Direct function call |
| 131 | `0x608f28` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x608f28` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x608f28` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x608f40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 135 | `0x608f44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer addition |
| 136 | `0x608f48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000de4, 4), (unique, 0x10000de8, 4)` | Signed integer less-than (<) |
| 137 | `0x608f48` | **CBRANCH** | `` | `(ram, 0x608e88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 138 | `0x608f48` | **COPY** | `(unique, 0x10000bfc, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 139 | `0x608f48` | **CAST** | `(unique, 0x10000de4, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 140 | `0x608f48` | **CAST** | `(unique, 0x10000de8, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 141 | `0x608f50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 142 | `0x608f58` | **CBRANCH** | `` | `(ram, 0x609128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x608f5c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 144 | `0x608f5c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 145 | `0x608f6c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000d94, 4)` | Signed integer less-than (<) |
| 146 | `0x608f6c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x608f6c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 148 | `0x608f6c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x608f6c` | **CAST** | `(unique, 0x10000d94, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 150 | `0x608f74` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 151 | `0x608f78` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000699, 4), (const, 0x4, 4)` | Left bit shift |
| 152 | `0x608f78` | **INT_AND** | `(unique, 0x10000699, 4)` | `(register, 0x40c0, 4), (const, 0xf, 4)` | Bitwise AND |
| 153 | `0x608f84` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000d98, 4), (unique, 0x10000d9c, 4)` | Signed integer less-than (<) |
| 154 | `0x608f84` | **CBRANCH** | `` | `(ram, 0x60924c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 155 | `0x608f84` | **CAST** | `(unique, 0x10000d98, 4)` | `(register, 0x4078, 4)` | Type cast without changing bit representation |
| 156 | `0x608f84` | **CAST** | `(unique, 0x10000d9c, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 157 | `0x608f90` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x10000be4, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x608f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x608f90` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x608f90` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x608f94` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000db0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 162 | `0x608f94` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 163 | `0x608f94` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4078, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 164 | `0x608f94` | **CAST** | `(unique, 0x10000db0, 4)` | `(register, 0x4078, 4)` | Type cast without changing bit representation |
| 165 | `0x608fa0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000db4, 4)` | Signed integer less-than (<) |
| 166 | `0x608fa0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 167 | `0x608fa0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 168 | `0x608fa0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x608fa0` | **CAST** | `(unique, 0x10000db4, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 170 | `0x608fa4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 171 | `0x608fa8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 172 | `0x608fa8` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x608fa8` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000077f, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x608fb8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0xf, 4)` | Bitwise AND |
| 175 | `0x608fbc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 176 | `0x608fc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x608fc8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 178 | `0x608fc8` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x608fc8` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x10000807, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x608fd0` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 181 | `0x608fd0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x608fd0` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x608fd0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x60900c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x609010` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x609038` | **CALL** | `` | `(ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (uni...` | Direct function call |
| 187 | `0x609038` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x609038` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x609038` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x609048` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 191 | `0x609050` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000db8, 4), (unique, 0x10000dbc, 4)` | Signed integer less-than (<) |
| 192 | `0x609050` | **CBRANCH** | `` | `(ram, 0x608f90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 193 | `0x609050` | **COPY** | `(unique, 0x10000be4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 194 | `0x609050` | **CAST** | `(unique, 0x10000db8, 4)` | `(register, 0x4078, 4)` | Type cast without changing bit representation |
| 195 | `0x609050` | **CAST** | `(unique, 0x10000dbc, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 196 | `0x609064` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000dcc, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 197 | `0x609064` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 198 | `0x609064` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 199 | `0x609064` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000bf8, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x609064` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x78c00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x609064` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x609064` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x609064` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x609064` | **CAST** | `(unique, 0x10000dcc, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 205 | `0x60906c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000dd0, 4)` | Signed integer less-than (<) |
| 206 | `0x60906c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x60906c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 208 | `0x60906c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x60906c` | **CAST** | `(unique, 0x10000dd0, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 210 | `0x609074` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 211 | `0x609074` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 212 | `0x609080` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf0, 4)` | Bitwise AND |
| 213 | `0x609084` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 214 | `0x609088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x60908c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 216 | `0x60908c` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x60908c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000787, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x6090a0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 219 | `0x6090a0` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6090a0` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x1000080f, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x6090a4` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 222 | `0x6090a4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6090a4` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6090a4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6090d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6090dc` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x609100` | **CALL** | `` | `(ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (uni...` | Direct function call |
| 228 | `0x609100` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x609100` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x609100` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x609118` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer subtraction |
| 232 | `0x60911c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer subtraction |
| 233 | `0x609120` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000dd4, 4), (unique, 0x10000dd8, 4)` | Signed integer less-than (<) |
| 234 | `0x609120` | **CBRANCH** | `` | `(ram, 0x609064, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 235 | `0x609120` | **COPY** | `(unique, 0x10000bf8, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 236 | `0x609120` | **CAST** | `(unique, 0x10000dd4, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 237 | `0x609120` | **CAST** | `(unique, 0x10000dd8, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 238 | `0x609128` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 239 | `0x60912c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 240 | `0x609134` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point division |
| 241 | `0x60913c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 242 | `0x60913c` | **CBRANCH** | `` | `(ram, 0x60931c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x60913c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000c60, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 244 | `0x60913c` | **CAST** | `(unique, 0x10000c60, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 245 | `0x609140` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0x3b, 4)` | Integer subtraction |
| 246 | `0x609144` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000cfc, 4)` | P-code operation |
| 247 | `0x609144` | **CAST** | `(unique, 0x10000cfc, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 248 | `0x609148` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 249 | `0x609148` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 250 | `0x60914c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 251 | `0x60914c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 252 | `0x609150` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 253 | `0x609154` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 254 | `0x609154` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4078, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 255 | `0x609158` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 256 | `0x609164` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 257 | `0x609168` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000d00, 4)` | Signed integer less-than (<) |
| 258 | `0x609168` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 259 | `0x609168` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 260 | `0x609168` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x609168` | **CAST** | `(unique, 0x10000d00, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 262 | `0x609170` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0xf, 4)` | Bitwise AND |
| 263 | `0x609174` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x4, 4)` | Left bit shift |
| 264 | `0x60917c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000d04, 4), (unique, 0x10000d08, 4)` | Signed integer less-than (<) |
| 265 | `0x60917c` | **CBRANCH** | `` | `(ram, 0x609428, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 266 | `0x60917c` | **CAST** | `(unique, 0x10000d04, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 267 | `0x60917c` | **CAST** | `(unique, 0x10000d08, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 268 | `0x60918c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000d1c, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 269 | `0x60918c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 270 | `0x60918c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 271 | `0x60918c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000bf4, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x60918c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x22f00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x60918c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x60918c` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x60918c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x60918c` | **CAST** | `(unique, 0x10000d1c, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 277 | `0x609194` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000d20, 4)` | Signed integer less-than (<) |
| 278 | `0x609194` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 279 | `0x609194` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 280 | `0x609194` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x609194` | **CAST** | `(unique, 0x10000d20, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 282 | `0x60919c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 283 | `0x60919c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 284 | `0x6091a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0xf0, 4)` | Bitwise AND |
| 285 | `0x6091ac` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 286 | `0x6091b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6091b4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 288 | `0x6091b4` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6091b4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000078f, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x6091c8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 291 | `0x6091c8` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6091c8` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x10000817, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x6091cc` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 294 | `0x6091cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6091cc` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6091cc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x609200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x609204` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x609228` | **CALL** | `` | `(ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (uni...` | Direct function call |
| 300 | `0x609228` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x609228` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x609228` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x609, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x60923c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 304 | `0x609240` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x10, 4)` | Integer addition |
| 305 | `0x609244` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000d24, 4), (unique, 0x10000d28, 4)` | Signed integer less-than (<) |
| 306 | `0x609244` | **CBRANCH** | `` | `(ram, 0x60918c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 307 | `0x609244` | **COPY** | `(unique, 0x10000bf4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 308 | `0x609244` | **CAST** | `(unique, 0x10000d24, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 309 | `0x609244` | **CAST** | `(unique, 0x10000d28, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 310 | `0x609258` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x10000be0, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x609258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x609258` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x609258` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x60925c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000da0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 315 | `0x60925c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 316 | `0x60925c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4078, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 317 | `0x60925c` | **CAST** | `(unique, 0x10000da0, 4)` | `(register, 0x4078, 4)` | Type cast without changing bit representation |
| 318 | `0x609268` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000da4, 4)` | Signed integer less-than (<) |
| 319 | `0x609268` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 320 | `0x609268` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 321 | `0x609268` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x609268` | **CAST** | `(unique, 0x10000da4, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 323 | `0x60926c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 324 | `0x609270` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 325 | `0x609270` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x609270` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000797, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x609280` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0xf, 4)` | Bitwise AND |
| 328 | `0x609284` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 329 | `0x60928c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x609290` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 331 | `0x609290` | **PTRSUB** | `(unique, 0x1000081f, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x609290` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x1000081f, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x609298` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 334 | `0x609298` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x609298` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x609298` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6092cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x6092d0` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6092fc` | **CALL** | `` | `(ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (uni...` | Direct function call |
| 340 | `0x6092fc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6092fc` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6092fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x60930c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer subtraction |
| 344 | `0x609314` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000da8, 4), (unique, 0x10000dac, 4)` | Signed integer less-than (<) |
| 345 | `0x609314` | **CBRANCH** | `` | `(ram, 0x609258, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 346 | `0x609314` | **COPY** | `(unique, 0x10000be0, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 347 | `0x609314` | **CAST** | `(unique, 0x10000da8, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 348 | `0x609314` | **CAST** | `(unique, 0x10000dac, 4)` | `(register, 0x4078, 4)` | Type cast without changing bit representation |
| 349 | `0x60931c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0x3c, 4)` | Integer subtraction |
| 350 | `0x609320` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000c64, 4)` | P-code operation |
| 351 | `0x609320` | **CAST** | `(unique, 0x10000c64, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 352 | `0x609324` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 353 | `0x609324` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 354 | `0x609328` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 355 | `0x609328` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 356 | `0x60932c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 357 | `0x609330` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 358 | `0x609330` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4078, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 359 | `0x609334` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 360 | `0x609340` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 361 | `0x609344` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000c68, 4)` | Signed integer less-than (<) |
| 362 | `0x609344` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 363 | `0x609344` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 364 | `0x609344` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x609344` | **CAST** | `(unique, 0x10000c68, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 366 | `0x60934c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0xf, 4)` | Bitwise AND |
| 367 | `0x609350` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c0, 4), (const, 0x4, 4)` | Left bit shift |
| 368 | `0x609358` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000c6c, 4), (unique, 0x10000c70, 4)` | Signed integer less-than (<) |
| 369 | `0x609358` | **CBRANCH** | `` | `(ram, 0x609714, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 370 | `0x609358` | **CAST** | `(unique, 0x10000c6c, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 371 | `0x609358` | **CAST** | `(unique, 0x10000c70, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 372 | `0x609368` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000c84, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 373 | `0x609368` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 374 | `0x609368` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 375 | `0x609368` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000bec, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x609368` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x22f00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x609368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x609368` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x609368` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x609368` | **CAST** | `(unique, 0x10000c84, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 381 | `0x609370` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000c88, 4)` | Signed integer less-than (<) |
| 382 | `0x609370` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 383 | `0x609370` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 384 | `0x609370` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x609370` | **CAST** | `(unique, 0x10000c88, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 386 | `0x609378` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 387 | `0x609378` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 388 | `0x609384` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0xf0, 4)` | Bitwise AND |
| 389 | `0x609388` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 390 | `0x60938c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x609390` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 392 | `0x609390` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x609390` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000079f, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x6093a4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 395 | `0x6093a4` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6093a4` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x10000827, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x6093a8` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 398 | `0x6093a8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6093a8` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6093a8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6093dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6093e0` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x609404` | **CALL** | `` | `(ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (uni...` | Direct function call |
| 404 | `0x609404` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x609404` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x609404` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x609418` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 408 | `0x60941c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x10, 4)` | Integer addition |
| 409 | `0x609420` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000c8c, 4), (unique, 0x10000c90, 4)` | Signed integer less-than (<) |
| 410 | `0x609420` | **CBRANCH** | `` | `(ram, 0x609368, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 411 | `0x609420` | **COPY** | `(unique, 0x10000bec, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 412 | `0x609420` | **COPY** | `(unique, 0x10000c34, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 413 | `0x609420` | **COPY** | `(unique, 0x10000c44, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 414 | `0x609420` | **CAST** | `(unique, 0x10000c8c, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 415 | `0x609420` | **CAST** | `(unique, 0x10000c90, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 416 | `0x609434` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000d0c, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 417 | `0x609434` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 418 | `0x609434` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 419 | `0x609434` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000bf0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x609434` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x78c00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x609434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x609434` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x609434` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x609434` | **CAST** | `(unique, 0x10000d0c, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 425 | `0x60943c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000d10, 4)` | Signed integer less-than (<) |
| 426 | `0x60943c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 427 | `0x60943c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 428 | `0x60943c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x60943c` | **CAST** | `(unique, 0x10000d10, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 430 | `0x609444` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 431 | `0x609444` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 432 | `0x609450` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0xf0, 4)` | Bitwise AND |
| 433 | `0x609454` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 434 | `0x609458` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x60945c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 436 | `0x60945c` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x60945c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100007a7, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x609470` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 439 | `0x609470` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x609470` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x1000082f, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x609474` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 442 | `0x609474` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x609474` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x609474` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6094a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6094ac` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x6094d0` | **CALL** | `` | `(ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (uni...` | Direct function call |
| 448 | `0x6094d0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6094d0` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6094d0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6094e4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer subtraction |
| 452 | `0x6094e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x10, 4)` | Integer subtraction |
| 453 | `0x6094ec` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000d14, 4), (unique, 0x10000d18, 4)` | Signed integer less-than (<) |
| 454 | `0x6094ec` | **CBRANCH** | `` | `(ram, 0x609434, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 455 | `0x6094ec` | **COPY** | `(unique, 0x10000bf0, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 456 | `0x6094ec` | **CAST** | `(unique, 0x10000d14, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 457 | `0x6094ec` | **CAST** | `(unique, 0x10000d18, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 458 | `0x6094f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x6094f0` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x6094f0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x6094f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 462 | `0x6094fc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000d2c, 4), (unique, 0x10000d30, 4)` | Signed integer less-than (<) |
| 463 | `0x6094fc` | **CBRANCH** | `` | `(ram, 0x609a00, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 464 | `0x6094fc` | **COPY** | `(unique, 0x10000c24, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 465 | `0x6094fc` | **CAST** | `(unique, 0x10000d2c, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 466 | `0x6094fc` | **CAST** | `(unique, 0x10000d30, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 467 | `0x60951c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ba9, 8)` | Load value from memory address |
| 468 | `0x60951c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 469 | `0x60951c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x10000c10, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x60951c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000c14, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x60951c` | **MULTIEQUAL** | `(unique, 0x1000052a, 4)` | `(unique, 0x10000c18, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x60951c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x60951c` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x60951c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x60951c` | **PTRSUB** | `(unique, 0x100009ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x60951c` | **PTRSUB** | `(unique, 0x100009f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x60951c` | **PTRSUB** | `(unique, 0x10000ba9, 8)` | `(unique, 0x100009ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x60951c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x609524` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x3a, 4)` | Integer subtraction |
| 480 | `0x609528` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000d34, 4)` | P-code operation |
| 481 | `0x609528` | **CAST** | `(unique, 0x10000d34, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 482 | `0x60952c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 483 | `0x60952c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 484 | `0x609530` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 485 | `0x609530` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 486 | `0x609538` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 487 | `0x60953c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000d38, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 488 | `0x60953c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 489 | `0x60953c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 490 | `0x60953c` | **CAST** | `(unique, 0x10000d38, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 491 | `0x609540` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 492 | `0x609548` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 493 | `0x60954c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000d3c, 4)` | Signed integer less-than (<) |
| 494 | `0x60954c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 495 | `0x60954c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 496 | `0x60954c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x60954c` | **CAST** | `(unique, 0x10000d3c, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 498 | `0x609558` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 499 | `0x60955c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x1000052a, 4), (const, 0x4, 4)` | Left bit shift |
| 500 | `0x609564` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000d40, 4), (unique, 0x10000d44, 4)` | Signed integer less-than (<) |
| 501 | `0x609564` | **CBRANCH** | `` | `(ram, 0x609634, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 502 | `0x609564` | **CAST** | `(unique, 0x10000d40, 4)` | `(unique, 0x1000052a, 4)` | Type cast without changing bit representation |
| 503 | `0x609564` | **CAST** | `(unique, 0x10000d44, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 504 | `0x609570` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000d58, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 505 | `0x609570` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 506 | `0x609570` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4098, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 507 | `0x609570` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000c04, 4), (unique, 0x1000052a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x609570` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x609570` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x609570` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x609570` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x609570` | **CAST** | `(unique, 0x10000d58, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 513 | `0x60957c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf0, 4)` | Bitwise AND |
| 514 | `0x609580` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000d5c, 4)` | Signed integer less-than (<) |
| 515 | `0x609580` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 516 | `0x609580` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 517 | `0x609580` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x609580` | **CAST** | `(unique, 0x10000d5c, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 519 | `0x609584` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 520 | `0x609588` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 521 | `0x609588` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 522 | `0x60958c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x609590` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 524 | `0x609590` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x609590` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100007af, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x609594` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 527 | `0x609594` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x609594` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x10000837, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x609598` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 530 | `0x609598` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x609598` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x609598` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6095d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x6095dc` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x6095fc` | **CALL** | `` | `(ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (uni...` | Direct function call |
| 536 | `0x6095fc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6095fc` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6095fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x609624` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 540 | `0x609628` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer addition |
| 541 | `0x60962c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000d60, 4), (unique, 0x10000d64, 4)` | Signed integer less-than (<) |
| 542 | `0x60962c` | **CBRANCH** | `` | `(ram, 0x609570, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 543 | `0x60962c` | **COPY** | `(unique, 0x10000c04, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 544 | `0x60962c` | **CAST** | `(unique, 0x10000d60, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 545 | `0x60962c` | **CAST** | `(unique, 0x10000d64, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 546 | `0x60963c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000d48, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 547 | `0x60963c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 548 | `0x60963c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4098, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 549 | `0x60963c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000c00, 4), (unique, 0x1000052a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x60963c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x78c00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x60963c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x60963c` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x60963c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x60963c` | **CAST** | `(unique, 0x10000d48, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 555 | `0x609648` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf0, 4)` | Bitwise AND |
| 556 | `0x60964c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000d4c, 4)` | Signed integer less-than (<) |
| 557 | `0x60964c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 558 | `0x60964c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 559 | `0x60964c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x60964c` | **CAST** | `(unique, 0x10000d4c, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 561 | `0x609650` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 562 | `0x609654` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 563 | `0x609654` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 564 | `0x609658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x60965c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 566 | `0x60965c` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x60965c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100007b7, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x609660` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 569 | `0x609660` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x609660` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x1000083f, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x609664` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 572 | `0x609664` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x609664` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x609664` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6096a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x6096a4` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x6096c4` | **CALL** | `` | `(ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (uni...` | Direct function call |
| 578 | `0x6096c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6096c4` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6096c4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x994, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6096ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer subtraction |
| 582 | `0x6096f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer subtraction |
| 583 | `0x6096f4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000d50, 4), (unique, 0x10000d54, 4)` | Signed integer less-than (<) |
| 584 | `0x6096f4` | **CBRANCH** | `` | `(ram, 0x60963c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 585 | `0x6096f4` | **COPY** | `(unique, 0x10000c00, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 586 | `0x6096f4` | **CAST** | `(unique, 0x10000d50, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 587 | `0x6096f4` | **CAST** | `(unique, 0x10000d54, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 588 | `0x6096f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x6096f8` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x6096f8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x609704` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 592 | `0x609708` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 593 | `0x60970c` | **CBRANCH** | `` | `(ram, 0x60951c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 594 | `0x60970c` | **COPY** | `(unique, 0x10000c10, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 595 | `0x60970c` | **COPY** | `(unique, 0x10000c14, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 596 | `0x60970c` | **COPY** | `(unique, 0x10000c18, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 597 | `0x609720` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000c74, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 598 | `0x609720` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 599 | `0x609720` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 600 | `0x609720` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000be8, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x609720` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x78c00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x609720` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x609720` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x609720` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x609720` | **CAST** | `(unique, 0x10000c74, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 606 | `0x609728` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000c78, 4)` | Signed integer less-than (<) |
| 607 | `0x609728` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 608 | `0x609728` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 609 | `0x609728` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x609728` | **CAST** | `(unique, 0x10000c78, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 611 | `0x609730` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 612 | `0x609730` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 613 | `0x60973c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0xf0, 4)` | Bitwise AND |
| 614 | `0x609740` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 615 | `0x609744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x609748` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 617 | `0x609748` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x609748` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100007bf, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x60975c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 620 | `0x60975c` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x60975c` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x10000847, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x609760` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 623 | `0x609760` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x609760` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x609760` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x609794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x609798` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x6097bc` | **CALL** | `` | `(ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (uni...` | Direct function call |
| 629 | `0x6097bc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6097bc` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xf78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6097bc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6097d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer subtraction |
| 633 | `0x6097d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x10, 4)` | Integer subtraction |
| 634 | `0x6097d8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000c7c, 4), (unique, 0x10000c80, 4)` | Signed integer less-than (<) |
| 635 | `0x6097d8` | **CBRANCH** | `` | `(ram, 0x609720, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 636 | `0x6097d8` | **COPY** | `(unique, 0x10000be8, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 637 | `0x6097d8` | **COPY** | `(unique, 0x10000c30, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 638 | `0x6097d8` | **COPY** | `(unique, 0x10000c40, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 639 | `0x6097d8` | **CAST** | `(unique, 0x10000c7c, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 640 | `0x6097d8` | **CAST** | `(unique, 0x10000c80, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 641 | `0x6097e0` | **INT_SUB** | `(unique, 0x10000bd1, 4)` | `(unique, 0x10000bc9, 4), (const, 0x1, 4)` | Integer subtraction |
| 642 | `0x6097e8` | **INT_SLESS** | `(unique, 0x10000bd5, 1)` | `(unique, 0x10000c94, 4), (unique, 0x10000c98, 4)` | Signed integer less-than (<) |
| 643 | `0x6097e8` | **CBRANCH** | `` | `(ram, 0x609af8, 1), (unique, 0x10000bd5, 1)` | Conditional branch based on boolean condition |
| 644 | `0x6097e8` | **MULTIEQUAL** | `(unique, 0x10000bc9, 4)` | `(unique, 0x10000c30, 4), (unique, 0x10000c34, 4), (unique, 0x10000c54...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x6097e8` | **MULTIEQUAL** | `(unique, 0x10000c50, 4)` | `(unique, 0x10000c40, 4), (unique, 0x10000c44, 4), (unique, 0x10000c48...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x6097e8` | **MULTIEQUAL** | `(unique, 0x10000bd6, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x6097e8` | **MULTIEQUAL** | `(unique, 0x10000bda, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x6097e8` | **MULTIEQUAL** | `(unique, 0x10000bde, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x6097e8` | **COPY** | `(unique, 0x10000bcd, 4)` | `(unique, 0x10000c50, 4)` | Direct copy/assignment of a value |
| 650 | `0x6097e8` | **CAST** | `(unique, 0x10000c94, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 651 | `0x6097e8` | **CAST** | `(unique, 0x10000c98, 4)` | `(unique, 0x10000bd1, 4)` | Type cast without changing bit representation |
| 652 | `0x609808` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb9, 8)` | Load value from memory address |
| 653 | `0x609808` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 654 | `0x609808` | **PTRSUB** | `(unique, 0x10000a7f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x609808` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x609808` | **PTRSUB** | `(unique, 0x10000bb9, 8)` | `(unique, 0x10000a7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x609808` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a87, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x609810` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000bc9, 4), (const, 0x3d, 4)` | Integer subtraction |
| 659 | `0x609814` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000c9c, 4)` | P-code operation |
| 660 | `0x609814` | **CAST** | `(unique, 0x10000c9c, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 661 | `0x609818` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 662 | `0x609818` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 663 | `0x60981c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 664 | `0x60981c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 665 | `0x609824` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 666 | `0x609828` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000ca0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 667 | `0x609828` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 668 | `0x609828` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x10000bd1, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 669 | `0x609828` | **CAST** | `(unique, 0x10000ca0, 4)` | `(unique, 0x10000bd1, 4)` | Type cast without changing bit representation |
| 670 | `0x60982c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 671 | `0x609834` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 672 | `0x609838` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000ca4, 4)` | Signed integer less-than (<) |
| 673 | `0x609838` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 674 | `0x609838` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 675 | `0x609838` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x609838` | **CAST** | `(unique, 0x10000ca4, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 677 | `0x609840` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000bd1, 4), (const, 0xf, 4)` | Bitwise AND |
| 678 | `0x609844` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000bcd, 4), (const, 0x4, 4)` | Left bit shift |
| 679 | `0x60984c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000ca8, 4), (unique, 0x10000cac, 4)` | Signed integer less-than (<) |
| 680 | `0x60984c` | **CBRANCH** | `` | `(ram, 0x609920, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 681 | `0x60984c` | **COPY** | `(unique, 0x10000c54, 4)` | `(unique, 0x10000bd1, 4)` | Direct copy/assignment of a value |
| 682 | `0x60984c` | **CAST** | `(unique, 0x10000ca8, 4)` | `(unique, 0x10000bcd, 4)` | Type cast without changing bit representation |
| 683 | `0x60984c` | **CAST** | `(unique, 0x10000cac, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 684 | `0x609858` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000cc0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 685 | `0x609858` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 686 | `0x609858` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4098, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 687 | `0x609858` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000c0c, 4), (unique, 0x10000bcd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x609858` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x609858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x10000bd6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x609858` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (unique, 0x10000bda, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x609858` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000bde, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x609858` | **CAST** | `(unique, 0x10000cc0, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 693 | `0x609864` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf0, 4)` | Bitwise AND |
| 694 | `0x609868` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000cc4, 4)` | Signed integer less-than (<) |
| 695 | `0x609868` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 696 | `0x609868` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 697 | `0x609868` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x609868` | **CAST** | `(unique, 0x10000cc4, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 699 | `0x60986c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 700 | `0x609870` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 701 | `0x609870` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 702 | `0x609874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x609878` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 704 | `0x609878` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x609878` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100007c7, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x60987c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 707 | `0x60987c` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x60987c` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x1000084f, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x609880` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 710 | `0x609880` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x609880` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x609880` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6098c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x6098c4` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x6098e4` | **CALL** | `` | `(ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (uni...` | Direct function call |
| 716 | `0x6098e4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6098e4` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6098e4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x609910` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 720 | `0x609914` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer addition |
| 721 | `0x609918` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000cc8, 4), (unique, 0x10000ccc, 4)` | Signed integer less-than (<) |
| 722 | `0x609918` | **CBRANCH** | `` | `(ram, 0x609858, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 723 | `0x609918` | **COPY** | `(unique, 0x10000c0c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 724 | `0x609918` | **COPY** | `(unique, 0x10000c4c, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 725 | `0x609918` | **CAST** | `(unique, 0x10000cc8, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 726 | `0x609918` | **CAST** | `(unique, 0x10000ccc, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 727 | `0x609928` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000cb0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 728 | `0x609928` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 729 | `0x609928` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4098, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 730 | `0x609928` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000c08, 4), (unique, 0x10000bcd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x609928` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x78c00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x609928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x10000bd6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x609928` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (unique, 0x10000bda, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x609928` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000bde, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x609928` | **CAST** | `(unique, 0x10000cb0, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 736 | `0x609934` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf0, 4)` | Bitwise AND |
| 737 | `0x609938` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000cb4, 4)` | Signed integer less-than (<) |
| 738 | `0x609938` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 739 | `0x609938` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 740 | `0x609938` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x609938` | **CAST** | `(unique, 0x10000cb4, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 742 | `0x60993c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 743 | `0x609940` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 744 | `0x609940` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 745 | `0x609944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x609948` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 747 | `0x609948` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x609948` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100007cf, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x60994c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 750 | `0x60994c` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x60994c` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x10000857, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 752 | `0x609950` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 753 | `0x609950` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x609950` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xe7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x609950` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x60998c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x609990` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x6099b0` | **CALL** | `` | `(ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (uni...` | Direct function call |
| 759 | `0x6099b0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x6099b0` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x6099b0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xec0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x6099dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer subtraction |
| 763 | `0x6099e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer subtraction |
| 764 | `0x6099e4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000cb8, 4), (unique, 0x10000cbc, 4)` | Signed integer less-than (<) |
| 765 | `0x6099e4` | **CBRANCH** | `` | `(ram, 0x609928, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 766 | `0x6099e4` | **COPY** | `(unique, 0x10000c08, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 767 | `0x6099e4` | **COPY** | `(unique, 0x10000c48, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 768 | `0x6099e4` | **CAST** | `(unique, 0x10000cb8, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 769 | `0x6099e4` | **CAST** | `(unique, 0x10000cbc, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 770 | `0x609a04` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 771 | `0x609a04` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4050, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 772 | `0x609a04` | **MULTIEQUAL** | `(unique, 0x10000661, 4)` | `(unique, 0x10000c24, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x609a04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x609a04` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x609a04` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x609a10` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000d68, 4)` | Signed integer less-than (<) |
| 777 | `0x609a10` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 778 | `0x609a10` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 779 | `0x609a10` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x609a10` | **CAST** | `(unique, 0x10000d68, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 781 | `0x609a18` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xf, 4)` | Bitwise AND |
| 782 | `0x609a1c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000661, 4), (const, 0x4, 4)` | Left bit shift |
| 783 | `0x609a28` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000d6c, 4), (unique, 0x10000d70, 4)` | Signed integer less-than (<) |
| 784 | `0x609a28` | **CBRANCH** | `` | `(ram, 0x609bf8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 785 | `0x609a28` | **CAST** | `(unique, 0x10000d6c, 4)` | `(unique, 0x10000661, 4)` | Type cast without changing bit representation |
| 786 | `0x609a28` | **CAST** | `(unique, 0x10000d70, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 787 | `0x609a3c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000d84, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 788 | `0x609a3c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 789 | `0x609a3c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 790 | `0x609a3c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x609a3c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000c20, 4), (unique, 0x10000661, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x609a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x609a3c` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x609a3c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x609a3c` | **CAST** | `(unique, 0x10000d84, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 796 | `0x609a44` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000d88, 4)` | Signed integer less-than (<) |
| 797 | `0x609a44` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 798 | `0x609a44` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 799 | `0x609a44` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x609a44` | **CAST** | `(unique, 0x10000d88, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 801 | `0x609a4c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 802 | `0x609a4c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 803 | `0x609a58` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf0, 4)` | Bitwise AND |
| 804 | `0x609a5c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 805 | `0x609a60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x609a64` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 807 | `0x609a64` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x609a64` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100007d7, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x609a78` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 810 | `0x609a78` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x609a78` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x1000085f, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 812 | `0x609a7c` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 813 | `0x609a7c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x609a7c` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x609a7c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x609aac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x609ab0` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x609ad4` | **CALL** | `` | `(ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (uni...` | Direct function call |
| 819 | `0x609ad4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x609ad4` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x609ad4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x830, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x609ae4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer addition |
| 823 | `0x609aec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 824 | `0x609af0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000d8c, 4), (unique, 0x10000d90, 4)` | Signed integer less-than (<) |
| 825 | `0x609af0` | **CBRANCH** | `` | `(ram, 0x609a3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 826 | `0x609af0` | **COPY** | `(unique, 0x10000c20, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 827 | `0x609af0` | **CAST** | `(unique, 0x10000d8c, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 828 | `0x609af0` | **CAST** | `(unique, 0x10000d90, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 829 | `0x609afc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 830 | `0x609afc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4050, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 831 | `0x609b08` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000cd0, 4)` | Signed integer less-than (<) |
| 832 | `0x609b08` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 833 | `0x609b08` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 834 | `0x609b08` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x609b08` | **CAST** | `(unique, 0x10000cd0, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 836 | `0x609b10` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xf, 4)` | Bitwise AND |
| 837 | `0x609b14` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000bcd, 4), (const, 0x4, 4)` | Left bit shift |
| 838 | `0x609b20` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000cd4, 4), (unique, 0x10000cd8, 4)` | Signed integer less-than (<) |
| 839 | `0x609b20` | **CBRANCH** | `` | `(ram, 0x609cc4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 840 | `0x609b20` | **CAST** | `(unique, 0x10000cd4, 4)` | `(unique, 0x10000bcd, 4)` | Type cast without changing bit representation |
| 841 | `0x609b20` | **CAST** | `(unique, 0x10000cd8, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 842 | `0x609b34` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000cec, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 843 | `0x609b34` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 844 | `0x609b34` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4060, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 845 | `0x609b34` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x22f00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x609b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x10000bd6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x609b34` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x10000c2c, 4), (unique, 0x10000bcd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x609b34` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (unique, 0x10000bda, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x609b34` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000bde, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x609b34` | **CAST** | `(unique, 0x10000cec, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 851 | `0x609b3c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000cf0, 4)` | Signed integer less-than (<) |
| 852 | `0x609b3c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 853 | `0x609b3c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 854 | `0x609b3c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x609b3c` | **CAST** | `(unique, 0x10000cf0, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 856 | `0x609b44` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 857 | `0x609b44` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 858 | `0x609b50` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf0, 4)` | Bitwise AND |
| 859 | `0x609b54` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 860 | `0x609b58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x609b5c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 862 | `0x609b5c` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x609b5c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100007df, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 864 | `0x609b74` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 865 | `0x609b74` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x609b74` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x10000867, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 867 | `0x609b78` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 868 | `0x609b78` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x609b78` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x609b78` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x609ba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x609bac` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x609bd0` | **CALL** | `` | `(ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (uni...` | Direct function call |
| 874 | `0x609bd0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x609bd0` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x609bd0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x609be0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer addition |
| 878 | `0x609be8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 879 | `0x609bf0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000cf4, 4), (unique, 0x10000cf8, 4)` | Signed integer less-than (<) |
| 880 | `0x609bf0` | **CBRANCH** | `` | `(ram, 0x609b34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 881 | `0x609bf0` | **COPY** | `(unique, 0x10000c2c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 882 | `0x609bf0` | **CAST** | `(unique, 0x10000cf4, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 883 | `0x609bf0` | **CAST** | `(unique, 0x10000cf8, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 884 | `0x609c08` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000d74, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 885 | `0x609c08` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 886 | `0x609c08` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40c0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 887 | `0x609c08` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x78c00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x609c08` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000c1c, 4), (unique, 0x10000661, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x609c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x609c08` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x609c08` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x609c08` | **CAST** | `(unique, 0x10000d74, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 893 | `0x609c10` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000d78, 4)` | Signed integer less-than (<) |
| 894 | `0x609c10` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 895 | `0x609c10` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 896 | `0x609c10` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x609c10` | **CAST** | `(unique, 0x10000d78, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 898 | `0x609c18` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 899 | `0x609c18` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 900 | `0x609c24` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf0, 4)` | Bitwise AND |
| 901 | `0x609c28` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 902 | `0x609c2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x609c30` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 904 | `0x609c30` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x609c30` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100007e7, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 906 | `0x609c44` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 907 | `0x609c44` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x609c44` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x1000086f, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 909 | `0x609c48` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 910 | `0x609c48` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x609c48` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x609c48` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x609c78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x609c7c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x609ca0` | **CALL** | `` | `(ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (uni...` | Direct function call |
| 916 | `0x609ca0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x609ca0` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x609ca0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x8ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x609cb0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer subtraction |
| 920 | `0x609cb8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer subtraction |
| 921 | `0x609cbc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000d7c, 4), (unique, 0x10000d80, 4)` | Signed integer less-than (<) |
| 922 | `0x609cbc` | **CBRANCH** | `` | `(ram, 0x609c08, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 923 | `0x609cbc` | **COPY** | `(unique, 0x10000c1c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 924 | `0x609cbc` | **CAST** | `(unique, 0x10000d7c, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 925 | `0x609cbc` | **CAST** | `(unique, 0x10000d80, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 926 | `0x609cd4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000cdc, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 927 | `0x609cd4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 928 | `0x609cd4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4060, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 929 | `0x609cd4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x78c00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x609cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x10000bd6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x609cd4` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x10000c28, 4), (unique, 0x10000bcd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x609cd4` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (unique, 0x10000bda, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x609cd4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000bde, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x609cd4` | **CAST** | `(unique, 0x10000cdc, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 935 | `0x609cdc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000ce0, 4)` | Signed integer less-than (<) |
| 936 | `0x609cdc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 937 | `0x609cdc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 938 | `0x609cdc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x609cdc` | **CAST** | `(unique, 0x10000ce0, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 940 | `0x609ce4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 941 | `0x609ce4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 942 | `0x609cf0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf0, 4)` | Bitwise AND |
| 943 | `0x609cf4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 944 | `0x609cf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x609cfc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 946 | `0x609cfc` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x609cfc` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100007ef, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 948 | `0x609d14` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 949 | `0x609d14` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x609d14` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x10000877, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 951 | `0x609d18` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (reg...` | Direct function call |
| 952 | `0x609d18` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x609d18` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x609d18` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x609d48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x609d4c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x609d70` | **CALL** | `` | `(ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (uni...` | Direct function call |
| 958 | `0x609d70` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x609d70` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x609d70` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x609d80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x10, 4)` | Integer subtraction |
| 962 | `0x609d88` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer subtraction |
| 963 | `0x609d90` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000ce4, 4), (unique, 0x10000ce8, 4)` | Signed integer less-than (<) |
| 964 | `0x609d90` | **CBRANCH** | `` | `(ram, 0x609cd4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 965 | `0x609d90` | **COPY** | `(unique, 0x10000c28, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 966 | `0x609d90` | **CAST** | `(unique, 0x10000ce4, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 967 | `0x609d90` | **CAST** | `(unique, 0x10000ce8, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 968 | `0x609d94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x609d94` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x609d94` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x609d9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 972 | `0x609da4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x609da4` | **MULTIEQUAL** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x609da4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x609dcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 976 | `0x609dcc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 977 | `0x609dcc` | **COPY** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4)` | Direct copy/assignment of a value |
| 978 | `0x609dcc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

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
| STORE | Store value to memory address |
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
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 699 | 10835 | 10136 |
| uVar4 | (unique, 0x4fd00, 4) | ? | — | 522 | 10835 | 10313 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 898 | 10834 | 9936 |
| uVar4 | (register, 0x4050, 4) | ? | — | 187 | 14889 | 14702 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 571 | 10835 | 10264 |
| uVar4 | (register, 0x40b0, 4) | ? | — | 776 | 10834 | 10058 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 1866 | 11160 | 9294 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 2112 | 11374 | 9262 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 3226 | 14830 | 11604 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 3316 | 5014 | 1698 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 3242 | 5014 | 1772 |
| uVar5 | (unique, 0x4fd00, 4) | ? | — | 1690 | 11160 | 9470 |
| uVar5 | (unique, 0x4fd00, 4) | ? | — | 1928 | 11374 | 9446 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 2479 | 11159 | 8680 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 2297 | 11373 | 9076 |
| uVar5 | (unique, 0x10000bc9, 4) | ? | — | 2915 | 14763 | 11848 |
| uVar5 | (unique, 0x10000be0, 4) | ? | — | 10757 | 14770 | 4013 |
| uVar5 | (unique, 0x10000be4, 4) | ? | — | 10758 | 14771 | 4013 |
| uVar5 | (unique, 0x10000c10, 4) | ? | — | 11122 | 14782 | 3660 |
| uVar5 | (unique, 0x10000c30, 4) | ? | — | 14763 | 14790 | 27 |
| uVar5 | (unique, 0x10000c34, 4) | ? | — | 14763 | 14791 | 28 |
| uVar5 | (unique, 0x10000c54, 4) | ? | — | 14763 | 14799 | 36 |
| uVar5 | (register, 0x4058, 4) | ? | — | 1630 | 11122 | 9492 |
| uVar5 | (register, 0x4078, 4) | ? | — | 980 | 14888 | 13908 |
| uVar5 | (register, 0x4078, 4) | ? | — | 1146 | 14885 | 13739 |
| uVar5 | (register, 0x4078, 4) | ? | — | 154 | 14880 | 14726 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 1728 | 11160 | 9432 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 2347 | 11159 | 8812 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 2000 | 11374 | 9374 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 2188 | 11373 | 9185 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 2904 | 2905 | 1 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 3195 | 3196 | 1 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 3455 | 3456 | 1 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 1575 | 1576 | 1 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 1870 | 1871 | 1 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 2132 | 2133 | 1 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 1130 | 1131 | 1 |
| bVar2 | (unique, 0x2400, 1) | ? | — | 703 | 704 | 1 |
| bVar2 | (unique, 0x2800, 1) | ? | — | 3982 | 3983 | 1 |
| bVar2 | (unique, 0x2800, 1) | ? | — | 3808 | 3809 | 1 |
| bVar2 | (unique, 0x2800, 1) | ? | — | 3637 | 3638 | 1 |
| bVar2 | (unique, 0x2800, 1) | ? | — | 2657 | 2658 | 1 |
| bVar2 | (unique, 0x2800, 1) | ? | — | 2483 | 2484 | 1 |
| bVar2 | (unique, 0x2800, 1) | ? | — | 2312 | 2313 | 1 |
| bVar2 | (unique, 0x2800, 1) | ? | — | 1295 | 1296 | 1 |
| bVar2 | (unique, 0x2800, 1) | ? | — | 902 | 903 | 1 |
| bVar2 | (register, 0x100, 1) | ? | — | 10814 | 11533 | 719 |
| bVar2 | (register, 0x4000, 1) | ? | — | 6229 | 10814 | 4585 |
| bVar2 | (register, 0x4000, 1) | ? | — | 390 | 10814 | 10424 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 1146 | 14883 | 13737 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 980 | 14887 | 13907 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 244 | 14902 | 14658 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1168 | 5026 | 3858 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1163 | 5026 | 3863 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1002 | 5028 | 4026 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 997 | 5028 | 4031 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 279 | 5037 | 4758 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 274 | 5037 | 4763 |
| uVar3 | (register, 0x4048, 4) | ? | — | 199 | 14900 | 14701 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 3191 | 11294 | 8103 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 3828 | 14808 | 10980 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 2742 | 14812 | 12070 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 2503 | 14846 | 12343 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 1413 | 14850 | 13437 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 2329 | 14861 | 12532 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 1710 | 14865 | 13155 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 3848 | 5016 | 1168 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 3843 | 5016 | 1173 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 2762 | 5022 | 2260 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 2757 | 5022 | 2265 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 2523 | 5019 | 2496 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 2518 | 5019 | 2501 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 1433 | 5024 | 3591 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 1428 | 5024 | 3596 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 2356 | 4994 | 2638 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 2352 | 4994 | 2642 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 1737 | 4997 | 3260 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 1733 | 4997 | 3264 |
| uVar8 | (unique, 0x4fd00, 4) | ? | — | 3014 | 11294 | 8280 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 3804 | 11293 | 7489 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 3052 | 11294 | 8242 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 3671 | 11293 | 7622 |
| vecStart | (register, 0x4000, 8) | ? | — | 338 | 14721 | 14383 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 2900 | 11055 | 8155 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 1571 | 10971 | 9400 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 1886 | 14783 | 12897 |
| uVar9 | (unique, 0x2b900, 4) | ? | — | 2979 | 14819 | 11840 |
| uVar9 | (unique, 0x2b900, 4) | ? | — | 1654 | 14857 | 13203 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 3064 | 5012 | 1948 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 3001 | 5012 | 2011 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 1740 | 5013 | 3273 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 1676 | 5013 | 3337 |
| uVar9 | (unique, 0x4fd00, 4) | ? | — | 2718 | 11055 | 8337 |
| uVar9 | (unique, 0x4fd00, 4) | ? | — | 1389 | 10971 | 9582 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 3978 | 11054 | 7076 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 2653 | 10970 | 8317 |
| uVar9 | (register, 0x40b8, 4) | ? | — | 2770 | 11055 | 8285 |
| uVar9 | (register, 0x40b8, 4) | ? | — | 3856 | 11054 | 7198 |
| uVar9 | (register, 0x40b8, 4) | ? | — | 1441 | 10971 | 9530 |
| uVar9 | (register, 0x40b8, 4) | ? | — | 2531 | 10970 | 8439 |
| colPoint | (register, 0x4010, 8) | ? | — | 390 | 3960 | 3570 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 3483 | 14834 | 11351 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 3293 | 14838 | 11545 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 2160 | 14872 | 12712 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 1972 | 14876 | 12904 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 748 | 14894 | 14146 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 543 | 14898 | 14355 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 3503 | 4999 | 1496 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 3498 | 4999 | 1501 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 3313 | 5004 | 1691 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 3308 | 5004 | 1696 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 2180 | 5002 | 2822 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 2175 | 5002 | 2827 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 1992 | 5006 | 3014 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 1987 | 5006 | 3019 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 768 | 5032 | 4264 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 763 | 5032 | 4269 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 563 | 5034 | 4471 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 558 | 5034 | 4476 |
| uVar6 | (unique, 0x1000052a, 4) | ? | — | 1690 | 14858 | 13168 |
| uVar6 | (unique, 0x10000c00, 4) | ? | — | 10957 | 14778 | 3821 |
| uVar6 | (unique, 0x10000c04, 4) | ? | — | 10958 | 14779 | 3821 |
| uVar6 | (unique, 0x10000c18, 4) | ? | — | 11148 | 14784 | 3636 |
| uVar6 | (unique, 0x10000c40, 4) | ? | — | 14764 | 14794 | 30 |
| uVar6 | (unique, 0x10000c44, 4) | ? | — | 14764 | 14795 | 31 |
| uVar6 | (unique, 0x10000c48, 4) | ? | — | 14764 | 14796 | 32 |
| uVar6 | (unique, 0x10000c4c, 4) | ? | — | 14764 | 14797 | 33 |
| uVar6 | (unique, 0x10000c50, 4) | ? | — | 14764 | 14798 | 34 |
| uVar6 | (register, 0x4098, 4) | ? | — | 2700 | 14814 | 12114 |
| uVar6 | (register, 0x4098, 4) | ? | — | 1710 | 14866 | 13156 |
| uVar6 | (register, 0x4098, 4) | ? | — | 2329 | 14863 | 12534 |
| uVar6 | (register, 0x4098, 4) | ? | — | 1371 | 14852 | 13481 |
| uVar6 | (register, 0x40a0, 4) | ? | — | 2996 | 14829 | 11833 |
| uVar7 | (unique, 0x8100, 4) | ? | — | 237 | 11539 | 11302 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 1589 | 14853 | 13264 |
| uVar7 | (unique, 0x2b900, 4) | ? | — | 2682 | 14804 | 12122 |
| uVar7 | (unique, 0x2b900, 4) | ? | — | 1353 | 14842 | 13489 |
| uVar7 | (unique, 0x2b900, 4) | ? | — | 1905 | 14868 | 12963 |
| uVar7 | (unique, 0x2b900, 4) | ? | — | 921 | 14879 | 13958 |
| uVar7 | (unique, 0x2b900, 4) | ? | — | 491 | 14890 | 14399 |
| uVar7 | (unique, 0x2b900, 4) | ? | — | 238 | 14901 | 14663 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 2765 | 5030 | 2265 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 2705 | 5030 | 2325 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 1436 | 5031 | 3595 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 1376 | 5031 | 3655 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 1995 | 5015 | 3020 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 1921 | 5015 | 3094 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 951 | 5036 | 4085 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 940 | 5036 | 4096 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 566 | 5039 | 4473 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 507 | 5039 | 4532 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 282 | 5040 | 4758 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 259 | 5040 | 4781 |
| uVar7 | (unique, 0x10000bcd, 4) | ? | — | 3014 | 14831 | 11817 |
| uVar7 | (unique, 0x10000c08, 4) | ? | — | 11041 | 14780 | 3739 |
| uVar7 | (unique, 0x10000c0c, 4) | ? | — | 11042 | 14781 | 3739 |
| uVar7 | (unique, 0x10000c14, 4) | ? | — | 11131 | 14783 | 3652 |
| uVar7 | (unique, 0x10000c28, 4) | ? | — | 14459 | 14788 | 329 |
| uVar7 | (unique, 0x10000c2c, 4) | ? | — | 14460 | 14789 | 329 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1654 | 14856 | 13202 |
| uVar7 | (register, 0x4060, 4) | ? | — | 3293 | 14839 | 11546 |
| uVar7 | (register, 0x4060, 4) | ? | — | 3483 | 14836 | 11353 |
| uVar7 | (register, 0x4098, 4) | ? | — | 3034 | 14828 | 11794 |
| uVar7 | (register, 0x4098, 4) | ? | — | 3653 | 14825 | 11172 |
| vecEnd | (register, 0x4008, 8) | ? | — | 338 | 14660 | 14322 |
| bCheckBuildings | (register, 0x4020, 1) | ? | — | 390 | 3960 | 3570 |
| refEntityPtr | (register, 0x4018, 8) | ? | — | 110 | 3960 | 3850 |
| bCheckPeds | (register, 0x4030, 1) | ? | — | 390 | 3960 | 3570 |
| bCheckVehicles | (register, 0x4028, 1) | ? | — | 390 | 3960 | 3570 |
| bCheckDummies | (stack, 0x0, 1) | ? | — | 390 | 3960 | 3570 |
| bCheckObjects | (register, 0x4038, 1) | ? | — | 390 | 3960 | 3570 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 3653 | 14823 | 11170 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 3034 | 14827 | 11793 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 3680 | 4989 | 1309 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 3676 | 4989 | 1313 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 3061 | 4992 | 1931 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 3057 | 4992 | 1935 |
| bIgnoreSomeObjectsForCamera | (stack, 0x10, 1) | ? | — | 390 | 3960 | 3570 |
| bSeeThroughStuff | (stack, 0x8, 1) | ? | — | 390 | 3960 | 3570 |
| bShootThroughStuff | (stack, 0x18, 1) | ? | — | 390 | 3960 | 3570 |
| fVar12 | (register, 0x5020, 4) | ? | — | 118 | 2673 | 2555 |
| fVar13 | (register, 0x5040, 4) | ? | — | 130 | 1328 | 1198 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 3434 | 11429 | 7995 |
| uVar10 | (unique, 0x4fd00, 4) | ? | — | 3249 | 11429 | 8180 |
| uVar10 | (unique, 0x78c00, 4) | ? | — | 3621 | 11428 | 7807 |
| uVar10 | (unique, 0x7f400, 4) | ? | — | 958 | 1193 | 235 |
| uVar10 | (unique, 0x10000661, 4) | ? | — | 1928 | 14869 | 12941 |
| uVar10 | (unique, 0x10000bd1, 4) | ? | — | 2915 | 14818 | 11903 |
| uVar10 | (unique, 0x10000be8, 4) | ? | — | 10763 | 14772 | 4009 |
| uVar10 | (unique, 0x10000bec, 4) | ? | — | 10764 | 14773 | 4009 |
| uVar10 | (unique, 0x10000bf0, 4) | ? | — | 10765 | 14774 | 4009 |
| uVar10 | (unique, 0x10000bf4, 4) | ? | — | 10766 | 14775 | 4009 |
| uVar10 | (unique, 0x10000bf8, 4) | ? | — | 10767 | 14776 | 4009 |
| uVar10 | (unique, 0x10000bfc, 4) | ? | — | 10768 | 14777 | 4009 |
| uVar10 | (unique, 0x10000c1c, 4) | ? | — | 11598 | 14785 | 3187 |
| uVar10 | (unique, 0x10000c20, 4) | ? | — | 11599 | 14786 | 3187 |
| uVar10 | (unique, 0x10000c24, 4) | ? | — | 11603 | 14787 | 3184 |
| uVar10 | (register, 0x4048, 4) | ? | — | 1671 | 14867 | 13196 |
| uVar10 | (register, 0x40b0, 4) | ? | — | 3321 | 11429 | 8108 |
| uVar10 | (register, 0x40b0, 4) | ? | — | 3511 | 11428 | 7917 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 543 | 14899 | 14356 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 748 | 14896 | 14148 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 1413 | 14851 | 13438 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 2503 | 14848 | 12345 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 2742 | 14813 | 12071 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 3828 | 14810 | 10982 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 166 | 14891 | 14725 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 1972 | 14877 | 12905 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 2160 | 14874 | 12714 |
| fVar11 | (register, 0x5000, 4) | ? | — | 112 | 2667 | 2555 |
| fVar14 | (register, 0x5060, 4) | ? | — | 136 | 1298 | 1162 |
| fVar14 | (register, 0x5140, 4) | ? | — | 1320 | 2968 | 1648 |
| local_74 | (unique, 0x10000bd6, 4) | ? | — | 13540 | 14767 | 1227 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 215 | 13561 | 13346 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13535 | 13536 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13536 | 13536 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13533 | 13560 | 27 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13533 | 13534 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13534 | 13560 | 26 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13529 | 13558 | 29 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13529 | 13530 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13530 | 13558 | 28 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13531 | 13561 | 30 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13531 | 13532 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13532 | 13561 | 29 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13517 | 13552 | 35 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13517 | 13518 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13518 | 13553 | 35 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13527 | 13559 | 32 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13527 | 13528 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13528 | 13559 | 31 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13505 | 13555 | 50 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13505 | 13506 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13506 | 14767 | 1261 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13515 | 13554 | 39 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13515 | 13516 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13516 | 13554 | 38 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13550 | 13553 | 3 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13537 | 13550 | 13 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13521 | 13537 | 16 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13521 | 13522 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13522 | 13538 | 16 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13519 | 13539 | 20 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13519 | 13520 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13520 | 13539 | 19 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13538 | 13551 | 13 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13503 | 13557 | 54 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13503 | 13504 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13504 | 14767 | 1263 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13509 | 13540 | 31 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13509 | 13510 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13510 | 14767 | 1257 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13507 | 13542 | 35 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13507 | 13508 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13508 | 14767 | 1259 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13543 | 13551 | 8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13525 | 13543 | 18 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13525 | 13526 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13526 | 13544 | 18 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13513 | 13546 | 33 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13513 | 13514 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13514 | 13546 | 32 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13523 | 13545 | 22 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13523 | 13524 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13524 | 13545 | 21 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13511 | 13547 | 36 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13511 | 13512 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 13512 | 13547 | 35 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 11533 | 13544 | 2011 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecStart | CVector * | 1 |
| colPoint | CColPoint * | 1 |
| vecEnd | CVector * | 1 |
| bCheckBuildings | bool | 1 |
| refEntityPtr | CEntity * * | 1 |
| bCheckPeds | bool | 1 |
| bCheckVehicles | bool | 1 |
| bCheckDummies | bool | 1 |
| bCheckObjects | bool | 1 |
| bIgnoreSomeObjectsForCamera | bool | 1 |
| bSeeThroughStuff | bool | 1 |
| bShootThroughStuff | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x40b0, 4) | 0x608e88 | INT_AND@0x608ea4, INT_ADD@0x608f44 |
| uVar4 | (register, 0x40b0, 4) | 0x609064 | INT_AND@0x609080, INT_SUB@0x60911c |
| uVar5 | (unique, 0x3b200, 4) | 0x609b08 | INT_ADD@0x609ce4, INT_ADD@0x609b44 |
| uVar5 | (unique, 0x10000bc9, 4) | 0x6097e8 | INT_SUB@0x6097e0, INT_SUB@0x609810 |
| uVar5 | (register, 0x4058, 4) | 0x60951c | INT_SUB@0x609524 |
| uVar5 | (register, 0x4078, 4) | 0x608f90 | CAST@0x608f94, INT_AND@0x608f94, INT_AND@0x608fb8, INT_ADD@0x609048, CAST@0x609050 |
| uVar5 | (register, 0x4078, 4) | 0x609258 | CAST@0x60925c, INT_AND@0x60925c, INT_AND@0x609280, INT_SUB@0x60930c, CAST@0x609314 |
| uVar5 | (register, 0x40b0, 4) | 0x609570 | INT_AND@0x60957c, INT_ADD@0x609628 |
| uVar5 | (register, 0x40b0, 4) | 0x60963c | INT_AND@0x609648, INT_SUB@0x6096f0 |
| uVar5 | (register, 0x40b0, 4) | 0x609a3c | INT_AND@0x609a58, INT_ADD@0x609ae4 |
| uVar5 | (register, 0x40b0, 4) | 0x609c08 | INT_AND@0x609c24, INT_SUB@0x609cb0 |
| bVar2 | (register, 0x4000, 1) | 0x609da4 | COPY@0x609dcc |
| uVar3 | (unique, 0x3b200, 4) | 0x609268 | INT_ADD@0x60926c |
| uVar3 | (unique, 0x3b200, 4) | 0x608fa0 | INT_ADD@0x608fa4 |
| uVar3 | (unique, 0x3b200, 4) | 0x608d94 | INT_MULT@0x608d9c |
| uVar8 | (unique, 0x3b200, 4) | 0x609728 | INT_MULT@0x609730 |
| uVar8 | (unique, 0x3b200, 4) | 0x609370 | INT_MULT@0x609378 |
| uVar8 | (unique, 0x3b200, 4) | 0x60943c | INT_MULT@0x609444 |
| uVar8 | (unique, 0x3b200, 4) | 0x609194 | INT_MULT@0x60919c |
| uVar8 | (unique, 0x3b200, 4) | 0x60964c | INT_MULT@0x609654 |
| uVar8 | (unique, 0x3b200, 4) | 0x609580 | INT_MULT@0x609588 |
| uVar8 | (register, 0x40b0, 4) | 0x609858 | INT_AND@0x609864, INT_ADD@0x609914 |
| uVar8 | (register, 0x40b0, 4) | 0x609928 | INT_AND@0x609934, INT_SUB@0x6099e0 |
| uVar9 | (unique, 0x3b200, 4) | 0x609838 | INT_ADD@0x609940, INT_ADD@0x609870 |
| uVar9 | (unique, 0x3b200, 4) | 0x60954c | INT_ADD@0x609654, INT_ADD@0x609588 |
| uVar9 | (register, 0x40b8, 4) | 0x609368 | INT_AND@0x609384, INT_ADD@0x60941c |
| uVar9 | (register, 0x40b8, 4) | 0x609720 | INT_AND@0x60973c, INT_SUB@0x6097d4 |
| uVar9 | (register, 0x40b8, 4) | 0x60918c | INT_AND@0x6091a8, INT_ADD@0x609240 |
| uVar9 | (register, 0x40b8, 4) | 0x609434 | INT_AND@0x609450, INT_SUB@0x6094e8 |
| uVar6 | (unique, 0x3b200, 4) | 0x609cdc | INT_MULT@0x609ce4 |
| uVar6 | (unique, 0x3b200, 4) | 0x609b3c | INT_MULT@0x609b44 |
| uVar6 | (unique, 0x3b200, 4) | 0x609c10 | INT_MULT@0x609c18 |
| uVar6 | (unique, 0x3b200, 4) | 0x609a44 | INT_MULT@0x609a4c |
| uVar6 | (unique, 0x3b200, 4) | 0x60906c | INT_MULT@0x609074 |
| uVar6 | (unique, 0x3b200, 4) | 0x608e90 | INT_MULT@0x608e98 |
| uVar6 | (unique, 0x1000052a, 4) | 0x60951c | INT_LEFT@0x60955c, CAST@0x609564, MULTIEQUAL@0x60963c, MULTIEQUAL@0x609570 |
| uVar6 | (unique, 0x10000c50, 4) | 0x6097e8 | COPY@0x6097e8 |
| uVar6 | (register, 0x4098, 4) | 0x609570 | CAST@0x609570, INT_AND@0x609570, INT_ADD@0x609624, CAST@0x60962c |
| uVar6 | (register, 0x4098, 4) | 0x60963c | CAST@0x60963c, INT_AND@0x60963c, INT_SUB@0x6096ec, CAST@0x6096f4 |
| uVar7 | (unique, 0x3b200, 4) | 0x609344 | INT_ADD@0x609730, INT_ADD@0x609378 |
| uVar7 | (unique, 0x3b200, 4) | 0x609168 | INT_ADD@0x609444, INT_ADD@0x60919c |
| uVar7 | (unique, 0x3b200, 4) | 0x609a10 | INT_ADD@0x609c18, INT_ADD@0x609a4c |
| uVar7 | (unique, 0x3b200, 4) | 0x608f6c | INT_MULT@0x608f74 |
| uVar7 | (unique, 0x3b200, 4) | 0x608e60 | INT_ADD@0x609074, INT_ADD@0x608e98 |
| uVar7 | (unique, 0x3b200, 4) | 0x608d8c | INT_ADD@0x608d9c |
| uVar7 | (register, 0x4040, 4) | 0x60951c | CAST@0x60953c, INT_AND@0x60953c, INT_AND@0x609558, INT_ADD@0x609704, COPY@0x60970c |
| uVar7 | (register, 0x4060, 4) | 0x609b34 | CAST@0x609b34, INT_AND@0x609b34, INT_ADD@0x609be8, CAST@0x609bf0 |
| uVar7 | (register, 0x4060, 4) | 0x609cd4 | CAST@0x609cd4, INT_AND@0x609cd4, INT_SUB@0x609d88, CAST@0x609d90 |
| uVar7 | (register, 0x4098, 4) | 0x609858 | CAST@0x609858, INT_AND@0x609858, INT_ADD@0x609910, CAST@0x609918 |
| uVar7 | (register, 0x4098, 4) | 0x609928 | CAST@0x609928, INT_AND@0x609928, INT_SUB@0x6099dc, CAST@0x6099e4 |
| uVar1 | (unique, 0x3b200, 4) | 0x609938 | INT_MULT@0x609940 |
| uVar1 | (unique, 0x3b200, 4) | 0x609868 | INT_MULT@0x609870 |
| uVar10 | (unique, 0x10000661, 4) | 0x609a04 | INT_LEFT@0x609a1c, CAST@0x609a28, MULTIEQUAL@0x609c08, MULTIEQUAL@0x609a3c |
| uVar10 | (register, 0x40b0, 4) | 0x609b34 | INT_AND@0x609b50, INT_ADD@0x609be0 |
| uVar10 | (register, 0x40b0, 4) | 0x609cd4 | INT_AND@0x609cf0, INT_SUB@0x609d80 |
| uVar10 | (register, 0x40c0, 4) | 0x608e88 | CAST@0x608e88, INT_AND@0x608e88, INT_ADD@0x608f40, CAST@0x608f48 |
| uVar10 | (register, 0x40c0, 4) | 0x609064 | CAST@0x609064, INT_AND@0x609064, INT_SUB@0x609118, CAST@0x609120 |
| uVar10 | (register, 0x40c0, 4) | 0x60918c | CAST@0x60918c, INT_AND@0x60918c, INT_ADD@0x60923c, CAST@0x609244 |
| uVar10 | (register, 0x40c0, 4) | 0x609434 | CAST@0x609434, INT_AND@0x609434, INT_SUB@0x6094e4, CAST@0x6094ec |
| uVar10 | (register, 0x40c0, 4) | 0x609368 | CAST@0x609368, INT_AND@0x609368, INT_ADD@0x609418, CAST@0x609420 |
| uVar10 | (register, 0x40c0, 4) | 0x609720 | CAST@0x609720, INT_AND@0x609720, INT_SUB@0x6097d0, CAST@0x6097d8 |
| uVar10 | (register, 0x40c0, 4) | 0x609a3c | CAST@0x609a3c, INT_AND@0x609a3c, INT_ADD@0x609aec, CAST@0x609af0 |
| uVar10 | (register, 0x40c0, 4) | 0x609c08 | CAST@0x609c08, INT_AND@0x609c08, INT_SUB@0x609cb8, CAST@0x609cbc |
| local_74 | (unique, 0x10000bd6, 4) | 0x6097e8 | MULTIEQUAL@0x609928, MULTIEQUAL@0x609858, MULTIEQUAL@0x609cd4, MULTIEQUAL@0x609b34 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x608e88 | INDIRECT@0x608ec8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x608f90 | INDIRECT@0x608fd0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x609064 | INDIRECT@0x6090a4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x60918c | INDIRECT@0x6091cc |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x609258 | INDIRECT@0x609298 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x609368 | INDIRECT@0x6093a8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x609434 | INDIRECT@0x609474 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x6094f0 | MULTIEQUAL@0x60951c, MULTIEQUAL@0x609a04 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x60951c | MULTIEQUAL@0x60963c, MULTIEQUAL@0x609570 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x609570 | INDIRECT@0x609598 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x60963c | INDIRECT@0x609664 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x6096f8 | MULTIEQUAL@0x60951c, MULTIEQUAL@0x609a04 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x609720 | INDIRECT@0x609760 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x609858 | INDIRECT@0x609880 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x609928 | INDIRECT@0x609950 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x609a04 | MULTIEQUAL@0x609c08, MULTIEQUAL@0x609a3c |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x609a3c | INDIRECT@0x609a7c |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x609b34 | INDIRECT@0x609b78 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x609c08 | INDIRECT@0x609c48 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x609cd4 | INDIRECT@0x609d18 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x609d94 | FLOAT_LESS@0x609d9c |

### SSA Def-Use Graph

Nodes: 269 | Edges: 978

## Decompiler AST

Nodes: 2049 | Edges: 2048

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x608c7c | — |
| block_1 | BlockNode | B1 | 0x608ce8 | — |
| block_2 | BlockNode | B2 | 0x608ce0 | — |
| block_3 | BlockNode | B3 | 0x608cf4 | — |
| block_4 | BlockNode | B4 | 0x608d74 | — |
| block_5 | BlockNode | B5 | 0x608e30 | — |
| block_6 | BlockNode | B6 | 0x608f50 | — |
| block_7 | BlockNode | B7 | 0x609128 | — |
| block_8 | BlockNode | B8 | 0x60931c | — |
| block_9 | BlockNode | B9 | 0x609344 | — |
| block_10 | BlockNode | B10 | 0x609344 | — |
| block_11 | BlockNode | B11 | 0x609720 | — |
| block_12 | BlockNode | B12 | 0x609728 | — |
| block_13 | BlockNode | B13 | 0x609728 | — |
| block_14 | BlockNode | B14 | 0x609368 | — |
| block_15 | BlockNode | B15 | 0x609370 | — |
| block_16 | BlockNode | B16 | 0x609370 | — |
| block_17 | BlockNode | B17 | 0x6097e8 | — |
| block_18 | BlockNode | B18 | 0x609808 | — |
| block_19 | BlockNode | B19 | 0x609838 | — |
| block_20 | BlockNode | B20 | 0x609838 | — |
| block_21 | BlockNode | B21 | 0x609928 | — |
| block_22 | BlockNode | B22 | 0x609938 | — |
| block_23 | BlockNode | B23 | 0x609938 | — |
| block_24 | BlockNode | B24 | 0x609858 | — |
| block_25 | BlockNode | B25 | 0x609868 | — |
| block_26 | BlockNode | B26 | 0x609868 | — |
| block_27 | BlockNode | B27 | 0x609afc | — |
| block_28 | BlockNode | B28 | 0x609b08 | — |
| block_29 | BlockNode | B29 | 0x609b08 | — |
| block_30 | BlockNode | B30 | 0x609cd4 | — |
| block_31 | BlockNode | B31 | 0x609cdc | — |
| block_32 | BlockNode | B32 | 0x609cdc | — |
| block_33 | BlockNode | B33 | 0x609b34 | — |
| block_34 | BlockNode | B34 | 0x609b3c | — |
| block_35 | BlockNode | B35 | 0x609b3c | — |
| block_36 | BlockNode | B36 | 0x609140 | — |
| block_37 | BlockNode | B37 | 0x609168 | — |
| block_38 | BlockNode | B38 | 0x609168 | — |
| block_39 | BlockNode | B39 | 0x609434 | — |
| block_40 | BlockNode | B40 | 0x60943c | — |
| block_41 | BlockNode | B41 | 0x60943c | — |
| block_42 | BlockNode | B42 | 0x60918c | — |
| block_43 | BlockNode | B43 | 0x609194 | — |
| block_44 | BlockNode | B44 | 0x609194 | — |
| block_45 | BlockNode | B45 | 0x6094f0 | — |
| block_46 | BlockNode | B46 | 0x60951c | — |
| block_47 | BlockNode | B47 | 0x60954c | — |
| block_48 | BlockNode | B48 | 0x60954c | — |
| block_49 | BlockNode | B49 | 0x60963c | — |
| block_50 | BlockNode | B50 | 0x60964c | — |
| block_51 | BlockNode | B51 | 0x60964c | — |
| block_52 | BlockNode | B52 | 0x609570 | — |
| block_53 | BlockNode | B53 | 0x609580 | — |
| block_54 | BlockNode | B54 | 0x609580 | — |
| block_55 | BlockNode | B55 | 0x6096f8 | — |
| block_56 | BlockNode | B56 | 0x609a04 | — |
| block_57 | BlockNode | B57 | 0x609a10 | — |
| block_58 | BlockNode | B58 | 0x609a10 | — |
| block_59 | BlockNode | B59 | 0x609c08 | — |
| block_60 | BlockNode | B60 | 0x609c10 | — |
| block_61 | BlockNode | B61 | 0x609c10 | — |
| block_62 | BlockNode | B62 | 0x609a3c | — |
| block_63 | BlockNode | B63 | 0x609a44 | — |
| block_64 | BlockNode | B64 | 0x609a44 | — |
| block_65 | BlockNode | B65 | 0x608f5c | — |
| block_66 | BlockNode | B66 | 0x608f6c | — |
| block_67 | BlockNode | B67 | 0x608f6c | — |
| block_68 | BlockNode | B68 | 0x609258 | — |
| block_69 | BlockNode | B69 | 0x609268 | — |
| block_70 | BlockNode | B70 | 0x609268 | — |
| block_71 | BlockNode | B71 | 0x608f90 | — |
| block_72 | BlockNode | B72 | 0x608fa0 | — |
| block_73 | BlockNode | B73 | 0x608fa0 | — |
| block_74 | BlockNode | B74 | 0x608e54 | — |
| block_75 | BlockNode | B75 | 0x608e60 | — |
| block_76 | BlockNode | B76 | 0x608e60 | — |
| block_77 | BlockNode | B77 | 0x609064 | — |
| block_78 | BlockNode | B78 | 0x60906c | — |
| block_79 | BlockNode | B79 | 0x60906c | — |
| block_80 | BlockNode | B80 | 0x608e88 | — |
| block_81 | BlockNode | B81 | 0x608e90 | — |
| block_82 | BlockNode | B82 | 0x608e90 | — |
| block_83 | BlockNode | B83 | 0x609d94 | — |
| block_84 | BlockNode | B84 | 0x608d7c | — |
| block_85 | BlockNode | B85 | 0x608d8c | — |
| block_86 | BlockNode | B86 | 0x608d8c | — |
| block_87 | BlockNode | B87 | 0x608d94 | — |
| block_88 | BlockNode | B88 | 0x608d94 | — |
| block_89 | BlockNode | B89 | 0x609da4 | — |
| stmt_0 | StmtNode | assignment | 0x608cd0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x608cdc | 1 |
| expr_3 | ExprNode | None (ram, 0x608ce8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x608ce0 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x608ce4 | 3 |
| expr_7 | ExprNode | None (ram, 0x608cf4, 1) | — | — |
| stmt_8 | StmtNode | call | 0x608ce8 | 4 |
| expr_9 | ExprNode | None (ram, 0x60ce20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x608ce8 | 5 |
| expr_11 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0xf91, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x608ce8 | 6 |
| expr_13 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xf91, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x608cf0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x608cf4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x608d0c | 9 |
| expr_19 | ExprNode | (ram, 0xcdcb04, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x608d10 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x608d10 | 11 |
| expr_23 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x6e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x608d10 | 12 |
| expr_25 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (const, 0x6e, 4) | — | — |
| stmt_26 | StmtNode | load | 0x608d14 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000b89, 8) | — | — |
| stmt_28 | StmtNode | load | 0x608d14 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x608d14 | 15 |
| expr_31 | ExprNode | (unique, 0x1000087f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x608d14 | 16 |
| expr_33 | ExprNode | (unique, 0x10000887, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x608d14 | 17 |
| expr_35 | ExprNode | (unique, 0x10000b89, 8) (unique, 0x1000087f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x608d14 | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000887, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x608d1c | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000b99, 8) | — | — |
| stmt_40 | StmtNode | load | 0x608d1c | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x608d1c | 21 |
| expr_43 | ExprNode | (unique, 0x10000897, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x608d1c | 22 |
| expr_45 | ExprNode | (unique, 0x1000089f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x608d1c | 23 |
| expr_47 | ExprNode | (unique, 0x10000b99, 8) (unique, 0x10000897, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x608d1c | 24 |
| expr_49 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000089f, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x608d24 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x608d28 | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42700000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x608d2c | 27 |
| expr_55 | ExprNode | (register, 0x4078, 4) (register, 0x5080, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x608d30 | 28 |
| expr_57 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x608d34 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42700000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x608d38 | 30 |
| expr_61 | ExprNode | (register, 0x40c0, 4) (register, 0x5080, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x608d3c | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x608d4c | 32 |
| expr_65 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42700000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x608d50 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 4) (register, 0x5080, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x608d54 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (const, 0x42480000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x608d58 | 35 |
| expr_71 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42700000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x608d5c | 36 |
| expr_73 | ExprNode | (register, 0x4048, 4) (register, 0x5080, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x608d64 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4078, 4), (register, 0x4050, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x608d68 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff8c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x608d70 | 39 |
| expr_79 | ExprNode | None (ram, 0x608e30, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x608d70 | 40 |
| expr_81 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000c58, 4), (const, 0x1f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x608d70 | 41 |
| expr_83 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000c5c, 4), (const, 0x1f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x608d70 | 42 |
| expr_85 | ExprNode | (unique, 0x10000c58, 4) (register, 0x4078, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x608d70 | 43 |
| expr_87 | ExprNode | (unique, 0x10000c5c, 4) (register, 0x40c0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x608d74 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 4), (register, 0x4048, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x608d78 | 45 |
| expr_91 | ExprNode | None (ram, 0x608e30, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x608d7c | 46 |
| expr_93 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x608d7c | 47 |
| expr_95 | ExprNode | (unique, 0x2b900, 4) (register, 0x4078, 4), (unique, 0x2b700, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x608d84 | 48 |
| expr_97 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x608d84 | 49 |
| expr_99 | ExprNode | (unique, 0x2b900, 4) (register, 0x40c0, 4), (unique, 0x2b700, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x608d8c | 50 |
| expr_101 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000dec, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x608d8c | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x608d8c | 52 |
| expr_105 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x608d8c | 53 |
| expr_107 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x608d8c | 54 |
| expr_109 | ExprNode | (unique, 0x10000dec, 4) (unique, 0x2b900, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x608d94 | 55 |
| expr_111 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000df0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x608d94 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x608d94 | 57 |
| expr_115 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x608d94 | 58 |
| expr_117 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x608d94 | 59 |
| expr_119 | ExprNode | (unique, 0x10000df0, 4) (unique, 0x2b900, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x608d9c | 60 |
| expr_121 | ExprNode | (unique, 0x51200, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x608d9c | 61 |
| expr_123 | ExprNode | (unique, 0x51400, 4) (unique, 0x3b200, 4), (unique, 0x51200, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x608db4 | 62 |
| expr_125 | ExprNode | (unique, 0x24300, 4) (register, 0x4078, 4), (const, 0xf, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x608db8 | 63 |
| expr_127 | ExprNode | (unique, 0x28400, 4) (unique, 0x24300, 4), (unique, 0x1000045c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x608db8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000045c, 4) (unique, 0x10000679, 4), (const, 0x4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x608db8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000679, 4) (register, 0x40c0, 4), (const, 0xf, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x608dc4 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x608dd0 | 67 |
| expr_135 | ExprNode | (unique, 0xab00, 8) (unique, 0x51400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x608dd0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000076f, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x608dd0 | 69 |
| expr_139 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000076f, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_140 | StmtNode | assignment | 0x608dd4 | 70 |
| expr_141 | ExprNode | (unique, 0x83300, 8) (unique, 0x28400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x608dd4 | 71 |
| expr_143 | ExprNode | (unique, 0x100007f7, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x608dd4 | 72 |
| expr_145 | ExprNode | (register, 0x40e0, 8) (unique, 0x100007f7, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_146 | StmtNode | call | 0x608dd8 | 73 |
| expr_147 | ExprNode | None (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_148 | StmtNode | assignment | 0x608dd8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x152, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x608dd8 | 75 |
| expr_151 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x152, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x608dd8 | 76 |
| expr_153 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x152, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x608e00 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x608e04 | 78 |
| expr_157 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_158 | StmtNode | call | 0x608e28 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x... | — | — |
| stmt_160 | StmtNode | assignment | 0x608e28 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x186, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x608e28 | 81 |
| expr_163 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x186, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x608e28 | 82 |
| expr_165 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x186, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x608e2c | 83 |
| expr_167 | ExprNode | None (ram, 0x609da4, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x608e30 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4078, 4), (register, 0x4050, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x608e50 | 85 |
| expr_171 | ExprNode | None (ram, 0x608f50, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x608e54 | 86 |
| expr_173 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x608e54 | 87 |
| expr_175 | ExprNode | (unique, 0x2b900, 4) (register, 0x4078, 4), (unique, 0x2b700, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x608e60 | 88 |
| expr_177 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000dc0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x608e60 | 89 |
| expr_179 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x608e60 | 90 |
| expr_181 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x608e60 | 91 |
| expr_183 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x608e60 | 92 |
| expr_185 | ExprNode | (unique, 0x10000dc0, 4) (unique, 0x2b900, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x608e64 | 93 |
| expr_187 | ExprNode | (unique, 0x24300, 4) (register, 0x4078, 4), (const, 0xf, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x608e74 | 94 |
| expr_189 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40c0, 4), (const, 0x4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x608e78 | 95 |
| expr_191 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000dc4, 4), (unique, 0x10000dc8, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x608e78 | 96 |
| expr_193 | ExprNode | None (ram, 0x609058, 1), (unique, 0x2200, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x608e78 | 97 |
| expr_195 | ExprNode | (unique, 0x10000dc4, 4) (register, 0x40c0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x608e78 | 98 |
| expr_197 | ExprNode | (unique, 0x10000dc8, 4) (register, 0x4048, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x608e88 | 99 |
| expr_199 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000ddc, 4), (const, 0x1f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x608e88 | 100 |
| expr_201 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x608e88 | 101 |
| expr_203 | ExprNode | (unique, 0x2b900, 4) (register, 0x40c0, 4), (unique, 0x2b700, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x608e88 | 102 |
| expr_205 | ExprNode | (register, 0x40c0, 4) (unique, 0x10000bfc, 4), (register, 0x40c0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x608e88 | 103 |
| expr_207 | ExprNode | (register, 0x40b0, 4) (unique, 0x22f00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x608e88 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x608e88 | 105 |
| expr_211 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x608e88 | 106 |
| expr_213 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x608e88 | 107 |
| expr_215 | ExprNode | (unique, 0x10000ddc, 4) (register, 0x40c0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x608e90 | 108 |
| expr_217 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000de0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x608e90 | 109 |
| expr_219 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x608e90 | 110 |
| expr_221 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x608e90 | 111 |
| expr_223 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x608e90 | 112 |
| expr_225 | ExprNode | (unique, 0x10000de0, 4) (unique, 0x2b900, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x608e98 | 113 |
| expr_227 | ExprNode | (unique, 0x51200, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x608e98 | 114 |
| expr_229 | ExprNode | (unique, 0x51400, 4) (unique, 0x3b200, 4), (unique, 0x51200, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x608ea4 | 115 |
| expr_231 | ExprNode | (unique, 0x24300, 4) (register, 0x40b0, 4), (const, 0xf0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x608ea8 | 116 |
| expr_233 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x608eac | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x608eb0 | 118 |
| expr_237 | ExprNode | (unique, 0xab00, 8) (unique, 0x51400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x608eb0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000777, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x608eb0 | 120 |
| expr_241 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000777, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_242 | StmtNode | assignment | 0x608ec4 | 121 |
| expr_243 | ExprNode | (unique, 0x83300, 8) (unique, 0x5a100, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x608ec4 | 122 |
| expr_245 | ExprNode | (unique, 0x100007ff, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x608ec4 | 123 |
| expr_247 | ExprNode | (register, 0x40e0, 8) (unique, 0x100007ff, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_248 | StmtNode | call | 0x608ec8 | 124 |
| expr_249 | ExprNode | None (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_250 | StmtNode | assignment | 0x608ec8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x261, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x608ec8 | 126 |
| expr_253 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x261, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x608ec8 | 127 |
| expr_255 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x261, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x608f04 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x608f08 | 129 |
| expr_259 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_260 | StmtNode | call | 0x608f28 | 130 |
| expr_261 | ExprNode | None (ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (unique... | — | — |
| stmt_262 | StmtNode | assignment | 0x608f28 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x2a1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x608f28 | 132 |
| expr_265 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x2a1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x608f28 | 133 |
| expr_267 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x2a1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x608f40 | 134 |
| expr_269 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x608f44 | 135 |
| expr_271 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x10, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x608f48 | 136 |
| expr_273 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000de4, 4), (unique, 0x10000de8, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x608f48 | 137 |
| expr_275 | ExprNode | None (ram, 0x608e88, 1), (unique, 0x2400, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x608f48 | 138 |
| expr_277 | ExprNode | (unique, 0x10000bfc, 4) (unique, 0x22f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x608f48 | 139 |
| expr_279 | ExprNode | (unique, 0x10000de4, 4) (register, 0x40c0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x608f48 | 140 |
| expr_281 | ExprNode | (unique, 0x10000de8, 4) (register, 0x4048, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x608f50 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 4), (register, 0x4048, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x608f58 | 142 |
| expr_285 | ExprNode | None (ram, 0x609128, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x608f5c | 143 |
| expr_287 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x608f5c | 144 |
| expr_289 | ExprNode | (unique, 0x2b900, 4) (register, 0x40c0, 4), (unique, 0x2b700, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x608f6c | 145 |
| expr_291 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000d94, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x608f6c | 146 |
| expr_293 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x608f6c | 147 |
| expr_295 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x608f6c | 148 |
| expr_297 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x608f6c | 149 |
| expr_299 | ExprNode | (unique, 0x10000d94, 4) (unique, 0x2b900, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x608f74 | 150 |
| expr_301 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x608f78 | 151 |
| expr_303 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000699, 4), (const, 0x4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x608f78 | 152 |
| expr_305 | ExprNode | (unique, 0x10000699, 4) (register, 0x40c0, 4), (const, 0xf, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x608f84 | 153 |
| expr_307 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000d98, 4), (unique, 0x10000d9c, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x608f84 | 154 |
| expr_309 | ExprNode | None (ram, 0x60924c, 1), (unique, 0x2200, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x608f84 | 155 |
| expr_311 | ExprNode | (unique, 0x10000d98, 4) (register, 0x4078, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x608f84 | 156 |
| expr_313 | ExprNode | (unique, 0x10000d9c, 4) (register, 0x4050, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x608f90 | 157 |
| expr_315 | ExprNode | (register, 0x4078, 4) (unique, 0x10000be4, 4), (register, 0x4078, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x608f90 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x608f90 | 159 |
| expr_319 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x608f90 | 160 |
| expr_321 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x608f94 | 161 |
| expr_323 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000db0, 4), (const, 0x1f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x608f94 | 162 |
| expr_325 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x608f94 | 163 |
| expr_327 | ExprNode | (unique, 0x2b900, 4) (register, 0x4078, 4), (unique, 0x2b700, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x608f94 | 164 |
| expr_329 | ExprNode | (unique, 0x10000db0, 4) (register, 0x4078, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x608fa0 | 165 |
| expr_331 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000db4, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x608fa0 | 166 |
| expr_333 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x608fa0 | 167 |
| expr_335 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x608fa0 | 168 |
| expr_337 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x608fa0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000db4, 4) (unique, 0x2b900, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x608fa4 | 170 |
| expr_341 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x608fa8 | 171 |
| expr_343 | ExprNode | (unique, 0xab00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x608fa8 | 172 |
| expr_345 | ExprNode | (unique, 0x1000077f, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x608fa8 | 173 |
| expr_347 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000077f, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_348 | StmtNode | assignment | 0x608fb8 | 174 |
| expr_349 | ExprNode | (unique, 0x24300, 4) (register, 0x4078, 4), (const, 0xf, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x608fbc | 175 |
| expr_351 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x608fc4 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x608fc8 | 177 |
| expr_355 | ExprNode | (unique, 0x83300, 8) (unique, 0x5a100, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x608fc8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000807, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x608fc8 | 179 |
| expr_359 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000807, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_360 | StmtNode | call | 0x608fd0 | 180 |
| expr_361 | ExprNode | None (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_362 | StmtNode | assignment | 0x608fd0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x415, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x608fd0 | 182 |
| expr_365 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x415, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x608fd0 | 183 |
| expr_367 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x415, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x60900c | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x609010 | 185 |
| expr_371 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_372 | StmtNode | call | 0x609038 | 186 |
| expr_373 | ExprNode | None (ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (unique... | — | — |
| stmt_374 | StmtNode | assignment | 0x609038 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x454, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x609038 | 188 |
| expr_377 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x454, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x609038 | 189 |
| expr_379 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x454, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x609048 | 190 |
| expr_381 | ExprNode | (unique, 0x22f00, 4) (register, 0x4078, 4), (const, 0x1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x609050 | 191 |
| expr_383 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000db8, 4), (unique, 0x10000dbc, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x609050 | 192 |
| expr_385 | ExprNode | None (ram, 0x608f90, 1), (unique, 0x2400, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x609050 | 193 |
| expr_387 | ExprNode | (unique, 0x10000be4, 4) (unique, 0x22f00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x609050 | 194 |
| expr_389 | ExprNode | (unique, 0x10000db8, 4) (register, 0x4078, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x609050 | 195 |
| expr_391 | ExprNode | (unique, 0x10000dbc, 4) (register, 0x4050, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x609064 | 196 |
| expr_393 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000dcc, 4), (const, 0x1f, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x609064 | 197 |
| expr_395 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x609064 | 198 |
| expr_397 | ExprNode | (unique, 0x2b900, 4) (register, 0x40c0, 4), (unique, 0x2b700, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x609064 | 199 |
| expr_399 | ExprNode | (register, 0x40c0, 4) (unique, 0x10000bf8, 4), (register, 0x40c0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x609064 | 200 |
| expr_401 | ExprNode | (register, 0x40b0, 4) (unique, 0x78c00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x609064 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x609064 | 202 |
| expr_405 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x609064 | 203 |
| expr_407 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x609064 | 204 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x608cd0 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 1 | 0x608cdc | if ((register, 0x108, 1)) goto (ram, 0x608ce8, 1) |  | (ram, 0x608ce8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x608ce0 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 3 | 0x608ce4 | branch((ram, 0x608cf4, 1)) |  | (ram, 0x608cf4, 1) | inferred |
| 4 | 0x608ce8 | (ram, 0x60ce20, 8)() |  | (ram, 0x60ce20, 8) | inferred |
| 5 | 0x608ce8 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0xf91, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0xf91, 4) | inferred |
| 6 | 0x608ce8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xf91, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xf91, 4) | inferred |
| 7 | 0x608cf0 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 8 | 0x608cf4 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 9 | 0x608d0c | (ram, 0xcdcb04, 4) = copy((const, 0x0, 4)) | (ram, 0xcdcb04, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x608d10 | *((register, 0x4018, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8) | exact |
| 11 | 0x608d10 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x6e, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x6e, 4) | inferred |
| 12 | 0x608d10 | (ram, 0xd18350, 2) = indirect((register, 0x4040, 2), (const, 0x6e, 4)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (const, 0x6e, 4) | inferred |
| 13 | 0x608d14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b89, 8) | exact |
| 14 | 0x608d14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x608d14 | (unique, 0x1000087f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000087f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x608d14 | (unique, 0x10000887, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000887, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x608d14 | (unique, 0x10000b89, 8) = ptrsub((unique, 0x1000087f, 8), (const, 0x0, 8)) | (unique, 0x10000b89, 8) | (unique, 0x1000087f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x608d14 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000887, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000887, 8), (const, 0x4, 8) | inferred |
| 19 | 0x608d1c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000b99, 8) | exact |
| 20 | 0x608d1c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 21 | 0x608d1c | (unique, 0x10000897, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000897, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x608d1c | (unique, 0x1000089f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000089f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x608d1c | (unique, 0x10000b99, 8) = ptrsub((unique, 0x10000897, 8), (const, 0x0, 8)) | (unique, 0x10000b99, 8) | (unique, 0x10000897, 8), (const, 0x0, 8) | inferred |
| 24 | 0x608d1c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000089f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000089f, 8), (const, 0x4, 8) | inferred |
| 25 | 0x608d24 | (register, 0x5080, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 26 | 0x608d28 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x42700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42700000, 4) | inferred |
| 27 | 0x608d2c | (register, 0x4078, 4) = trunc((register, 0x5080, 4)) | (register, 0x4078, 4) | (register, 0x5080, 4) | inferred |
| 28 | 0x608d30 | (register, 0x5080, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 29 | 0x608d34 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x42700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42700000, 4) | inferred |
| 30 | 0x608d38 | (register, 0x40c0, 4) = trunc((register, 0x5080, 4)) | (register, 0x40c0, 4) | (register, 0x5080, 4) | inferred |
| 31 | 0x608d3c | (register, 0x5080, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 32 | 0x608d4c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x42700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42700000, 4) | inferred |
| 33 | 0x608d50 | (register, 0x4050, 4) = trunc((register, 0x5080, 4)) | (register, 0x4050, 4) | (register, 0x5080, 4) | inferred |
| 34 | 0x608d54 | (register, 0x5080, 4) = float_div((register, 0x5060, 4), (const, 0x42480000, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (const, 0x42480000, 4) | inferred |
| 35 | 0x608d58 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x42700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42700000, 4) | inferred |
| 36 | 0x608d5c | (register, 0x4048, 4) = trunc((register, 0x5080, 4)) | (register, 0x4048, 4) | (register, 0x5080, 4) | inferred |
| 37 | 0x608d64 | (register, 0x108, 1) = int_equal((register, 0x4078, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4078, 4), (register, 0x4050, 4) | inferred |
| 38 | 0x608d68 | (stack, 0xffffffffffffff8c, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff8c, 4) | (const, 0x3f800000, 4) | inferred |
| 39 | 0x608d70 | if ((register, 0x108, 1)) goto (ram, 0x608e30, 1) |  | (ram, 0x608e30, 1), (register, 0x108, 1) | inferred |
| 40 | 0x608d70 | (unique, 0x8100, 4) = int_sright((unique, 0x10000c58, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000c58, 4), (const, 0x1f, 4) | inferred |
| 41 | 0x608d70 | (unique, 0x8100, 4) = int_sright((unique, 0x10000c5c, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000c5c, 4), (const, 0x1f, 4) | inferred |
| 42 | 0x608d70 | (unique, 0x10000c58, 4) = cast((register, 0x4078, 4)) | (unique, 0x10000c58, 4) | (register, 0x4078, 4) | inferred |
| 43 | 0x608d70 | (unique, 0x10000c5c, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000c5c, 4) | (register, 0x40c0, 4) | inferred |
| 44 | 0x608d74 | (register, 0x108, 1) = int_equal((register, 0x40c0, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x40c0, 4), (register, 0x4048, 4) | inferred |
| 45 | 0x608d78 | if ((register, 0x108, 1)) goto (ram, 0x608e30, 1) |  | (ram, 0x608e30, 1), (register, 0x108, 1) | inferred |
| 46 | 0x608d7c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 47 | 0x608d7c | (unique, 0x2b900, 4) = int_and((register, 0x4078, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4078, 4), (unique, 0x2b700, 4) | inferred |
| 48 | 0x608d84 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 49 | 0x608d84 | (unique, 0x2b900, 4) = int_and((register, 0x40c0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40c0, 4), (unique, 0x2b700, 4) | inferred |
| 50 | 0x608d8c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000dec, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000dec, 4) | inferred |
| 51 | 0x608d8c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 52 | 0x608d8c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 53 | 0x608d8c | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 54 | 0x608d8c | (unique, 0x10000dec, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000dec, 4) | (unique, 0x2b900, 4) | inferred |
| 55 | 0x608d94 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000df0, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000df0, 4) | inferred |
| 56 | 0x608d94 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 57 | 0x608d94 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 58 | 0x608d94 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 59 | 0x608d94 | (unique, 0x10000df0, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000df0, 4) | (unique, 0x2b900, 4) | inferred |
| 60 | 0x608d9c | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 61 | 0x608d9c | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 62 | 0x608db4 | (unique, 0x24300, 4) = int_and((register, 0x4078, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4078, 4), (const, 0xf, 4) | inferred |
| 63 | 0x608db8 | (unique, 0x28400, 4) = int_or((unique, 0x24300, 4), (unique, 0x1000045c, 4)) | (unique, 0x28400, 4) | (unique, 0x24300, 4), (unique, 0x1000045c, 4) | inferred |
| 64 | 0x608db8 | (unique, 0x1000045c, 4) = int_left((unique, 0x10000679, 4), (const, 0x4, 4)) | (unique, 0x1000045c, 4) | (unique, 0x10000679, 4), (const, 0x4, 4) | inferred |
| 65 | 0x608db8 | (unique, 0x10000679, 4) = int_and((register, 0x40c0, 4), (const, 0xf, 4)) | (unique, 0x10000679, 4) | (register, 0x40c0, 4), (const, 0xf, 4) | inferred |
| 66 | 0x608dc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 67 | 0x608dd0 | (unique, 0xab00, 8) = int_zext((unique, 0x51400, 4)) | (unique, 0xab00, 8) | (unique, 0x51400, 4) | inferred |
| 68 | 0x608dd0 | (unique, 0x1000076f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000076f, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 69 | 0x608dd0 | (unique, 0x22800, 8) = ptradd((unique, 0x1000076f, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x1000076f, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 70 | 0x608dd4 | (unique, 0x83300, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0x83300, 8) | (unique, 0x28400, 4) | inferred |
| 71 | 0x608dd4 | (unique, 0x100007f7, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100007f7, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 72 | 0x608dd4 | (register, 0x40e0, 8) = ptradd((unique, 0x100007f7, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (register, 0x40e0, 8) | (unique, 0x100007f7, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 73 | 0x608dd8 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 74 | 0x608dd8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x152, 4) | inferred |
| 75 | 0x608dd8 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x152, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x152, 4) | inferred |
| 76 | 0x608dd8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x152, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x152, 4) | inferred |
| 77 | 0x608e00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 78 | 0x608e04 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 79 | 0x608e28 | (register, 0x4000, 1) = (ram, 0x609dd0, 8)((unique, 0x22800, 8), (register, 0x40e0, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4020, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1), (stack, 0x18, 1)) | (register, 0x4000, 1) | (ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (u... | inferred |
| 80 | 0x608e28 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x186, 4) | inferred |
| 81 | 0x608e28 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x186, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x186, 4) | inferred |
| 82 | 0x608e28 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x186, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x186, 4) | inferred |
| 83 | 0x608e2c | branch((ram, 0x609da4, 1)) |  | (ram, 0x609da4, 1) | inferred |
| 84 | 0x608e30 | (register, 0x108, 1) = int_equal((register, 0x4078, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4078, 4), (register, 0x4050, 4) | inferred |
| 85 | 0x608e50 | if ((register, 0x108, 1)) goto (ram, 0x608f50, 1) |  | (ram, 0x608f50, 1), (register, 0x108, 1) | inferred |
| 86 | 0x608e54 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 87 | 0x608e54 | (unique, 0x2b900, 4) = int_and((register, 0x4078, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4078, 4), (unique, 0x2b700, 4) | inferred |
| 88 | 0x608e60 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000dc0, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000dc0, 4) | inferred |
| 89 | 0x608e60 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 90 | 0x608e60 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 91 | 0x608e60 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 92 | 0x608e60 | (unique, 0x10000dc0, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000dc0, 4) | (unique, 0x2b900, 4) | inferred |
| 93 | 0x608e64 | (unique, 0x24300, 4) = int_and((register, 0x4078, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4078, 4), (const, 0xf, 4) | inferred |
| 94 | 0x608e74 | (unique, 0x4fd00, 4) = int_left((register, 0x40c0, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (register, 0x40c0, 4), (const, 0x4, 4) | inferred |
| 95 | 0x608e78 | (unique, 0x2200, 1) = int_sless((unique, 0x10000dc4, 4), (unique, 0x10000dc8, 4)) | (unique, 0x2200, 1) | (unique, 0x10000dc4, 4), (unique, 0x10000dc8, 4) | inferred |
| 96 | 0x608e78 | if ((unique, 0x2200, 1)) goto (ram, 0x609058, 1) |  | (ram, 0x609058, 1), (unique, 0x2200, 1) | inferred |
| 97 | 0x608e78 | (unique, 0x10000dc4, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000dc4, 4) | (register, 0x40c0, 4) | inferred |
| 98 | 0x608e78 | (unique, 0x10000dc8, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000dc8, 4) | (register, 0x4048, 4) | inferred |
| 99 | 0x608e88 | (unique, 0x8100, 4) = int_sright((unique, 0x10000ddc, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000ddc, 4), (const, 0x1f, 4) | inferred |
| 100 | 0x608e88 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 101 | 0x608e88 | (unique, 0x2b900, 4) = int_and((register, 0x40c0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40c0, 4), (unique, 0x2b700, 4) | inferred |
| 102 | 0x608e88 | (register, 0x40c0, 4) = phi((unique, 0x10000bfc, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x10000bfc, 4), (register, 0x40c0, 4) | inferred |
| 103 | 0x608e88 | (register, 0x40b0, 4) = phi((unique, 0x22f00, 4), (unique, 0x4fd00, 4)) | (register, 0x40b0, 4) | (unique, 0x22f00, 4), (unique, 0x4fd00, 4) | inferred |
| 104 | 0x608e88 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 105 | 0x608e88 | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | inferred |
| 106 | 0x608e88 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 107 | 0x608e88 | (unique, 0x10000ddc, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000ddc, 4) | (register, 0x40c0, 4) | inferred |
| 108 | 0x608e90 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000de0, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000de0, 4) | inferred |
| 109 | 0x608e90 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 110 | 0x608e90 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 111 | 0x608e90 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 112 | 0x608e90 | (unique, 0x10000de0, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000de0, 4) | (unique, 0x2b900, 4) | inferred |
| 113 | 0x608e98 | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 114 | 0x608e98 | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 115 | 0x608ea4 | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xf0, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xf0, 4) | inferred |
| 116 | 0x608ea8 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 117 | 0x608eac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 118 | 0x608eb0 | (unique, 0xab00, 8) = int_zext((unique, 0x51400, 4)) | (unique, 0xab00, 8) | (unique, 0x51400, 4) | inferred |
| 119 | 0x608eb0 | (unique, 0x10000777, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000777, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 120 | 0x608eb0 | (unique, 0x22800, 8) = ptradd((unique, 0x10000777, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x10000777, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 121 | 0x608ec4 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 122 | 0x608ec4 | (unique, 0x100007ff, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100007ff, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 123 | 0x608ec4 | (register, 0x40e0, 8) = ptradd((unique, 0x100007ff, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (register, 0x40e0, 8) | (unique, 0x100007ff, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 124 | 0x608ec8 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 125 | 0x608ec8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x261, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x261, 4) | inferred |
| 126 | 0x608ec8 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x261, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x261, 4) | inferred |
| 127 | 0x608ec8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x261, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x261, 4) | inferred |
| 128 | 0x608f04 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 129 | 0x608f08 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 130 | 0x608f28 | (ram, 0x609dd0, 8)((unique, 0x22800, 8), (register, 0x40e0, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4020, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1), (stack, 0x18, 1)) |  | (ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (u... | inferred |
| 131 | 0x608f28 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2a1, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2a1, 4) | inferred |
| 132 | 0x608f28 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x2a1, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x2a1, 4) | inferred |
| 133 | 0x608f28 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2a1, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2a1, 4) | inferred |
| 134 | 0x608f40 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 135 | 0x608f44 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x10, 4) | exact |
| 136 | 0x608f48 | (unique, 0x2400, 1) = int_sless((unique, 0x10000de4, 4), (unique, 0x10000de8, 4)) | (unique, 0x2400, 1) | (unique, 0x10000de4, 4), (unique, 0x10000de8, 4) | inferred |
| 137 | 0x608f48 | if ((unique, 0x2400, 1)) goto (ram, 0x608e88, 1) |  | (ram, 0x608e88, 1), (unique, 0x2400, 1) | inferred |
| 138 | 0x608f48 | (unique, 0x10000bfc, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000bfc, 4) | (unique, 0x22f00, 4) | inferred |
| 139 | 0x608f48 | (unique, 0x10000de4, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000de4, 4) | (register, 0x40c0, 4) | inferred |
| 140 | 0x608f48 | (unique, 0x10000de8, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000de8, 4) | (register, 0x4048, 4) | inferred |
| 141 | 0x608f50 | (register, 0x108, 1) = int_equal((register, 0x40c0, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x40c0, 4), (register, 0x4048, 4) | inferred |
| 142 | 0x608f58 | if ((register, 0x108, 1)) goto (ram, 0x609128, 1) |  | (ram, 0x609128, 1), (register, 0x108, 1) | inferred |
| 143 | 0x608f5c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 144 | 0x608f5c | (unique, 0x2b900, 4) = int_and((register, 0x40c0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40c0, 4), (unique, 0x2b700, 4) | inferred |
| 145 | 0x608f6c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000d94, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000d94, 4) | inferred |
| 146 | 0x608f6c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 147 | 0x608f6c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 148 | 0x608f6c | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 149 | 0x608f6c | (unique, 0x10000d94, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000d94, 4) | (unique, 0x2b900, 4) | inferred |
| 150 | 0x608f74 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 151 | 0x608f78 | (unique, 0x7f400, 4) = int_left((unique, 0x10000699, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000699, 4), (const, 0x4, 4) | inferred |
| 152 | 0x608f78 | (unique, 0x10000699, 4) = int_and((register, 0x40c0, 4), (const, 0xf, 4)) | (unique, 0x10000699, 4) | (register, 0x40c0, 4), (const, 0xf, 4) | inferred |
| 153 | 0x608f84 | (unique, 0x2200, 1) = int_sless((unique, 0x10000d98, 4), (unique, 0x10000d9c, 4)) | (unique, 0x2200, 1) | (unique, 0x10000d98, 4), (unique, 0x10000d9c, 4) | inferred |
| 154 | 0x608f84 | if ((unique, 0x2200, 1)) goto (ram, 0x60924c, 1) |  | (ram, 0x60924c, 1), (unique, 0x2200, 1) | inferred |
| 155 | 0x608f84 | (unique, 0x10000d98, 4) = cast((register, 0x4078, 4)) | (unique, 0x10000d98, 4) | (register, 0x4078, 4) | inferred |
| 156 | 0x608f84 | (unique, 0x10000d9c, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000d9c, 4) | (register, 0x4050, 4) | inferred |
| 157 | 0x608f90 | (register, 0x4078, 4) = phi((unique, 0x10000be4, 4), (register, 0x4078, 4)) | (register, 0x4078, 4) | (unique, 0x10000be4, 4), (register, 0x4078, 4) | inferred |
| 158 | 0x608f90 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 159 | 0x608f90 | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | inferred |
| 160 | 0x608f90 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 161 | 0x608f94 | (unique, 0x8100, 4) = int_sright((unique, 0x10000db0, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000db0, 4), (const, 0x1f, 4) | inferred |
| 162 | 0x608f94 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 163 | 0x608f94 | (unique, 0x2b900, 4) = int_and((register, 0x4078, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4078, 4), (unique, 0x2b700, 4) | inferred |
| 164 | 0x608f94 | (unique, 0x10000db0, 4) = cast((register, 0x4078, 4)) | (unique, 0x10000db0, 4) | (register, 0x4078, 4) | inferred |
| 165 | 0x608fa0 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000db4, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000db4, 4) | inferred |
| 166 | 0x608fa0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 167 | 0x608fa0 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 168 | 0x608fa0 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 169 | 0x608fa0 | (unique, 0x10000db4, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000db4, 4) | (unique, 0x2b900, 4) | inferred |
| 170 | 0x608fa4 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 171 | 0x608fa8 | (unique, 0xab00, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0xab00, 8) | (unique, 0x23d00, 4) | inferred |
| 172 | 0x608fa8 | (unique, 0x1000077f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000077f, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 173 | 0x608fa8 | (unique, 0x22800, 8) = ptradd((unique, 0x1000077f, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x1000077f, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 174 | 0x608fb8 | (unique, 0x24300, 4) = int_and((register, 0x4078, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4078, 4), (const, 0xf, 4) | inferred |
| 175 | 0x608fbc | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 176 | 0x608fc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 177 | 0x608fc8 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 178 | 0x608fc8 | (unique, 0x10000807, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000807, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 179 | 0x608fc8 | (register, 0x40e0, 8) = ptradd((unique, 0x10000807, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (register, 0x40e0, 8) | (unique, 0x10000807, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 180 | 0x608fd0 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 181 | 0x608fd0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x415, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x415, 4) | inferred |
| 182 | 0x608fd0 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x415, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x415, 4) | inferred |
| 183 | 0x608fd0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x415, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x415, 4) | inferred |
| 184 | 0x60900c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 185 | 0x609010 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 186 | 0x609038 | (ram, 0x609dd0, 8)((unique, 0x22800, 8), (register, 0x40e0, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4020, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1), (stack, 0x18, 1)) |  | (ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (u... | inferred |
| 187 | 0x609038 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x454, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x454, 4) | inferred |
| 188 | 0x609038 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x454, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x454, 4) | inferred |
| 189 | 0x609038 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x454, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x454, 4) | inferred |
| 190 | 0x609048 | (unique, 0x22f00, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 191 | 0x609050 | (unique, 0x2400, 1) = int_sless((unique, 0x10000db8, 4), (unique, 0x10000dbc, 4)) | (unique, 0x2400, 1) | (unique, 0x10000db8, 4), (unique, 0x10000dbc, 4) | inferred |
| 192 | 0x609050 | if ((unique, 0x2400, 1)) goto (ram, 0x608f90, 1) |  | (ram, 0x608f90, 1), (unique, 0x2400, 1) | inferred |
| 193 | 0x609050 | (unique, 0x10000be4, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000be4, 4) | (unique, 0x22f00, 4) | inferred |
| 194 | 0x609050 | (unique, 0x10000db8, 4) = cast((register, 0x4078, 4)) | (unique, 0x10000db8, 4) | (register, 0x4078, 4) | inferred |
| 195 | 0x609050 | (unique, 0x10000dbc, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000dbc, 4) | (register, 0x4050, 4) | inferred |
| 196 | 0x609064 | (unique, 0x8100, 4) = int_sright((unique, 0x10000dcc, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000dcc, 4), (const, 0x1f, 4) | inferred |
| 197 | 0x609064 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 198 | 0x609064 | (unique, 0x2b900, 4) = int_and((register, 0x40c0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40c0, 4), (unique, 0x2b700, 4) | inferred |
| 199 | 0x609064 | (register, 0x40c0, 4) = phi((unique, 0x10000bf8, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x10000bf8, 4), (register, 0x40c0, 4) | inferred |
| 200 | 0x609064 | (register, 0x40b0, 4) = phi((unique, 0x78c00, 4), (unique, 0x4fd00, 4)) | (register, 0x40b0, 4) | (unique, 0x78c00, 4), (unique, 0x4fd00, 4) | inferred |
| 201 | 0x609064 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 202 | 0x609064 | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | inferred |
| 203 | 0x609064 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 204 | 0x609064 | (unique, 0x10000dcc, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000dcc, 4) | (register, 0x40c0, 4) | inferred |
| 205 | 0x60906c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000dd0, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000dd0, 4) | inferred |
| 206 | 0x60906c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 207 | 0x60906c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 208 | 0x60906c | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 209 | 0x60906c | (unique, 0x10000dd0, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000dd0, 4) | (unique, 0x2b900, 4) | inferred |
| 210 | 0x609074 | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 211 | 0x609074 | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 212 | 0x609080 | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xf0, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xf0, 4) | inferred |
| 213 | 0x609084 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 214 | 0x609088 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 215 | 0x60908c | (unique, 0xab00, 8) = int_zext((unique, 0x51400, 4)) | (unique, 0xab00, 8) | (unique, 0x51400, 4) | inferred |
| 216 | 0x60908c | (unique, 0x10000787, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000787, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 217 | 0x60908c | (unique, 0x22800, 8) = ptradd((unique, 0x10000787, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x10000787, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 218 | 0x6090a0 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 219 | 0x6090a0 | (unique, 0x1000080f, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000080f, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 220 | 0x6090a0 | (register, 0x40e0, 8) = ptradd((unique, 0x1000080f, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (register, 0x40e0, 8) | (unique, 0x1000080f, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 221 | 0x6090a4 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 222 | 0x6090a4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x32e, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x32e, 4) | inferred |
| 223 | 0x6090a4 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x32e, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x32e, 4) | inferred |
| 224 | 0x6090a4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x32e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x32e, 4) | inferred |
| 225 | 0x6090d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 226 | 0x6090dc | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 227 | 0x609100 | (ram, 0x609dd0, 8)((unique, 0x22800, 8), (register, 0x40e0, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4020, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1), (stack, 0x18, 1)) |  | (ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (u... | inferred |
| 228 | 0x609100 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x370, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x370, 4) | inferred |
| 229 | 0x609100 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x370, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x370, 4) | inferred |
| 230 | 0x609100 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x370, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x370, 4) | inferred |
| 231 | 0x609118 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 232 | 0x60911c | (unique, 0x78c00, 4) = (register, 0x40b0, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0x10, 4) | exact |
| 233 | 0x609120 | (unique, 0x2800, 1) = int_sless((unique, 0x10000dd4, 4), (unique, 0x10000dd8, 4)) | (unique, 0x2800, 1) | (unique, 0x10000dd4, 4), (unique, 0x10000dd8, 4) | inferred |
| 234 | 0x609120 | if ((unique, 0x2800, 1)) goto (ram, 0x609064, 1) |  | (ram, 0x609064, 1), (unique, 0x2800, 1) | inferred |
| 235 | 0x609120 | (unique, 0x10000bf8, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000bf8, 4) | (unique, 0x78c00, 4) | inferred |
| 236 | 0x609120 | (unique, 0x10000dd4, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000dd4, 4) | (register, 0x4048, 4) | inferred |
| 237 | 0x609120 | (unique, 0x10000dd8, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000dd8, 4) | (register, 0x40c0, 4) | inferred |
| 238 | 0x609128 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 239 | 0x60912c | (register, 0x5080, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 240 | 0x609134 | (register, 0x5140, 4) = float_div((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5140, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 241 | 0x60913c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 242 | 0x60913c | if ((unique, 0x2b00, 1)) goto (ram, 0x60931c, 1) |  | (ram, 0x60931c, 1), (unique, 0x2b00, 1) | inferred |
| 243 | 0x60913c | (unique, 0x8100, 4) = int_sright((unique, 0x10000c60, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000c60, 4), (const, 0x1f, 4) | inferred |
| 244 | 0x60913c | (unique, 0x10000c60, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000c60, 4) | (register, 0x4050, 4) | inferred |
| 245 | 0x609140 | (unique, 0x78c00, 4) = (register, 0x4078, 4) - (const, 0x3b, 4) | (unique, 0x78c00, 4) | (register, 0x4078, 4), (const, 0x3b, 4) | exact |
| 246 | 0x609144 | (register, 0x5040, 4) = int2float((unique, 0x10000cfc, 4)) | (register, 0x5040, 4) | (unique, 0x10000cfc, 4) | inferred |
| 247 | 0x609144 | (unique, 0x10000cfc, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000cfc, 4) | (unique, 0x78c00, 4) | inferred |
| 248 | 0x609148 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (const, 0x42480000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 249 | 0x609148 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 250 | 0x60914c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 251 | 0x60914c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 252 | 0x609150 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 253 | 0x609154 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 254 | 0x609154 | (unique, 0x2b900, 4) = int_and((register, 0x4078, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4078, 4), (unique, 0x2b700, 4) | inferred |
| 255 | 0x609158 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 256 | 0x609164 | (register, 0x4098, 4) = trunc((register, 0x5000, 4)) | (register, 0x4098, 4) | (register, 0x5000, 4) | inferred |
| 257 | 0x609168 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000d00, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000d00, 4) | inferred |
| 258 | 0x609168 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 259 | 0x609168 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 260 | 0x609168 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 261 | 0x609168 | (unique, 0x10000d00, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000d00, 4) | (unique, 0x2b900, 4) | inferred |
| 262 | 0x609170 | (unique, 0x24300, 4) = int_and((register, 0x4078, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4078, 4), (const, 0xf, 4) | inferred |
| 263 | 0x609174 | (unique, 0x4fd00, 4) = int_left((register, 0x40c0, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (register, 0x40c0, 4), (const, 0x4, 4) | inferred |
| 264 | 0x60917c | (unique, 0x2b00, 1) = int_sless((unique, 0x10000d04, 4), (unique, 0x10000d08, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000d04, 4), (unique, 0x10000d08, 4) | inferred |
| 265 | 0x60917c | if ((unique, 0x2b00, 1)) goto (ram, 0x609428, 1) |  | (ram, 0x609428, 1), (unique, 0x2b00, 1) | inferred |
| 266 | 0x60917c | (unique, 0x10000d04, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000d04, 4) | (register, 0x40c0, 4) | inferred |
| 267 | 0x60917c | (unique, 0x10000d08, 4) = cast((register, 0x4098, 4)) | (unique, 0x10000d08, 4) | (register, 0x4098, 4) | inferred |
| 268 | 0x60918c | (unique, 0x8100, 4) = int_sright((unique, 0x10000d1c, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000d1c, 4), (const, 0x1f, 4) | inferred |
| 269 | 0x60918c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 270 | 0x60918c | (unique, 0x2b900, 4) = int_and((register, 0x40c0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40c0, 4), (unique, 0x2b700, 4) | inferred |
| 271 | 0x60918c | (register, 0x40c0, 4) = phi((unique, 0x10000bf4, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x10000bf4, 4), (register, 0x40c0, 4) | inferred |
| 272 | 0x60918c | (register, 0x40b8, 4) = phi((unique, 0x22f00, 4), (unique, 0x4fd00, 4)) | (register, 0x40b8, 4) | (unique, 0x22f00, 4), (unique, 0x4fd00, 4) | inferred |
| 273 | 0x60918c | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 274 | 0x60918c | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | inferred |
| 275 | 0x60918c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 276 | 0x60918c | (unique, 0x10000d1c, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000d1c, 4) | (register, 0x40c0, 4) | inferred |
| 277 | 0x609194 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000d20, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000d20, 4) | inferred |
| 278 | 0x609194 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 279 | 0x609194 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 280 | 0x609194 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 281 | 0x609194 | (unique, 0x10000d20, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000d20, 4) | (unique, 0x2b900, 4) | inferred |
| 282 | 0x60919c | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 283 | 0x60919c | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 284 | 0x6091a8 | (unique, 0x24300, 4) = int_and((register, 0x40b8, 4), (const, 0xf0, 4)) | (unique, 0x24300, 4) | (register, 0x40b8, 4), (const, 0xf0, 4) | inferred |
| 285 | 0x6091ac | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 286 | 0x6091b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 287 | 0x6091b4 | (unique, 0xab00, 8) = int_zext((unique, 0x51400, 4)) | (unique, 0xab00, 8) | (unique, 0x51400, 4) | inferred |
| 288 | 0x6091b4 | (unique, 0x1000078f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000078f, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 289 | 0x6091b4 | (unique, 0x22800, 8) = ptradd((unique, 0x1000078f, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x1000078f, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 290 | 0x6091c8 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 291 | 0x6091c8 | (unique, 0x10000817, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000817, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 292 | 0x6091c8 | (register, 0x40e0, 8) = ptradd((unique, 0x10000817, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (register, 0x40e0, 8) | (unique, 0x10000817, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 293 | 0x6091cc | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 294 | 0x6091cc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x5c7, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x5c7, 4) | inferred |
| 295 | 0x6091cc | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x5c7, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x5c7, 4) | inferred |
| 296 | 0x6091cc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x5c7, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x5c7, 4) | inferred |
| 297 | 0x609200 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 298 | 0x609204 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 299 | 0x609228 | (ram, 0x609dd0, 8)((unique, 0x22800, 8), (register, 0x40e0, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4020, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1), (stack, 0x18, 1)) |  | (ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (u... | inferred |
| 300 | 0x609228 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x609, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x609, 4) | inferred |
| 301 | 0x609228 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x609, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x609, 4) | inferred |
| 302 | 0x609228 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x609, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x609, 4) | inferred |
| 303 | 0x60923c | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 304 | 0x609240 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x10, 4) | exact |
| 305 | 0x609244 | (unique, 0x2400, 1) = int_sless((unique, 0x10000d24, 4), (unique, 0x10000d28, 4)) | (unique, 0x2400, 1) | (unique, 0x10000d24, 4), (unique, 0x10000d28, 4) | inferred |
| 306 | 0x609244 | if ((unique, 0x2400, 1)) goto (ram, 0x60918c, 1) |  | (ram, 0x60918c, 1), (unique, 0x2400, 1) | inferred |
| 307 | 0x609244 | (unique, 0x10000bf4, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000bf4, 4) | (unique, 0x22f00, 4) | inferred |
| 308 | 0x609244 | (unique, 0x10000d24, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000d24, 4) | (register, 0x40c0, 4) | inferred |
| 309 | 0x609244 | (unique, 0x10000d28, 4) = cast((register, 0x4098, 4)) | (unique, 0x10000d28, 4) | (register, 0x4098, 4) | inferred |
| 310 | 0x609258 | (register, 0x4078, 4) = phi((unique, 0x10000be0, 4), (register, 0x4078, 4)) | (register, 0x4078, 4) | (unique, 0x10000be0, 4), (register, 0x4078, 4) | inferred |
| 311 | 0x609258 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 312 | 0x609258 | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | inferred |
| 313 | 0x609258 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 314 | 0x60925c | (unique, 0x8100, 4) = int_sright((unique, 0x10000da0, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000da0, 4), (const, 0x1f, 4) | inferred |
| 315 | 0x60925c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 316 | 0x60925c | (unique, 0x2b900, 4) = int_and((register, 0x4078, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4078, 4), (unique, 0x2b700, 4) | inferred |
| 317 | 0x60925c | (unique, 0x10000da0, 4) = cast((register, 0x4078, 4)) | (unique, 0x10000da0, 4) | (register, 0x4078, 4) | inferred |
| 318 | 0x609268 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000da4, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000da4, 4) | inferred |
| 319 | 0x609268 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 320 | 0x609268 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 321 | 0x609268 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 322 | 0x609268 | (unique, 0x10000da4, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000da4, 4) | (unique, 0x2b900, 4) | inferred |
| 323 | 0x60926c | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 324 | 0x609270 | (unique, 0xab00, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0xab00, 8) | (unique, 0x23d00, 4) | inferred |
| 325 | 0x609270 | (unique, 0x10000797, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000797, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 326 | 0x609270 | (unique, 0x22800, 8) = ptradd((unique, 0x10000797, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x10000797, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 327 | 0x609280 | (unique, 0x24300, 4) = int_and((register, 0x4078, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4078, 4), (const, 0xf, 4) | inferred |
| 328 | 0x609284 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 329 | 0x60928c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 330 | 0x609290 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 331 | 0x609290 | (unique, 0x1000081f, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000081f, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 332 | 0x609290 | (register, 0x40e0, 8) = ptradd((unique, 0x1000081f, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (register, 0x40e0, 8) | (unique, 0x1000081f, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 333 | 0x609298 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 334 | 0x609298 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x4bb, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x4bb, 4) | inferred |
| 335 | 0x609298 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x4bb, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x4bb, 4) | inferred |
| 336 | 0x609298 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x4bb, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x4bb, 4) | inferred |
| 337 | 0x6092cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 338 | 0x6092d0 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 339 | 0x6092fc | (ram, 0x609dd0, 8)((unique, 0x22800, 8), (register, 0x40e0, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4020, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1), (stack, 0x18, 1)) |  | (ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (u... | inferred |
| 340 | 0x6092fc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x4fc, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x4fc, 4) | inferred |
| 341 | 0x6092fc | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x4fc, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x4fc, 4) | inferred |
| 342 | 0x6092fc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x4fc, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x4fc, 4) | inferred |
| 343 | 0x60930c | (unique, 0x78c00, 4) = (register, 0x4078, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 344 | 0x609314 | (unique, 0x2800, 1) = int_sless((unique, 0x10000da8, 4), (unique, 0x10000dac, 4)) | (unique, 0x2800, 1) | (unique, 0x10000da8, 4), (unique, 0x10000dac, 4) | inferred |
| 345 | 0x609314 | if ((unique, 0x2800, 1)) goto (ram, 0x609258, 1) |  | (ram, 0x609258, 1), (unique, 0x2800, 1) | inferred |
| 346 | 0x609314 | (unique, 0x10000be0, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000be0, 4) | (unique, 0x78c00, 4) | inferred |
| 347 | 0x609314 | (unique, 0x10000da8, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000da8, 4) | (register, 0x4050, 4) | inferred |
| 348 | 0x609314 | (unique, 0x10000dac, 4) = cast((register, 0x4078, 4)) | (unique, 0x10000dac, 4) | (register, 0x4078, 4) | inferred |
| 349 | 0x60931c | (unique, 0x78c00, 4) = (register, 0x4078, 4) - (const, 0x3c, 4) | (unique, 0x78c00, 4) | (register, 0x4078, 4), (const, 0x3c, 4) | exact |
| 350 | 0x609320 | (register, 0x5040, 4) = int2float((unique, 0x10000c64, 4)) | (register, 0x5040, 4) | (unique, 0x10000c64, 4) | inferred |
| 351 | 0x609320 | (unique, 0x10000c64, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000c64, 4) | (unique, 0x78c00, 4) | inferred |
| 352 | 0x609324 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (const, 0x42480000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 353 | 0x609324 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 354 | 0x609328 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 355 | 0x609328 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 356 | 0x60932c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 357 | 0x609330 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 358 | 0x609330 | (unique, 0x2b900, 4) = int_and((register, 0x4078, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4078, 4), (unique, 0x2b700, 4) | inferred |
| 359 | 0x609334 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 360 | 0x609340 | (register, 0x4098, 4) = trunc((register, 0x5000, 4)) | (register, 0x4098, 4) | (register, 0x5000, 4) | inferred |
| 361 | 0x609344 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000c68, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000c68, 4) | inferred |
| 362 | 0x609344 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 363 | 0x609344 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 364 | 0x609344 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 365 | 0x609344 | (unique, 0x10000c68, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000c68, 4) | (unique, 0x2b900, 4) | inferred |
| 366 | 0x60934c | (unique, 0x24300, 4) = int_and((register, 0x4078, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4078, 4), (const, 0xf, 4) | inferred |
| 367 | 0x609350 | (unique, 0x4fd00, 4) = int_left((register, 0x40c0, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (register, 0x40c0, 4), (const, 0x4, 4) | inferred |
| 368 | 0x609358 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000c6c, 4), (unique, 0x10000c70, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000c6c, 4), (unique, 0x10000c70, 4) | inferred |
| 369 | 0x609358 | if ((unique, 0x2b00, 1)) goto (ram, 0x609714, 1) |  | (ram, 0x609714, 1), (unique, 0x2b00, 1) | inferred |
| 370 | 0x609358 | (unique, 0x10000c6c, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000c6c, 4) | (register, 0x40c0, 4) | inferred |
| 371 | 0x609358 | (unique, 0x10000c70, 4) = cast((register, 0x4098, 4)) | (unique, 0x10000c70, 4) | (register, 0x4098, 4) | inferred |
| 372 | 0x609368 | (unique, 0x8100, 4) = int_sright((unique, 0x10000c84, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000c84, 4), (const, 0x1f, 4) | inferred |
| 373 | 0x609368 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 374 | 0x609368 | (unique, 0x2b900, 4) = int_and((register, 0x40c0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40c0, 4), (unique, 0x2b700, 4) | inferred |
| 375 | 0x609368 | (register, 0x40c0, 4) = phi((unique, 0x10000bec, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x10000bec, 4), (register, 0x40c0, 4) | inferred |
| 376 | 0x609368 | (register, 0x40b8, 4) = phi((unique, 0x22f00, 4), (unique, 0x4fd00, 4)) | (register, 0x40b8, 4) | (unique, 0x22f00, 4), (unique, 0x4fd00, 4) | inferred |
| 377 | 0x609368 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 378 | 0x609368 | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | inferred |
| 379 | 0x609368 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 380 | 0x609368 | (unique, 0x10000c84, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000c84, 4) | (register, 0x40c0, 4) | inferred |
| 381 | 0x609370 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000c88, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000c88, 4) | inferred |
| 382 | 0x609370 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 383 | 0x609370 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 384 | 0x609370 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 385 | 0x609370 | (unique, 0x10000c88, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000c88, 4) | (unique, 0x2b900, 4) | inferred |
| 386 | 0x609378 | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 387 | 0x609378 | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 388 | 0x609384 | (unique, 0x24300, 4) = int_and((register, 0x40b8, 4), (const, 0xf0, 4)) | (unique, 0x24300, 4) | (register, 0x40b8, 4), (const, 0xf0, 4) | inferred |
| 389 | 0x609388 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 390 | 0x60938c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 391 | 0x609390 | (unique, 0xab00, 8) = int_zext((unique, 0x51400, 4)) | (unique, 0xab00, 8) | (unique, 0x51400, 4) | inferred |
| 392 | 0x609390 | (unique, 0x1000079f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000079f, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 393 | 0x609390 | (unique, 0x22800, 8) = ptradd((unique, 0x1000079f, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x1000079f, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 394 | 0x6093a4 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 395 | 0x6093a4 | (unique, 0x10000827, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000827, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 396 | 0x6093a4 | (register, 0x40e0, 8) = ptradd((unique, 0x10000827, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (register, 0x40e0, 8) | (unique, 0x10000827, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 397 | 0x6093a8 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 398 | 0x6093a8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xaf8, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xaf8, 4) | inferred |
| 399 | 0x6093a8 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0xaf8, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0xaf8, 4) | inferred |
| 400 | 0x6093a8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xaf8, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xaf8, 4) | inferred |
| 401 | 0x6093dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 402 | 0x6093e0 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 403 | 0x609404 | (ram, 0x609dd0, 8)((unique, 0x22800, 8), (register, 0x40e0, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4020, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1), (stack, 0x18, 1)) |  | (ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (u... | inferred |
| 404 | 0x609404 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xb3a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xb3a, 4) | inferred |
| 405 | 0x609404 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0xb3a, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0xb3a, 4) | inferred |
| 406 | 0x609404 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xb3a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xb3a, 4) | inferred |
| 407 | 0x609418 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 408 | 0x60941c | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x10, 4) | exact |
| 409 | 0x609420 | (unique, 0x2400, 1) = int_sless((unique, 0x10000c8c, 4), (unique, 0x10000c90, 4)) | (unique, 0x2400, 1) | (unique, 0x10000c8c, 4), (unique, 0x10000c90, 4) | inferred |
| 410 | 0x609420 | if ((unique, 0x2400, 1)) goto (ram, 0x609368, 1) |  | (ram, 0x609368, 1), (unique, 0x2400, 1) | inferred |
| 411 | 0x609420 | (unique, 0x10000bec, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000bec, 4) | (unique, 0x22f00, 4) | inferred |
| 412 | 0x609420 | (unique, 0x10000c34, 4) = copy((register, 0x4078, 4)) | (unique, 0x10000c34, 4) | (register, 0x4078, 4) | inferred |
| 413 | 0x609420 | (unique, 0x10000c44, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000c44, 4) | (register, 0x4098, 4) | inferred |
| 414 | 0x609420 | (unique, 0x10000c8c, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000c8c, 4) | (register, 0x40c0, 4) | inferred |
| 415 | 0x609420 | (unique, 0x10000c90, 4) = cast((register, 0x4098, 4)) | (unique, 0x10000c90, 4) | (register, 0x4098, 4) | inferred |
| 416 | 0x609434 | (unique, 0x8100, 4) = int_sright((unique, 0x10000d0c, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000d0c, 4), (const, 0x1f, 4) | inferred |
| 417 | 0x609434 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 418 | 0x609434 | (unique, 0x2b900, 4) = int_and((register, 0x40c0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40c0, 4), (unique, 0x2b700, 4) | inferred |
| 419 | 0x609434 | (register, 0x40c0, 4) = phi((unique, 0x10000bf0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (unique, 0x10000bf0, 4), (register, 0x40c0, 4) | inferred |
| 420 | 0x609434 | (register, 0x40b8, 4) = phi((unique, 0x78c00, 4), (unique, 0x4fd00, 4)) | (register, 0x40b8, 4) | (unique, 0x78c00, 4), (unique, 0x4fd00, 4) | inferred |
| 421 | 0x609434 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 422 | 0x609434 | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | inferred |
| 423 | 0x609434 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 424 | 0x609434 | (unique, 0x10000d0c, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000d0c, 4) | (register, 0x40c0, 4) | inferred |
| 425 | 0x60943c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000d10, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000d10, 4) | inferred |
| 426 | 0x60943c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 427 | 0x60943c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 428 | 0x60943c | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 429 | 0x60943c | (unique, 0x10000d10, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000d10, 4) | (unique, 0x2b900, 4) | inferred |
| 430 | 0x609444 | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 431 | 0x609444 | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 432 | 0x609450 | (unique, 0x24300, 4) = int_and((register, 0x40b8, 4), (const, 0xf0, 4)) | (unique, 0x24300, 4) | (register, 0x40b8, 4), (const, 0xf0, 4) | inferred |
| 433 | 0x609454 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 434 | 0x609458 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 435 | 0x60945c | (unique, 0xab00, 8) = int_zext((unique, 0x51400, 4)) | (unique, 0xab00, 8) | (unique, 0x51400, 4) | inferred |
| 436 | 0x60945c | (unique, 0x100007a7, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100007a7, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 437 | 0x60945c | (unique, 0x22800, 8) = ptradd((unique, 0x100007a7, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x100007a7, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 438 | 0x609470 | (unique, 0x83300, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x83300, 8) | (unique, 0x5a100, 4) | inferred |
| 439 | 0x609470 | (unique, 0x1000082f, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000082f, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 440 | 0x609470 | (register, 0x40e0, 8) = ptradd((unique, 0x1000082f, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (register, 0x40e0, 8) | (unique, 0x1000082f, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 441 | 0x609474 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (r... | inferred |
| 442 | 0x609474 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xa09, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xa09, 4) | inferred |
| 443 | 0x609474 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0xa09, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0xa09, 4) | inferred |
| 444 | 0x609474 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xa09, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xa09, 4) | inferred |
| 445 | 0x6094a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 446 | 0x6094ac | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 447 | 0x6094d0 | (ram, 0x609dd0, 8)((unique, 0x22800, 8), (register, 0x40e0, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4020, 8), (register, 0x4018, 8), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 1), (stack, 0x10, 1), (stack, 0x18, 1)) |  | (ram, 0x609dd0, 8), (unique, 0x22800, 8), (register, 0x40e0, 8), (u... | inferred |
| 448 | 0x6094d0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xa4b, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xa4b, 4) | inferred |
| 449 | 0x6094d0 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0xa4b, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0xa4b, 4) | inferred |
| 450 | 0x6094d0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xa4b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xa4b, 4) | inferred |
| 451 | 0x6094e4 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 452 | 0x6094e8 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x10, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x10, 4) | exact |
| 453 | 0x6094ec | (unique, 0x2800, 1) = int_sless((unique, 0x10000d14, 4), (unique, 0x10000d18, 4)) | (unique, 0x2800, 1) | (unique, 0x10000d14, 4), (unique, 0x10000d18, 4) | inferred |
| 454 | 0x6094ec | if ((unique, 0x2800, 1)) goto (ram, 0x609434, 1) |  | (ram, 0x609434, 1), (unique, 0x2800, 1) | inferred |
| 455 | 0x6094ec | (unique, 0x10000bf0, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000bf0, 4) | (unique, 0x78c00, 4) | inferred |
| 456 | 0x6094ec | (unique, 0x10000d14, 4) = cast((register, 0x4098, 4)) | (unique, 0x10000d14, 4) | (register, 0x4098, 4) | inferred |
| 457 | 0x6094ec | (unique, 0x10000d18, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000d18, 4) | (register, 0x40c0, 4) | inferred |
| 458 | 0x6094f0 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 459 | 0x6094f0 | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | inferred |
| 460 | 0x6094f0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 461 | 0x6094f4 | (unique, 0x22f00, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 462 | 0x6094fc | (unique, 0x2200, 1) = int_sless((unique, 0x10000d2c, 4), (unique, 0x10000d30, 4)) | (unique, 0x2200, 1) | (unique, 0x10000d2c, 4), (unique, 0x10000d30, 4) | inferred |
| 463 | 0x6094fc | if ((unique, 0x2200, 1)) goto (ram, 0x609a00, 1) |  | (ram, 0x609a00, 1), (unique, 0x2200, 1) | inferred |
| 464 | 0x6094fc | (unique, 0x10000c24, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000c24, 4) | (register, 0x4098, 4) | inferred |
| 465 | 0x6094fc | (unique, 0x10000d2c, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000d2c, 4) | (unique, 0x22f00, 4) | inferred |
| 466 | 0x6094fc | (unique, 0x10000d30, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000d30, 4) | (register, 0x4050, 4) | inferred |
| 467 | 0x60951c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000ba9, 8) | exact |
| 468 | 0x60951c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 469 | 0x60951c | (register, 0x4058, 4) = phi((unique, 0x10000c10, 4), (register, 0x4078, 4)) | (register, 0x4058, 4) | (unique, 0x10000c10, 4), (register, 0x4078, 4) | inferred |
| 470 | 0x60951c | (register, 0x4040, 4) = phi((unique, 0x10000c14, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (unique, 0x10000c14, 4), (unique, 0x22f00, 4) | inferred |
| 471 | 0x60951c | (unique, 0x1000052a, 4) = phi((unique, 0x10000c18, 4), (register, 0x4098, 4)) | (unique, 0x1000052a, 4) | (unique, 0x10000c18, 4), (register, 0x4098, 4) | inferred |
| 472 | 0x60951c | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 473 | 0x60951c | (ram, 0xcdcb04, 4) = phi((ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (ram, 0xcdcb04, 4) | inferred |
| 474 | 0x60951c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 475 | 0x60951c | (unique, 0x100009ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 476 | 0x60951c | (unique, 0x100009f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 477 | 0x60951c | (unique, 0x10000ba9, 8) = ptrsub((unique, 0x100009ef, 8), (const, 0x0, 8)) | (unique, 0x10000ba9, 8) | (unique, 0x100009ef, 8), (const, 0x0, 8) | inferred |
| 478 | 0x60951c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100009f7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100009f7, 8), (const, 0x4, 8) | inferred |
| 479 | 0x609524 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x3a, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x3a, 4) | exact |
| 480 | 0x609528 | (register, 0x5040, 4) = int2float((unique, 0x10000d34, 4)) | (register, 0x5040, 4) | (unique, 0x10000d34, 4) | inferred |
| 481 | 0x609528 | (unique, 0x10000d34, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000d34, 4) | (unique, 0x78c00, 4) | inferred |
| 482 | 0x60952c | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (const, 0x42480000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 483 | 0x60952c | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 484 | 0x609530 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 485 | 0x609530 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 486 | 0x609538 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 487 | 0x60953c | (unique, 0x8100, 4) = int_sright((unique, 0x10000d38, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000d38, 4), (const, 0x1f, 4) | inferred |
| 488 | 0x60953c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 489 | 0x60953c | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 490 | 0x60953c | (unique, 0x10000d38, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000d38, 4) | (register, 0x4040, 4) | inferred |
| 491 | 0x609540 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 492 | 0x609548 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 493 | 0x60954c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000d3c, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000d3c, 4) | inferred |
| 494 | 0x60954c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 495 | 0x60954c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 496 | 0x60954c | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 497 | 0x60954c | (unique, 0x10000d3c, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000d3c, 4) | (unique, 0x2b900, 4) | inferred |
| 498 | 0x609558 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xf, 4) | inferred |
| 499 | 0x60955c | (unique, 0x4fd00, 4) = int_left((unique, 0x1000052a, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x1000052a, 4), (const, 0x4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined1 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined1 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined1 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined1 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined1 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined1 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | bCheckDummies | bool | parameter | 0 | 0 | 0 |
| 8 | bSeeThroughStuff | bool | parameter | 0 | 0 | 0 |
| 16 | bIgnoreSomeObjectsForCamera | bool | parameter | 0 | 0 | 0 |
| 24 | bShootThroughStuff | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 90 | **Edges:** 148

```mermaid
flowchart TD
    BB0["Block 0\n0x608c7c\n0x608cdc"]
    BB1["Block 1\n0x608ce8\n0x608cf0"]
    BB2["Block 2\n0x608ce0\n0x608ce4"]
    BB3["Block 3\n0x608cf4\n0x608d70"]
    BB4["Block 4\n0x608d74\n0x608d78"]
    BB5["Block 5\n0x608e30\n0x608e50"]
    BB6["Block 6\n0x608f50\n0x608f58"]
    BB7["Block 7\n0x609128\n0x60913c"]
    BB8["Block 8\n0x60931c\n0x609344"]
    BB9["Block 9\n0x609344\n0x609344"]
    BB10["Block 10\n0x609344\n0x609358"]
    BB11["Block 11\n0x609720\n0x609728"]
    BB12["Block 12\n0x609728\n0x609728"]
    BB13["Block 13\n0x609728\n0x6097d8"]
    BB14["Block 14\n0x609368\n0x609370"]
    BB15["Block 15\n0x609370\n0x609370"]
    BB16["Block 16\n0x609370\n0x609420"]
    BB17["Block 17\n0x6097e8\n0x6097e8"]
    BB18["Block 18\n0x609808\n0x609838"]
    BB19["Block 19\n0x609838\n0x609838"]
    BB20["Block 20\n0x609838\n0x60984c"]
    BB21["Block 21\n0x609928\n0x609938"]
    BB22["Block 22\n0x609938\n0x609938"]
    BB23["Block 23\n0x609938\n0x6099e4"]
    BB24["Block 24\n0x609858\n0x609868"]
    BB25["Block 25\n0x609868\n0x609868"]
    BB26["Block 26\n0x609868\n0x609918"]
    BB27["Block 27\n0x609afc\n0x609b08"]
    BB28["Block 28\n0x609b08\n0x609b08"]
    BB29["Block 29\n0x609b08\n0x609b20"]
    BB30["Block 30\n0x609cd4\n0x609cdc"]
    BB31["Block 31\n0x609cdc\n0x609cdc"]
    BB32["Block 32\n0x609cdc\n0x609d90"]
    BB33["Block 33\n0x609b34\n0x609b3c"]
    BB34["Block 34\n0x609b3c\n0x609b3c"]
    BB35["Block 35\n0x609b3c\n0x609bf0"]
    BB36["Block 36\n0x609140\n0x609168"]
    BB37["Block 37\n0x609168\n0x609168"]
    BB38["Block 38\n0x609168\n0x60917c"]
    BB39["Block 39\n0x609434\n0x60943c"]
    BB40["Block 40\n0x60943c\n0x60943c"]
    BB41["Block 41\n0x60943c\n0x6094ec"]
    BB42["Block 42\n0x60918c\n0x609194"]
    BB43["Block 43\n0x609194\n0x609194"]
    BB44["Block 44\n0x609194\n0x609244"]
    BB45["Block 45\n0x6094f0\n0x6094fc"]
    BB46["Block 46\n0x60951c\n0x60954c"]
    BB47["Block 47\n0x60954c\n0x60954c"]
    BB48["Block 48\n0x60954c\n0x609564"]
    BB49["Block 49\n0x60963c\n0x60964c"]
    BB50["Block 50\n0x60964c\n0x60964c"]
    BB51["Block 51\n0x60964c\n0x6096f4"]
    BB52["Block 52\n0x609570\n0x609580"]
    BB53["Block 53\n0x609580\n0x609580"]
    BB54["Block 54\n0x609580\n0x60962c"]
    BB55["Block 55\n0x6096f8\n0x60970c"]
    BB56["Block 56\n0x609a04\n0x609a10"]
    BB57["Block 57\n0x609a10\n0x609a10"]
    BB58["Block 58\n0x609a10\n0x609a28"]
    BB59["Block 59\n0x609c08\n0x609c10"]
    BB60["Block 60\n0x609c10\n0x609c10"]
    BB61["Block 61\n0x609c10\n0x609cbc"]
    BB62["Block 62\n0x609a3c\n0x609a44"]
    BB63["Block 63\n0x609a44\n0x609a44"]
    BB64["Block 64\n0x609a44\n0x609af0"]
    BB65["Block 65\n0x608f5c\n0x608f6c"]
    BB66["Block 66\n0x608f6c\n0x608f6c"]
    BB67["Block 67\n0x608f6c\n0x608f84"]
    BB68["Block 68\n0x609258\n0x609268"]
    BB69["Block 69\n0x609268\n0x609268"]
    BB70["Block 70\n0x609268\n0x609314"]
    BB71["Block 71\n0x608f90\n0x608fa0"]
    BB72["Block 72\n0x608fa0\n0x608fa0"]
    BB73["Block 73\n0x608fa0\n0x609050"]
    BB74["Block 74\n0x608e54\n0x608e60"]
    BB75["Block 75\n0x608e60\n0x608e60"]
    BB76["Block 76\n0x608e60\n0x608e78"]
    BB77["Block 77\n0x609064\n0x60906c"]
    BB78["Block 78\n0x60906c\n0x60906c"]
    BB79["Block 79\n0x60906c\n0x609120"]
    BB80["Block 80\n0x608e88\n0x608e90"]
    BB81["Block 81\n0x608e90\n0x608e90"]
    BB82["Block 82\n0x608e90\n0x608f48"]
    BB83["Block 83\n0x609d94\n0x609da0"]
    BB84["Block 84\n0x608d7c\n0x608d8c"]
    BB85["Block 85\n0x608d8c\n0x608d8c"]
    BB86["Block 86\n0x608d8c\n0x608d94"]
    BB87["Block 87\n0x608d94\n0x608d94"]
    BB88["Block 88\n0x608d94\n0x608e2c"]
    BB89["Block 89\n0x609da4\n0x609dcc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB84
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB74
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB65
    BB7 -->|"branch false"| BB36
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB14
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB17
    BB23 -->|"branch true"| BB21
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB17
    BB26 -->|"branch true"| BB24
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB83
    BB32 -->|"branch true"| BB30
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB83
    BB35 -->|"branch true"| BB33
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB39
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB42
    BB45 -->|"branch false"| BB56
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB52
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB55
    BB51 -->|"branch true"| BB49
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB52
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB46
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB62
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB83
    BB61 -->|"branch true"| BB59
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB83
    BB64 -->|"branch true"| BB62
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB71
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB83
    BB70 -->|"branch true"| BB68
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB83
    BB73 -->|"branch true"| BB71
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB80
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB83
    BB79 -->|"branch true"| BB77
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB80
    BB83 -->|"fallthrough"| BB89
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB89
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x608c7c | 0x608cdc | 0 | 2 |
| 1 | 0x608ce8 | 0x608cf0 | 1 | 1 |
| 2 | 0x608ce0 | 0x608ce4 | 1 | 1 |
| 3 | 0x608cf4 | 0x608d70 | 2 | 2 |
| 4 | 0x608d74 | 0x608d78 | 1 | 2 |
| 5 | 0x608e30 | 0x608e50 | 2 | 2 |
| 6 | 0x608f50 | 0x608f58 | 1 | 2 |
| 7 | 0x609128 | 0x60913c | 1 | 2 |
| 8 | 0x60931c | 0x609344 | 1 | 2 |
| 9 | 0x609344 | 0x609344 | 1 | 1 |
| 10 | 0x609344 | 0x609358 | 2 | 2 |
| 11 | 0x609720 | 0x609728 | 2 | 2 |
| 12 | 0x609728 | 0x609728 | 1 | 1 |
| 13 | 0x609728 | 0x6097d8 | 2 | 2 |
| 14 | 0x609368 | 0x609370 | 2 | 2 |
| 15 | 0x609370 | 0x609370 | 1 | 1 |
| 16 | 0x609370 | 0x609420 | 2 | 2 |
| 17 | 0x6097e8 | 0x6097e8 | 4 | 2 |
| 18 | 0x609808 | 0x609838 | 1 | 2 |
| 19 | 0x609838 | 0x609838 | 1 | 1 |
| 20 | 0x609838 | 0x60984c | 2 | 2 |
| 21 | 0x609928 | 0x609938 | 2 | 2 |
| 22 | 0x609938 | 0x609938 | 1 | 1 |
| 23 | 0x609938 | 0x6099e4 | 2 | 2 |
| 24 | 0x609858 | 0x609868 | 2 | 2 |
| 25 | 0x609868 | 0x609868 | 1 | 1 |
| 26 | 0x609868 | 0x609918 | 2 | 2 |
| 27 | 0x609afc | 0x609b08 | 1 | 2 |
| 28 | 0x609b08 | 0x609b08 | 1 | 1 |
| 29 | 0x609b08 | 0x609b20 | 2 | 2 |
| 30 | 0x609cd4 | 0x609cdc | 2 | 2 |
| 31 | 0x609cdc | 0x609cdc | 1 | 1 |
| 32 | 0x609cdc | 0x609d90 | 2 | 2 |
| 33 | 0x609b34 | 0x609b3c | 2 | 2 |
| 34 | 0x609b3c | 0x609b3c | 1 | 1 |
| 35 | 0x609b3c | 0x609bf0 | 2 | 2 |
| 36 | 0x609140 | 0x609168 | 1 | 2 |
| 37 | 0x609168 | 0x609168 | 1 | 1 |
| 38 | 0x609168 | 0x60917c | 2 | 2 |
| 39 | 0x609434 | 0x60943c | 2 | 2 |
| 40 | 0x60943c | 0x60943c | 1 | 1 |
| 41 | 0x60943c | 0x6094ec | 2 | 2 |
| 42 | 0x60918c | 0x609194 | 2 | 2 |
| 43 | 0x609194 | 0x609194 | 1 | 1 |
| 44 | 0x609194 | 0x609244 | 2 | 2 |
| 45 | 0x6094f0 | 0x6094fc | 2 | 2 |
| 46 | 0x60951c | 0x60954c | 2 | 2 |
| 47 | 0x60954c | 0x60954c | 1 | 1 |
| 48 | 0x60954c | 0x609564 | 2 | 2 |
| 49 | 0x60963c | 0x60964c | 2 | 2 |
| 50 | 0x60964c | 0x60964c | 1 | 1 |
| 51 | 0x60964c | 0x6096f4 | 2 | 2 |
| 52 | 0x609570 | 0x609580 | 2 | 2 |
| 53 | 0x609580 | 0x609580 | 1 | 1 |
| 54 | 0x609580 | 0x60962c | 2 | 2 |
| 55 | 0x6096f8 | 0x60970c | 2 | 2 |
| 56 | 0x609a04 | 0x609a10 | 2 | 2 |
| 57 | 0x609a10 | 0x609a10 | 1 | 1 |
| 58 | 0x609a10 | 0x609a28 | 2 | 2 |
| 59 | 0x609c08 | 0x609c10 | 2 | 2 |
| 60 | 0x609c10 | 0x609c10 | 1 | 1 |
| 61 | 0x609c10 | 0x609cbc | 2 | 2 |
| 62 | 0x609a3c | 0x609a44 | 2 | 2 |
| 63 | 0x609a44 | 0x609a44 | 1 | 1 |
| 64 | 0x609a44 | 0x609af0 | 2 | 2 |
| 65 | 0x608f5c | 0x608f6c | 1 | 2 |
| 66 | 0x608f6c | 0x608f6c | 1 | 1 |
| 67 | 0x608f6c | 0x608f84 | 2 | 2 |
| 68 | 0x609258 | 0x609268 | 2 | 2 |
| 69 | 0x609268 | 0x609268 | 1 | 1 |
| 70 | 0x609268 | 0x609314 | 2 | 2 |
| 71 | 0x608f90 | 0x608fa0 | 2 | 2 |
| 72 | 0x608fa0 | 0x608fa0 | 1 | 1 |
| 73 | 0x608fa0 | 0x609050 | 2 | 2 |
| 74 | 0x608e54 | 0x608e60 | 1 | 2 |
| 75 | 0x608e60 | 0x608e60 | 1 | 1 |
| 76 | 0x608e60 | 0x608e78 | 2 | 2 |
| 77 | 0x609064 | 0x60906c | 2 | 2 |
| 78 | 0x60906c | 0x60906c | 1 | 1 |
| 79 | 0x60906c | 0x609120 | 2 | 2 |
| 80 | 0x608e88 | 0x608e90 | 2 | 2 |
| 81 | 0x608e90 | 0x608e90 | 1 | 1 |
| 82 | 0x608e90 | 0x608f48 | 2 | 2 |
| 83 | 0x609d94 | 0x609da0 | 8 | 1 |
| 84 | 0x608d7c | 0x608d8c | 1 | 2 |
| 85 | 0x608d8c | 0x608d8c | 1 | 1 |
| 86 | 0x608d8c | 0x608d94 | 2 | 2 |
| 87 | 0x608d94 | 0x608d94 | 1 | 1 |
| 88 | 0x608d94 | 0x608e2c | 2 | 1 |
| 89 | 0x609da4 | 0x609dcc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 72 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x608c7c\n0x608cdf"]
    BB1["Block 1\n0x608ce0\n0x608ce7"]
    BB2["Block 2\n0x608ce8\n0x608cf3"]
    BB3["Block 3\n0x608cf4\n0x608d73"]
    BB4["Block 4\n0x608d74\n0x608d7b"]
    BB5["Block 5\n0x608d7c\n0x608e2f"]
    BB6["Block 6\n0x608e30\n0x608e53"]
    BB7["Block 7\n0x608e54\n0x608e7b"]
    BB8["Block 8\n0x608e7c\n0x608e87"]
    BB9["Block 9\n0x608e88\n0x608f4b"]
    BB10["Block 10\n0x608f4c\n0x608f4f"]
    BB11["Block 11\n0x608f50\n0x608f5b"]
    BB12["Block 12\n0x608f5c\n0x608f87"]
    BB13["Block 13\n0x608f88\n0x608f8f"]
    BB14["Block 14\n0x608f90\n0x609053"]
    BB15["Block 15\n0x609054\n0x609057"]
    BB16["Block 16\n0x609058\n0x609063"]
    BB17["Block 17\n0x609064\n0x609123"]
    BB18["Block 18\n0x609124\n0x609127"]
    BB19["Block 19\n0x609128\n0x60913f"]
    BB20["Block 20\n0x609140\n0x60917f"]
    BB21["Block 21\n0x609180\n0x60918b"]
    BB22["Block 22\n0x60918c\n0x609247"]
    BB23["Block 23\n0x609248\n0x60924b"]
    BB24["Block 24\n0x60924c\n0x609257"]
    BB25["Block 25\n0x609258\n0x609317"]
    BB26["Block 26\n0x609318\n0x60931b"]
    BB27["Block 27\n0x60931c\n0x60935b"]
    BB28["Block 28\n0x60935c\n0x609367"]
    BB29["Block 29\n0x609368\n0x609423"]
    BB30["Block 30\n0x609424\n0x609427"]
    BB31["Block 31\n0x609428\n0x609433"]
    BB32["Block 32\n0x609434\n0x6094ef"]
    BB33["Block 33\n0x6094f0\n0x6094ff"]
    BB34["Block 34\n0x609500\n0x60951b"]
    BB35["Block 35\n0x60951c\n0x609567"]
    BB36["Block 36\n0x609568\n0x60956f"]
    BB37["Block 37\n0x609570\n0x60962f"]
    BB38["Block 38\n0x609630\n0x609633"]
    BB39["Block 39\n0x609634\n0x60963b"]
    BB40["Block 40\n0x60963c\n0x6096f7"]
    BB41["Block 41\n0x6096f8\n0x60970f"]
    BB42["Block 42\n0x609710\n0x609713"]
    BB43["Block 43\n0x609714\n0x60971f"]
    BB44["Block 44\n0x609720\n0x6097db"]
    BB45["Block 45\n0x6097dc\n0x6097eb"]
    BB46["Block 46\n0x6097ec\n0x609807"]
    BB47["Block 47\n0x609808\n0x60984f"]
    BB48["Block 48\n0x609850\n0x609857"]
    BB49["Block 49\n0x609858\n0x60991b"]
    BB50["Block 50\n0x60991c\n0x60991f"]
    BB51["Block 51\n0x609920\n0x609927"]
    BB52["Block 52\n0x609928\n0x6099e7"]
    BB53["Block 53\n0x6099e8\n0x6099fb"]
    BB54["Block 54\n0x6099fc\n0x6099ff"]
    BB55["Block 55\n0x609a00\n0x609a03"]
    BB56["Block 56\n0x609a04\n0x609a2b"]
    BB57["Block 57\n0x609a2c\n0x609a3b"]
    BB58["Block 58\n0x609a3c\n0x609af3"]
    BB59["Block 59\n0x609af4\n0x609af7"]
    BB60["Block 60\n0x609af8\n0x609afb"]
    BB61["Block 61\n0x609afc\n0x609b23"]
    BB62["Block 62\n0x609b24\n0x609b33"]
    BB63["Block 63\n0x609b34\n0x609bf3"]
    BB64["Block 64\n0x609bf4\n0x609bf7"]
    BB65["Block 65\n0x609bf8\n0x609c07"]
    BB66["Block 66\n0x609c08\n0x609cbf"]
    BB67["Block 67\n0x609cc0\n0x609cc3"]
    BB68["Block 68\n0x609cc4\n0x609cd3"]
    BB69["Block 69\n0x609cd4\n0x609d93"]
    BB70["Block 70\n0x609d94\n0x609da3"]
    BB71["Block 71\n0x609da4\n0x609dcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB71
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB70
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB70
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB70
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB33
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB70
    BB27 -->|"CONDITIONAL JUMP"| BB43
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB45
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB55
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB35
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB56
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB60
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB47
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB61
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB65
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB70
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB68
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB70
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x608c7c | 0x608cdf | 25 |
| 1 | 0x608ce0 | 0x608ce7 | 2 |
| 2 | 0x608ce8 | 0x608cf3 | 3 |
| 3 | 0x608cf4 | 0x608d73 | 32 |
| 4 | 0x608d74 | 0x608d7b | 2 |
| 5 | 0x608d7c | 0x608e2f | 45 |
| 6 | 0x608e30 | 0x608e53 | 9 |
| 7 | 0x608e54 | 0x608e7b | 10 |
| 8 | 0x608e7c | 0x608e87 | 3 |
| 9 | 0x608e88 | 0x608f4b | 49 |
| 10 | 0x608f4c | 0x608f4f | 1 |
| 11 | 0x608f50 | 0x608f5b | 3 |
| 12 | 0x608f5c | 0x608f87 | 11 |
| 13 | 0x608f88 | 0x608f8f | 2 |
| 14 | 0x608f90 | 0x609053 | 49 |
| 15 | 0x609054 | 0x609057 | 1 |
| 16 | 0x609058 | 0x609063 | 3 |
| 17 | 0x609064 | 0x609123 | 48 |
| 18 | 0x609124 | 0x609127 | 1 |
| 19 | 0x609128 | 0x60913f | 6 |
| 20 | 0x609140 | 0x60917f | 16 |
| 21 | 0x609180 | 0x60918b | 3 |
| 22 | 0x60918c | 0x609247 | 47 |
| 23 | 0x609248 | 0x60924b | 1 |
| 24 | 0x60924c | 0x609257 | 3 |
| 25 | 0x609258 | 0x609317 | 48 |
| 26 | 0x609318 | 0x60931b | 1 |
| 27 | 0x60931c | 0x60935b | 16 |
| 28 | 0x60935c | 0x609367 | 3 |
| 29 | 0x609368 | 0x609423 | 47 |
| 30 | 0x609424 | 0x609427 | 1 |
| 31 | 0x609428 | 0x609433 | 3 |
| 32 | 0x609434 | 0x6094ef | 47 |
| 33 | 0x6094f0 | 0x6094ff | 4 |
| 34 | 0x609500 | 0x60951b | 7 |
| 35 | 0x60951c | 0x609567 | 19 |
| 36 | 0x609568 | 0x60956f | 2 |
| 37 | 0x609570 | 0x60962f | 48 |
| 38 | 0x609630 | 0x609633 | 1 |
| 39 | 0x609634 | 0x60963b | 2 |
| 40 | 0x60963c | 0x6096f7 | 47 |
| 41 | 0x6096f8 | 0x60970f | 6 |
| 42 | 0x609710 | 0x609713 | 1 |
| 43 | 0x609714 | 0x60971f | 3 |
| 44 | 0x609720 | 0x6097db | 47 |
| 45 | 0x6097dc | 0x6097eb | 4 |
| 46 | 0x6097ec | 0x609807 | 7 |
| 47 | 0x609808 | 0x60984f | 18 |
| 48 | 0x609850 | 0x609857 | 2 |
| 49 | 0x609858 | 0x60991b | 49 |
| 50 | 0x60991c | 0x60991f | 1 |
| 51 | 0x609920 | 0x609927 | 2 |
| 52 | 0x609928 | 0x6099e7 | 48 |
| 53 | 0x6099e8 | 0x6099fb | 5 |
| 54 | 0x6099fc | 0x6099ff | 1 |
| 55 | 0x609a00 | 0x609a03 | 1 |
| 56 | 0x609a04 | 0x609a2b | 10 |
| 57 | 0x609a2c | 0x609a3b | 4 |
| 58 | 0x609a3c | 0x609af3 | 46 |
| 59 | 0x609af4 | 0x609af7 | 1 |
| 60 | 0x609af8 | 0x609afb | 1 |
| 61 | 0x609afc | 0x609b23 | 10 |
| 62 | 0x609b24 | 0x609b33 | 4 |
| 63 | 0x609b34 | 0x609bf3 | 48 |
| 64 | 0x609bf4 | 0x609bf7 | 1 |
| 65 | 0x609bf8 | 0x609c07 | 4 |
| 66 | 0x609c08 | 0x609cbf | 46 |
| 67 | 0x609cc0 | 0x609cc3 | 1 |
| 68 | 0x609cc4 | 0x609cd3 | 4 |
| 69 | 0x609cd4 | 0x609d93 | 48 |
| 70 | 0x609d94 | 0x609da3 | 4 |
| 71 | 0x609da4 | 0x609dcf | 11 |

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
| 17 | 18 |
| 17 | 27 |
| 7 | 36 |
| 6 | 65 |
| 5 | 74 |
| 4 | 84 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecStart | CVector * |
| parameter | colPoint | CColPoint * |
| parameter | vecEnd | CVector * |
| parameter | bCheckBuildings | bool |
| parameter | refEntityPtr | CEntity * * |
| parameter | bCheckPeds | bool |
| parameter | bCheckVehicles | bool |
| parameter | bCheckDummies | bool |
| parameter | bCheckObjects | bool |
| parameter | bIgnoreSomeObjectsForCamera | bool |
| parameter | bSeeThroughStuff | bool |
| parameter | bShootThroughStuff | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60ce20, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x609dd0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x609dd0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x609dd0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x609dd0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x609dd0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x609dd0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x609dd0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x609dd0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x609dd0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x609dd0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x609dd0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x609dd0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x609dd0, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x609dd0, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessLineOfSight["ProcessLineOfSight"]
    ProcessLineOfSight_caller["ProcessLineOfSight"]
    ProcessLineOfSight_caller --> ProcessLineOfSight
    ClearScanCodes_callee["ClearScanCodes"]
    ProcessLineOfSight -->|"call"| ClearScanCodes_callee
    CColLine_callee["CColLine"]
    ProcessLineOfSight -->|"call"| CColLine_callee
    ProcessLineOfSightSector_callee["ProcessLineOfSightSector"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSightSector_callee
    CColLine_callee["CColLine"]
    ProcessLineOfSight -->|"call"| CColLine_callee
    ProcessLineOfSightSector_callee["ProcessLineOfSightSector"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSightSector_callee
    CColLine_callee["CColLine"]
    ProcessLineOfSight -->|"call"| CColLine_callee
    ProcessLineOfSightSector_callee["ProcessLineOfSightSector"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSightSector_callee
    CColLine_callee["CColLine"]
    ProcessLineOfSight -->|"call"| CColLine_callee
    ProcessLineOfSightSector_callee["ProcessLineOfSightSector"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSightSector_callee
    CColLine_callee["CColLine"]
    ProcessLineOfSight -->|"call"| CColLine_callee
    ProcessLineOfSightSector_callee["ProcessLineOfSightSector"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSightSector_callee
    CColLine_callee["CColLine"]
    ProcessLineOfSight -->|"call"| CColLine_callee
    ProcessLineOfSightSector_callee["ProcessLineOfSightSector"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSightSector_callee
    CColLine_callee["CColLine"]
    ProcessLineOfSight -->|"call"| CColLine_callee
    ProcessLineOfSightSector_callee["ProcessLineOfSightSector"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSightSector_callee
    CColLine_callee["CColLine"]
    ProcessLineOfSight -->|"call"| CColLine_callee
    ProcessLineOfSightSector_callee["ProcessLineOfSightSector"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSightSector_callee
    CColLine_callee["CColLine"]
    ProcessLineOfSight -->|"call"| CColLine_callee
    ProcessLineOfSightSector_callee["ProcessLineOfSightSector"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSightSector_callee
    CColLine_callee["CColLine"]
    ProcessLineOfSight -->|"call"| CColLine_callee
    ProcessLineOfSightSector_callee["ProcessLineOfSightSector"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSightSector_callee
    CColLine_callee["CColLine"]
    ProcessLineOfSight -->|"call"| CColLine_callee
    ProcessLineOfSightSector_callee["ProcessLineOfSightSector"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSightSector_callee
    CColLine_callee["CColLine"]
    ProcessLineOfSight -->|"call"| CColLine_callee
    ProcessLineOfSightSector_callee["ProcessLineOfSightSector"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSightSector_callee
    CColLine_callee["CColLine"]
    ProcessLineOfSight -->|"call"| CColLine_callee
    ProcessLineOfSightSector_callee["ProcessLineOfSightSector"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSightSector_callee
    CColLine_callee["CColLine"]
    ProcessLineOfSight -->|"call"| CColLine_callee
    ProcessLineOfSightSector_callee["ProcessLineOfSightSector"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSightSector_callee
    CColLine_callee["CColLine"]
    ProcessLineOfSight -->|"call"| CColLine_callee
    ProcessLineOfSightSector_callee["ProcessLineOfSightSector"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSightSector_callee
    CColLine_callee["CColLine"]
    ProcessLineOfSight -->|"call"| CColLine_callee
    ProcessLineOfSightSector_callee["ProcessLineOfSightSector"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSightSector_callee
    CColLine_callee["CColLine"]
    ProcessLineOfSight -->|"call"| CColLine_callee
    ProcessLineOfSightSector_callee["ProcessLineOfSightSector"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSightSector_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessLineOfSight` | `CWorld` | `0x324b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x60ce20` | `0x608ce8` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x608dd8` | No | Yes | CColLine |
| `ProcessLineOfSightSector` | `CWorld` | `0x609dd0` | `0x608e28` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x608ec8` | No | Yes | CColLine |
| `ProcessLineOfSightSector` | `CWorld` | `0x609dd0` | `0x608f28` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x608fd0` | No | Yes | CColLine |
| `ProcessLineOfSightSector` | `CWorld` | `0x609dd0` | `0x609038` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x6090a4` | No | Yes | CColLine |
| `ProcessLineOfSightSector` | `CWorld` | `0x609dd0` | `0x609100` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x6091cc` | No | Yes | CColLine |
| `ProcessLineOfSightSector` | `CWorld` | `0x609dd0` | `0x609228` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x609298` | No | Yes | CColLine |
| `ProcessLineOfSightSector` | `CWorld` | `0x609dd0` | `0x6092fc` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x6093a8` | No | Yes | CColLine |
| `ProcessLineOfSightSector` | `CWorld` | `0x609dd0` | `0x609404` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x609474` | No | Yes | CColLine |
| `ProcessLineOfSightSector` | `CWorld` | `0x609dd0` | `0x6094d0` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x609598` | No | Yes | CColLine |
| `ProcessLineOfSightSector` | `CWorld` | `0x609dd0` | `0x6095fc` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x609664` | No | Yes | CColLine |
| `ProcessLineOfSightSector` | `CWorld` | `0x609dd0` | `0x6096c4` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x609760` | No | Yes | CColLine |
| `ProcessLineOfSightSector` | `CWorld` | `0x609dd0` | `0x6097bc` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x609880` | No | Yes | CColLine |
| `ProcessLineOfSightSector` | `CWorld` | `0x609dd0` | `0x6098e4` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x609950` | No | Yes | CColLine |
| `ProcessLineOfSightSector` | `CWorld` | `0x609dd0` | `0x6099b0` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x609a7c` | No | Yes | CColLine |
| `ProcessLineOfSightSector` | `CWorld` | `0x609dd0` | `0x609ad4` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x609b78` | No | Yes | CColLine |
| `ProcessLineOfSightSector` | `CWorld` | `0x609dd0` | `0x609bd0` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x609c48` | No | Yes | CColLine |
| `ProcessLineOfSightSector` | `CWorld` | `0x609dd0` | `0x609ca0` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x609d18` | No | Yes | CColLine |
| `ProcessLineOfSightSector` | `CWorld` | `0x609dd0` | `0x609d70` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943650` | — | — | DATA | No | Yes |
| `0x324b4c` | CWorld::ProcessLineOfSight | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879bd8` | — | — | INDIRECTION | No | Yes |
| `0x8d5118` | — | — | DATA | No | Yes |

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

