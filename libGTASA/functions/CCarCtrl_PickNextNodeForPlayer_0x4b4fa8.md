# Function: `PickNextNodeForPlayer`

> **Qualified Name:** `CCarCtrl::PickNextNodeForPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b4fa8` |
| **Signature** | `void PickNextNodeForPlayer(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 743 |
| **Body Range** | `0x4b4fa8` .. `0x4b5b43` |

## Function Metadata

**Comment:**

carctrl.cpp:5390
DWARF DIE: 4f93e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b4fa8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void PickNextNodeForPlayer(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindPathDirection @ 0x4b4e00 | CCarCtrl
 * CALLEE: IsThisAnAppropriateNode @ 0x4b47e0 | CCarCtrl
 * CALLEE: OneWayLaneOffset @ 0x331670 | CCarPathLink
 * CALLEE: CalcSpeedScaleFactor @ 0x32c520 | CCurves
 * TYPE: ushort | ushort
 * TYPE: char | char
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CPathNode * * | CPathNode
 * TYPE: long | long
 * TYPE: uint | uint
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
 * TYPE: bool[4] | bool[4
 * TYPE: CVehicle * | CVehicle
 * TYPE: ulong | ulong
 * TYPE: short * | short
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CCarPathLink * | CCarPathLink
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:5390
   DWARF DIE: 4f93e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::PickNextNodeForPlayer(CVehicle *pVehicle)

{
  CPathNode **ppCVar1;
  CNodeAddress CVar2;
  CNodeAddress CVar3;
  Int8 IVar4;
  char cVar5;
  ushort uVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  ushort uVar11;
  ushort uVar12;
  int iVar13;
  char cVar14;
  float fVar15;
  bool bVar16;
  byte bVar17;
  bool bVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  char cVar23;
  ushort uVar24;
  CNodeAddress CVar25;
  Int32 IVar26;
  CCarPathLink *pCVar27;
  short *psVar28;
  int iVar29;
  uint uVar30;
  ulong uVar31;
  ulong uVar32;
  short *psVar33;
  long lVar34;
  ushort uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  CVector local_c0;
  CVector local_b0;
  bool local_a4 [4];
  
                    /* Unresolved local var: bool bComingOutOfOneWayStreet@[???]
                       Unresolved local var: Int32 Neighbours@[???]
                       Unresolved local var: UInt8 AllowedDirs@[???]
                       Unresolved local var: UInt8 PathDirection@[???]
                       Unresolved local var: Int32 Loop@[???]
                       Unresolved local var: bool bHappyWithNode@[???]
                       Unresolved local var: Int32 RandomNeighbour@[???]
                       Unresolved local var: bool bSharpTurn@[???]
                       Unresolved local var: bool bGoingIntoOneWayStreet@[???]
                       Unresolved local var: bool GoingAgainstTraffic@[???]
                       Unresolved local var: Int32 LanesToChooseFrom@[???]
                       Unresolved local var: float OldDirX@[???]
                       Unresolved local var: float NewDirY@[???]
                       Unresolved local var: float OldDirY@[???]
                       Unresolved local var: float NewDirX@[???]
                       Unresolved local var: float OldLaneOffset@[???]
                       Unresolved local var: float NewLaneOffset@[???]
                       Unresolved local var: CNodeAddress FromNode@[???]
                       Unresolved local var: CNodeAddress CurrNode@[???]
                       Unresolved local var: CLinkAddress TempLink@[???]
                       Unresolved local var: CLinkAddress FoundNewLink@[???]
                       Unresolved local var: bool bIsLoaded@[???] */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  CVar2 = (pVehicle->AutoPilot).OldNode;
  if (ThePaths.pNodes[CVar2.Region] == (CPathNode *)0x0) {
    return;
  }
  CVar3 = (pVehicle->AutoPilot).NewNode;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  if (ThePaths.pNodes[CVar3.Region] == (CPathNode *)0x0) {
    return;
  }
  uVar35 = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
  uVar6 = uVar35 >> 10;
  if (ThePaths.pNodes[uVar6] == (CPathNode *)0x0) {
    return;
  }
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
  pCVar27 = ThePaths.pLinks[uVar6];
  uVar22 = (uint)CVar3 >> 0x10;
  uVar6 = *(ushort *)&ThePaths.pNodes[CVar3.Region][uVar22].field_0x20;
  uVar31 = (ulong)uVar35 & 0x3ff;
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
  uVar30 = uVar6 & 0xf;
  uVar35 = 7;
  if (((uint)pCVar27[uVar31].Node1.Region == ((uint)CVar3 & 0xffff)) &&
     (uVar35 = 0x38, (uint)pCVar27[uVar31].Node1.Index != (uint)CVar3 >> 0x10)) {
    uVar35 = 7;
  }
  uVar11 = *(ushort *)&pCVar27[uVar31].field_0xb;
  (pVehicle->AutoPilot).VeryOldNode = CVar2;
  (pVehicle->AutoPilot).OldNode = CVar3;
  SequenceElements = uVar30;
                    /* Begin: inline void InitSequence(Int32 NumElements) */
  iVar19 = rand();
  iVar21 = 0;
  if (SequenceElements != 0) {
    iVar21 = iVar19 / SequenceElements;
  }
  SequenceRandomOffset = iVar19 - iVar21 * SequenceElements;
                    /* Begin: inline int32 GetRandomNumber(void) */
  uVar20 = rand();
  uVar20 = uVar20 >> 4 & 1;
  bSequenceOtherWay = SUB41(uVar20,0);
  if ((uVar6 & 0xf) != 0) {
    ppCVar1 = ThePaths.pNodes + CVar3.Region;
                    /* Begin: inline Int32 FindSequenceElement(Int32 Element) */
    iVar19 = 0;
    iVar21 = 1;
    while( true ) {
      if (uVar20 == 0) {
        iVar29 = iVar19 + SequenceRandomOffset + SequenceElements;
      }
      else {
        iVar29 = iVar21 + SequenceRandomOffset + -1;
      }
      iVar13 = 0;
      if (SequenceElements != 0) {
        iVar13 = iVar29 / SequenceElements;
      }
      iVar29 = iVar29 - iVar13 * SequenceElements;
      CVar25 = ThePaths.pAdjacentNodes[(uint)CVar3 & 0xffff]
               [iVar29 + (*ppCVar1)[uVar22].IndexAdjacentNodes];
      (pVehicle->AutoPilot).NewNode = CVar25;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
      if (ThePaths.pNodes[CVar25.Region] != (CPathNode *)0x0) {
        bVar17 = FindPathDirection(CVar2,(pVehicle->AutoPilot).OldNode,CVar25,local_a4);
        uVar24 = ThePaths.pAdjacentLinks[(uint)CVar3 & 0xffff]
                 [iVar29 + (*ppCVar1)[uVar22].IndexAdjacentNodes].Address;
        uVar31 = (ulong)uVar24;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
        uVar24 = uVar24 >> 10;
        if ((ThePaths.pNodes[uVar24] != (CPathNode *)0x0) &&
           ((((byte)(pVehicle->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x10 ||
            (local_a4[0] == false)))) {
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
          pCVar27 = ThePaths.pLinks[uVar24];
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
          uVar32 = uVar31 & 0x3ff;
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
          if ((uint)pCVar27[uVar32].Node1.Region == ((uint)CVar3 & 0xffff)) {
            bVar16 = (uint)pCVar27[uVar32].Node1.Index == (uint)CVar3 >> 0x10;
          }
          else {
            bVar16 = false;
          }
          uVar12 = *(ushort *)&pCVar27[uVar32].field_0xb;
          uVar24 = 0x38;
          if (!bVar16) {
            uVar24 = 7;
          }
          bVar18 = IsThisAnAppropriateNode
                             (pVehicle,CVar2,CVar3,(pVehicle->AutoPilot).NewNode,
                              (uVar12 & uVar24) == 0,false);
          if (((bVar17 & 1) != 0) && (bVar18)) {
            uVar24 = 7;
            if (!bVar16) {
              uVar24 = 0x38;
            }
            if ((uVar12 & uVar24) != 0 || (uVar11 & uVar35) != 0) {
              CVar25.Index = 0;
              CVar25.Region = (pVehicle->AutoPilot).NewNode.Region;
              goto LAB_004b56fc;
            }
          }
        }
      }
      if ((int)uVar30 <= iVar21) break;
      iVar19 = iVar19 + -1;
      iVar21 = iVar21 + 1;
      uVar20 = (uint)bSequenceOtherWay;
    }
    if ((uVar6 & 0xf) != 0) {
      iVar19 = 0;
      iVar21 = 0;
      do {
                    /* Begin: inline Int32 FindSequenceElement(Int32 Element) */
        if (bSequenceOtherWay == false) {
          iVar29 = iVar19 + SequenceRandomOffset + SequenceElements;
        }
        else {
          iVar29 = iVar21 + SequenceRandomOffset;
        }
        iVar13 = 0;
        if (SequenceElements != 0) {
          iVar13 = iVar29 / SequenceElements;
        }
        iVar29 = iVar29 - iVar13 * SequenceElements;
        CVar25 = ThePaths.pAdjacentNodes[(uint)CVar3 & 0xffff]
                 [iVar29 + (*ppCVar1)[uVar22].IndexAdjacentNodes];
        (pVehicle->AutoPilot).NewNode = CVar25;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
        if (ThePaths.pNodes[CVar25.Region] != (CPathNode *)0x0) {
          FindPathDirection(CVar2,(pVehicle->AutoPilot).OldNode,CVar25,local_a4);
          uVar35 = ThePaths.pAdjacentLinks[(uint)CVar3 & 0xffff]
                   [iVar29 + (*ppCVar1)[uVar22].IndexAdjacentNodes].Address;
          uVar31 = (ulong)uVar35;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
          uVar35 = uVar35 >> 10;
          if (ThePaths.pNodes[uVar35] != (CPathNode *)0x0) {
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
            pCVar27 = ThePaths.pLinks[uVar35];
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
            uVar32 = uVar31 & 0x3ff;
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
            if ((uint)pCVar27[uVar32].Node1.Region == ((uint)CVar3 & 0xffff)) {
              uVar35 = *(ushort *)&pCVar27[uVar32].field_0xb;
              if ((uint)pCVar27[uVar32].Node1.Index != (uint)CVar3 >> 0x10) goto LAB_004b54dc;
              uVar35 = uVar35 & 0x38;
            }
            else {
              uVar35 = *(ushort *)&pCVar27[uVar32].field_0xb;
LAB_004b54dc:
              uVar35 = uVar35 & 7;
            }
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
            if (((((uint)(pVehicle->AutoPilot).NewNode.Region != ((uint)CVar2 & 0xffff)) ||
                 ((uint)(pVehicle->AutoPilot).NewNode.Index != (uint)CVar2 >> 0x10)) &&
                (uVar35 != 0)) &&
               ((CVar25 = (pVehicle->AutoPilot).NewNode,
                (*(ushort *)&ThePaths.pNodes[CVar25.Region][(uint)CVar25 >> 0x10].field_0x20 >> 5 &
                1) == 0 ||
                ((*(ushort *)
                   &ThePaths.pNodes[(ulong)(uint)CVar2 & 0xffff][(uint)CVar2 >> 0x10].field_0x20 >>
                  5 & 1) != 0)))) goto LAB_004b56fc;
          }
        }
        iVar21 = iVar21 + 1;
        iVar19 = iVar19 + -1;
      } while (iVar21 < (int)uVar30);
      if ((uVar6 & 0xf) != 0) {
        iVar19 = 0;
        iVar21 = 0;
        do {
                    /* Begin: inline Int32 FindSequenceElement(Int32 Element) */
          if (bSequenceOtherWay == false) {
            iVar29 = iVar19 + SequenceRandomOffset + SequenceElements;
          }
          else {
            iVar29 = iVar21 + SequenceRandomOffset;
          }
          iVar13 = 0;
          if (SequenceElements != 0) {
            iVar13 = iVar29 / SequenceElements;
          }
          iVar29 = iVar29 - iVar13 * SequenceElements;
          CVar25 = ThePaths.pAdjacentNodes[(uint)CVar3 & 0xffff]
                   [iVar29 + (*ppCVar1)[uVar22].IndexAdjacentNodes];
          (pVehicle->AutoPilot).NewNode = CVar25;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
          if (ThePaths.pNodes[CVar25.Region] != (CPathNode *)0x0) {
            FindPathDirection(CVar2,(pVehicle->AutoPilot).OldNode,CVar25,local_a4);
            uVar35 = ThePaths.pAdjacentLinks[(uint)CVar3 & 0xffff]
                     [iVar29 + (*ppCVar1)[uVar22].IndexAdjacentNodes].Address;
            uVar31 = (ulong)uVar35;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
            uVar35 = uVar35 >> 10;
            if (ThePaths.pNodes[uVar35] != (CPathNode *)0x0) {
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
              pCVar27 = ThePaths.pLinks[uVar35];
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
              uVar32 = uVar31 & 0x3ff;
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
              if ((uint)pCVar27[uVar32].Node1.Region == ((uint)CVar3 & 0xffff)) {
                uVar35 = *(ushort *)&pCVar27[uVar32].field_0xb;
                if ((uint)pCVar27[uVar32].Node1.Index != (uint)CVar3 >> 0x10) goto LAB_004b56b8;
                uVar35 = uVar35 & 0x38;
              }
              else {
                uVar35 = *(ushort *)&pCVar27[uVar32].field_0xb;
LAB_004b56b8:
                uVar35 = uVar35 & 7;
              }
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
              uVar6 = (pVehicle->AutoPilot).NewNode.Region;
              CVar25.Index = 0;
              CVar25.Region = uVar6;
              if ((((uint)uVar6 != ((uint)CVar2 & 0xffff)) ||
                  ((uint)(pVehicle->AutoPilot).NewNode.Index != (uint)CVar2 >> 0x10)) &&
                 (uVar35 != 0)) goto LAB_004b56fc;
            }
          }
          iVar21 = iVar21 + 1;
          iVar19 = iVar19 + -1;
        } while (iVar21 < (int)uVar30);
      }
    }
  }
  uVar31 = (ulong)(pVehicle->AutoPilot).NewLink.Address;
  (pVehicle->AutoPilot).NewNode = CVar2;
                    /* Begin: inline bool operator<(CNodeAddress * this, CNodeAddress * Other) */
  CVar25 = CVar2;
LAB_004b56fc:
  iVar21 = (pVehicle->AutoPilot).TimeToLeaveLink;
  iVar19 = (pVehicle->AutoPilot).TimeToGetToNextLink;
  uVar35 = (pVehicle->AutoPilot).NewLink.Address;
  IVar4 = (pVehicle->AutoPilot).InvertDirOldLink;
  cVar5 = (pVehicle->AutoPilot).InvertDirNewLink;
  cVar23 = (pVehicle->AutoPilot).NewLane;
  (pVehicle->AutoPilot).VeryOldLink.Address = (pVehicle->AutoPilot).OldLink.Address;
  (pVehicle->AutoPilot).InvertDirVeryOldLink = IVar4;
  (pVehicle->AutoPilot).OldLink.Address = uVar35;
  (pVehicle->AutoPilot).InvertDirOldLink = cVar5;
  (pVehicle->AutoPilot).OldLane = cVar23;
  (pVehicle->AutoPilot).TimeToLeaveLink = iVar19 + iVar21;
  (pVehicle->AutoPilot).NewLink.Address = (UInt16)uVar31;
  if ((((uint)CVar3 & 0xffff) < ((uint)CVar25 & 0xffff)) ||
     ((((uint)CVar25 & 0xffff) == ((uint)CVar3 & 0xffff) &&
      ((uint)CVar3 >> 0x10 < (uint)(pVehicle->AutoPilot).NewNode.Index)))) {
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
    (pVehicle->AutoPilot).InvertDirNewLink = -1;
    fVar37 = -1.0;
    if (ThePaths.pNodes[uVar31 >> 10] == (CPathNode *)0x0) {
      uVar30 = 1;
    }
    else {
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
      uVar30 = *(ushort *)&ThePaths.pLinks[uVar31 >> 10][uVar31 & 0x3ff].field_0xb >> 3 & 7;
      fVar37 = -1.0;
    }
  }
  else {
    uVar30 = 1;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
    (pVehicle->AutoPilot).InvertDirNewLink = '\x01';
    fVar37 = 1.0;
    if (ThePaths.pNodes[uVar31 >> 10] != (CPathNode *)0x0) {
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
      uVar30 = *(ushort *)&ThePaths.pLinks[uVar31 >> 10][uVar31 & 0x3ff].field_0xb & 7;
    }
  }
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
  CVar2 = (pVehicle->AutoPilot).NewNode;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
  lVar34 = *(long *)((long)ThePaths.pLinks + ((ulong)(uVar35 >> 7) & 0x1f8)) +
           ((ulong)uVar35 & 0x3ff) * 0xe;
  CVar3 = (pVehicle->AutoPilot).OldNode;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  uVar22 = (uint)CVar2 >> 0x10;
                    /* Begin: inline UInt32 GetRegion(CNodeAddress * this) */
  uVar20 = (uint)CVar3 >> 0x10;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  cVar7 = *(char *)(lVar34 + 8);
  cVar8 = *(char *)(lVar34 + 9);
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
  cVar9 = ThePaths.pLinks[uVar31 >> 10][uVar31 & 0x3ff].DirXb;
  cVar10 = ThePaths.pLinks[uVar31 >> 10][uVar31 & 0x3ff].DirYb;
  fVar15 = (float)(int)ThePaths.pNodes[(ulong)(uint)CVar3 & 0xffff][uVar20].CoorsY * -0.125 +
           (float)(int)ThePaths.pNodes[(ulong)(uint)CVar2 & 0xffff][uVar22].CoorsY * 0.125;
  fVar36 = (float)(int)ThePaths.pNodes[(ulong)(uint)CVar3 & 0xffff][uVar20].CoorsX * -0.125 +
           (float)(int)ThePaths.pNodes[(ulong)(uint)CVar2 & 0xffff][uVar22].CoorsX * 0.125;
  if ((256.0 < fVar15 * fVar15 + fVar36 * fVar36) &&
     (cVar14 = (pVehicle->AutoPilot).LaneChangeCounter + -1,
     (pVehicle->AutoPilot).LaneChangeCounter = cVar14, cVar14 == '\0')) {
    iVar21 = rand();
    (pVehicle->AutoPilot).LaneChangeCounter = (byte)iVar21 & 3 | 4;
                    /* Begin: inline bool GetRandomTrueFalse(void)
                       Begin: inline int32 GetRandomNumber(void) */
    uVar22 = rand();
    cVar23 = -1;
    if ((uVar22 & 1) != 0) {
      cVar23 = '\x01';
    }
    cVar23 = cVar23 + (pVehicle->AutoPilot).NewLane;
    (pVehicle->AutoPilot).NewLane = cVar23;
  }
  iVar19 = uVar30 - 1;
  iVar21 = (int)cVar23;
  if (iVar19 <= cVar23) {
    iVar21 = iVar19;
  }
  (pVehicle->AutoPilot).NewLane = (byte)iVar21 & ((byte)(iVar21 >> 0x1f) ^ 0xff);
  uVar35 = *(ushort *)&(pVehicle->AutoPilot).field_0x4b;
  if ((uVar35 >> 3 & 1) == 0) {
    if ((uVar35 >> 4 & 1) == 0) goto LAB_004b5930;
    bVar17 = (byte)iVar19 & ((byte)(iVar19 >> 0x1f) ^ 0xff);
  }
  else {
    bVar17 = 0;
  }
  (pVehicle->AutoPilot).NewLane = bVar17;
LAB_004b5930:
  if (((byte)(pVehicle->super_CPhysical).super_CEntity.m_info & 0xf8) == 0x10) {
    uVar35 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    cVar23 = (pVehicle->AutoPilot).OldLane;
    fVar15 = (float)(int)cVar5;
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
    fVar36 = CCarPathLink::OneWayLaneOffset
                       ((CCarPathLink *)
                        (*(long *)((long)ThePaths.pLinks + ((ulong)(uVar35 >> 7) & 0x1f8)) +
                        ((ulong)uVar35 & 0x3ff) * 0xe));
    uVar35 = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    cVar5 = (pVehicle->AutoPilot).NewLane;
    fVar38 = (fVar36 + (float)(int)cVar23) * 5.4;
    fVar36 = CCarPathLink::OneWayLaneOffset
                       ((CCarPathLink *)
                        (*(long *)((long)ThePaths.pLinks + ((ulong)(uVar35 >> 7) & 0x1f8)) +
                        ((ulong)uVar35 & 0x3ff) * 0xe));
    uVar35 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    fVar36 = (fVar36 + (float)(int)cVar5) * 5.4;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    psVar28 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar35 >> 7) & 0x1f8)) +
                       ((ulong)uVar35 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
    local_b0.super_RwV3d.x =
         (float)(int)*psVar28 * 0.125 + fVar38 * (float)(int)cVar8 * 0.01 * fVar15;
    local_b0.super_RwV3d.y =
         (float)(int)psVar28[1] * 0.125 - (float)(int)cVar7 * 0.01 * fVar15 * fVar38;
    fVar15 = (pVehicle->AutoPilot).ActualSpeed;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_b0.super_RwV3d.z = 0.0;
    uVar35 = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    psVar33 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar35 >> 7) & 0x1f8)) +
                       ((ulong)uVar35 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_c0.super_RwV3d.z = 0.0;
    local_c0.super_RwV3d.y =
         (float)(int)psVar33[1] * 0.125 - (float)(int)cVar9 * 0.01 * fVar37 * fVar36;
    local_c0.super_RwV3d.x =
         (float)(int)*psVar33 * 0.125 + fVar36 * (float)(int)cVar10 * 0.01 * fVar37;
    fVar37 = (float)(int)(pVehicle->AutoPilot).InvertDirOldLink;
    fVar36 = (float)(int)(pVehicle->AutoPilot).InvertDirNewLink;
    fVar37 = CCurves::CalcSpeedScaleFactor
                       (&local_b0,&local_c0,(float)(int)(char)psVar28[4] * 0.01 * fVar37,
                        (float)(int)*(char *)((long)psVar28 + 9) * 0.01 * fVar37,
                        (float)(int)(char)psVar33[4] * 0.01 * fVar36,
                        (float)(int)*(char *)((long)psVar33 + 9) * 0.01 * fVar36);
    IVar26 = (Int32)((1000.0 / fVar15) * fVar37);
    if (IVar26 < 0xb) {
      IVar26 = 10;
    }
    (pVehicle->AutoPilot).TimeToGetToNextLink = IVar26;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b4fe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e7e, 8)` | Load value from memory address |
| 1 | `0x4b4fe0` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x100015ea, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4b4fe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b4fe0` | **PTRSUB** | `(unique, 0x10000e7e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b4fe0` | **CAST** | `(unique, 0x100015ea, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 5 | `0x4b4fe8` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4b4fe8` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x4b4fec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x4b4fec` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b4fec` | **PTRSUB** | `(unique, 0x10000b49, 8)` | `(unique, 0x100003d1, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4b4fec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b49, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4b4ff0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x4b4ff0` | **CBRANCH** | `` | `(ram, 0x4b5b0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4b4ff4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x4b4ff4` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4b4ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000601, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b4ff8` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x4b4ff8` | **INT_ZEXT** | `(unique, 0x1000157e, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4b4ff8` | **INT_ZEXT** | `(unique, 0x10001586, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 19 | `0x4b4ffc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x4b4ffc` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4b4ffc` | **PTRSUB** | `(unique, 0x10000b61, 8)` | `(unique, 0x10000441, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4b4ffc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b61, 8), (unique, 0x1000157e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4b5000` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x4b5000` | **CBRANCH** | `` | `(ram, 0x4b5b0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4b5004` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000629, 8)` | Load value from memory address |
| 26 | `0x4b5004` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x4b5004` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4b5004` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4b5004` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000619, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4b5008` | **INT_RIGHT** | `(unique, 0x1000029f, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 31 | `0x4b5008` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000029f, 2)` | Zero-extend integer to a larger bit-width |
| 32 | `0x4b5008` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000029f, 2)` | Zero-extend integer to a larger bit-width |
| 33 | `0x4b5010` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x4b5010` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b5010` | **PTRSUB** | `(unique, 0x10000b79, 8)` | `(unique, 0x10000451, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b5010` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b79, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4b5014` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x4b5014` | **CBRANCH** | `` | `(ram, 0x4b5b0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4b5018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x4b5018` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4b5018` | **PTRSUB** | `(unique, 0x10000b91, 8)` | `(unique, 0x100004e1, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4b5018` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000b91, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4b501c` | **INT_RIGHT** | `(unique, 0x100002a1, 4)` | `(unique, 0x100015ee, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 44 | `0x4b501c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x100002a1, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x4b501c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x100002a1, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x4b501c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x100002a1, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x4b501c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x100002a1, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x4b501c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x100002a1, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x4b501c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x100002a1, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x4b501c` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x100002a1, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x4b501c` | **CAST** | `(unique, 0x100015ee, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 52 | `0x4b5030` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100015f2, 8)` | Load value from memory address |
| 53 | `0x4b5030` | **PTRADD** | `(unique, 0x10001166, 8)` | `(register, 0x4048, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4b5030` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001166, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4b5030` | **CAST** | `(unique, 0x100015f2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 56 | `0x4b5034` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 57 | `0x4b5040` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000118e, 8)` | Load value from memory address |
| 58 | `0x4b5040` | **PTRADD** | `(unique, 0x1000117e, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4b5040` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000117e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4b5040` | **PTRSUB** | `(unique, 0x1000118e, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4b5044` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xf, 4)` | Bitwise AND |
| 62 | `0x4b5044` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 63 | `0x4b5044` | **INT_AND** | `(unique, 0x10000376, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 64 | `0x4b5044` | **INT_AND** | `(unique, 0x100003c8, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 65 | `0x4b5044` | **INT_AND** | `(unique, 0x100003cf, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 66 | `0x4b5048` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 67 | `0x4b504c` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x100015fa, 4), (const, 0xffff, 4)` | Bitwise AND |
| 68 | `0x4b504c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 69 | `0x4b504c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 70 | `0x4b504c` | **CAST** | `(unique, 0x100015fa, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 71 | `0x4b5050` | **CBRANCH** | `` | `(ram, 0x4b506c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4b505c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 73 | `0x4b505c` | **PTRADD** | `(unique, 0x1000119e, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4b505c` | **PTRSUB** | `(unique, 0x100011a6, 8)` | `(unique, 0x1000119e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4b505c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100011a6, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4b5060` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x100015fe, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x4b5060` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x7f00, 4)` | Integer inequality comparison (!=) |
| 78 | `0x4b5060` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 79 | `0x4b5060` | **CAST** | `(unique, 0x100015fe, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 80 | `0x4b5064` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x38, 2)` | Direct copy/assignment of a value |
| 81 | `0x4b5068` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4b5068` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 83 | `0x4b506c` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (register, 0x4050, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4b5074` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10001602, 8)` | Load value from memory address |
| 85 | `0x4b5074` | **PTRADD** | `(unique, 0x100011be, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4b5074` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100011be, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4b5074` | **CAST** | `(unique, 0x10001602, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 88 | `0x4b5078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 89 | `0x4b5078` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4b5078` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4b5078` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4b5078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000641, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4b5080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ebe, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 94 | `0x4b5080` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4b5080` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4b5080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4b5080` | **PTRSUB** | `(unique, 0x10000ebe, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4b5094` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 99 | `0x4b5094` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4b5094` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(unique, 0x100015e6, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4b5094` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4b5094` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4b5094` | **COPY** | `(unique, 0x100015e6, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 104 | `0x4b509c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x4b509c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0xa76878, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 106 | `0x4b509c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4b509c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (ram, 0xa76878, 4)` | Signed integer division |
| 108 | `0x4b509c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4b50a0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (ram, 0xa76878, 4)` | Integer multiplication |
| 110 | `0x4b50a0` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 111 | `0x4b50b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 112 | `0x4b50b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4b50b0` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4b50b0` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(unique, 0x55700, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4b50b0` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4b50c4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 117 | `0x4b50c4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 118 | `0x4b50cc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x4b50d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000376, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 120 | `0x4b50d0` | **CBRANCH** | `` | `(ram, 0x4b56f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x4b50d8` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4d600, 2), (register, 0x40a8, 2)` | Bitwise AND |
| 122 | `0x4b50e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000160a, 4), (const, 0xffff, 4)` | Bitwise AND |
| 123 | `0x4b50e4` | **CAST** | `(unique, 0x1000160a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 124 | `0x4b50ec` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4b50ec` | **PTRSUB** | `(unique, 0x10000ba9, 8)` | `(unique, 0x10000461, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4b50ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000ba9, 8), (unique, 0x10001586, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x4b50f0` | **INT_ZEXT** | `(unique, 0x1000158e, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 128 | `0x4b50f0` | **INT_ZEXT** | `(unique, 0x10001596, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x4b50f8` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4b50f8` | **PTRSUB** | `(unique, 0x10000bc1, 8)` | `(unique, 0x10000591, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4b50f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000bc1, 8), (unique, 0x1000158e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4b5100` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4b5100` | **PTRSUB** | `(unique, 0x10000bd9, 8)` | `(unique, 0x100005c1, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4b5100` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000bd9, 8), (unique, 0x10001596, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x4b5108` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x4b510c` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 137 | `0x4b5124` | **BRANCH** | `` | `(ram, 0x4b513c, 1)` | Unconditional jump to target address |
| 138 | `0x4b5130` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 139 | `0x4b5134` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 140 | `0x4b5138` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000e7b, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x4b513c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x81f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4b513c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4b513c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4b513c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (unique, 0x10000e72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4b513c` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (unique, 0x10000e73, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4b513c` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (unique, 0x10000e77, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4b513c` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(unique, 0x74700, 1), (unique, 0x10000e7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4b514c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 149 | `0x4b514c` | **CBRANCH** | `` | `(ram, 0x4b5168, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 150 | `0x4b5158` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40e0, 4), (ram, 0xa7687c, 4)` | Integer addition |
| 151 | `0x4b515c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 152 | `0x4b5164` | **BRANCH** | `` | `(ram, 0x4b517c, 1)` | Unconditional jump to target address |
| 153 | `0x4b5174` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa76878, 4)` | Integer addition |
| 154 | `0x4b5178` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | Integer addition |
| 155 | `0x4b517c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 156 | `0x4b517c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0xa76878, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 157 | `0x4b517c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 158 | `0x4b517c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4048, 4), (ram, 0xa76878, 4)` | Signed integer division |
| 159 | `0x4b517c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4b517c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x78c00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4b5180` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (ram, 0xa76878, 4)` | Integer multiplication |
| 162 | `0x4b5180` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4048, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 163 | `0x4b5184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 164 | `0x4b5194` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 165 | `0x4b5194` | **PTRADD** | `(unique, 0x100011d6, 8)` | `(register, 0x4040, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x4b5194` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100011d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4b5198` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 168 | `0x4b519c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55700, 4), (register, 0x4040, 4)` | Integer addition |
| 169 | `0x4b519c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 170 | `0x4b51a0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 171 | `0x4b51a0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 172 | `0x4b51a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x4b51a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 174 | `0x4b51a4` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4b51a4` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4b51a4` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4b51a4` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4b51a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000671, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4b51a8` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 180 | `0x4b51a8` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x4b51ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x4b51ac` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4b51ac` | **PTRSUB** | `(unique, 0x10000bf1, 8)` | `(unique, 0x100003e1, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4b51ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000bf1, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x4b51b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 186 | `0x4b51b0` | **CBRANCH** | `` | `(ram, 0x4b5244, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 187 | `0x4b51b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000eee, 8)` | Load value from memory address |
| 188 | `0x4b51b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4b51b4` | **PTRSUB** | `(unique, 0x10000eee, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4b51d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4b51e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4b4e00, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (uniq...` | Direct function call |
| 192 | `0x4b51e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4b51e0` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4b51e0` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4b51e0` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4b51f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 197 | `0x4b51f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 198 | `0x4b5200` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 199 | `0x4b5200` | **PTRADD** | `(unique, 0x100011f6, 8)` | `(register, 0x4040, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x4b5200` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100011f6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4b5208` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55700, 4), (register, 0x4040, 4)` | Integer addition |
| 202 | `0x4b5208` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 203 | `0x4b520c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 204 | `0x4b520c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000120e, 8)` | Load value from memory address |
| 205 | `0x4b520c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 206 | `0x4b520c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x4b520c` | **PTRSUB** | `(unique, 0x1000120e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4b5210` | **INT_RIGHT** | `(unique, 0x100002c1, 2)` | `(unique, 0x4a900, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 209 | `0x4b5210` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100002c1, 2)` | Zero-extend integer to a larger bit-width |
| 210 | `0x4b5210` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100002c1, 2)` | Zero-extend integer to a larger bit-width |
| 211 | `0x4b5218` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x4b5218` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4b5218` | **PTRSUB** | `(unique, 0x10000c09, 8)` | `(unique, 0x100003f1, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4b5218` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000c09, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x4b521c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 216 | `0x4b521c` | **CBRANCH** | `` | `(ram, 0x4b5238, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 217 | `0x4b5220` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 218 | `0x4b5220` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4b5220` | **PTRSUB** | `(unique, 0x10000efe, 8)` | `(unique, 0x100006a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4b5220` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000efe, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4b5224` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000160e, 1), (const, 0xf8, 1)` | Bitwise AND |
| 222 | `0x4b5224` | **CAST** | `(unique, 0x1000160e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 223 | `0x4b5228` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 224 | `0x4b522c` | **CBRANCH** | `` | `(ram, 0x4b5250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x4b5234` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 226 | `0x4b5234` | **CBRANCH** | `` | `(ram, 0x4b5250, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 227 | `0x4b5248` | **INT_SLESSEQUAL** | `(unique, 0x10000e71, 1)` | `(unique, 0x1000161f, 4), (register, 0x40e0, 4)` | Signed integer less-than-or-equal (<=) |
| 228 | `0x4b5248` | **CBRANCH** | `` | `(ram, 0x4b5128, 1), (unique, 0x10000e71, 1)` | Conditional branch based on boolean condition |
| 229 | `0x4b5248` | **MULTIEQUAL** | `(unique, 0x10000e72, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x4b5248` | **MULTIEQUAL** | `(unique, 0x10000e73, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x4b5248` | **MULTIEQUAL** | `(unique, 0x10000e77, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x4b5248` | **MULTIEQUAL** | `(unique, 0x10000e7b, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x4b5248` | **CAST** | `(unique, 0x1000161f, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 234 | `0x4b5254` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x4b5254` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4b5254` | **PTRSUB** | `(unique, 0x10000c21, 8)` | `(unique, 0x100004d1, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4b5254` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000c21, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x4b5258` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 239 | `0x4b5264` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001236, 8)` | Load value from memory address |
| 240 | `0x4b5264` | **PTRADD** | `(unique, 0x10001226, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x4b5264` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001226, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4b5264` | **PTRSUB** | `(unique, 0x10001236, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4b5268` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x1000160f, 4), (const, 0xffff, 4)` | Bitwise AND |
| 244 | `0x4b5268` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 245 | `0x4b5268` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 246 | `0x4b5268` | **CAST** | `(unique, 0x1000160f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 247 | `0x4b526c` | **CBRANCH** | `` | `(ram, 0x4b5288, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 248 | `0x4b5274` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 249 | `0x4b5274` | **PTRADD** | `(unique, 0x10001246, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x4b5274` | **PTRSUB** | `(unique, 0x1000124e, 8)` | `(unique, 0x10001246, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4b5274` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000124e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4b527c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10001613, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 253 | `0x4b527c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x7f00, 4)` | Integer equality comparison (==) |
| 254 | `0x4b527c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 255 | `0x4b527c` | **CAST** | `(unique, 0x10001613, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 256 | `0x4b5284` | **BRANCH** | `` | `(ram, 0x4b5290, 1)` | Unconditional jump to target address |
| 257 | `0x4b528c` | **COPY** | `(unique, 0x100003a7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 258 | `0x4b5290` | **MULTIEQUAL** | `(unique, 0x100003a6, 1)` | `(register, 0x108, 1), (unique, 0x100003a7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x4b52a0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10001617, 8)` | Load value from memory address |
| 260 | `0x4b52a0` | **PTRADD** | `(unique, 0x10001266, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x4b52a0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001266, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4b52a0` | **CAST** | `(unique, 0x10001617, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 263 | `0x4b52a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x4b52a8` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4b52a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4b52b8` | **COPY** | `(register, 0x4078, 2)` | `(const, 0x38, 2)` | Direct copy/assignment of a value |
| 267 | `0x4b52bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100003a9, 1)` | Conditional branch based on boolean condition |
| 268 | `0x4b52bc` | **BOOL_NEGATE** | `(unique, 0x100003a9, 1)` | `(unique, 0x100003a6, 1)` | Boolean NOT (logical negation) |
| 269 | `0x4b52bc` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4078, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x4b52bc` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 271 | `0x4b52c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 272 | `0x4b52c8` | **INT_AND** | `(unique, 0x7e800, 2)` | `(unique, 0x4d600, 2), (unique, 0x3b200, 2)` | Bitwise AND |
| 273 | `0x4b52ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4b47e0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 274 | `0x4b52ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4b52ec` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4b52ec` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4b52ec` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4b52f0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000036f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 279 | `0x4b52f0` | **CBRANCH** | `` | `(ram, 0x4b533c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 280 | `0x4b52f0` | **INT_AND** | `(unique, 0x1000036f, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 281 | `0x4b52f4` | **CBRANCH** | `` | `(ram, 0x4b533c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 282 | `0x4b52fc` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 283 | `0x4b5304` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100003ac, 1)` | Conditional branch based on boolean condition |
| 284 | `0x4b5304` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4040, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x4b5304` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x38, 2)` | Direct copy/assignment of a value |
| 286 | `0x4b5304` | **BOOL_NEGATE** | `(unique, 0x100003ac, 1)` | `(unique, 0x100003a6, 1)` | Boolean NOT (logical negation) |
| 287 | `0x4b530c` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4d600, 2), (unique, 0x3b200, 2)` | Bitwise AND |
| 288 | `0x4b5334` | **CBRANCH** | `` | `(ram, 0x4b5244, 1), (unique, 0x1000157a, 1)` | Conditional branch based on boolean condition |
| 289 | `0x4b5334` | **INT_NOTEQUAL** | `(unique, 0x1000039c, 1)` | `(unique, 0x24900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 290 | `0x4b5334` | **INT_NOTEQUAL** | `(unique, 0x1000039d, 1)` | `(unique, 0x24900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 291 | `0x4b5334` | **BOOL_OR** | `(unique, 0x1000157a, 1)` | `(unique, 0x1000039c, 1), (unique, 0x1000039d, 1)` | Boolean OR |
| 292 | `0x4b5360` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100003cf, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 293 | `0x4b5360` | **CBRANCH** | `` | `(ram, 0x4b56f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 294 | `0x4b5368` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100003c4, 4)` | Zero-extend integer to a larger bit-width |
| 295 | `0x4b5368` | **INT_RIGHT** | `(unique, 0x100003c4, 4)` | `(unique, 0x10001623, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 296 | `0x4b5368` | **CAST** | `(unique, 0x10001623, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 297 | `0x4b5374` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001627, 4), (const, 0xffff, 4)` | Bitwise AND |
| 298 | `0x4b5374` | **CAST** | `(unique, 0x10001627, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 299 | `0x4b537c` | **INT_AND** | `(unique, 0xa900, 8)` | `(register, 0x4068, 8), (const, 0xffff, 8)` | Bitwise AND |
| 300 | `0x4b5384` | **INT_ZEXT** | `(unique, 0x1000159e, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 301 | `0x4b5384` | **INT_ZEXT** | `(unique, 0x100015a6, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 302 | `0x4b5388` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 303 | `0x4b538c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 304 | `0x4b5394` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4b5394` | **PTRSUB** | `(unique, 0x10000c39, 8)` | `(unique, 0x10000401, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4b5394` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000c39, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x4b5398` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4b5398` | **PTRSUB** | `(unique, 0x10000c51, 8)` | `(unique, 0x100005a1, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4b5398` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000c51, 8), (unique, 0x1000159e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x4b539c` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4b539c` | **PTRSUB** | `(unique, 0x10000c69, 8)` | `(unique, 0x100005d1, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x4b539c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000c69, 8), (unique, 0x100015a6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x4b53a8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x4b53a8` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x4b53a8` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(unique, 0x10000e73, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x4b53a8` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(unique, 0x10000e77, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x4b53a8` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(unique, 0x10000e7b, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x4b53c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76880, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 319 | `0x4b53c0` | **CBRANCH** | `` | `(ram, 0x4b53d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 320 | `0x4b53cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d0, 4), (ram, 0xa7687c, 4)` | Integer addition |
| 321 | `0x4b53d4` | **BRANCH** | `` | `(ram, 0x4b53ec, 1)` | Unconditional jump to target address |
| 322 | `0x4b53e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa76878, 4)` | Integer addition |
| 323 | `0x4b53e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (unique, 0x23d00, 4)` | Integer addition |
| 324 | `0x4b53ec` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 325 | `0x4b53ec` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0xa76878, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 326 | `0x4b53ec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 327 | `0x4b53ec` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4040, 4), (ram, 0xa76878, 4)` | Signed integer division |
| 328 | `0x4b53ec` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4b53ec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4b53f0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (ram, 0xa76878, 4)` | Integer multiplication |
| 331 | `0x4b53f0` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4040, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 332 | `0x4b53f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 333 | `0x4b53f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 334 | `0x4b5404` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 335 | `0x4b5404` | **PTRADD** | `(unique, 0x1000127e, 8)` | `(register, 0x4040, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x4b5404` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000127e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4b5408` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55700, 4), (register, 0x4040, 4)` | Integer addition |
| 338 | `0x4b5408` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 339 | `0x4b540c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 340 | `0x4b540c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 341 | `0x4b540c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x4b5410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 343 | `0x4b5410` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4b5410` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4b5410` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4b5410` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x4b5410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4b5414` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 349 | `0x4b5414` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 350 | `0x4b5418` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 351 | `0x4b5418` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x4b5418` | **PTRSUB** | `(unique, 0x10000c81, 8)` | `(unique, 0x10000411, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x4b5418` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000c81, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x4b541c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 355 | `0x4b541c` | **CBRANCH** | `` | `(ram, 0x4b5544, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 356 | `0x4b5420` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f46, 8)` | Load value from memory address |
| 357 | `0x4b5420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x4b5420` | **PTRSUB** | `(unique, 0x10000f46, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x4b543c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x4b544c` | **CALL** | `` | `(ram, 0x4b4e00, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (uniq...` | Direct function call |
| 361 | `0x4b544c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4b544c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4b544c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4b5458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 365 | `0x4b545c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 366 | `0x4b5468` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 367 | `0x4b5468` | **PTRADD** | `(unique, 0x1000129e, 8)` | `(register, 0x4040, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x4b5468` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000129e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x4b546c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55700, 4), (register, 0x4040, 4)` | Integer addition |
| 370 | `0x4b546c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 371 | `0x4b5470` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 372 | `0x4b5470` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100012b6, 8)` | Load value from memory address |
| 373 | `0x4b5470` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 374 | `0x4b5470` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x4b5470` | **PTRSUB** | `(unique, 0x100012b6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4b5474` | **INT_RIGHT** | `(unique, 0x100002eb, 2)` | `(unique, 0x4a900, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 377 | `0x4b5474` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100002eb, 2)` | Zero-extend integer to a larger bit-width |
| 378 | `0x4b5474` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100002eb, 2)` | Zero-extend integer to a larger bit-width |
| 379 | `0x4b547c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 380 | `0x4b547c` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4b547c` | **PTRSUB** | `(unique, 0x10000c99, 8)` | `(unique, 0x10000471, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4b547c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000c99, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x4b5480` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 384 | `0x4b5480` | **CBRANCH** | `` | `(ram, 0x4b54cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 385 | `0x4b5484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x4b5484` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4b5484` | **PTRSUB** | `(unique, 0x10000cb1, 8)` | `(unique, 0x100004f1, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4b5484` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000cb1, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x4b5488` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 390 | `0x4b549c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100012d6, 8)` | Load value from memory address |
| 391 | `0x4b549c` | **PTRADD** | `(unique, 0x100012c6, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x4b549c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100012c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4b549c` | **PTRSUB** | `(unique, 0x100012d6, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x4b54a8` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x1000162b, 4), (const, 0xffff, 4)` | Bitwise AND |
| 395 | `0x4b54a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 396 | `0x4b54a8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 397 | `0x4b54a8` | **CAST** | `(unique, 0x1000162b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 398 | `0x4b54ac` | **CBRANCH** | `` | `(ram, 0x4b54d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 399 | `0x4b54b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 400 | `0x4b54b0` | **PTRADD** | `(unique, 0x1000130e, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x4b54b0` | **PTRSUB** | `(unique, 0x10001316, 8)` | `(unique, 0x1000130e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4b54b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001316, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4b54b4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10001637, 8)` | Load value from memory address |
| 404 | `0x4b54b4` | **PTRADD** | `(unique, 0x10001326, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x4b54b4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001326, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4b54b4` | **CAST** | `(unique, 0x10001637, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 407 | `0x4b54bc` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x1000163f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 408 | `0x4b54bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer inequality comparison (!=) |
| 409 | `0x4b54bc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 410 | `0x4b54bc` | **CAST** | `(unique, 0x1000163f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 411 | `0x4b54c0` | **CBRANCH** | `` | `(ram, 0x4b54dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 412 | `0x4b54c4` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x38, 2)` | Bitwise AND |
| 413 | `0x4b54c8` | **BRANCH** | `` | `(ram, 0x4b54e0, 1)` | Unconditional jump to target address |
| 414 | `0x4b54d4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000162f, 8)` | Load value from memory address |
| 415 | `0x4b54d4` | **PTRADD** | `(unique, 0x10001336, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x4b54d4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001336, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x4b54d4` | **CAST** | `(unique, 0x1000162f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 418 | `0x4b54dc` | **MULTIEQUAL** | `(unique, 0x4d600, 2)` | `(unique, 0x4d600, 2), (unique, 0x4d600, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x4b54dc` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x7, 2)` | Bitwise AND |
| 420 | `0x4b54e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000729, 8)` | Load value from memory address |
| 421 | `0x4b54e0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x24300, 2), (unique, 0x24300, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x4b54e0` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x4b54e0` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x4b54e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000719, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x4b54e4` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10001643, 4), (const, 0xffff, 4)` | Bitwise AND |
| 426 | `0x4b54e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 427 | `0x4b54e4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 428 | `0x4b54e4` | **CAST** | `(unique, 0x10001643, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 429 | `0x4b54e8` | **CBRANCH** | `` | `(ram, 0x4b54f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 430 | `0x4b54ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 431 | `0x4b54ec` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4b54ec` | **PTRSUB** | `(unique, 0x10000f66, 8)` | `(unique, 0x10000731, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4b54ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f66, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4b54f0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10001647, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 435 | `0x4b54f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer inequality comparison (!=) |
| 436 | `0x4b54f0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 437 | `0x4b54f0` | **CAST** | `(unique, 0x10001647, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 438 | `0x4b54f4` | **CBRANCH** | `` | `(ram, 0x4b5544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 439 | `0x4b54f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 440 | `0x4b54f8` | **CBRANCH** | `` | `(ram, 0x4b5544, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 441 | `0x4b54fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 442 | `0x4b54fc` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4b54fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000741, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4b5500` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 445 | `0x4b5500` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 446 | `0x4b5504` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 447 | `0x4b5504` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x4b5504` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(unique, 0x10000421, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x4b5504` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000cc9, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x4b5508` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100002fd, 4)` | Zero-extend integer to a larger bit-width |
| 451 | `0x4b5508` | **INT_RIGHT** | `(unique, 0x100002fd, 4)` | `(unique, 0x1000164b, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 452 | `0x4b5508` | **CAST** | `(unique, 0x1000164b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 453 | `0x4b5514` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000164f, 8)` | Load value from memory address |
| 454 | `0x4b5514` | **PTRADD** | `(unique, 0x10001356, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x4b5514` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001356, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x4b5514` | **CAST** | `(unique, 0x1000164f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 457 | `0x4b551c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000382, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 458 | `0x4b551c` | **CBRANCH** | `` | `(ram, 0x4b56fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 459 | `0x4b551c` | **INT_RIGHT** | `(unique, 0x10000380, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 460 | `0x4b551c` | **INT_AND** | `(unique, 0x10000382, 2)` | `(unique, 0x10000380, 2), (const, 0x1, 2)` | Bitwise AND |
| 461 | `0x4b551c` | **COPY** | `(unique, 0x100015d2, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 462 | `0x4b5528` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 463 | `0x4b5538` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001657, 8)` | Load value from memory address |
| 464 | `0x4b5538` | **PTRADD** | `(unique, 0x1000136e, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x4b5538` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000136e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4b5538` | **CAST** | `(unique, 0x10001657, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 467 | `0x4b5540` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000386, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 468 | `0x4b5540` | **CBRANCH** | `` | `(ram, 0x4b56fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 469 | `0x4b5540` | **INT_RIGHT** | `(unique, 0x10000384, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 470 | `0x4b5540` | **INT_AND** | `(unique, 0x10000386, 2)` | `(unique, 0x10000384, 2), (const, 0x1, 2)` | Bitwise AND |
| 471 | `0x4b5540` | **COPY** | `(unique, 0x100015d6, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 472 | `0x4b5544` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x4b5544` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x4b5544` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x4b5548` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 476 | `0x4b554c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 477 | `0x4b5554` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x1000165f, 4)` | Signed integer less-than (<) |
| 478 | `0x4b5554` | **CBRANCH** | `` | `(ram, 0x4b53a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 479 | `0x4b5554` | **CAST** | `(unique, 0x1000165f, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 480 | `0x4b555c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100003c8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 481 | `0x4b555c` | **CBRANCH** | `` | `(ram, 0x4b56f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 482 | `0x4b556c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 483 | `0x4b5570` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001663, 4), (const, 0xffff, 4)` | Bitwise AND |
| 484 | `0x4b5570` | **CAST** | `(unique, 0x10001663, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 485 | `0x4b5574` | **INT_ZEXT** | `(unique, 0x100015ae, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 486 | `0x4b5574` | **INT_ZEXT** | `(unique, 0x100015b6, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 487 | `0x4b5578` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 488 | `0x4b5580` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4b5580` | **PTRSUB** | `(unique, 0x10000ce1, 8)` | `(unique, 0x100005b1, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x4b5580` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000ce1, 8), (unique, 0x100015ae, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x4b5584` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x4b5584` | **PTRSUB** | `(unique, 0x10000cf9, 8)` | `(unique, 0x100005e1, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x4b5584` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000cf9, 8), (unique, 0x100015b6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x4b558c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x4b558c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x4b558c` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x4b558c` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x4b558c` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x4b55a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76880, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 500 | `0x4b55a4` | **CBRANCH** | `` | `(ram, 0x4b55bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 501 | `0x4b55b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d0, 4), (ram, 0xa7687c, 4)` | Integer addition |
| 502 | `0x4b55b8` | **BRANCH** | `` | `(ram, 0x4b55d0, 1)` | Unconditional jump to target address |
| 503 | `0x4b55c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa76878, 4)` | Integer addition |
| 504 | `0x4b55cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (unique, 0x23d00, 4)` | Integer addition |
| 505 | `0x4b55d0` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 506 | `0x4b55d0` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0xa76878, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 507 | `0x4b55d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 508 | `0x4b55d0` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4040, 4), (ram, 0xa76878, 4)` | Signed integer division |
| 509 | `0x4b55d0` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4b55d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x4b55d4` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (ram, 0xa76878, 4)` | Integer multiplication |
| 512 | `0x4b55d4` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4040, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 513 | `0x4b55d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 514 | `0x4b55dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 515 | `0x4b55e8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 516 | `0x4b55e8` | **PTRADD** | `(unique, 0x10001386, 8)` | `(register, 0x4040, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x4b55e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001386, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x4b55ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55700, 4), (register, 0x4040, 4)` | Integer addition |
| 519 | `0x4b55ec` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 520 | `0x4b55f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 521 | `0x4b55f0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 522 | `0x4b55f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x4b55f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 524 | `0x4b55f4` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4b55f4` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4b55f4` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4b55f4` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x4b55f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000769, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x4b55f8` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 530 | `0x4b55f8` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 531 | `0x4b55fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 532 | `0x4b55fc` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x4b55fc` | **PTRSUB** | `(unique, 0x10000d11, 8)` | `(unique, 0x10000431, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x4b55fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000d11, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x4b5600` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 536 | `0x4b5600` | **CBRANCH** | `` | `(ram, 0x4b56dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 537 | `0x4b5604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fa6, 8)` | Load value from memory address |
| 538 | `0x4b5604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x4b5604` | **PTRSUB** | `(unique, 0x10000fa6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x4b5620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x4b5630` | **CALL** | `` | `(ram, 0x4b4e00, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (uniq...` | Direct function call |
| 542 | `0x4b5630` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4b5630` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4b5630` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4b563c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 546 | `0x4b5640` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 547 | `0x4b564c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 548 | `0x4b564c` | **PTRADD** | `(unique, 0x100013a6, 8)` | `(register, 0x4040, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x4b564c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100013a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x4b5650` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55700, 4), (register, 0x4040, 4)` | Integer addition |
| 551 | `0x4b5650` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 552 | `0x4b5654` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 553 | `0x4b5654` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100013be, 8)` | Load value from memory address |
| 554 | `0x4b5654` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 555 | `0x4b5654` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x4b5654` | **PTRSUB** | `(unique, 0x100013be, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x4b5658` | **INT_RIGHT** | `(unique, 0x10000315, 2)` | `(unique, 0x4a900, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 558 | `0x4b5658` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000315, 2)` | Zero-extend integer to a larger bit-width |
| 559 | `0x4b5658` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000315, 2)` | Zero-extend integer to a larger bit-width |
| 560 | `0x4b5660` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 561 | `0x4b5660` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x4b5660` | **PTRSUB** | `(unique, 0x10000d29, 8)` | `(unique, 0x10000481, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x4b5660` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000d29, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x4b5664` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 565 | `0x4b5664` | **CBRANCH** | `` | `(ram, 0x4b56ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 566 | `0x4b5668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 567 | `0x4b5668` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x4b5668` | **PTRSUB** | `(unique, 0x10000d41, 8)` | `(unique, 0x10000501, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x4b5668` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000d41, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x4b566c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 571 | `0x4b5680` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100013de, 8)` | Load value from memory address |
| 572 | `0x4b5680` | **PTRADD** | `(unique, 0x100013ce, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x4b5680` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100013ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4b5680` | **PTRSUB** | `(unique, 0x100013de, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x4b568c` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10001667, 4), (const, 0xffff, 4)` | Bitwise AND |
| 576 | `0x4b568c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 577 | `0x4b568c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 578 | `0x4b568c` | **CAST** | `(unique, 0x10001667, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 579 | `0x4b5690` | **CBRANCH** | `` | `(ram, 0x4b56b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 580 | `0x4b5694` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 581 | `0x4b5694` | **PTRADD** | `(unique, 0x10001416, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x4b5694` | **PTRSUB** | `(unique, 0x1000141e, 8)` | `(unique, 0x10001416, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x4b5694` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000141e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x4b5698` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10001673, 8)` | Load value from memory address |
| 585 | `0x4b5698` | **PTRADD** | `(unique, 0x1000142e, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x4b5698` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000142e, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x4b5698` | **CAST** | `(unique, 0x10001673, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 588 | `0x4b569c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x1000167b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 589 | `0x4b569c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer inequality comparison (!=) |
| 590 | `0x4b569c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 591 | `0x4b569c` | **CAST** | `(unique, 0x1000167b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 592 | `0x4b56a0` | **CBRANCH** | `` | `(ram, 0x4b56b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 593 | `0x4b56a4` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x38, 2)` | Bitwise AND |
| 594 | `0x4b56a8` | **BRANCH** | `` | `(ram, 0x4b56bc, 1)` | Unconditional jump to target address |
| 595 | `0x4b56b4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000166b, 8)` | Load value from memory address |
| 596 | `0x4b56b4` | **PTRADD** | `(unique, 0x1000143e, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x4b56b4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000143e, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x4b56b4` | **CAST** | `(unique, 0x1000166b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 599 | `0x4b56b8` | **MULTIEQUAL** | `(unique, 0x4d600, 2)` | `(unique, 0x4d600, 2), (unique, 0x4d600, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x4b56b8` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x7, 2)` | Bitwise AND |
| 601 | `0x4b56bc` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x24300, 2), (unique, 0x24300, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x4b56c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100007b1, 8)` | Load value from memory address |
| 603 | `0x4b56c0` | **PIECE** | `(register, 0x4040, 4)` | `(register, 0x4042, 2), (register, 0x4040, 2)` | Concatenate two values into a larger one |
| 604 | `0x4b56c0` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x4b56c0` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x4b56c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x4b56c0` | **COPY** | `(register, 0x4042, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 608 | `0x4b56c0` | **COPY** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 609 | `0x4b56c4` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x1000167f, 4), (const, 0xffff, 4)` | Bitwise AND |
| 610 | `0x4b56c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 611 | `0x4b56c4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 612 | `0x4b56c4` | **CAST** | `(unique, 0x1000167f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 613 | `0x4b56c8` | **CBRANCH** | `` | `(ram, 0x4b56d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 614 | `0x4b56cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 615 | `0x4b56cc` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x4b56cc` | **PTRSUB** | `(unique, 0x10000fc6, 8)` | `(unique, 0x100007b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x4b56cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000fc6, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x4b56d0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10001683, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 619 | `0x4b56d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x7f00, 4)` | Integer inequality comparison (!=) |
| 620 | `0x4b56d0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 621 | `0x4b56d0` | **CAST** | `(unique, 0x10001683, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 622 | `0x4b56d4` | **CBRANCH** | `` | `(ram, 0x4b56dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 623 | `0x4b56d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 624 | `0x4b56d8` | **CBRANCH** | `` | `(ram, 0x4b56fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 625 | `0x4b56d8` | **COPY** | `(unique, 0x100015da, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 626 | `0x4b56dc` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x4b56dc` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x4b56dc` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x4b56e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 630 | `0x4b56e4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 631 | `0x4b56ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10001687, 4)` | Signed integer less-than (<) |
| 632 | `0x4b56ec` | **CBRANCH** | `` | `(ram, 0x4b558c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 633 | `0x4b56ec` | **CAST** | `(unique, 0x10001687, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 634 | `0x4b56f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100007d9, 8)` | Load value from memory address |
| 635 | `0x4b56f0` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 636 | `0x4b56f0` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (unique, 0x10000e73, 4), (ram, 0xa76878, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x4b56f0` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (unique, 0x10000e77, 4), (ram, 0xa7687c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x4b56f0` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(unique, 0x74700, 1), (unique, 0x10000e7b, 1), (ram, 0xa76880, 1), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x4b56f0` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x4b56f0` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x4b56f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007c9, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x4b56f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 643 | `0x4b56f4` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4b56f4` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4b56f4` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4b56f4` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x4b56f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x4b56f8` | **COPY** | `(unique, 0x100015de, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 649 | `0x4b56fc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x4b56fc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100015d2, 4), (unique, 0x100015d6, 4), (unique, 0x100015da...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x4b56fc` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x4b56fc` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x4b56fc` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x4b5700` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 655 | `0x4b5700` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x4b5700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x4b5704` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 658 | `0x4b5704` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x4b5704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000801, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x4b5708` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000168b, 4), (const, 0xffff, 4)` | Bitwise AND |
| 661 | `0x4b5708` | **CAST** | `(unique, 0x1000168b, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 662 | `0x4b570c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000821, 8)` | Load value from memory address |
| 663 | `0x4b570c` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x4b570c` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x4b570c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000811, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x4b5710` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000839, 8)` | Load value from memory address |
| 667 | `0x4b5710` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 668 | `0x4b5710` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x4b5710` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x4b5710` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000829, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x4b5714` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x1000168f, 4), (const, 0xffff, 4)` | Bitwise AND |
| 672 | `0x4b5714` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 673 | `0x4b5714` | **CAST** | `(unique, 0x1000168f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 674 | `0x4b5718` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 675 | `0x4b5718` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x4b5718` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000841, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x4b571c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 678 | `0x4b571c` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x4b571c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000851, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x4b5720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 681 | `0x4b5720` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x4b5720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000861, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x4b5724` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 684 | `0x4b5728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000881, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 685 | `0x4b5728` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4b5728` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4b5728` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4b5728` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x4b5728` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x4b5728` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000871, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x4b572c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 692 | `0x4b572c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4b572c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4b572c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4b572c` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x4b572c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000889, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x4b5730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a9, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 698 | `0x4b5730` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4b5730` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4b5730` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4b5730` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x4b5730` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x4b5730` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000899, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x4b5734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 705 | `0x4b5734` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4b5734` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4b5734` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4b5734` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x4b5734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008b1, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x4b5738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 711 | `0x4b5738` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4b5738` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4b5738` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4b5738` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x4b5738` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008c1, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x4b573c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 717 | `0x4b573c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4b573c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4b573c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4b573c` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x4b573c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x4b5740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f1, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 723 | `0x4b5740` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 724 | `0x4b5740` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4b5740` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4b5740` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4b5740` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x4b5740` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x4b5740` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008e1, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x4b5744` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x9700, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 731 | `0x4b5744` | **CBRANCH** | `` | `(ram, 0x4b5780, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 732 | `0x4b574c` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x40c0, 8), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 733 | `0x4b5750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 734 | `0x4b5750` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4b5750` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4b5750` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4b5750` | **PTRSUB** | `(unique, 0x100008f9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x4b5750` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008f9, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x4b5758` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 740 | `0x4b5758` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x4b5758` | **PTRSUB** | `(unique, 0x10000d59, 8)` | `(unique, 0x10000491, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x4b5758` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000d59, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x4b575c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 744 | `0x4b575c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 745 | `0x4b5760` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 746 | `0x4b5760` | **CBRANCH** | `` | `(ram, 0x4b57c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 747 | `0x4b5764` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 748 | `0x4b5764` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x4b5764` | **PTRSUB** | `(unique, 0x10000d71, 8)` | `(unique, 0x10000511, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x4b5764` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000d71, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 751 | `0x4b5768` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x40c0, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 752 | `0x4b5774` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10001697, 8)` | Load value from memory address |
| 753 | `0x4b5774` | **PTRADD** | `(unique, 0x1000145e, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 754 | `0x4b5774` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000145e, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x4b5774` | **CAST** | `(unique, 0x10001697, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 756 | `0x4b5778` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000370, 2)` | Zero-extend integer to a larger bit-width |
| 757 | `0x4b5778` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 758 | `0x4b5778` | **INT_RIGHT** | `(unique, 0x10000370, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 759 | `0x4b577c` | **BRANCH** | `` | `(ram, 0x4b57cc, 1)` | Unconditional jump to target address |
| 760 | `0x4b577c` | **COPY** | `(unique, 0x100015e2, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 761 | `0x4b5780` | **CBRANCH** | `` | `(ram, 0x4b5790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 762 | `0x4b5784` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 763 | `0x4b5784` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x4b5784` | **PTRSUB** | `(unique, 0x1000106e, 8)` | `(unique, 0x10000919, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x4b5784` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000106e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x4b5788` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10001693, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 767 | `0x4b5788` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 768 | `0x4b5788` | **CAST** | `(unique, 0x10001693, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 769 | `0x4b578c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x7f00, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 770 | `0x4b578c` | **CBRANCH** | `` | `(ram, 0x4b5748, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 771 | `0x4b5790` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 772 | `0x4b5794` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x40c0, 8), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 773 | `0x4b5798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 774 | `0x4b5798` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4b5798` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4b5798` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4b5798` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x4b5798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000929, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x4b57a0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 780 | `0x4b57a0` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x4b57a0` | **PTRSUB** | `(unique, 0x10000d89, 8)` | `(unique, 0x100004a1, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x4b57a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000d89, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 783 | `0x4b57a4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 784 | `0x4b57a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 785 | `0x4b57a8` | **CBRANCH** | `` | `(ram, 0x4b57cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 786 | `0x4b57ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 787 | `0x4b57ac` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x4b57ac` | **PTRSUB** | `(unique, 0x10000da1, 8)` | `(unique, 0x10000521, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x4b57ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000da1, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 790 | `0x4b57b0` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x40c0, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 791 | `0x4b57bc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000169f, 8)` | Load value from memory address |
| 792 | `0x4b57bc` | **PTRADD** | `(unique, 0x1000147e, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 793 | `0x4b57bc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000147e, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x4b57bc` | **CAST** | `(unique, 0x1000169f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 795 | `0x4b57c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x7, 4)` | Bitwise AND |
| 796 | `0x4b57c0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 797 | `0x4b57c4` | **BRANCH** | `` | `(ram, 0x4b57cc, 1)` | Unconditional jump to target address |
| 798 | `0x4b57c8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 799 | `0x4b57cc` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x1000033b, 2)` | Zero-extend integer to a larger bit-width |
| 800 | `0x4b57cc` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x40c0, 8), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 801 | `0x4b57cc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100015e2, 4), (register, 0x5100, 4), (register, 0x5100, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x4b57cc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x81f00, 4), (register, 0x4048, 4), (register, 0x4048, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x4b57cc` | **INT_RIGHT** | `(unique, 0x1000033b, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 804 | `0x4b57cc` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x4b57cc` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x4b57cc` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x4b57d4` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 808 | `0x4b57dc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 809 | `0x4b57dc` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x4b57dc` | **PTRSUB** | `(unique, 0x10000db9, 8)` | `(unique, 0x10000531, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x4b57dc` | **INT_ADD** | `(unique, 0x100016af, 8)` | `(unique, 0x100016a7, 8), (register, 0x4060, 8)` | Integer addition |
| 812 | `0x4b57dc` | **CAST** | `(unique, 0x100016a7, 8)` | `(unique, 0x10000db9, 8)` | Type cast without changing bit representation |
| 813 | `0x4b57dc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100016af, 8)` | Type cast without changing bit representation |
| 814 | `0x4b57e0` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 815 | `0x4b57e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 816 | `0x4b57e8` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x100016b7, 4)` | Zero-extend integer to a larger bit-width |
| 817 | `0x4b57e8` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x4b57e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000951, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x4b57e8` | **CAST** | `(unique, 0x100016b7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 820 | `0x4b57ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 821 | `0x4b57ec` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x4b57ec` | **PTRSUB** | `(unique, 0x10000dd1, 8)` | `(unique, 0x10000541, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x4b57ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000dd1, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 824 | `0x4b57f4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4058, 8), (const, 0xe, 8)` | Integer multiplication |
| 825 | `0x4b57f4` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4060, 8), (unique, 0x51700, 8)` | Integer addition |
| 826 | `0x4b57f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000971, 8)` | Load value from memory address |
| 827 | `0x4b57f8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100016bb, 4)` | Zero-extend integer to a larger bit-width |
| 828 | `0x4b57f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x4b57f8` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x4b57f8` | **CAST** | `(unique, 0x100016bb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 831 | `0x4b5800` | **INT_AND** | `(register, 0x4078, 8)` | `(register, 0x40c0, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 832 | `0x4b5814` | **INT_RIGHT** | `(unique, 0x1000033d, 4)` | `(unique, 0x100016bf, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 833 | `0x4b5814` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x1000033d, 4)` | Zero-extend integer to a larger bit-width |
| 834 | `0x4b5814` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x1000033d, 4)` | Zero-extend integer to a larger bit-width |
| 835 | `0x4b5814` | **CAST** | `(unique, 0x100016bf, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 836 | `0x4b5818` | **INT_AND** | `(register, 0x4078, 8)` | `(register, 0x4080, 8), (const, 0xffff, 8)` | Bitwise AND |
| 837 | `0x4b581c` | **INT_RIGHT** | `(unique, 0x10000341, 4)` | `(unique, 0x100016c3, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 838 | `0x4b581c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x10000341, 4)` | Zero-extend integer to a larger bit-width |
| 839 | `0x4b581c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x10000341, 4)` | Zero-extend integer to a larger bit-width |
| 840 | `0x4b581c` | **CAST** | `(unique, 0x100016c3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 841 | `0x4b5820` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffff, 8)` | Bitwise AND |
| 842 | `0x4b5824` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 843 | `0x4b5824` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x4b5824` | **PTRSUB** | `(unique, 0x10000de9, 8)` | `(unique, 0x100004b1, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x4b5824` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000de9, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 846 | `0x4b582c` | **INT_ADD** | `(unique, 0x100016c7, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 847 | `0x4b582c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 848 | `0x4b582c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100016c7, 8)` | Type cast without changing bit representation |
| 849 | `0x4b5830` | **INT_ADD** | `(unique, 0x100016cf, 8)` | `(register, 0x4058, 8), (const, 0x9, 8)` | Integer addition |
| 850 | `0x4b5830` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 851 | `0x4b5830` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100016cf, 8)` | Type cast without changing bit representation |
| 852 | `0x4b583c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 853 | `0x4b583c` | **PTRADD** | `(unique, 0x100014ce, 8)` | `(register, 0x4060, 8), (register, 0x4080, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 854 | `0x4b583c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100014ce, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x4b5840` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 856 | `0x4b5840` | **PTRADD** | `(unique, 0x100014de, 8)` | `(register, 0x4060, 8), (register, 0x4080, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 857 | `0x4b5840` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100014de, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x4b5844` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 859 | `0x4b5844` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x4b5844` | **PTRSUB** | `(unique, 0x10000e01, 8)` | `(unique, 0x100004c1, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x4b5844` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000e01, 8), (register, 0x4078, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 862 | `0x4b5858` | **INT2FLOAT** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000115, 4)` | P-code operation |
| 863 | `0x4b5858` | **INT_SEXT** | `(unique, 0x10000115, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 864 | `0x4b585c` | **INT2FLOAT** | `(unique, 0x10000213, 4)` | `(unique, 0x100001c7, 4)` | P-code operation |
| 865 | `0x4b585c` | **INT_SEXT** | `(unique, 0x100001c7, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 866 | `0x4b5860` | **FLOAT_MULT** | `(unique, 0x10000181, 4)` | `(unique, 0x1000017d, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 867 | `0x4b5864` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(unique, 0x10000213, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 868 | `0x4b5868` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 869 | `0x4b5868` | **PTRADD** | `(unique, 0x1000150e, 8)` | `(register, 0x4078, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 870 | `0x4b5868` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000150e, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x4b586c` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 872 | `0x4b586c` | **PTRADD** | `(unique, 0x1000151e, 8)` | `(register, 0x4078, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 873 | `0x4b586c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000151e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x4b5874` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 875 | `0x4b5874` | **PTRADD** | `(unique, 0x1000152e, 8)` | `(register, 0x4050, 8), (register, 0x4078, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x4b5874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000152e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x4b5880` | **INT2FLOAT** | `(unique, 0x1000021b, 4)` | `(unique, 0x100001cf, 4)` | P-code operation |
| 878 | `0x4b5880` | **INT_SEXT** | `(unique, 0x100001cf, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 879 | `0x4b5884` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 880 | `0x4b5884` | **PTRADD** | `(unique, 0x1000153e, 8)` | `(register, 0x4050, 8), (register, 0x4078, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 881 | `0x4b5884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000153e, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x4b5888` | **INT2FLOAT** | `(unique, 0x1000027f, 4)` | `(unique, 0x1000024b, 4)` | P-code operation |
| 883 | `0x4b5888` | **INT_SEXT** | `(unique, 0x1000024b, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 884 | `0x4b588c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000021b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 885 | `0x4b588c` | **FLOAT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000cf, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 886 | `0x4b5890` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000027f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 887 | `0x4b5890` | **FLOAT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x10000181, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 888 | `0x4b5894` | **FLOAT_MULT** | `(unique, 0x100000d7, 4)` | `(unique, 0x100000d3, 4), (unique, 0x100000d3, 4)` | Floating-point multiplication |
| 889 | `0x4b5898` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000185, 4), (unique, 0x10000185, 4)` | Floating-point multiplication |
| 890 | `0x4b5898` | **FLOAT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x100000d7, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 891 | `0x4b58a4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43800000, 4), (unique, 0x100000db, 4)` | Floating-point less-than |
| 892 | `0x4b58a4` | **CBRANCH** | `` | `(ram, 0x4b58e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 893 | `0x4b58a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 894 | `0x4b58a8` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x4b58a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000989, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x4b58ac` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 897 | `0x4b58b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1)` | Store value to memory address |
| 898 | `0x4b58b4` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x4b58b4` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4b58b4` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4b58b4` | **PTRSUB** | `(unique, 0x10000999, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x4b58b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000999, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x4b58b8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 904 | `0x4b58b8` | **CBRANCH** | `` | `(ram, 0x4b58e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 905 | `0x4b58bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 906 | `0x4b58bc` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4b58bc` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4b58bc` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4b58c4` | **INT_AND** | `(unique, 0x10000391, 1)` | `(unique, 0x10000394, 1), (const, 0x3, 1)` | Bitwise AND |
| 910 | `0x4b58c4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000391, 1), (const, 0x4, 1)` | Bitwise OR |
| 911 | `0x4b58c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 912 | `0x4b58c8` | **SUBPIECE** | `(unique, 0x10000394, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 913 | `0x4b58c8` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x4b58c8` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x4b58c8` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4b58c8` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x4b58c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009a9, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x4b58cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 919 | `0x4b58cc` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4b58cc` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4b58cc` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4b58d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 923 | `0x4b58d0` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x4b58d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009b9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x4b58d4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 926 | `0x4b58d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 927 | `0x4b58dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 928 | `0x4b58dc` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4048, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x4b58dc` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 930 | `0x4b58dc` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 931 | `0x4b58e0` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x3c500, 1), (unique, 0x4a100, 1)` | Integer addition |
| 932 | `0x4b58e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x23d00, 1)` | Store value to memory address |
| 933 | `0x4b58e4` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4b58e4` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4b58e4` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x4b58e4` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x4b58e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009c9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x4b58e8` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 939 | `0x4b58e8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x23d00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x4b58e8` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x4b58e8` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x4b58e8` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x4b58ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 944 | `0x4b58f4` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x78c00, 4), (unique, 0x7c200, 4)` | Signed integer less-than-or-equal (<=) |
| 945 | `0x4b58f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 946 | `0x4b58f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100015ca, 4), (unique, 0x100015ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x4b58f4` | **COPY** | `(unique, 0x100015ca, 4)` | `(unique, 0x7c200, 4)` | Direct copy/assignment of a value |
| 948 | `0x4b58f4` | **COPY** | `(unique, 0x100015ce, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 949 | `0x4b58f8` | **INT_XOR** | `(unique, 0x10000398, 1)` | `(unique, 0x10000399, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 950 | `0x4b58f8` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x10000397, 1), (unique, 0x10000398, 1)` | Bitwise AND |
| 951 | `0x4b58fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 952 | `0x4b58fc` | **SUBPIECE** | `(unique, 0x10000397, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 953 | `0x4b58fc` | **SUBPIECE** | `(unique, 0x10000399, 1)` | `(unique, 0x100015be, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 954 | `0x4b58fc` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x4b58fc` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x4b58fc` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x4b58fc` | **PTRSUB** | `(unique, 0x100009d9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x4b58fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009d9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x4b58fc` | **INT_SRIGHT** | `(unique, 0x100015be, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 960 | `0x4b5900` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x4b5900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009e9, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x4b5904` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100016d7, 8)` | Load value from memory address |
| 963 | `0x4b5904` | **CAST** | `(unique, 0x100016d7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 964 | `0x4b5908` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000374, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 965 | `0x4b5908` | **CBRANCH** | `` | `(ram, 0x4b5920, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 966 | `0x4b5908` | **INT_RIGHT** | `(unique, 0x10000372, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 967 | `0x4b5908` | **INT_AND** | `(unique, 0x10000374, 2)` | `(unique, 0x10000372, 2), (const, 0x1, 2)` | Bitwise AND |
| 968 | `0x4b5914` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000035d, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 969 | `0x4b5914` | **CBRANCH** | `` | `(ram, 0x4b5930, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 970 | `0x4b5914` | **INT_RIGHT** | `(unique, 0x1000035b, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 971 | `0x4b5914` | **INT_AND** | `(unique, 0x1000035d, 2)` | `(unique, 0x1000035b, 2), (const, 0x1, 2)` | Bitwise AND |
| 972 | `0x4b5918` | **INT_XOR** | `(unique, 0x100003cb, 1)` | `(unique, 0x100003cc, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 973 | `0x4b5918` | **INT_AND** | `(unique, 0x2b900, 1)` | `(unique, 0x100003ca, 1), (unique, 0x100003cb, 1)` | Bitwise AND |
| 974 | `0x4b5918` | **SUBPIECE** | `(unique, 0x100003ca, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 975 | `0x4b5918` | **SUBPIECE** | `(unique, 0x100003cc, 1)` | `(unique, 0x100015c2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 976 | `0x4b5918` | **INT_SRIGHT** | `(unique, 0x100015c2, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 977 | `0x4b591c` | **BRANCH** | `` | `(ram, 0x4b592c, 1)` | Unconditional jump to target address |
| 978 | `0x4b5928` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 979 | `0x4b592c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 980 | `0x4b592c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x2b900, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x4b592c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4b592c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4b592c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4b592c` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x4b592c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009f9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x4b5930` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 987 | `0x4b5930` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x4b5930` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x4b5930` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x4b5930` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x4b5930` | **PTRSUB** | `(unique, 0x100010f6, 8)` | `(unique, 0x10000a09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x4b5930` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010f6, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x4b5934` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100016df, 1), (const, 0xf8, 1)` | Bitwise AND |
| 994 | `0x4b5934` | **CAST** | `(unique, 0x100016df, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 995 | `0x4b5938` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 996 | `0x4b593c` | **CBRANCH** | `` | `(ram, 0x4b5b0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 997 | `0x4b5940` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a29, 8)` | Load value from memory address |
| 998 | `0x4b5940` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 999 | `0x4b5940` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x4b5940` | **PTRSUB** | `(unique, 0x10000a29, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x4b5940` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a19, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x4b5950` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000363, 2)` | Zero-extend integer to a larger bit-width |
| 1003 | `0x4b5950` | **INT_RIGHT** | `(unique, 0x10000363, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 1004 | `0x4b5954` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 1005 | `0x4b595c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 1006 | `0x4b5960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1007 | `0x4b5960` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x4b5960` | **PTRSUB** | `(unique, 0x10000e19, 8)` | `(unique, 0x10000551, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x4b5960` | **INT_ADD** | `(unique, 0x100016e8, 8)` | `(unique, 0x100016e0, 8), (register, 0x4040, 8)` | Integer addition |
| 1010 | `0x4b5960` | **CAST** | `(unique, 0x100016e0, 8)` | `(unique, 0x10000e19, 8)` | Type cast without changing bit representation |
| 1011 | `0x4b5960` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100016e8, 8)` | Type cast without changing bit representation |
| 1012 | `0x4b5964` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1013 | `0x4b5964` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x4b5964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a39, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x4b5968` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 1016 | `0x4b5968` | **INT_SEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1017 | `0x4b596c` | **INT2FLOAT** | `(unique, 0x1000021f, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 1018 | `0x4b596c` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1019 | `0x4b5970` | **INT2FLOAT** | `(unique, 0x100000df, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 1020 | `0x4b5970` | **INT_SEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1021 | `0x4b5974` | **INT2FLOAT** | `(unique, 0x10000189, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 1022 | `0x4b5974` | **INT_SEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1023 | `0x4b5978` | **INT2FLOAT** | `(unique, 0x10000283, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 1024 | `0x4b597c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1025 | `0x4b5980` | **FLOAT_MULT** | `(unique, 0x10000223, 4)` | `(unique, 0x1000021f, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1026 | `0x4b5984` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4058, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1027 | `0x4b598c` | **FLOAT_MULT** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000df, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1028 | `0x4b5990` | **FLOAT_MULT** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000189, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1029 | `0x4b5994` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (unique, 0x10000283, 4)` | Floating-point multiplication |
| 1030 | `0x4b5998` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000223, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1031 | `0x4b599c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe, 8)` | Integer multiplication |
| 1032 | `0x4b599c` | **INT_ADD** | `(unique, 0x100016f0, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 1033 | `0x4b599c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100016f0, 8)` | Type cast without changing bit representation |
| 1034 | `0x4b59a0` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(unique, 0x100000e3, 4), (unique, 0x10000283, 4)` | Floating-point multiplication |
| 1035 | `0x4b59a4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(unique, 0x1000018d, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1036 | `0x4b59ac` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 1037 | `0x4b59ac` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1038 | `0x4b59b0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 1039 | `0x4b59b0` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x4b59b0` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x4b59b0` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x6c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x4b59b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a59, 8)` | Load value from memory address |
| 1043 | `0x4b59b4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1044 | `0x4b59b4` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x4b59b4` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x4b59b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a49, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x4b59bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 1048 | `0x4b59c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000365, 2)` | Zero-extend integer to a larger bit-width |
| 1049 | `0x4b59c4` | **INT_RIGHT** | `(unique, 0x10000365, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 1050 | `0x4b59c8` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 1051 | `0x4b59cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1052 | `0x4b59cc` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x4b59cc` | **PTRSUB** | `(unique, 0x10000e31, 8)` | `(unique, 0x10000561, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x4b59cc` | **INT_ADD** | `(unique, 0x10001700, 8)` | `(unique, 0x100016f8, 8), (register, 0x4050, 8)` | Integer addition |
| 1055 | `0x4b59cc` | **CAST** | `(unique, 0x100016f8, 8)` | `(unique, 0x10000e31, 8)` | Type cast without changing bit representation |
| 1056 | `0x4b59cc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001700, 8)` | Type cast without changing bit representation |
| 1057 | `0x4b59d0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1058 | `0x4b59d0` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x4b59d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a69, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x4b59d4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1061 | `0x4b59d8` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 1062 | `0x4b59dc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 1063 | `0x4b59dc` | **INT_ADD** | `(unique, 0x10001708, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 1064 | `0x4b59dc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001708, 8)` | Type cast without changing bit representation |
| 1065 | `0x4b59e0` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 1066 | `0x4b59e0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1067 | `0x4b59e4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 1068 | `0x4b59e4` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4b59e4` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4b59e4` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x6ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x4b59e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a89, 8)` | Load value from memory address |
| 1072 | `0x4b59e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1073 | `0x4b59e8` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x4b59e8` | **PTRSUB** | `(unique, 0x10000a89, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x4b59e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a79, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x4b59ec` | **FLOAT_MULT** | `(unique, 0x10000227, 4)` | `(register, 0x5180, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 1077 | `0x4b59f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point addition |
| 1078 | `0x4b59f8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000367, 2)` | Zero-extend integer to a larger bit-width |
| 1079 | `0x4b59f8` | **INT_RIGHT** | `(unique, 0x10000367, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 1080 | `0x4b59fc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 1081 | `0x4b5a00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1082 | `0x4b5a00` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x4b5a00` | **PTRSUB** | `(unique, 0x10000e49, 8)` | `(unique, 0x10000571, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x4b5a00` | **INT_ADD** | `(unique, 0x10001718, 8)` | `(unique, 0x10001710, 8), (register, 0x4048, 8)` | Integer addition |
| 1085 | `0x4b5a00` | **CAST** | `(unique, 0x10001710, 8)` | `(unique, 0x10000e49, 8)` | Type cast without changing bit representation |
| 1086 | `0x4b5a00` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001718, 8)` | Type cast without changing bit representation |
| 1087 | `0x4b5a04` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1088 | `0x4b5a08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 1089 | `0x4b5a0c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1090 | `0x4b5a10` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 1091 | `0x4b5a10` | **INT_ADD** | `(unique, 0x10001720, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 1092 | `0x4b5a10` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001720, 8)` | Type cast without changing bit representation |
| 1093 | `0x4b5a14` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1094 | `0x4b5a18` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1095 | `0x4b5a18` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1096 | `0x4b5a1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x4b5a20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x4b5a28` | **INT2FLOAT** | `(unique, 0x100000eb, 4)` | `(unique, 0x10000093, 4)` | P-code operation |
| 1099 | `0x4b5a28` | **INT_SEXT** | `(unique, 0x10000093, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1100 | `0x4b5a30` | **FLOAT_MULT** | `(unique, 0x100000ef, 4)` | `(unique, 0x100000eb, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1101 | `0x4b5a34` | **INT2FLOAT** | `(unique, 0x10000195, 4)` | `(unique, 0x10000131, 4)` | P-code operation |
| 1102 | `0x4b5a34` | **INT_SEXT** | `(unique, 0x10000131, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 1103 | `0x4b5a38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1104 | `0x4b5a38` | **FLOAT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x100000ef, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1105 | `0x4b5a3c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000195, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1106 | `0x4b5a3c` | **FLOAT_SUB** | `(unique, 0x10000199, 4)` | `(unique, 0x199c00, 4), (unique, 0x10000227, 4)` | Floating-point subtraction |
| 1107 | `0x4b5a40` | **LOAD** | `(unique, 0x1000022b, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1108 | `0x4b5a40` | **PTRSUB** | `(unique, 0x10000ab1, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x4b5a40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ab1, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x4b5a48` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1111 | `0x4b5a4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ad1, 8)` | Load value from memory address |
| 1112 | `0x4b5a4c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1113 | `0x4b5a4c` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x4b5a4c` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x4b5a4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ac1, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x4b5a54` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000369, 2)` | Zero-extend integer to a larger bit-width |
| 1117 | `0x4b5a54` | **INT_RIGHT** | `(unique, 0x10000369, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 1118 | `0x4b5a58` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 1119 | `0x4b5a5c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1120 | `0x4b5a5c` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x4b5a5c` | **PTRSUB** | `(unique, 0x10000e61, 8)` | `(unique, 0x10000581, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x4b5a5c` | **INT_ADD** | `(unique, 0x10001730, 8)` | `(unique, 0x10001728, 8), (register, 0x4050, 8)` | Integer addition |
| 1123 | `0x4b5a5c` | **CAST** | `(unique, 0x10001728, 8)` | `(unique, 0x10000e61, 8)` | Type cast without changing bit representation |
| 1124 | `0x4b5a5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001730, 8)` | Type cast without changing bit representation |
| 1125 | `0x4b5a60` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1126 | `0x4b5a64` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x447a0000, 4), (unique, 0x1000022b, 4)` | Floating-point division |
| 1127 | `0x4b5a70` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe, 8)` | Integer multiplication |
| 1128 | `0x4b5a70` | **INT_ADD** | `(unique, 0x10001738, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 1129 | `0x4b5a70` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10001738, 8)` | Type cast without changing bit representation |
| 1130 | `0x4b5a74` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1131 | `0x4b5a78` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1132 | `0x4b5a78` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1133 | `0x4b5a7c` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1134 | `0x4b5a88` | **INT2FLOAT** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000a7, 4)` | P-code operation |
| 1135 | `0x4b5a88` | **INT_SEXT** | `(unique, 0x100000a7, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 1136 | `0x4b5a8c` | **INT2FLOAT** | `(unique, 0x100001a1, 4)` | `(unique, 0x1000013d, 4)` | P-code operation |
| 1137 | `0x4b5a8c` | **INT_SEXT** | `(unique, 0x1000013d, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 1138 | `0x4b5a90` | **FLOAT_MULT** | `(unique, 0x10000103, 4)` | `(unique, 0x100000ff, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1139 | `0x4b5a94` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100001a1, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1140 | `0x4b5a94` | **FLOAT_SUB** | `(unique, 0x100001a5, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1141 | `0x4b5a98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1142 | `0x4b5a98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000103, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1143 | `0x4b5aa0` | **LOAD** | `(unique, 0x100015c6, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1144 | `0x4b5aa0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1145 | `0x4b5aa0` | **SUBPIECE** | `(unique, 0x4ab00, 1)` | `(unique, 0x100015c6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1146 | `0x4b5aa4` | **INT_ADD** | `(unique, 0x10001748, 8)` | `(unique, 0x10001740, 8), (const, 0x9, 8)` | Integer addition |
| 1147 | `0x4b5aa4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1148 | `0x4b5aa4` | **CAST** | `(unique, 0x10001740, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1149 | `0x4b5aa4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001748, 8)` | Type cast without changing bit representation |
| 1150 | `0x4b5aa8` | **LOAD** | `(unique, 0x100015c8, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1151 | `0x4b5aa8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1152 | `0x4b5aa8` | **SUBPIECE** | `(unique, 0x4ab00, 1)` | `(unique, 0x100015c8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1153 | `0x4b5aac` | **INT_ADD** | `(unique, 0x10001758, 8)` | `(unique, 0x10001750, 8), (const, 0x9, 8)` | Integer addition |
| 1154 | `0x4b5aac` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1155 | `0x4b5aac` | **CAST** | `(unique, 0x10001750, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1156 | `0x4b5aac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001758, 8)` | Type cast without changing bit representation |
| 1157 | `0x4b5ab0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1158 | `0x4b5ab0` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x4b5ab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000af9, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x4b5ab4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 1161 | `0x4b5ab4` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1162 | `0x4b5ab8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1163 | `0x4b5ab8` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x4b5ab8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b09, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x4b5abc` | **INT2FLOAT** | `(unique, 0x100001a9, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1166 | `0x4b5abc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1167 | `0x4b5ac0` | **INT2FLOAT** | `(unique, 0x10000233, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 1168 | `0x4b5ac0` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1169 | `0x4b5ac4` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 1170 | `0x4b5ac4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1171 | `0x4b5ac8` | **INT2FLOAT** | `(unique, 0x10000107, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 1172 | `0x4b5ac8` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1173 | `0x4b5acc` | **INT2FLOAT** | `(unique, 0x10000287, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 1174 | `0x4b5acc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1175 | `0x4b5ad0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1176 | `0x4b5ad4` | **FLOAT_MULT** | `(unique, 0x100001ad, 4)` | `(unique, 0x100001a9, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1177 | `0x4b5ad8` | **FLOAT_MULT** | `(unique, 0x10000237, 4)` | `(unique, 0x10000233, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1178 | `0x4b5adc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1179 | `0x4b5ae0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000107, 4)` | Floating-point multiplication |
| 1180 | `0x4b5ae4` | **FLOAT_MULT** | `(unique, 0x1000010b, 4)` | `(unique, 0x100001ad, 4), (unique, 0x10000107, 4)` | Floating-point multiplication |
| 1181 | `0x4b5ae8` | **FLOAT_MULT** | `(unique, 0x100001b1, 4)` | `(unique, 0x10000237, 4), (unique, 0x10000287, 4)` | Floating-point multiplication |
| 1182 | `0x4b5aec` | **FLOAT_MULT** | `(unique, 0x1000023b, 4)` | `(register, 0x50a0, 4), (unique, 0x10000287, 4)` | Floating-point multiplication |
| 1183 | `0x4b5af0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 1184 | `0x4b5af0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x4b5af0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100001a5, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x4b5af0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x4b5af0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100000f3, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x4b5af0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000199, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x4b5af0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x4b5af0` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x4b5af0` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4b5af0` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4b5af4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1194 | `0x4b5af8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1195 | `0x4b5b04` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 1196 | `0x4b5b04` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1197 | `0x4b5b04` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 1198 | `0x4b5b04` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x4b5b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 1200 | `0x4b5b08` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x4b5b08` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x4b5b08` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x4b5b08` | **PTRSUB** | `(unique, 0x10000b19, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x4b5b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b19, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x4b5b0c` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x4b5b0c` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x4b5b0c` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x4b5b38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1209 | `0x4b5b38` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 1210 | `0x4b5b38` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 1211 | `0x4b5b38` | **COPY** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1)` | Direct copy/assignment of a value |
| 1212 | `0x4b5b38` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 1213 | `0x4b5b38` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 1214 | `0x4b5b38` | **COPY** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1)` | Direct copy/assignment of a value |
| 1215 | `0x4b5b38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1216 | `0x4b5b38` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 1217 | `0x4b5b38` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 1218 | `0x4b5b38` | **COPY** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1)` | Direct copy/assignment of a value |
| 1219 | `0x4b5b38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1220 | `0x4b5b38` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 1221 | `0x4b5b38` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 1222 | `0x4b5b38` | **COPY** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1)` | Direct copy/assignment of a value |
| 1223 | `0x4b5b38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1224 | `0x4b5b3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b39, 8)` | Load value from memory address |
| 1225 | `0x4b5b3c` | **PIECE** | `(register, 0x4040, 4)` | `(register, 0x4042, 2), (register, 0x4040, 2)` | Concatenate two values into a larger one |
| 1226 | `0x4b5b3c` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x4b5b3c` | **PTRSUB** | `(unique, 0x10000b39, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x4b5b3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b29, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x4b5b3c` | **COPY** | `(register, 0x4042, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1230 | `0x4b5b3c` | **COPY** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 1231 | `0x4b5b40` | **BRANCH** | `` | `(ram, 0x4b56fc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_SDIV | Signed integer division |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| INT_SLESS | Signed integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| INT_LESS | Unsigned integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| INT_XOR | Bitwise exclusive OR |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (unique, 0x4a500, 2) | ? | — | 125 | 7722 | 7597 |
| uVar6 | (unique, 0x4a500, 2) | ? | — | 1116 | 8510 | 7394 |
| uVar6 | (unique, 0x1000029f, 2) | ? | — | 6425 | 8489 | 2064 |
| cVar7 | (unique, 0x4ab00, 1) | ? | — | 1351 | 4588 | 3237 |
| cVar8 | (unique, 0x4ab00, 1) | ? | — | 1354 | 4572 | 3218 |
| cVar9 | (unique, 0x4ab00, 1) | ? | — | 1434 | 4639 | 3205 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 63 | 8555 | 8492 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 1310 | 8566 | 7256 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 83 | 8559 | 8476 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 1320 | 8567 | 7247 |
| IVar4 | (unique, 0x4a100, 1) | ? | — | 1208 | 1228 | 20 |
| cVar5 | (unique, 0x4a100, 1) | ? | — | 1211 | 1638 | 427 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 1759 | 4241 | 2482 |
| cVar14 | (unique, 0x78c00, 1) | ? | — | 1500 | 6764 | 5264 |
| fVar15 | (unique, 0x100000d3, 4) | ? | — | 1464 | 1467 | 3 |
| fVar15 | (unique, 0x1000022b, 4) | ? | — | 1874 | 1903 | 29 |
| fVar15 | (unique, 0x10000283, 4) | ? | — | 1676 | 1717 | 41 |
| bVar16 | (unique, 0x100003a6, 1) | ? | — | 7664 | 7679 | 15 |
| bVar16 | (unique, 0x100003a7, 1) | ? | — | 7664 | 7665 | 1 |
| bVar16 | (register, 0x108, 1) | ? | — | 2352 | 7664 | 5312 |
| bVar17 | (unique, 0x2b900, 1) | ? | — | 1602 | 7703 | 6101 |
| bVar17 | (register, 0x4000, 1) | ? | — | 403 | 6749 | 6346 |
| bVar17 | (register, 0x4040, 1) | ? | — | 1607 | 7703 | 6096 |
| bVar17 | (register, 0x4040, 1) | ? | — | 7702 | 7703 | 1 |
| cVar10 | (unique, 0x4ab00, 1) | ? | — | 1456 | 4604 | 3148 |
| uVar11 | (unique, 0x4d600, 2) | ? | — | 187 | 7867 | 7680 |
| uVar12 | (unique, 0x4d600, 2) | ? | — | 2370 | 7670 | 5300 |
| iVar13 | (unique, 0x6bf00, 4) | ? | — | 339 | 3449 | 3110 |
| iVar13 | (unique, 0x6bf00, 4) | ? | — | 334 | 3449 | 3115 |
| iVar13 | (unique, 0x6bf00, 4) | ? | — | 337 | 3449 | 3112 |
| iVar13 | (unique, 0x6bf00, 4) | ? | — | 582 | 3447 | 2865 |
| iVar13 | (unique, 0x6bf00, 4) | ? | — | 577 | 3447 | 2870 |
| iVar13 | (unique, 0x6bf00, 4) | ? | — | 580 | 3447 | 2867 |
| iVar13 | (unique, 0x6bf00, 4) | ? | — | 956 | 3443 | 2487 |
| iVar13 | (unique, 0x6bf00, 4) | ? | — | 951 | 3443 | 2492 |
| iVar13 | (unique, 0x6bf00, 4) | ? | — | 954 | 3443 | 2489 |
| ppCVar1 | (unique, 0x24100, 8) | ? | — | 343 | 8239 | 7896 |
| fVar38 | (register, 0x51e0, 4) | ? | — | 1762 | 1865 | 103 |
| lVar34 | (register, 0x4058, 8) | ? | — | 1318 | 1353 | 35 |
| uVar35 | (unique, 0x24300, 2) | ? | — | 7875 | 7876 | 1 |
| uVar35 | (unique, 0x24300, 2) | ? | — | 7874 | 7875 | 1 |
| uVar35 | (unique, 0x24300, 2) | ? | — | 7880 | 7881 | 1 |
| uVar35 | (unique, 0x24300, 2) | ? | — | 7879 | 7880 | 1 |
| uVar35 | (unique, 0x3b200, 2) | ? | — | 7868 | 7870 | 2 |
| uVar35 | (unique, 0x4a500, 2) | ? | — | 101 | 6425 | 6324 |
| uVar35 | (unique, 0x4a500, 2) | ? | — | 1192 | 6657 | 5465 |
| uVar35 | (unique, 0x4a500, 2) | ? | — | 1584 | 6753 | 5169 |
| uVar35 | (unique, 0x4a500, 2) | ? | — | 1626 | 6712 | 5086 |
| uVar35 | (unique, 0x4a500, 2) | ? | — | 1737 | 6724 | 4987 |
| uVar35 | (unique, 0x4a500, 2) | ? | — | 1777 | 6729 | 4952 |
| uVar35 | (unique, 0x4a500, 2) | ? | — | 1887 | 6736 | 4849 |
| uVar35 | (unique, 0x4a900, 2) | ? | — | 673 | 6539 | 5866 |
| uVar35 | (unique, 0x4a900, 2) | ? | — | 1047 | 6587 | 5540 |
| uVar35 | (unique, 0x4d600, 2) | ? | — | 6750 | 7874 | 1124 |
| uVar35 | (unique, 0x4d600, 2) | ? | — | 722 | 7876 | 7154 |
| uVar35 | (unique, 0x4d600, 2) | ? | — | 2265 | 6750 | 4485 |
| uVar35 | (unique, 0x4d600, 2) | ? | — | 6751 | 7879 | 1128 |
| uVar35 | (unique, 0x4d600, 2) | ? | — | 1096 | 7881 | 6785 |
| uVar35 | (unique, 0x4d600, 2) | ? | — | 2237 | 6751 | 4514 |
| uVar35 | (unique, 0x100002eb, 2) | ? | — | 6539 | 8504 | 1965 |
| uVar35 | (unique, 0x10000315, 2) | ? | — | 6587 | 8508 | 1921 |
| uVar35 | (register, 0x4040, 2) | ? | — | 773 | 7875 | 7102 |
| uVar35 | (register, 0x4048, 2) | ? | — | 1147 | 7880 | 6733 |
| uVar35 | (register, 0x4050, 2) | ? | — | 7868 | 7871 | 3 |
| uVar35 | (register, 0x40a8, 2) | ? | — | 7867 | 7868 | 1 |
| uVar35 | (register, 0x40a8, 2) | ? | — | 7868 | 7872 | 4 |
| fVar36 | (unique, 0x10000185, 4) | ? | — | 1466 | 1472 | 6 |
| fVar36 | (unique, 0x10000287, 4) | ? | — | 2015 | 2055 | 40 |
| fVar36 | (register, 0x5000, 4) | ? | — | 1735 | 1740 | 5 |
| fVar36 | (register, 0x5000, 4) | ? | — | 1775 | 1785 | 10 |
| fVar36 | (register, 0x5000, 4) | ? | — | 1798 | 1966 | 168 |
| fVar37 | (unique, 0x10000107, 4) | ? | — | 2010 | 2045 | 35 |
| fVar37 | (unique, 0x100015e2, 4) | ? | — | 6648 | 8523 | 1875 |
| fVar37 | (register, 0x5000, 4) | ? | — | 2061 | 2062 | 1 |
| fVar37 | (register, 0x5100, 4) | ? | — | 1710 | 6648 | 4938 |
| fVar37 | (register, 0x5100, 4) | ? | — | 6647 | 6648 | 1 |
| fVar37 | (register, 0x5100, 4) | ? | — | 6648 | 6649 | 1 |
| uVar22 | (unique, 0x100002a1, 4) | ? | — | 6426 | 8496 | 2070 |
| uVar22 | (unique, 0x1000033d, 4) | ? | — | 6658 | 8443 | 1785 |
| uVar22 | (register, 0x4000, 4) | ? | — | 1518 | 1522 | 4 |
| cVar23 | (unique, 0x23d00, 1) | ? | — | 1546 | 6629 | 5083 |
| cVar23 | (unique, 0x3c500, 1) | ? | — | 6629 | 6635 | 6 |
| cVar23 | (unique, 0x3c500, 1) | ? | — | 6635 | 6636 | 1 |
| cVar23 | (unique, 0x4a100, 1) | ? | — | 1214 | 6623 | 5409 |
| cVar23 | (unique, 0x4ab00, 1) | ? | — | 1654 | 4320 | 2666 |
| cVar23 | (register, 0x4040, 1) | ? | — | 1548 | 6623 | 5075 |
| cVar23 | (register, 0x4048, 1) | ? | — | 6635 | 6639 | 4 |
| uVar24 | (unique, 0x3b200, 2) | ? | — | 7669 | 7674 | 5 |
| uVar24 | (unique, 0x3b200, 2) | ? | — | 7674 | 7675 | 1 |
| uVar24 | (unique, 0x3b200, 2) | ? | — | 7670 | 7671 | 1 |
| uVar24 | (unique, 0x3b200, 2) | ? | — | 7671 | 7672 | 1 |
| uVar24 | (unique, 0x4a900, 2) | ? | — | 431 | 6486 | 6055 |
| uVar24 | (unique, 0x100002c1, 2) | ? | — | 6486 | 8500 | 2014 |
| uVar24 | (register, 0x4040, 2) | ? | — | 7671 | 7673 | 2 |
| uVar24 | (register, 0x4078, 2) | ? | — | 7674 | 7676 | 2 |
| CVar25 | (unique, 0x48f00, 4) | ? | — | 776 | 8545 | 7769 |
| CVar25 | (unique, 0x49a00, 4) | ? | — | 364 | 2723 | 2359 |
| CVar25 | (unique, 0x49a00, 4) | ? | — | 605 | 2725 | 2120 |
| CVar25 | (unique, 0x49a00, 4) | ? | — | 979 | 2727 | 1748 |
| CVar25 | (unique, 0x100015d2, 4) | ? | — | 6608 | 8519 | 1911 |
| CVar25 | (unique, 0x100015d6, 4) | ? | — | 6608 | 8520 | 1912 |
| CVar25 | (unique, 0x100015da, 4) | ? | — | 6608 | 8521 | 1913 |
| CVar25 | (unique, 0x100015de, 4) | ? | — | 6608 | 8522 | 1914 |
| CVar25 | (register, 0x4040, 4) | ? | — | 6608 | 8557 | 1949 |
| CVar25 | (register, 0x4040, 4) | ? | — | 6607 | 6608 | 1 |
| CVar25 | (register, 0x4040, 4) | ? | — | 6605 | 8521 | 1916 |
| bVar18 | (register, 0x4000, 1) | ? | — | 2424 | 2434 | 10 |
| iVar19 | (unique, 0x48f00, 4) | ? | — | 1184 | 1219 | 35 |
| iVar19 | (unique, 0x78c00, 4) | ? | — | 2295 | 6457 | 4162 |
| iVar19 | (unique, 0x78c00, 4) | ? | — | 868 | 6513 | 5645 |
| iVar19 | (unique, 0x78c00, 4) | ? | — | 1159 | 6560 | 5401 |
| iVar19 | (unique, 0x78c00, 4) | ? | — | 1550 | 8518 | 6968 |
| iVar19 | (register, 0x4000, 4) | ? | — | 203 | 213 | 10 |
| iVar19 | (register, 0x40b0, 4) | ? | — | 2295 | 6457 | 4162 |
| iVar19 | (register, 0x40b0, 4) | ? | — | 6456 | 6457 | 1 |
| iVar19 | (register, 0x40b8, 4) | ? | — | 868 | 6513 | 5645 |
| iVar19 | (register, 0x40b8, 4) | ? | — | 6512 | 6513 | 1 |
| iVar19 | (register, 0x40b8, 4) | ? | — | 1159 | 6560 | 5401 |
| iVar19 | (register, 0x40b8, 4) | ? | — | 6559 | 6560 | 1 |
| local_c0 | (unique, 0x100001a5, 4) | ? | — | 1961 | 7066 | 5105 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 7066 | 7066 | 0 |
| uVar20 | (unique, 0x81f00, 4) | ? | — | 235 | 6445 | 6210 |
| uVar20 | (unique, 0x10000341, 4) | ? | — | 6659 | 8433 | 1774 |
| uVar20 | (register, 0x4000, 4) | ? | — | 221 | 230 | 9 |
| uVar20 | (register, 0x4040, 4) | ? | — | 316 | 6445 | 6129 |
| uVar20 | (register, 0x4040, 4) | ? | — | 2306 | 6445 | 4139 |
| iVar21 | (unique, 0x22f00, 4) | ? | — | 2300 | 6461 | 4161 |
| iVar21 | (unique, 0x22f00, 4) | ? | — | 864 | 6516 | 5652 |
| iVar21 | (unique, 0x22f00, 4) | ? | — | 1155 | 6564 | 5409 |
| iVar21 | (unique, 0x3b200, 4) | ? | — | 3263 | 8511 | 5248 |
| iVar21 | (unique, 0x48f00, 4) | ? | — | 1181 | 1219 | 38 |
| iVar21 | (unique, 0x6bf00, 4) | ? | — | 212 | 3452 | 3240 |
| iVar21 | (unique, 0x6bf00, 4) | ? | — | 207 | 3452 | 3245 |
| iVar21 | (unique, 0x6bf00, 4) | ? | — | 210 | 3452 | 3242 |
| iVar21 | (unique, 0x100015ca, 4) | ? | — | 3263 | 8517 | 5254 |
| iVar21 | (unique, 0x100015ce, 4) | ? | — | 3263 | 8518 | 5255 |
| iVar21 | (register, 0x4000, 4) | ? | — | 1504 | 6770 | 5266 |
| iVar21 | (register, 0x40d0, 4) | ? | — | 569 | 6516 | 5947 |
| iVar21 | (register, 0x40d0, 4) | ? | — | 6515 | 6516 | 1 |
| iVar21 | (register, 0x40d0, 4) | ? | — | 943 | 6564 | 5621 |
| iVar21 | (register, 0x40d0, 4) | ? | — | 6563 | 6564 | 1 |
| iVar21 | (register, 0x40e0, 4) | ? | — | 324 | 6461 | 6137 |
| iVar21 | (register, 0x40e0, 4) | ? | — | 6461 | 6462 | 1 |
| uVar30 | (unique, 0x24300, 4) | ? | — | 136 | 8556 | 8420 |
| uVar30 | (unique, 0x24300, 4) | ? | — | 2231 | 6652 | 4421 |
| uVar30 | (unique, 0x81f00, 4) | ? | — | 1287 | 6652 | 5365 |
| uVar30 | (register, 0x4048, 4) | ? | — | 1550 | 6652 | 5102 |
| uVar30 | (register, 0x4048, 4) | ? | — | 6652 | 6655 | 3 |
| uVar30 | (register, 0x4048, 4) | ? | — | 6652 | 6654 | 2 |
| local_a4 | (unique, 0x10000e72, 1) | ? | — | 7192 | 8224 | 1032 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 7171 | 7171 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 7171 | 7172 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 7172 | 7192 | 20 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 7173 | 8224 | 1051 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 466 | 8224 | 7758 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 7174 | 8224 | 1050 |
| pVehicle | (register, 0x4000, 8) | ? | — | 2424 | 8118 | 5694 |
| uVar31 | (register, 0x4048, 8) | ? | — | 127 | 8334 | 8207 |
| uVar31 | (register, 0x40c0, 8) | ? | — | 1249 | 4641 | 3392 |
| uVar31 | (register, 0x40c0, 8) | ? | — | 674 | 4641 | 3967 |
| uVar31 | (register, 0x40c0, 8) | ? | — | 1048 | 4641 | 3593 |
| uVar31 | (register, 0x40c0, 8) | ? | — | 1174 | 4641 | 3467 |
| uVar31 | (register, 0x40c0, 8) | ? | — | 432 | 4641 | 4209 |
| uVar32 | (register, 0x4048, 8) | ? | — | 2317 | 8355 | 6038 |
| uVar32 | (register, 0x4048, 8) | ? | — | 690 | 8381 | 7691 |
| uVar32 | (register, 0x4048, 8) | ? | — | 1064 | 8414 | 7350 |
| local_b0 | (unique, 0x100000f3, 4) | ? | — | 1866 | 7112 | 5246 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7112 | 7112 | 0 |
| psVar33 | (register, 0x4048, 8) | ? | — | 1917 | 8586 | 6669 |
| IVar26 | (unique, 0x3b200, 4) | ? | — | 2088 | 3259 | 1171 |
| IVar26 | (unique, 0x3b200, 4) | ? | — | 2085 | 3259 | 1174 |
| IVar26 | (register, 0x4040, 4) | ? | — | 2067 | 3259 | 1192 |
| pCVar27 | (register, 0x4040, 8) | ? | — | 117 | 8334 | 8217 |
| pCVar27 | (register, 0x4040, 8) | ? | — | 2316 | 8355 | 6039 |
| pCVar27 | (register, 0x4040, 8) | ? | — | 689 | 8381 | 7692 |
| pCVar27 | (register, 0x4040, 8) | ? | — | 1063 | 8414 | 7351 |
| psVar28 | (register, 0x4040, 8) | ? | — | 1811 | 8584 | 6773 |
| iVar29 | (unique, 0x23d00, 4) | ? | — | 2536 | 6467 | 3931 |
| iVar29 | (unique, 0x23d00, 4) | ? | — | 569 | 6520 | 5951 |
| iVar29 | (unique, 0x23d00, 4) | ? | — | 2288 | 6520 | 4232 |
| iVar29 | (unique, 0x23d00, 4) | ? | — | 943 | 6568 | 5625 |
| iVar29 | (unique, 0x23d00, 4) | ? | — | 2258 | 6568 | 4310 |
| iVar29 | (unique, 0x55700, 4) | ? | — | 340 | 423 | 83 |
| iVar29 | (unique, 0x55700, 4) | ? | — | 583 | 665 | 82 |
| iVar29 | (unique, 0x55700, 4) | ? | — | 957 | 1039 | 82 |
| iVar29 | (unique, 0x78c00, 4) | ? | — | 328 | 6467 | 6139 |
| iVar29 | (register, 0x4040, 4) | ? | — | 580 | 6520 | 5940 |
| iVar29 | (register, 0x4040, 4) | ? | — | 954 | 6568 | 5614 |
| iVar29 | (register, 0x4048, 4) | ? | — | 337 | 6467 | 6130 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar16 | (unique, 0x100003a6, 1) | 0x4b5290 | BOOL_NEGATE@0x4b52bc, BOOL_NEGATE@0x4b5304 |
| bVar17 | (register, 0x4040, 1) | 0x4b592c | STORE@0x4b592c |
| iVar13 | (unique, 0x6bf00, 4) | 0x4b517c | INT_MULT@0x4b5180 |
| iVar13 | (unique, 0x6bf00, 4) | 0x4b53ec | INT_MULT@0x4b53f0 |
| iVar13 | (unique, 0x6bf00, 4) | 0x4b55d0 | INT_MULT@0x4b55d4 |
| uVar35 | (unique, 0x4d600, 2) | 0x4b54dc | INT_AND@0x4b54dc |
| uVar35 | (unique, 0x4d600, 2) | 0x4b56b8 | INT_AND@0x4b56b8 |
| uVar35 | (register, 0x4040, 2) | 0x4b54e0 | INT_NOTEQUAL@0x4b54f8 |
| uVar35 | (register, 0x4048, 2) | 0x4b56bc | INT_NOTEQUAL@0x4b56d8 |
| uVar35 | (register, 0x40a8, 2) | 0x4b506c | INT_AND@0x4b50d8 |
| fVar37 | (register, 0x5100, 4) | 0x4b57cc | FLOAT_MULT@0x4b5998, FLOAT_MULT@0x4b59a4 |
| cVar23 | (unique, 0x3c500, 1) | 0x4b58dc | INT_ADD@0x4b58e0 |
| cVar23 | (register, 0x4040, 1) | 0x4b58e8 | INT_SEXT@0x4b58e8 |
| uVar24 | (unique, 0x3b200, 2) | 0x4b52bc | INT_AND@0x4b52c8 |
| uVar24 | (unique, 0x3b200, 2) | 0x4b5304 | INT_AND@0x4b530c |
| CVar25 | (register, 0x4040, 4) | 0x4b56fc | CAST@0x4b5708 |
| iVar19 | (register, 0x40b0, 4) | 0x4b513c | INT_ADD@0x4b5178, INT_ADD@0x4b5130 |
| iVar19 | (register, 0x40b8, 4) | 0x4b53a8 | INT_ADD@0x4b53e8, INT_ADD@0x4b554c |
| iVar19 | (register, 0x40b8, 4) | 0x4b558c | INT_ADD@0x4b55cc, INT_ADD@0x4b56e4 |
| uVar20 | (register, 0x4040, 4) | 0x4b513c | INT_EQUAL@0x4b514c |
| iVar21 | (unique, 0x3b200, 4) | 0x4b58f4 | INT_SRIGHT@0x4b58fc, SUBPIECE@0x4b58fc |
| iVar21 | (unique, 0x6bf00, 4) | 0x4b509c | INT_MULT@0x4b50a0 |
| iVar21 | (register, 0x40d0, 4) | 0x4b53a8 | INT_ADD@0x4b53cc, INT_ADD@0x4b5548 |
| iVar21 | (register, 0x40d0, 4) | 0x4b558c | INT_ADD@0x4b55b0, INT_ADD@0x4b56e0 |
| iVar21 | (register, 0x40e0, 4) | 0x4b513c | INT_ADD@0x4b5158, INT_SLESSEQUAL@0x4b5248, INT_ADD@0x4b5134 |
| uVar30 | (register, 0x4048, 4) | 0x4b57cc | INT_SUB@0x4b58ec |
| local_a4 | (unique, 0x10000e72, 1) | 0x4b5248 | MULTIEQUAL@0x4b513c |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x4b513c | INDIRECT@0x4b51e0, MULTIEQUAL@0x4b5248 |
| uVar31 | (register, 0x40c0, 8) | 0x4b56fc | SUBPIECE@0x4b5740, INT_RIGHT@0x4b574c, INT_AND@0x4b5768, INT_RIGHT@0x4b5794, INT_AND@0x... |
| IVar26 | (unique, 0x3b200, 4) | 0x4b5b04 | STORE@0x4b5b08 |
| iVar29 | (register, 0x4040, 4) | 0x4b53ec | INT_SDIV@0x4b53ec, INT_SUB@0x4b53f0 |
| iVar29 | (register, 0x4040, 4) | 0x4b55d0 | INT_SDIV@0x4b55d0, INT_SUB@0x4b55d4 |
| iVar29 | (register, 0x4048, 4) | 0x4b517c | INT_SDIV@0x4b517c, INT_SUB@0x4b5180 |

### SSA Def-Use Graph

Nodes: 189 | Edges: 591

## Decompiler AST

Nodes: 2564 | Edges: 2563

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b4fa8 | — |
| block_1 | BlockNode | B1 | 0x4b5b0c | — |
| block_2 | BlockNode | B2 | 0x4b4ff4 | — |
| block_3 | BlockNode | B3 | 0x4b5b0c | — |
| block_4 | BlockNode | B4 | 0x4b5004 | — |
| block_5 | BlockNode | B5 | 0x4b5b0c | — |
| block_6 | BlockNode | B6 | 0x4b5018 | — |
| block_7 | BlockNode | B7 | 0x4b5054 | — |
| block_8 | BlockNode | B8 | 0x4b5068 | — |
| block_9 | BlockNode | B9 | 0x4b506c | — |
| block_10 | BlockNode | B10 | 0x4b509c | — |
| block_11 | BlockNode | B11 | 0x4b509c | — |
| block_12 | BlockNode | B12 | 0x4b50d4 | — |
| block_13 | BlockNode | B13 | 0x4b513c | — |
| block_14 | BlockNode | B14 | 0x4b5168 | — |
| block_15 | BlockNode | B15 | 0x4b5150 | — |
| block_16 | BlockNode | B16 | 0x4b517c | — |
| block_17 | BlockNode | B17 | 0x4b517c | — |
| block_18 | BlockNode | B18 | 0x4b517c | — |
| block_19 | BlockNode | B19 | 0x4b51b4 | — |
| block_20 | BlockNode | B20 | 0x4b5220 | — |
| block_21 | BlockNode | B21 | 0x4b5230 | — |
| block_22 | BlockNode | B22 | 0x4b5250 | — |
| block_23 | BlockNode | B23 | 0x4b5288 | — |
| block_24 | BlockNode | B24 | 0x4b5270 | — |
| block_25 | BlockNode | B25 | 0x4b5290 | — |
| block_26 | BlockNode | B26 | 0x4b52bc | — |
| block_27 | BlockNode | B27 | 0x4b52bc | — |
| block_28 | BlockNode | B28 | 0x4b52f4 | — |
| block_29 | BlockNode | B29 | 0x4b52f8 | — |
| block_30 | BlockNode | B30 | 0x4b5304 | — |
| block_31 | BlockNode | B31 | 0x4b5304 | — |
| block_32 | BlockNode | B32 | 0x4b5338 | — |
| block_33 | BlockNode | B33 | 0x4b5248 | — |
| block_34 | BlockNode | B34 | 0x4b5360 | — |
| block_35 | BlockNode | B35 | 0x4b5364 | — |
| block_36 | BlockNode | B36 | 0x4b53a8 | — |
| block_37 | BlockNode | B37 | 0x4b53d8 | — |
| block_38 | BlockNode | B38 | 0x4b53c4 | — |
| block_39 | BlockNode | B39 | 0x4b53ec | — |
| block_40 | BlockNode | B40 | 0x4b53ec | — |
| block_41 | BlockNode | B41 | 0x4b53ec | — |
| block_42 | BlockNode | B42 | 0x4b5420 | — |
| block_43 | BlockNode | B43 | 0x4b5484 | — |
| block_44 | BlockNode | B44 | 0x4b54d4 | — |
| block_45 | BlockNode | B45 | 0x4b54b0 | — |
| block_46 | BlockNode | B46 | 0x4b54dc | — |
| block_47 | BlockNode | B47 | 0x4b54c4 | — |
| block_48 | BlockNode | B48 | 0x4b54e0 | — |
| block_49 | BlockNode | B49 | 0x4b54ec | — |
| block_50 | BlockNode | B50 | 0x4b54f8 | — |
| block_51 | BlockNode | B51 | 0x4b54fc | — |
| block_52 | BlockNode | B52 | 0x4b5520 | — |
| block_53 | BlockNode | B53 | 0x4b5544 | — |
| block_54 | BlockNode | B54 | 0x4b5558 | — |
| block_55 | BlockNode | B55 | 0x4b5560 | — |
| block_56 | BlockNode | B56 | 0x4b558c | — |
| block_57 | BlockNode | B57 | 0x4b55bc | — |
| block_58 | BlockNode | B58 | 0x4b55a8 | — |
| block_59 | BlockNode | B59 | 0x4b55d0 | — |
| block_60 | BlockNode | B60 | 0x4b55d0 | — |
| block_61 | BlockNode | B61 | 0x4b55d0 | — |
| block_62 | BlockNode | B62 | 0x4b5604 | — |
| block_63 | BlockNode | B63 | 0x4b5668 | — |
| block_64 | BlockNode | B64 | 0x4b56b4 | — |
| block_65 | BlockNode | B65 | 0x4b5694 | — |
| block_66 | BlockNode | B66 | 0x4b56b8 | — |
| block_67 | BlockNode | B67 | 0x4b56a4 | — |
| block_68 | BlockNode | B68 | 0x4b56bc | — |
| block_69 | BlockNode | B69 | 0x4b56cc | — |
| block_70 | BlockNode | B70 | 0x4b56d8 | — |
| block_71 | BlockNode | B71 | 0x4b56dc | — |
| block_72 | BlockNode | B72 | 0x4b5128 | — |
| block_73 | BlockNode | B73 | 0x4b56f0 | — |
| block_74 | BlockNode | B74 | 0x4b56fc | — |
| block_75 | BlockNode | B75 | 0x4b5780 | — |
| block_76 | BlockNode | B76 | 0x4b5784 | — |
| block_77 | BlockNode | B77 | 0x4b5748 | — |
| block_78 | BlockNode | B78 | 0x4b57c8 | — |
| block_79 | BlockNode | B79 | 0x4b5764 | — |
| block_80 | BlockNode | B80 | 0x4b5790 | — |
| block_81 | BlockNode | B81 | 0x4b57ac | — |
| block_82 | BlockNode | B82 | 0x4b57cc | — |
| block_83 | BlockNode | B83 | 0x4b58a8 | — |
| block_84 | BlockNode | B84 | 0x4b58bc | — |
| block_85 | BlockNode | B85 | 0x4b58dc | — |
| block_86 | BlockNode | B86 | 0x4b58dc | — |
| block_87 | BlockNode | B87 | 0x4b58e8 | — |
| block_88 | BlockNode | B88 | 0x4b58f4 | — |
| block_89 | BlockNode | B89 | 0x4b58f4 | — |
| block_90 | BlockNode | B90 | 0x4b5920 | — |
| block_91 | BlockNode | B91 | 0x4b590c | — |
| block_92 | BlockNode | B92 | 0x4b5918 | — |
| block_93 | BlockNode | B93 | 0x4b592c | — |
| block_94 | BlockNode | B94 | 0x4b5930 | — |
| block_95 | BlockNode | B95 | 0x4b5940 | — |
| block_96 | BlockNode | B96 | 0x4b5b04 | — |
| block_97 | BlockNode | B97 | 0x4b5b04 | — |
| block_98 | BlockNode | B98 | 0x4b5b0c | — |
| stmt_0 | StmtNode | load | 0x4b4fe0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000e7e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b4fe0 | 1 |
| expr_3 | ExprNode | (register, 0x4068, 8) (unique, 0x100015ea, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b4fe0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b4fe0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000e7e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b4fe0 | 4 |
| expr_9 | ExprNode | (unique, 0x100015ea, 4) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b4fe8 | 5 |
| expr_11 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b4fe8 | 6 |
| expr_13 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x4b4fec | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b4fec | 8 |
| expr_17 | ExprNode | (unique, 0x100003d1, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b4fec | 9 |
| expr_19 | ExprNode | (unique, 0x10000b49, 8) (unique, 0x100003d1, 8), (const, 0x1008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b4fec | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b49, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | assignment | 0x4b4ff0 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4b4ff0 | 12 |
| expr_25 | ExprNode | None (ram, 0x4b5b0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x4b4ff4 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b4ff4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000601, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b4ff4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000601, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b4ff8 | 16 |
| expr_33 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b4ff8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000157e, 8) (unique, 0xa700, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b4ff8 | 18 |
| expr_37 | ExprNode | (unique, 0x10001586, 8) (unique, 0xa700, 2) | — | — |
| stmt_38 | StmtNode | load | 0x4b4ffc | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b4ffc | 20 |
| expr_41 | ExprNode | (unique, 0x10000441, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b4ffc | 21 |
| expr_43 | ExprNode | (unique, 0x10000b61, 8) (unique, 0x10000441, 8), (const, 0x1008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b4ffc | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b61, 8), (unique, 0x1000157e, 8), (const,... | — | — |
| stmt_46 | StmtNode | assignment | 0x4b5000 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4b5000 | 24 |
| expr_49 | ExprNode | None (ram, 0x4b5b0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x4b5004 | 25 |
| expr_51 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000629, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b5004 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b5004 | 27 |
| expr_55 | ExprNode | (unique, 0x10000619, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b5004 | 28 |
| expr_57 | ExprNode | (unique, 0x10000629, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b5004 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000619, 8), (const, 0x16, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b5008 | 30 |
| expr_61 | ExprNode | (unique, 0x1000029f, 2) (unique, 0x4a500, 2), (const, 0xa, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b5008 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x1000029f, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b5008 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x1000029f, 2) | — | — |
| stmt_66 | StmtNode | load | 0x4b5010 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b5010 | 34 |
| expr_69 | ExprNode | (unique, 0x10000451, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b5010 | 35 |
| expr_71 | ExprNode | (unique, 0x10000b79, 8) (unique, 0x10000451, 8), (const, 0x1008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b5010 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b79, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x4b5014 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4b5014 | 38 |
| expr_77 | ExprNode | None (ram, 0x4b5b0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x4b5018 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b5018 | 40 |
| expr_81 | ExprNode | (unique, 0x100004e1, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b5018 | 41 |
| expr_83 | ExprNode | (unique, 0x10000b91, 8) (unique, 0x100004e1, 8), (const, 0x1248, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b5018 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b91, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x4b501c | 43 |
| expr_87 | ExprNode | (unique, 0x100002a1, 4) (unique, 0x100015ee, 4), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b501c | 44 |
| expr_89 | ExprNode | (register, 0x4070, 8) (unique, 0x100002a1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b501c | 45 |
| expr_91 | ExprNode | (register, 0x4070, 8) (unique, 0x100002a1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b501c | 46 |
| expr_93 | ExprNode | (register, 0x4070, 8) (unique, 0x100002a1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b501c | 47 |
| expr_95 | ExprNode | (register, 0x4070, 8) (unique, 0x100002a1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b501c | 48 |
| expr_97 | ExprNode | (register, 0x4070, 8) (unique, 0x100002a1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b501c | 49 |
| expr_99 | ExprNode | (register, 0x4070, 8) (unique, 0x100002a1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b501c | 50 |
| expr_101 | ExprNode | (register, 0x4070, 8) (unique, 0x100002a1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b501c | 51 |
| expr_103 | ExprNode | (unique, 0x100015ee, 4) (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | load | 0x4b5030 | 52 |
| expr_105 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100015f2, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b5030 | 53 |
| expr_107 | ExprNode | (unique, 0x10001166, 8) (register, 0x4048, 8), (register, 0x4070, 8), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x4b5030 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10001166, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b5030 | 55 |
| expr_111 | ExprNode | (unique, 0x100015f2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b5034 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (const, 0x3ff, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4b5040 | 57 |
| expr_115 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000118e, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b5040 | 58 |
| expr_117 | ExprNode | (unique, 0x1000117e, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_118 | StmtNode | assignment | 0x4b5040 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000117e, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b5040 | 60 |
| expr_121 | ExprNode | (unique, 0x1000118e, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b5044 | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xf, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b5044 | 62 |
| expr_125 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b5044 | 63 |
| expr_127 | ExprNode | (unique, 0x10000376, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b5044 | 64 |
| expr_129 | ExprNode | (unique, 0x100003c8, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b5044 | 65 |
| expr_131 | ExprNode | (unique, 0x100003cf, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b5048 | 66 |
| expr_133 | ExprNode | (register, 0x40a8, 2) (const, 0x7, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b504c | 67 |
| expr_135 | ExprNode | (unique, 0x9700, 4) (unique, 0x100015fa, 4), (const, 0xffff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b504c | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (unique, 0x9700, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b504c | 69 |
| expr_139 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b504c | 70 |
| expr_141 | ExprNode | (unique, 0x100015fa, 4) (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x4b5050 | 71 |
| expr_143 | ExprNode | None (ram, 0x4b506c, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | load | 0x4b505c | 72 |
| expr_145 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b505c | 73 |
| expr_147 | ExprNode | (unique, 0x1000119e, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_148 | StmtNode | assignment | 0x4b505c | 74 |
| expr_149 | ExprNode | (unique, 0x100011a6, 8) (unique, 0x1000119e, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b505c | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100011a6, 8), (const, 0x2, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b5060 | 76 |
| expr_153 | ExprNode | (unique, 0x7f00, 4) (unique, 0x100015fe, 4), (const, 0x10, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b5060 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (unique, 0x7f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b5060 | 78 |
| expr_157 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b5060 | 79 |
| expr_159 | ExprNode | (unique, 0x100015fe, 4) (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b5064 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 2) (const, 0x38, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x4b5068 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b5068 | 82 |
| expr_165 | ExprNode | (unique, 0x3b200, 2) (const, 0x7, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b506c | 83 |
| expr_167 | ExprNode | (register, 0x40a8, 2) (register, 0x40a8, 2), (register, 0x4050, 2), (unique, ... | — | — |
| stmt_168 | StmtNode | load | 0x4b5074 | 84 |
| expr_169 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10001602, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b5074 | 85 |
| expr_171 | ExprNode | (unique, 0x100011be, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_172 | StmtNode | assignment | 0x4b5074 | 86 |
| expr_173 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100011be, 8), (const, 0xb, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b5074 | 87 |
| expr_175 | ExprNode | (unique, 0x10001602, 8) (unique, 0xcb00, 8) | — | — |
| stmt_176 | StmtNode | store | 0x4b5078 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b5078 | 89 |
| expr_179 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (const, 0xbe, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b5078 | 90 |
| expr_181 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (const, 0xbe, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b5078 | 91 |
| expr_183 | ExprNode | (unique, 0x10000641, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b5078 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000641, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | store | 0x4b5080 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ebe, 8), (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b5080 | 94 |
| expr_189 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (const, 0xc2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b5080 | 95 |
| expr_191 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (const, 0xc2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b5080 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b5080 | 97 |
| expr_195 | ExprNode | (unique, 0x10000ebe, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | call | 0x4b5094 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b5094 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0xcb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b5094 | 100 |
| expr_201 | ExprNode | (ram, 0xa76878, 4) (unique, 0x100015e6, 4), (const, 0xcb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b5094 | 101 |
| expr_203 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (const, 0xcb, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b5094 | 102 |
| expr_205 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (const, 0xcb, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b5094 | 103 |
| expr_207 | ExprNode | (unique, 0x100015e6, 4) (unique, 0x24300, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b509c | 104 |
| expr_209 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b509c | 105 |
| expr_211 | ExprNode | (unique, 0x6c000, 1) (ram, 0xa76878, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x4b509c | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b509c | 107 |
| expr_215 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4000, 4), (ram, 0xa76878, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b509c | 108 |
| expr_217 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b50a0 | 109 |
| expr_219 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (ram, 0xa76878, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b50a0 | 110 |
| expr_221 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_222 | StmtNode | call | 0x4b50b0 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b50b0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0xdd, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b50b0 | 113 |
| expr_227 | ExprNode | (ram, 0xa76878, 4) (ram, 0xa76878, 4), (const, 0xdd, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b50b0 | 114 |
| expr_229 | ExprNode | (ram, 0xa7687c, 4) (unique, 0x55700, 4), (const, 0xdd, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b50b0 | 115 |
| expr_231 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (const, 0xdd, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b50c4 | 116 |
| expr_233 | ExprNode | (unique, 0x81900, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b50c4 | 117 |
| expr_235 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b50cc | 118 |
| expr_237 | ExprNode | (unique, 0x74700, 1) (unique, 0x81f00, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b50d0 | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000376, 2), (const, 0x0, 2) | — | — |
| stmt_240 | StmtNode | branch | 0x4b50d0 | 120 |
| expr_241 | ExprNode | None (ram, 0x4b56f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4b50d8 | 121 |
| expr_243 | ExprNode | (unique, 0x24900, 2) (unique, 0x4d600, 2), (register, 0x40a8, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b50e4 | 122 |
| expr_245 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000160a, 4), (const, 0xffff, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b50e4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000160a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b50ec | 124 |
| expr_249 | ExprNode | (unique, 0x10000461, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b50ec | 125 |
| expr_251 | ExprNode | (unique, 0x10000ba9, 8) (unique, 0x10000461, 8), (const, 0x1008, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b50ec | 126 |
| expr_253 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000ba9, 8), (unique, 0x10001586, 8), (const... | — | — |
| stmt_254 | StmtNode | assignment | 0x4b50f0 | 127 |
| expr_255 | ExprNode | (unique, 0x1000158e, 8) (unique, 0x24300, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b50f0 | 128 |
| expr_257 | ExprNode | (unique, 0x10001596, 8) (unique, 0x24300, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b50f8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000591, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b50f8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000bc1, 8) (unique, 0x10000591, 8), (const, 0x1488, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4b50f8 | 131 |
| expr_263 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000bc1, 8), (unique, 0x1000158e, 8), (const... | — | — |
| stmt_264 | StmtNode | assignment | 0x4b5100 | 132 |
| expr_265 | ExprNode | (unique, 0x100005c1, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b5100 | 133 |
| expr_267 | ExprNode | (unique, 0x10000bd9, 8) (unique, 0x100005c1, 8), (const, 0x1b48, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4b5100 | 134 |
| expr_269 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000bd9, 8), (unique, 0x10001596, 8), (const... | — | — |
| stmt_270 | StmtNode | assignment | 0x4b5108 | 135 |
| expr_271 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b510c | 136 |
| expr_273 | ExprNode | (register, 0x40e0, 4) (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x4b5124 | 137 |
| expr_275 | ExprNode | None (ram, 0x4b513c, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4b5130 | 138 |
| expr_277 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4b5134 | 139 |
| expr_279 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b5138 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 4) (unique, 0x10000e7b, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b513c | 141 |
| expr_283 | ExprNode | (register, 0x4040, 4) (unique, 0x81f00, 4), (register, 0x4040, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b513c | 142 |
| expr_285 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4b513c | 143 |
| expr_287 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b513c | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (unique, 0x100... | — | — |
| stmt_290 | StmtNode | assignment | 0x4b513c | 145 |
| expr_291 | ExprNode | (ram, 0xa76878, 4) (ram, 0xa76878, 4), (unique, 0x10000e73, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b513c | 146 |
| expr_293 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (unique, 0x10000e77, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4b513c | 147 |
| expr_295 | ExprNode | (ram, 0xa76880, 1) (unique, 0x74700, 1), (unique, 0x10000e7b, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4b514c | 148 |
| expr_297 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x4b514c | 149 |
| expr_299 | ExprNode | None (ram, 0x4b5168, 1), (unique, 0x31500, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4b5158 | 150 |
| expr_301 | ExprNode | (unique, 0x23d00, 4) (register, 0x40e0, 4), (ram, 0xa7687c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4b515c | 151 |
| expr_303 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x4b5164 | 152 |
| expr_305 | ExprNode | None (ram, 0x4b517c, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4b5174 | 153 |
| expr_307 | ExprNode | (unique, 0x23d00, 4) (ram, 0xa7687c, 4), (ram, 0xa76878, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4b5178 | 154 |
| expr_309 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4b517c | 155 |
| expr_311 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b517c | 156 |
| expr_313 | ExprNode | (unique, 0x6c000, 1) (ram, 0xa76878, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x4b517c | 157 |
| expr_315 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4b517c | 158 |
| expr_317 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4048, 4), (ram, 0xa76878, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4b517c | 159 |
| expr_319 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4b517c | 160 |
| expr_321 | ExprNode | (register, 0x4048, 4) (unique, 0x78c00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b5180 | 161 |
| expr_323 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (ram, 0xa76878, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4b5180 | 162 |
| expr_325 | ExprNode | (unique, 0x55700, 4) (register, 0x4048, 4), (unique, 0x55500, 4) | — | — |
| stmt_326 | StmtNode | load | 0x4b5184 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_328 | StmtNode | load | 0x4b5194 | 164 |
| expr_329 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4b5194 | 165 |
| expr_331 | ExprNode | (unique, 0x100011d6, 8) (register, 0x4040, 8), (register, 0x4070, 8), (const,... | — | — |
| stmt_332 | StmtNode | assignment | 0x4b5194 | 166 |
| expr_333 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100011d6, 8), (const, 0x18, 8) | — | — |
| stmt_334 | StmtNode | load | 0x4b5198 | 167 |
| expr_335 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4b519c | 168 |
| expr_337 | ExprNode | (unique, 0x23d00, 4) (unique, 0x55700, 4), (register, 0x4040, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4b519c | 169 |
| expr_339 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x4b51a0 | 170 |
| expr_341 | ExprNode | (unique, 0xb700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_342 | StmtNode | load | 0x4b51a0 | 171 |
| expr_343 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b51a0 | 172 |
| expr_345 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | store | 0x4b51a4 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4b51a4 | 174 |
| expr_349 | ExprNode | (ram, 0xa76878, 4) (ram, 0xa76878, 4), (const, 0x16f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4b51a4 | 175 |
| expr_351 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (const, 0x16f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b51a4 | 176 |
| expr_353 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (const, 0x16f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4b51a4 | 177 |
| expr_355 | ExprNode | (unique, 0x10000671, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4b51a4 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000671, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4b51a8 | 179 |
| expr_359 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x4b51a8 | 180 |
| expr_361 | ExprNode | (unique, 0xa700, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | load | 0x4b51ac | 181 |
| expr_363 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4b51ac | 182 |
| expr_365 | ExprNode | (unique, 0x100003e1, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4b51ac | 183 |
| expr_367 | ExprNode | (unique, 0x10000bf1, 8) (unique, 0x100003e1, 8), (const, 0x1008, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4b51ac | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000bf1, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_370 | StmtNode | assignment | 0x4b51b0 | 185 |
| expr_371 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x4b51b0 | 186 |
| expr_373 | ExprNode | None (ram, 0x4b5244, 1), (unique, 0x31600, 1) | — | — |
| stmt_374 | StmtNode | load | 0x4b51b4 | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000eee, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4b51b4 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4b51b4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000eee, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4b51d0 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_382 | StmtNode | call | 0x4b51e0 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 1) (ram, 0x4b4e00, 8), (unique, 0x48f00, 4), (unique, 0x48... | — | — |
| stmt_384 | StmtNode | assignment | 0x4b51e0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x193, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4b51e0 | 193 |
| expr_387 | ExprNode | (ram, 0xa76878, 4) (ram, 0xa76878, 4), (const, 0x193, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b51e0 | 194 |
| expr_389 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (const, 0x193, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4b51e0 | 195 |
| expr_391 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (const, 0x193, 4) | — | — |
| stmt_392 | StmtNode | load | 0x4b51f0 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_394 | StmtNode | load | 0x4b51f4 | 197 |
| expr_395 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_396 | StmtNode | load | 0x4b5200 | 198 |
| expr_397 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4b5200 | 199 |
| expr_399 | ExprNode | (unique, 0x100011f6, 8) (register, 0x4040, 8), (register, 0x4070, 8), (const,... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b4fe0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e7e, 8) | exact |
| 1 | 0x4b4fe0 | (register, 0x4068, 8) = int_zext((unique, 0x100015ea, 4)) | (register, 0x4068, 8) | (unique, 0x100015ea, 4) | inferred |
| 2 | 0x4b4fe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x4b4fe0 | (unique, 0x10000e7e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000e7e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4b4fe0 | (unique, 0x100015ea, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100015ea, 4) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x4b4fe8 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 6 | 0x4b4fe8 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x4b4fec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x4b4fec | (unique, 0x100003d1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100003d1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 9 | 0x4b4fec | (unique, 0x10000b49, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x1008, 8)) | (unique, 0x10000b49, 8) | (unique, 0x100003d1, 8), (const, 0x1008, 8) | inferred |
| 10 | 0x4b4fec | (unique, 0xc200, 8) = ptradd((unique, 0x10000b49, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b49, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4b4ff0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4b4ff0 | if ((unique, 0x31600, 1)) goto (ram, 0x4b5b0c, 1) |  | (ram, 0x4b5b0c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x4b4ff4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x4b4ff4 | (unique, 0x10000601, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000601, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 15 | 0x4b4ff4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000601, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000601, 8), (const, 0x4, 8) | inferred |
| 16 | 0x4b4ff8 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x4b4ff8 | (unique, 0x1000157e, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0x1000157e, 8) | (unique, 0xa700, 2) | inferred |
| 18 | 0x4b4ff8 | (unique, 0x10001586, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0x10001586, 8) | (unique, 0xa700, 2) | inferred |
| 19 | 0x4b4ffc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x4b4ffc | (unique, 0x10000441, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000441, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 21 | 0x4b4ffc | (unique, 0x10000b61, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x1008, 8)) | (unique, 0x10000b61, 8) | (unique, 0x10000441, 8), (const, 0x1008, 8) | inferred |
| 22 | 0x4b4ffc | (unique, 0xc200, 8) = ptradd((unique, 0x10000b61, 8), (unique, 0x1000157e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b61, 8), (unique, 0x1000157e, 8), (const, 0x8, 8) | inferred |
| 23 | 0x4b5000 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4b5000 | if ((unique, 0x31600, 1)) goto (ram, 0x4b5b0c, 1) |  | (ram, 0x4b5b0c, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x4b5004 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000629, 8) | exact |
| 26 | 0x4b5004 | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 27 | 0x4b5004 | (unique, 0x10000619, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000619, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 28 | 0x4b5004 | (unique, 0x10000629, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000629, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4b5004 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000619, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000619, 8), (const, 0x16, 8) | inferred |
| 30 | 0x4b5008 | (unique, 0x1000029f, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x1000029f, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 31 | 0x4b5008 | (register, 0x4040, 8) = int_zext((unique, 0x1000029f, 2)) | (register, 0x4040, 8) | (unique, 0x1000029f, 2) | inferred |
| 32 | 0x4b5008 | (register, 0x4040, 8) = int_zext((unique, 0x1000029f, 2)) | (register, 0x4040, 8) | (unique, 0x1000029f, 2) | inferred |
| 33 | 0x4b5010 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x4b5010 | (unique, 0x10000451, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000451, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 35 | 0x4b5010 | (unique, 0x10000b79, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x1008, 8)) | (unique, 0x10000b79, 8) | (unique, 0x10000451, 8), (const, 0x1008, 8) | inferred |
| 36 | 0x4b5010 | (unique, 0xc200, 8) = ptradd((unique, 0x10000b79, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b79, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4b5014 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4b5014 | if ((unique, 0x31600, 1)) goto (ram, 0x4b5b0c, 1) |  | (ram, 0x4b5b0c, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x4b5018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x4b5018 | (unique, 0x100004e1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100004e1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 41 | 0x4b5018 | (unique, 0x10000b91, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x1248, 8)) | (unique, 0x10000b91, 8) | (unique, 0x100004e1, 8), (const, 0x1248, 8) | inferred |
| 42 | 0x4b5018 | (unique, 0xc200, 8) = ptradd((unique, 0x10000b91, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b91, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 43 | 0x4b501c | (unique, 0x100002a1, 4) = int_right((unique, 0x100015ee, 4), (const, 0x10, 8)) | (unique, 0x100002a1, 4) | (unique, 0x100015ee, 4), (const, 0x10, 8) | inferred |
| 44 | 0x4b501c | (register, 0x4070, 8) = int_zext((unique, 0x100002a1, 4)) | (register, 0x4070, 8) | (unique, 0x100002a1, 4) | inferred |
| 45 | 0x4b501c | (register, 0x4070, 8) = int_zext((unique, 0x100002a1, 4)) | (register, 0x4070, 8) | (unique, 0x100002a1, 4) | inferred |
| 46 | 0x4b501c | (register, 0x4070, 8) = int_zext((unique, 0x100002a1, 4)) | (register, 0x4070, 8) | (unique, 0x100002a1, 4) | inferred |
| 47 | 0x4b501c | (register, 0x4070, 8) = int_zext((unique, 0x100002a1, 4)) | (register, 0x4070, 8) | (unique, 0x100002a1, 4) | inferred |
| 48 | 0x4b501c | (register, 0x4070, 8) = int_zext((unique, 0x100002a1, 4)) | (register, 0x4070, 8) | (unique, 0x100002a1, 4) | inferred |
| 49 | 0x4b501c | (register, 0x4070, 8) = int_zext((unique, 0x100002a1, 4)) | (register, 0x4070, 8) | (unique, 0x100002a1, 4) | inferred |
| 50 | 0x4b501c | (register, 0x4070, 8) = int_zext((unique, 0x100002a1, 4)) | (register, 0x4070, 8) | (unique, 0x100002a1, 4) | inferred |
| 51 | 0x4b501c | (unique, 0x100015ee, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100015ee, 4) | (unique, 0x48f00, 4) | inferred |
| 52 | 0x4b5030 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100015f2, 8) | exact |
| 53 | 0x4b5030 | (unique, 0x10001166, 8) = ptradd((register, 0x4048, 8), (register, 0x4070, 8), (const, 0x28, 8)) | (unique, 0x10001166, 8) | (register, 0x4048, 8), (register, 0x4070, 8), (const, 0x28, 8) | inferred |
| 54 | 0x4b5030 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001166, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001166, 8), (const, 0x20, 8) | inferred |
| 55 | 0x4b5030 | (unique, 0x100015f2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100015f2, 8) | (unique, 0xbe00, 8) | inferred |
| 56 | 0x4b5034 | (register, 0x4048, 8) = int_and((register, 0x4050, 8), (const, 0x3ff, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (const, 0x3ff, 8) | inferred |
| 57 | 0x4b5040 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000118e, 8) | exact |
| 58 | 0x4b5040 | (unique, 0x1000117e, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x1000117e, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 59 | 0x4b5040 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000117e, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000117e, 8), (const, 0x4, 8) | inferred |
| 60 | 0x4b5040 | (unique, 0x1000118e, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000118e, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4b5044 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xf, 4) | inferred |
| 62 | 0x4b5044 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 63 | 0x4b5044 | (unique, 0x10000376, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x10000376, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 64 | 0x4b5044 | (unique, 0x100003c8, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x100003c8, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 65 | 0x4b5044 | (unique, 0x100003cf, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x100003cf, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 66 | 0x4b5048 | (register, 0x40a8, 2) = copy((const, 0x7, 2)) | (register, 0x40a8, 2) | (const, 0x7, 2) | inferred |
| 67 | 0x4b504c | (unique, 0x9700, 4) = int_and((unique, 0x100015fa, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x100015fa, 4), (const, 0xffff, 4) | inferred |
| 68 | 0x4b504c | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x9700, 4) | inferred |
| 69 | 0x4b504c | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 70 | 0x4b504c | (unique, 0x100015fa, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100015fa, 4) | (unique, 0x48f00, 4) | inferred |
| 71 | 0x4b5050 | if ((register, 0x108, 1)) goto (ram, 0x4b506c, 1) |  | (ram, 0x4b506c, 1), (register, 0x108, 1) | inferred |
| 72 | 0x4b505c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 73 | 0x4b505c | (unique, 0x1000119e, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x1000119e, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 74 | 0x4b505c | (unique, 0x100011a6, 8) = ptrsub((unique, 0x1000119e, 8), (const, 0x4, 8)) | (unique, 0x100011a6, 8) | (unique, 0x1000119e, 8), (const, 0x4, 8) | inferred |
| 75 | 0x4b505c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100011a6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100011a6, 8), (const, 0x2, 8) | inferred |
| 76 | 0x4b5060 | (unique, 0x7f00, 4) = int_right((unique, 0x100015fe, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x100015fe, 4), (const, 0x10, 4) | inferred |
| 77 | 0x4b5060 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x7f00, 4) | inferred |
| 78 | 0x4b5060 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 79 | 0x4b5060 | (unique, 0x100015fe, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100015fe, 4) | (unique, 0x48f00, 4) | inferred |
| 80 | 0x4b5064 | (register, 0x4050, 2) = copy((const, 0x38, 2)) | (register, 0x4050, 2) | (const, 0x38, 2) | inferred |
| 81 | 0x4b5068 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x4b5068 | (unique, 0x3b200, 2) = copy((const, 0x7, 2)) | (unique, 0x3b200, 2) | (const, 0x7, 2) | inferred |
| 83 | 0x4b506c | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (register, 0x4050, 2), (unique, 0x3b200, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (register, 0x4050, 2), (unique, 0x3b200, 2) | inferred |
| 84 | 0x4b5074 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10001602, 8) | exact |
| 85 | 0x4b5074 | (unique, 0x100011be, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x100011be, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 86 | 0x4b5074 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100011be, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (unique, 0x100011be, 8), (const, 0xb, 8) | inferred |
| 87 | 0x4b5074 | (unique, 0x10001602, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10001602, 8) | (unique, 0xcb00, 8) | inferred |
| 88 | 0x4b5078 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 89 | 0x4b5078 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0xbe, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0xbe, 4) | inferred |
| 90 | 0x4b5078 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0xbe, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0xbe, 4) | inferred |
| 91 | 0x4b5078 | (unique, 0x10000641, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000641, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 92 | 0x4b5078 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000641, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000641, 8), (const, 0x8, 8) | inferred |
| 93 | 0x4b5080 | *((unique, 0x10000ebe, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ebe, 8), (unique, 0x48f00, 4) | exact |
| 94 | 0x4b5080 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0xc2, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0xc2, 4) | inferred |
| 95 | 0x4b5080 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0xc2, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0xc2, 4) | inferred |
| 96 | 0x4b5080 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 97 | 0x4b5080 | (unique, 0x10000ebe, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000ebe, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4b5094 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 99 | 0x4b5094 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xcb, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xcb, 4) | inferred |
| 100 | 0x4b5094 | (ram, 0xa76878, 4) = indirect((unique, 0x100015e6, 4), (const, 0xcb, 4)) | (ram, 0xa76878, 4) | (unique, 0x100015e6, 4), (const, 0xcb, 4) | inferred |
| 101 | 0x4b5094 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0xcb, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0xcb, 4) | inferred |
| 102 | 0x4b5094 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0xcb, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0xcb, 4) | inferred |
| 103 | 0x4b5094 | (unique, 0x100015e6, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100015e6, 4) | (unique, 0x24300, 4) | inferred |
| 104 | 0x4b509c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x4b509c | (unique, 0x6c000, 1) = int_notequal((ram, 0xa76878, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0xa76878, 4), (const, 0x0, 4) | inferred |
| 106 | 0x4b509c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 107 | 0x4b509c | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4000, 4), (ram, 0xa76878, 4)) | (unique, 0x6bf00, 4) | (register, 0x4000, 4), (ram, 0xa76878, 4) | inferred |
| 108 | 0x4b509c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 109 | 0x4b50a0 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (ram, 0xa76878, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (ram, 0xa76878, 4) | inferred |
| 110 | 0x4b50a0 | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 111 | 0x4b50b0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 112 | 0x4b50b0 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xdd, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xdd, 4) | inferred |
| 113 | 0x4b50b0 | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0xdd, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0xdd, 4) | inferred |
| 114 | 0x4b50b0 | (ram, 0xa7687c, 4) = indirect((unique, 0x55700, 4), (const, 0xdd, 4)) | (ram, 0xa7687c, 4) | (unique, 0x55700, 4), (const, 0xdd, 4) | inferred |
| 115 | 0x4b50b0 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0xdd, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0xdd, 4) | inferred |
| 116 | 0x4b50c4 | (unique, 0x81900, 4) = int_right((register, 0x4000, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 117 | 0x4b50c4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 118 | 0x4b50cc | (unique, 0x74700, 1) = subpiece((unique, 0x81f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x81f00, 4), (const, 0x0, 4) | inferred |
| 119 | 0x4b50d0 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000376, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000376, 2), (const, 0x0, 2) | inferred |
| 120 | 0x4b50d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4b56f0, 1) |  | (ram, 0x4b56f0, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x4b50d8 | (unique, 0x24900, 2) = int_and((unique, 0x4d600, 2), (register, 0x40a8, 2)) | (unique, 0x24900, 2) | (unique, 0x4d600, 2), (register, 0x40a8, 2) | inferred |
| 122 | 0x4b50e4 | (unique, 0x24300, 4) = int_and((unique, 0x1000160a, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000160a, 4), (const, 0xffff, 4) | inferred |
| 123 | 0x4b50e4 | (unique, 0x1000160a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000160a, 4) | (unique, 0x48f00, 4) | inferred |
| 124 | 0x4b50ec | (unique, 0x10000461, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000461, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 125 | 0x4b50ec | (unique, 0x10000ba9, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x1008, 8)) | (unique, 0x10000ba9, 8) | (unique, 0x10000461, 8), (const, 0x1008, 8) | inferred |
| 126 | 0x4b50ec | (unique, 0x24100, 8) = ptradd((unique, 0x10000ba9, 8), (unique, 0x10001586, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000ba9, 8), (unique, 0x10001586, 8), (const, 0x8, 8) | inferred |
| 127 | 0x4b50f0 | (unique, 0x1000158e, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000158e, 8) | (unique, 0x24300, 4) | inferred |
| 128 | 0x4b50f0 | (unique, 0x10001596, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10001596, 8) | (unique, 0x24300, 4) | inferred |
| 129 | 0x4b50f8 | (unique, 0x10000591, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000591, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 130 | 0x4b50f8 | (unique, 0x10000bc1, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x1488, 8)) | (unique, 0x10000bc1, 8) | (unique, 0x10000591, 8), (const, 0x1488, 8) | inferred |
| 131 | 0x4b50f8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000bc1, 8), (unique, 0x1000158e, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000bc1, 8), (unique, 0x1000158e, 8), (const, 0x8, 8) | inferred |
| 132 | 0x4b5100 | (unique, 0x100005c1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100005c1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 133 | 0x4b5100 | (unique, 0x10000bd9, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x1b48, 8)) | (unique, 0x10000bd9, 8) | (unique, 0x100005c1, 8), (const, 0x1b48, 8) | inferred |
| 134 | 0x4b5100 | (unique, 0x24100, 8) = ptradd((unique, 0x10000bd9, 8), (unique, 0x10001596, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000bd9, 8), (unique, 0x10001596, 8), (const, 0x8, 8) | inferred |
| 135 | 0x4b5108 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x4b510c | (register, 0x40e0, 4) = copy((const, 0x1, 4)) | (register, 0x40e0, 4) | (const, 0x1, 4) | inferred |
| 137 | 0x4b5124 | branch((ram, 0x4b513c, 1)) |  | (ram, 0x4b513c, 1) | inferred |
| 138 | 0x4b5130 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 139 | 0x4b5134 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 140 | 0x4b5138 | (register, 0x4040, 4) = int_zext((unique, 0x10000e7b, 1)) | (register, 0x4040, 4) | (unique, 0x10000e7b, 1) | inferred |
| 141 | 0x4b513c | (register, 0x4040, 4) = phi((unique, 0x81f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x81f00, 4), (register, 0x4040, 4) | inferred |
| 142 | 0x4b513c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x78c00, 4) | inferred |
| 143 | 0x4b513c | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x22f00, 4) | inferred |
| 144 | 0x4b513c | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (unique, 0x10000e72, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (unique, 0x10000e72, 1) | inferred |
| 145 | 0x4b513c | (ram, 0xa76878, 4) = phi((ram, 0xa76878, 4), (unique, 0x10000e73, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (unique, 0x10000e73, 4) | inferred |
| 146 | 0x4b513c | (ram, 0xa7687c, 4) = phi((ram, 0xa7687c, 4), (unique, 0x10000e77, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (unique, 0x10000e77, 4) | inferred |
| 147 | 0x4b513c | (ram, 0xa76880, 1) = phi((unique, 0x74700, 1), (unique, 0x10000e7b, 1)) | (ram, 0xa76880, 1) | (unique, 0x74700, 1), (unique, 0x10000e7b, 1) | inferred |
| 148 | 0x4b514c | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 149 | 0x4b514c | if ((unique, 0x31500, 1)) goto (ram, 0x4b5168, 1) |  | (ram, 0x4b5168, 1), (unique, 0x31500, 1) | inferred |
| 150 | 0x4b5158 | (unique, 0x23d00, 4) = (register, 0x40e0, 4) + (ram, 0xa7687c, 4) | (unique, 0x23d00, 4) | (register, 0x40e0, 4), (ram, 0xa7687c, 4) | exact |
| 151 | 0x4b515c | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 152 | 0x4b5164 | branch((ram, 0x4b517c, 1)) |  | (ram, 0x4b517c, 1) | inferred |
| 153 | 0x4b5174 | (unique, 0x23d00, 4) = (ram, 0xa7687c, 4) + (ram, 0xa76878, 4) | (unique, 0x23d00, 4) | (ram, 0xa7687c, 4), (ram, 0xa76878, 4) | exact |
| 154 | 0x4b5178 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | exact |
| 155 | 0x4b517c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 156 | 0x4b517c | (unique, 0x6c000, 1) = int_notequal((ram, 0xa76878, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0xa76878, 4), (const, 0x0, 4) | inferred |
| 157 | 0x4b517c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 158 | 0x4b517c | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4048, 4), (ram, 0xa76878, 4)) | (unique, 0x6bf00, 4) | (register, 0x4048, 4), (ram, 0xa76878, 4) | inferred |
| 159 | 0x4b517c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 160 | 0x4b517c | (register, 0x4048, 4) = phi((unique, 0x78c00, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (unique, 0x78c00, 4), (unique, 0x23d00, 4) | inferred |
| 161 | 0x4b5180 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (ram, 0xa76878, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (ram, 0xa76878, 4) | inferred |
| 162 | 0x4b5180 | (unique, 0x55700, 4) = (register, 0x4048, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4048, 4), (unique, 0x55500, 4) | exact |
| 163 | 0x4b5184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 164 | 0x4b5194 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 165 | 0x4b5194 | (unique, 0x100011d6, 8) = ptradd((register, 0x4040, 8), (register, 0x4070, 8), (const, 0x28, 8)) | (unique, 0x100011d6, 8) | (register, 0x4040, 8), (register, 0x4070, 8), (const, 0x28, 8) | inferred |
| 166 | 0x4b5194 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100011d6, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100011d6, 8), (const, 0x18, 8) | inferred |
| 167 | 0x4b5198 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 168 | 0x4b519c | (unique, 0x23d00, 4) = (unique, 0x55700, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x55700, 4), (register, 0x4040, 4) | exact |
| 169 | 0x4b519c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 170 | 0x4b51a0 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 171 | 0x4b51a0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 172 | 0x4b51a0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 173 | 0x4b51a4 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 174 | 0x4b51a4 | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x16f, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x16f, 4) | inferred |
| 175 | 0x4b51a4 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x16f, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x16f, 4) | inferred |
| 176 | 0x4b51a4 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x16f, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x16f, 4) | inferred |
| 177 | 0x4b51a4 | (unique, 0x10000671, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000671, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 178 | 0x4b51a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000671, 8), (const, 0x4, 8) | inferred |
| 179 | 0x4b51a8 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 180 | 0x4b51a8 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 181 | 0x4b51ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x4b51ac | (unique, 0x100003e1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100003e1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 183 | 0x4b51ac | (unique, 0x10000bf1, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x1008, 8)) | (unique, 0x10000bf1, 8) | (unique, 0x100003e1, 8), (const, 0x1008, 8) | inferred |
| 184 | 0x4b51ac | (unique, 0xc200, 8) = ptradd((unique, 0x10000bf1, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bf1, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 185 | 0x4b51b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4b51b0 | if ((unique, 0x31600, 1)) goto (ram, 0x4b5244, 1) |  | (ram, 0x4b5244, 1), (unique, 0x31600, 1) | inferred |
| 187 | 0x4b51b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000eee, 8) | exact |
| 188 | 0x4b51b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 189 | 0x4b51b4 | (unique, 0x10000eee, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000eee, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4b51d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 191 | 0x4b51e0 | (register, 0x4000, 1) = (ram, 0x4b4e00, 8)((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x49a00, 4), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x4b4e00, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un... | inferred |
| 192 | 0x4b51e0 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x193, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x193, 4) | inferred |
| 193 | 0x4b51e0 | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x193, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x193, 4) | inferred |
| 194 | 0x4b51e0 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x193, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x193, 4) | inferred |
| 195 | 0x4b51e0 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x193, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x193, 4) | inferred |
| 196 | 0x4b51f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 197 | 0x4b51f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 198 | 0x4b5200 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 199 | 0x4b5200 | (unique, 0x100011f6, 8) = ptradd((register, 0x4040, 8), (register, 0x4070, 8), (const, 0x28, 8)) | (unique, 0x100011f6, 8) | (register, 0x4040, 8), (register, 0x4070, 8), (const, 0x28, 8) | inferred |
| 200 | 0x4b5200 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100011f6, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100011f6, 8), (const, 0x18, 8) | inferred |
| 201 | 0x4b5208 | (unique, 0x23d00, 4) = (unique, 0x55700, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x55700, 4), (register, 0x4040, 4) | exact |
| 202 | 0x4b5208 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 203 | 0x4b520c | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 204 | 0x4b520c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x1000120e, 8) | exact |
| 205 | 0x4b520c | (register, 0x40c0, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x40c0, 8) | (unique, 0x4a900, 2) | inferred |
| 206 | 0x4b520c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 207 | 0x4b520c | (unique, 0x1000120e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000120e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 208 | 0x4b5210 | (unique, 0x100002c1, 2) = int_right((unique, 0x4a900, 2), (const, 0xa, 8)) | (unique, 0x100002c1, 2) | (unique, 0x4a900, 2), (const, 0xa, 8) | inferred |
| 209 | 0x4b5210 | (register, 0x4040, 8) = int_zext((unique, 0x100002c1, 2)) | (register, 0x4040, 8) | (unique, 0x100002c1, 2) | inferred |
| 210 | 0x4b5210 | (register, 0x4040, 8) = int_zext((unique, 0x100002c1, 2)) | (register, 0x4040, 8) | (unique, 0x100002c1, 2) | inferred |
| 211 | 0x4b5218 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x4b5218 | (unique, 0x100003f1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100003f1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 213 | 0x4b5218 | (unique, 0x10000c09, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x1008, 8)) | (unique, 0x10000c09, 8) | (unique, 0x100003f1, 8), (const, 0x1008, 8) | inferred |
| 214 | 0x4b5218 | (unique, 0xc200, 8) = ptradd((unique, 0x10000c09, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c09, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 215 | 0x4b521c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 216 | 0x4b521c | if ((unique, 0x31600, 1)) goto (ram, 0x4b5238, 1) |  | (ram, 0x4b5238, 1), (unique, 0x31600, 1) | inferred |
| 217 | 0x4b5220 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 218 | 0x4b5220 | (unique, 0x100006a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x4b5220 | (unique, 0x10000efe, 8) = ptrsub((unique, 0x100006a1, 8), (const, 0x0, 8)) | (unique, 0x10000efe, 8) | (unique, 0x100006a1, 8), (const, 0x0, 8) | inferred |
| 220 | 0x4b5220 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000efe, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000efe, 8), (const, 0x5a, 8) | inferred |
| 221 | 0x4b5224 | (unique, 0x24300, 1) = int_and((unique, 0x1000160e, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x1000160e, 1), (const, 0xf8, 1) | inferred |
| 222 | 0x4b5224 | (unique, 0x1000160e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000160e, 1) | (unique, 0x4a100, 1) | inferred |
| 223 | 0x4b5228 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 224 | 0x4b522c | if ((register, 0x108, 1)) goto (ram, 0x4b5250, 1) |  | (ram, 0x4b5250, 1), (register, 0x108, 1) | inferred |
| 225 | 0x4b5234 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff5c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x0, 1) | inferred |
| 226 | 0x4b5234 | if ((unique, 0x31500, 1)) goto (ram, 0x4b5250, 1) |  | (ram, 0x4b5250, 1), (unique, 0x31500, 1) | inferred |
| 227 | 0x4b5248 | (unique, 0x10000e71, 1) = int_slessequal((unique, 0x1000161f, 4), (register, 0x40e0, 4)) | (unique, 0x10000e71, 1) | (unique, 0x1000161f, 4), (register, 0x40e0, 4) | inferred |
| 228 | 0x4b5248 | if ((unique, 0x10000e71, 1)) goto (ram, 0x4b5128, 1) |  | (ram, 0x4b5128, 1), (unique, 0x10000e71, 1) | inferred |
| 229 | 0x4b5248 | (unique, 0x10000e72, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (unique, 0x10000e72, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (st... | inferred |
| 230 | 0x4b5248 | (unique, 0x10000e73, 4) = phi((ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4)) | (unique, 0x10000e73, 4) | (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0... | inferred |
| 231 | 0x4b5248 | (unique, 0x10000e77, 4) = phi((ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4)) | (unique, 0x10000e77, 4) | (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0... | inferred |
| 232 | 0x4b5248 | (unique, 0x10000e7b, 1) = phi((ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1)) | (unique, 0x10000e7b, 1) | (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0... | inferred |
| 233 | 0x4b5248 | (unique, 0x1000161f, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000161f, 4) | (unique, 0x24300, 4) | inferred |
| 234 | 0x4b5254 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x4b5254 | (unique, 0x100004d1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100004d1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 236 | 0x4b5254 | (unique, 0x10000c21, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x1248, 8)) | (unique, 0x10000c21, 8) | (unique, 0x100004d1, 8), (const, 0x1248, 8) | inferred |
| 237 | 0x4b5254 | (unique, 0xc200, 8) = ptradd((unique, 0x10000c21, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c21, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 238 | 0x4b5258 | (register, 0x4048, 8) = int_and((register, 0x40c0, 8), (const, 0x3ff, 8)) | (register, 0x4048, 8) | (register, 0x40c0, 8), (const, 0x3ff, 8) | inferred |
| 239 | 0x4b5264 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10001236, 8) | exact |
| 240 | 0x4b5264 | (unique, 0x10001226, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x10001226, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 241 | 0x4b5264 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001226, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001226, 8), (const, 0x4, 8) | inferred |
| 242 | 0x4b5264 | (unique, 0x10001236, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10001236, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 243 | 0x4b5268 | (unique, 0x9700, 4) = int_and((unique, 0x1000160f, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x1000160f, 4), (const, 0xffff, 4) | inferred |
| 244 | 0x4b5268 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x9700, 4) | inferred |
| 245 | 0x4b5268 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 246 | 0x4b5268 | (unique, 0x1000160f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000160f, 4) | (unique, 0x48f00, 4) | inferred |
| 247 | 0x4b526c | if ((register, 0x108, 1)) goto (ram, 0x4b5288, 1) |  | (ram, 0x4b5288, 1), (register, 0x108, 1) | inferred |
| 248 | 0x4b5274 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 249 | 0x4b5274 | (unique, 0x10001246, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x10001246, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 250 | 0x4b5274 | (unique, 0x1000124e, 8) = ptrsub((unique, 0x10001246, 8), (const, 0x4, 8)) | (unique, 0x1000124e, 8) | (unique, 0x10001246, 8), (const, 0x4, 8) | inferred |
| 251 | 0x4b5274 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000124e, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000124e, 8), (const, 0x2, 8) | inferred |
| 252 | 0x4b527c | (unique, 0x7f00, 4) = int_right((unique, 0x10001613, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x10001613, 4), (const, 0x10, 4) | inferred |
| 253 | 0x4b527c | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x7f00, 4) | inferred |
| 254 | 0x4b527c | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 255 | 0x4b527c | (unique, 0x10001613, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001613, 4) | (unique, 0x48f00, 4) | inferred |
| 256 | 0x4b5284 | branch((ram, 0x4b5290, 1)) |  | (ram, 0x4b5290, 1) | inferred |
| 257 | 0x4b528c | (unique, 0x100003a7, 1) = copy((const, 0x0, 1)) | (unique, 0x100003a7, 1) | (const, 0x0, 1) | inferred |
| 258 | 0x4b5290 | (unique, 0x100003a6, 1) = phi((register, 0x108, 1), (unique, 0x100003a7, 1)) | (unique, 0x100003a6, 1) | (register, 0x108, 1), (unique, 0x100003a7, 1) | inferred |
| 259 | 0x4b52a0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10001617, 8) | exact |
| 260 | 0x4b52a0 | (unique, 0x10001266, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x10001266, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 261 | 0x4b52a0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10001266, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001266, 8), (const, 0xb, 8) | inferred |
| 262 | 0x4b52a0 | (unique, 0x10001617, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10001617, 8) | (unique, 0xcb00, 8) | inferred |
| 263 | 0x4b52a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x4b52a8 | (unique, 0x100006b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100006b9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 265 | 0x4b52a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006b9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b9, 8), (const, 0x4, 8) | inferred |
| 266 | 0x4b52b8 | (register, 0x4078, 2) = copy((const, 0x38, 2)) | (register, 0x4078, 2) | (const, 0x38, 2) | inferred |
| 267 | 0x4b52bc | if ((unique, 0x100003a9, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100003a9, 1) | inferred |
| 268 | 0x4b52bc | (unique, 0x100003a9, 1) = bool_negate((unique, 0x100003a6, 1)) | (unique, 0x100003a9, 1) | (unique, 0x100003a6, 1) | inferred |
| 269 | 0x4b52bc | (unique, 0x3b200, 2) = phi((register, 0x4078, 2), (unique, 0x3b200, 2)) | (unique, 0x3b200, 2) | (register, 0x4078, 2), (unique, 0x3b200, 2) | inferred |
| 270 | 0x4b52bc | (unique, 0x3b200, 2) = copy((const, 0x7, 2)) | (unique, 0x3b200, 2) | (const, 0x7, 2) | inferred |
| 271 | 0x4b52c8 | (register, 0x108, 1) = int_equal((unique, 0x7e800, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x7e800, 2), (const, 0x0, 2) | inferred |
| 272 | 0x4b52c8 | (unique, 0x7e800, 2) = int_and((unique, 0x4d600, 2), (unique, 0x3b200, 2)) | (unique, 0x7e800, 2) | (unique, 0x4d600, 2), (unique, 0x3b200, 2) | inferred |
| 273 | 0x4b52ec | (register, 0x4000, 1) = (ram, 0x4b47e0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x108, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x4b47e0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 274 | 0x4b52ec | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x978, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x978, 4) | inferred |
| 275 | 0x4b52ec | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x978, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x978, 4) | inferred |
| 276 | 0x4b52ec | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x978, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x978, 4) | inferred |
| 277 | 0x4b52ec | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x978, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x978, 4) | inferred |
| 278 | 0x4b52f0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000036f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000036f, 1), (const, 0x0, 1) | inferred |
| 279 | 0x4b52f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b533c, 1) |  | (ram, 0x4b533c, 1), (unique, 0x30c00, 1) | inferred |
| 280 | 0x4b52f0 | (unique, 0x1000036f, 1) = int_and((register, 0x4000, 1), (const, 0x1, 1)) | (unique, 0x1000036f, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 281 | 0x4b52f4 | if ((register, 0x4000, 1)) goto (ram, 0x4b533c, 1) |  | (ram, 0x4b533c, 1), (register, 0x4000, 1) | inferred |
| 282 | 0x4b52fc | (register, 0x4040, 2) = copy((const, 0x7, 2)) | (register, 0x4040, 2) | (const, 0x7, 2) | inferred |
| 283 | 0x4b5304 | if ((unique, 0x100003ac, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100003ac, 1) | inferred |
| 284 | 0x4b5304 | (unique, 0x3b200, 2) = phi((register, 0x4040, 2), (unique, 0x3b200, 2)) | (unique, 0x3b200, 2) | (register, 0x4040, 2), (unique, 0x3b200, 2) | inferred |
| 285 | 0x4b5304 | (unique, 0x3b200, 2) = copy((const, 0x38, 2)) | (unique, 0x3b200, 2) | (const, 0x38, 2) | inferred |
| 286 | 0x4b5304 | (unique, 0x100003ac, 1) = bool_negate((unique, 0x100003a6, 1)) | (unique, 0x100003ac, 1) | (unique, 0x100003a6, 1) | inferred |
| 287 | 0x4b530c | (unique, 0x24900, 2) = int_and((unique, 0x4d600, 2), (unique, 0x3b200, 2)) | (unique, 0x24900, 2) | (unique, 0x4d600, 2), (unique, 0x3b200, 2) | inferred |
| 288 | 0x4b5334 | if ((unique, 0x1000157a, 1)) goto (ram, 0x4b5244, 1) |  | (ram, 0x4b5244, 1), (unique, 0x1000157a, 1) | inferred |
| 289 | 0x4b5334 | (unique, 0x1000039c, 1) = int_notequal((unique, 0x24900, 2), (const, 0x0, 2)) | (unique, 0x1000039c, 1) | (unique, 0x24900, 2), (const, 0x0, 2) | inferred |
| 290 | 0x4b5334 | (unique, 0x1000039d, 1) = int_notequal((unique, 0x24900, 2), (const, 0x0, 2)) | (unique, 0x1000039d, 1) | (unique, 0x24900, 2), (const, 0x0, 2) | inferred |
| 291 | 0x4b5334 | (unique, 0x1000157a, 1) = bool_or((unique, 0x1000039c, 1), (unique, 0x1000039d, 1)) | (unique, 0x1000157a, 1) | (unique, 0x1000039c, 1), (unique, 0x1000039d, 1) | inferred |
| 292 | 0x4b5360 | (unique, 0x31500, 1) = int_notequal((unique, 0x100003cf, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x100003cf, 2), (const, 0x0, 2) | inferred |
| 293 | 0x4b5360 | if ((unique, 0x31500, 1)) goto (ram, 0x4b56f0, 1) |  | (ram, 0x4b56f0, 1), (unique, 0x31500, 1) | inferred |
| 294 | 0x4b5368 | (register, 0x4058, 8) = int_zext((unique, 0x100003c4, 4)) | (register, 0x4058, 8) | (unique, 0x100003c4, 4) | inferred |
| 295 | 0x4b5368 | (unique, 0x100003c4, 4) = int_right((unique, 0x10001623, 4), (const, 0x10, 8)) | (unique, 0x100003c4, 4) | (unique, 0x10001623, 4), (const, 0x10, 8) | inferred |
| 296 | 0x4b5368 | (unique, 0x10001623, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001623, 4) | (unique, 0x48f00, 4) | inferred |
| 297 | 0x4b5374 | (unique, 0x24300, 4) = int_and((unique, 0x10001627, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10001627, 4), (const, 0xffff, 4) | inferred |
| 298 | 0x4b5374 | (unique, 0x10001627, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001627, 4) | (unique, 0x48f00, 4) | inferred |
| 299 | 0x4b537c | (unique, 0xa900, 8) = int_and((register, 0x4068, 8), (const, 0xffff, 8)) | (unique, 0xa900, 8) | (register, 0x4068, 8), (const, 0xffff, 8) | inferred |
| 300 | 0x4b5384 | (unique, 0x1000159e, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000159e, 8) | (unique, 0x24300, 4) | inferred |
| 301 | 0x4b5384 | (unique, 0x100015a6, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x100015a6, 8) | (unique, 0x24300, 4) | inferred |
| 302 | 0x4b5388 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 303 | 0x4b538c | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 304 | 0x4b5394 | (unique, 0x10000401, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000401, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 305 | 0x4b5394 | (unique, 0x10000c39, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x1008, 8)) | (unique, 0x10000c39, 8) | (unique, 0x10000401, 8), (const, 0x1008, 8) | inferred |
| 306 | 0x4b5394 | (unique, 0x24100, 8) = ptradd((unique, 0x10000c39, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000c39, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 307 | 0x4b5398 | (unique, 0x100005a1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100005a1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 308 | 0x4b5398 | (unique, 0x10000c51, 8) = ptrsub((unique, 0x100005a1, 8), (const, 0x1488, 8)) | (unique, 0x10000c51, 8) | (unique, 0x100005a1, 8), (const, 0x1488, 8) | inferred |
| 309 | 0x4b5398 | (unique, 0x24100, 8) = ptradd((unique, 0x10000c51, 8), (unique, 0x1000159e, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000c51, 8), (unique, 0x1000159e, 8), (const, 0x8, 8) | inferred |
| 310 | 0x4b539c | (unique, 0x100005d1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100005d1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 311 | 0x4b539c | (unique, 0x10000c69, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x1b48, 8)) | (unique, 0x10000c69, 8) | (unique, 0x100005d1, 8), (const, 0x1b48, 8) | inferred |
| 312 | 0x4b539c | (unique, 0x24100, 8) = ptradd((unique, 0x10000c69, 8), (unique, 0x100015a6, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000c69, 8), (unique, 0x100015a6, 8), (const, 0x8, 8) | inferred |
| 313 | 0x4b53a8 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x78c00, 4) | inferred |
| 314 | 0x4b53a8 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 315 | 0x4b53a8 | (ram, 0xa76878, 4) = phi((unique, 0x10000e73, 4), (ram, 0xa76878, 4)) | (ram, 0xa76878, 4) | (unique, 0x10000e73, 4), (ram, 0xa76878, 4) | inferred |
| 316 | 0x4b53a8 | (ram, 0xa7687c, 4) = phi((unique, 0x10000e77, 4), (ram, 0xa7687c, 4)) | (ram, 0xa7687c, 4) | (unique, 0x10000e77, 4), (ram, 0xa7687c, 4) | inferred |
| 317 | 0x4b53a8 | (ram, 0xa76880, 1) = phi((unique, 0x10000e7b, 1), (ram, 0xa76880, 1)) | (ram, 0xa76880, 1) | (unique, 0x10000e7b, 1), (ram, 0xa76880, 1) | inferred |
| 318 | 0x4b53c0 | (unique, 0x31500, 1) = int_equal((ram, 0xa76880, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76880, 1), (const, 0x0, 1) | inferred |
| 319 | 0x4b53c0 | if ((unique, 0x31500, 1)) goto (ram, 0x4b53d8, 1) |  | (ram, 0x4b53d8, 1), (unique, 0x31500, 1) | inferred |
| 320 | 0x4b53cc | (unique, 0x23d00, 4) = (register, 0x40d0, 4) + (ram, 0xa7687c, 4) | (unique, 0x23d00, 4) | (register, 0x40d0, 4), (ram, 0xa7687c, 4) | exact |
| 321 | 0x4b53d4 | branch((ram, 0x4b53ec, 1)) |  | (ram, 0x4b53ec, 1) | inferred |
| 322 | 0x4b53e4 | (unique, 0x23d00, 4) = (ram, 0xa7687c, 4) + (ram, 0xa76878, 4) | (unique, 0x23d00, 4) | (ram, 0xa7687c, 4), (ram, 0xa76878, 4) | exact |
| 323 | 0x4b53e8 | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (unique, 0x23d00, 4) | exact |
| 324 | 0x4b53ec | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 325 | 0x4b53ec | (unique, 0x6c000, 1) = int_notequal((ram, 0xa76878, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0xa76878, 4), (const, 0x0, 4) | inferred |
| 326 | 0x4b53ec | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 327 | 0x4b53ec | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4040, 4), (ram, 0xa76878, 4)) | (unique, 0x6bf00, 4) | (register, 0x4040, 4), (ram, 0xa76878, 4) | inferred |
| 328 | 0x4b53ec | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 329 | 0x4b53ec | (register, 0x4040, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 330 | 0x4b53f0 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (ram, 0xa76878, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (ram, 0xa76878, 4) | inferred |
| 331 | 0x4b53f0 | (unique, 0x55700, 4) = (register, 0x4040, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4040, 4), (unique, 0x55500, 4) | exact |
| 332 | 0x4b53f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 333 | 0x4b53f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 334 | 0x4b5404 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 335 | 0x4b5404 | (unique, 0x1000127e, 8) = ptradd((register, 0x4040, 8), (register, 0x4070, 8), (const, 0x28, 8)) | (unique, 0x1000127e, 8) | (register, 0x4040, 8), (register, 0x4070, 8), (const, 0x28, 8) | inferred |
| 336 | 0x4b5404 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000127e, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000127e, 8), (const, 0x18, 8) | inferred |
| 337 | 0x4b5408 | (unique, 0x23d00, 4) = (unique, 0x55700, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x55700, 4), (register, 0x4040, 4) | exact |
| 338 | 0x4b5408 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 339 | 0x4b540c | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 340 | 0x4b540c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 341 | 0x4b540c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 342 | 0x4b5410 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 343 | 0x4b5410 | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x260, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x260, 4) | inferred |
| 344 | 0x4b5410 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x260, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x260, 4) | inferred |
| 345 | 0x4b5410 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x260, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x260, 4) | inferred |
| 346 | 0x4b5410 | (unique, 0x100006e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100006e1, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 347 | 0x4b5410 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006e1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e1, 8), (const, 0x4, 8) | inferred |
| 348 | 0x4b5414 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 349 | 0x4b5414 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 350 | 0x4b5418 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 351 | 0x4b5418 | (unique, 0x10000411, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000411, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 352 | 0x4b5418 | (unique, 0x10000c81, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x1008, 8)) | (unique, 0x10000c81, 8) | (unique, 0x10000411, 8), (const, 0x1008, 8) | inferred |
| 353 | 0x4b5418 | (unique, 0xc200, 8) = ptradd((unique, 0x10000c81, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c81, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 354 | 0x4b541c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 355 | 0x4b541c | if ((unique, 0x31600, 1)) goto (ram, 0x4b5544, 1) |  | (ram, 0x4b5544, 1), (unique, 0x31600, 1) | inferred |
| 356 | 0x4b5420 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000f46, 8) | exact |
| 357 | 0x4b5420 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 358 | 0x4b5420 | (unique, 0x10000f46, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000f46, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x4b543c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 360 | 0x4b544c | (ram, 0x4b4e00, 8)((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x49a00, 4), (unique, 0x23700, 8)) |  | (ram, 0x4b4e00, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un... | inferred |
| 361 | 0x4b544c | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x284, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x284, 4) | inferred |
| 362 | 0x4b544c | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x284, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x284, 4) | inferred |
| 363 | 0x4b544c | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x284, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x284, 4) | inferred |
| 364 | 0x4b5458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 365 | 0x4b545c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 366 | 0x4b5468 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 367 | 0x4b5468 | (unique, 0x1000129e, 8) = ptradd((register, 0x4040, 8), (register, 0x4070, 8), (const, 0x28, 8)) | (unique, 0x1000129e, 8) | (register, 0x4040, 8), (register, 0x4070, 8), (const, 0x28, 8) | inferred |
| 368 | 0x4b5468 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000129e, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000129e, 8), (const, 0x18, 8) | inferred |
| 369 | 0x4b546c | (unique, 0x23d00, 4) = (unique, 0x55700, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x55700, 4), (register, 0x4040, 4) | exact |
| 370 | 0x4b546c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 371 | 0x4b5470 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 372 | 0x4b5470 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100012b6, 8) | exact |
| 373 | 0x4b5470 | (register, 0x40c0, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x40c0, 8) | (unique, 0x4a900, 2) | inferred |
| 374 | 0x4b5470 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 375 | 0x4b5470 | (unique, 0x100012b6, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100012b6, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 376 | 0x4b5474 | (unique, 0x100002eb, 2) = int_right((unique, 0x4a900, 2), (const, 0xa, 8)) | (unique, 0x100002eb, 2) | (unique, 0x4a900, 2), (const, 0xa, 8) | inferred |
| 377 | 0x4b5474 | (register, 0x4040, 8) = int_zext((unique, 0x100002eb, 2)) | (register, 0x4040, 8) | (unique, 0x100002eb, 2) | inferred |
| 378 | 0x4b5474 | (register, 0x4040, 8) = int_zext((unique, 0x100002eb, 2)) | (register, 0x4040, 8) | (unique, 0x100002eb, 2) | inferred |
| 379 | 0x4b547c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 380 | 0x4b547c | (unique, 0x10000471, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000471, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 381 | 0x4b547c | (unique, 0x10000c99, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x1008, 8)) | (unique, 0x10000c99, 8) | (unique, 0x10000471, 8), (const, 0x1008, 8) | inferred |
| 382 | 0x4b547c | (unique, 0xc200, 8) = ptradd((unique, 0x10000c99, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c99, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 383 | 0x4b5480 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 384 | 0x4b5480 | if ((unique, 0x31600, 1)) goto (ram, 0x4b54cc, 1) |  | (ram, 0x4b54cc, 1), (unique, 0x31600, 1) | inferred |
| 385 | 0x4b5484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x4b5484 | (unique, 0x100004f1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100004f1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 387 | 0x4b5484 | (unique, 0x10000cb1, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x1248, 8)) | (unique, 0x10000cb1, 8) | (unique, 0x100004f1, 8), (const, 0x1248, 8) | inferred |
| 388 | 0x4b5484 | (unique, 0xc200, 8) = ptradd((unique, 0x10000cb1, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000cb1, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 389 | 0x4b5488 | (register, 0x4048, 8) = int_and((register, 0x40c0, 8), (const, 0x3ff, 8)) | (register, 0x4048, 8) | (register, 0x40c0, 8), (const, 0x3ff, 8) | inferred |
| 390 | 0x4b549c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100012d6, 8) | exact |
| 391 | 0x4b549c | (unique, 0x100012c6, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x100012c6, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 392 | 0x4b549c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100012c6, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100012c6, 8), (const, 0x4, 8) | inferred |
| 393 | 0x4b549c | (unique, 0x100012d6, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100012d6, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 394 | 0x4b54a8 | (unique, 0x9700, 4) = int_and((unique, 0x1000162b, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x1000162b, 4), (const, 0xffff, 4) | inferred |
| 395 | 0x4b54a8 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x9700, 4) | inferred |
| 396 | 0x4b54a8 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 397 | 0x4b54a8 | (unique, 0x1000162b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000162b, 4) | (unique, 0x48f00, 4) | inferred |
| 398 | 0x4b54ac | if ((register, 0x108, 1)) goto (ram, 0x4b54d4, 1) |  | (ram, 0x4b54d4, 1), (register, 0x108, 1) | inferred |
| 399 | 0x4b54b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 400 | 0x4b54b0 | (unique, 0x1000130e, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x1000130e, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 401 | 0x4b54b0 | (unique, 0x10001316, 8) = ptrsub((unique, 0x1000130e, 8), (const, 0x4, 8)) | (unique, 0x10001316, 8) | (unique, 0x1000130e, 8), (const, 0x4, 8) | inferred |
| 402 | 0x4b54b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001316, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001316, 8), (const, 0x2, 8) | inferred |
| 403 | 0x4b54b4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10001637, 8) | exact |
| 404 | 0x4b54b4 | (unique, 0x10001326, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x10001326, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 405 | 0x4b54b4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10001326, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001326, 8), (const, 0xb, 8) | inferred |
| 406 | 0x4b54b4 | (unique, 0x10001637, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10001637, 8) | (unique, 0xcb00, 8) | inferred |
| 407 | 0x4b54bc | (unique, 0x7f00, 4) = int_right((unique, 0x1000163f, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x1000163f, 4), (const, 0x10, 4) | inferred |
| 408 | 0x4b54bc | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x7f00, 4) | inferred |
| 409 | 0x4b54bc | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 410 | 0x4b54bc | (unique, 0x1000163f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000163f, 4) | (unique, 0x48f00, 4) | inferred |
| 411 | 0x4b54c0 | if ((register, 0x108, 1)) goto (ram, 0x4b54dc, 1) |  | (ram, 0x4b54dc, 1), (register, 0x108, 1) | inferred |
| 412 | 0x4b54c4 | (unique, 0x24300, 2) = int_and((unique, 0x4d600, 2), (const, 0x38, 2)) | (unique, 0x24300, 2) | (unique, 0x4d600, 2), (const, 0x38, 2) | inferred |
| 413 | 0x4b54c8 | branch((ram, 0x4b54e0, 1)) |  | (ram, 0x4b54e0, 1) | inferred |
| 414 | 0x4b54d4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000162f, 8) | exact |
| 415 | 0x4b54d4 | (unique, 0x10001336, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x10001336, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 416 | 0x4b54d4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10001336, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001336, 8), (const, 0xb, 8) | inferred |
| 417 | 0x4b54d4 | (unique, 0x1000162f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000162f, 8) | (unique, 0xcb00, 8) | inferred |
| 418 | 0x4b54dc | (unique, 0x4d600, 2) = phi((unique, 0x4d600, 2), (unique, 0x4d600, 2)) | (unique, 0x4d600, 2) | (unique, 0x4d600, 2), (unique, 0x4d600, 2) | inferred |
| 419 | 0x4b54dc | (unique, 0x24300, 2) = int_and((unique, 0x4d600, 2), (const, 0x7, 2)) | (unique, 0x24300, 2) | (unique, 0x4d600, 2), (const, 0x7, 2) | inferred |
| 420 | 0x4b54e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000729, 8) | exact |
| 421 | 0x4b54e0 | (register, 0x4040, 2) = phi((unique, 0x24300, 2), (unique, 0x24300, 2)) | (register, 0x4040, 2) | (unique, 0x24300, 2), (unique, 0x24300, 2) | inferred |
| 422 | 0x4b54e0 | (unique, 0x10000719, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000719, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 423 | 0x4b54e0 | (unique, 0x10000729, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000729, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 424 | 0x4b54e0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000719, 8), (const, 0x4, 8) | inferred |
| 425 | 0x4b54e4 | (unique, 0x9700, 4) = int_and((unique, 0x10001643, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x10001643, 4), (const, 0xffff, 4) | inferred |
| 426 | 0x4b54e4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x9700, 4) | inferred |
| 427 | 0x4b54e4 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 428 | 0x4b54e4 | (unique, 0x10001643, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001643, 4) | (unique, 0x48f00, 4) | inferred |
| 429 | 0x4b54e8 | if ((register, 0x108, 1)) goto (ram, 0x4b54f8, 1) |  | (ram, 0x4b54f8, 1), (register, 0x108, 1) | inferred |
| 430 | 0x4b54ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 431 | 0x4b54ec | (unique, 0x10000731, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000731, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 432 | 0x4b54ec | (unique, 0x10000f66, 8) = ptrsub((unique, 0x10000731, 8), (const, 0x4, 8)) | (unique, 0x10000f66, 8) | (unique, 0x10000731, 8), (const, 0x4, 8) | inferred |
| 433 | 0x4b54ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000f66, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000f66, 8), (const, 0x2, 8) | inferred |
| 434 | 0x4b54f0 | (unique, 0x7f00, 4) = int_right((unique, 0x10001647, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x10001647, 4), (const, 0x10, 4) | inferred |
| 435 | 0x4b54f0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x7f00, 4) | inferred |
| 436 | 0x4b54f0 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 437 | 0x4b54f0 | (unique, 0x10001647, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001647, 4) | (unique, 0x48f00, 4) | inferred |
| 438 | 0x4b54f4 | if ((register, 0x108, 1)) goto (ram, 0x4b5544, 1) |  | (ram, 0x4b5544, 1), (register, 0x108, 1) | inferred |
| 439 | 0x4b54f8 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4040, 2), (const, 0x0, 2) | inferred |
| 440 | 0x4b54f8 | if ((unique, 0x31500, 1)) goto (ram, 0x4b5544, 1) |  | (ram, 0x4b5544, 1), (unique, 0x31500, 1) | inferred |
| 441 | 0x4b54fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 442 | 0x4b54fc | (unique, 0x10000741, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000741, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 443 | 0x4b54fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000741, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000741, 8), (const, 0x4, 8) | inferred |
| 444 | 0x4b5500 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 445 | 0x4b5500 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 446 | 0x4b5504 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 447 | 0x4b5504 | (unique, 0x10000421, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000421, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 448 | 0x4b5504 | (unique, 0x10000cc9, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x1008, 8)) | (unique, 0x10000cc9, 8) | (unique, 0x10000421, 8), (const, 0x1008, 8) | inferred |
| 449 | 0x4b5504 | (unique, 0xc200, 8) = ptradd((unique, 0x10000cc9, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000cc9, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 450 | 0x4b5508 | (register, 0x4050, 8) = int_zext((unique, 0x100002fd, 4)) | (register, 0x4050, 8) | (unique, 0x100002fd, 4) | inferred |
| 451 | 0x4b5508 | (unique, 0x100002fd, 4) = int_right((unique, 0x1000164b, 4), (const, 0x10, 8)) | (unique, 0x100002fd, 4) | (unique, 0x1000164b, 4), (const, 0x10, 8) | inferred |
| 452 | 0x4b5508 | (unique, 0x1000164b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000164b, 4) | (unique, 0x48f00, 4) | inferred |
| 453 | 0x4b5514 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000164f, 8) | exact |
| 454 | 0x4b5514 | (unique, 0x10001356, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10001356, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 455 | 0x4b5514 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001356, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001356, 8), (const, 0x20, 8) | inferred |
| 456 | 0x4b5514 | (unique, 0x1000164f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000164f, 8) | (unique, 0xbe00, 8) | inferred |
| 457 | 0x4b551c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000382, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000382, 2), (const, 0x0, 2) | inferred |
| 458 | 0x4b551c | if ((unique, 0x30c00, 1)) goto (ram, 0x4b56fc, 1) |  | (ram, 0x4b56fc, 1), (unique, 0x30c00, 1) | inferred |
| 459 | 0x4b551c | (unique, 0x10000380, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x10000380, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 460 | 0x4b551c | (unique, 0x10000382, 2) = int_and((unique, 0x10000380, 2), (const, 0x1, 2)) | (unique, 0x10000382, 2) | (unique, 0x10000380, 2), (const, 0x1, 2) | inferred |
| 461 | 0x4b551c | (unique, 0x100015d2, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100015d2, 4) | (unique, 0x48f00, 4) | inferred |
| 462 | 0x4b5528 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 463 | 0x4b5538 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10001657, 8) | exact |
| 464 | 0x4b5538 | (unique, 0x1000136e, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x1000136e, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 465 | 0x4b5538 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000136e, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000136e, 8), (const, 0x20, 8) | inferred |
| 466 | 0x4b5538 | (unique, 0x10001657, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10001657, 8) | (unique, 0xbe00, 8) | inferred |
| 467 | 0x4b5540 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000386, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000386, 2), (const, 0x0, 2) | inferred |
| 468 | 0x4b5540 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b56fc, 1) |  | (ram, 0x4b56fc, 1), (unique, 0x30c00, 1) | inferred |
| 469 | 0x4b5540 | (unique, 0x10000384, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x10000384, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 470 | 0x4b5540 | (unique, 0x10000386, 2) = int_and((unique, 0x10000384, 2), (const, 0x1, 2)) | (unique, 0x10000386, 2) | (unique, 0x10000384, 2), (const, 0x1, 2) | inferred |
| 471 | 0x4b5540 | (unique, 0x100015d6, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100015d6, 4) | (unique, 0x48f00, 4) | inferred |
| 472 | 0x4b5544 | (ram, 0xa76878, 4) = phi((ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0... | inferred |
| 473 | 0x4b5544 | (ram, 0xa7687c, 4) = phi((ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0... | inferred |
| 474 | 0x4b5544 | (ram, 0xa76880, 1) = phi((ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0... | inferred |
| 475 | 0x4b5548 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 476 | 0x4b554c | (unique, 0x78c00, 4) = (register, 0x40b8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | exact |
| 477 | 0x4b5554 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x1000165f, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x1000165f, 4) | inferred |
| 478 | 0x4b5554 | if ((unique, 0x2400, 1)) goto (ram, 0x4b53a8, 1) |  | (ram, 0x4b53a8, 1), (unique, 0x2400, 1) | inferred |
| 479 | 0x4b5554 | (unique, 0x1000165f, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000165f, 4) | (unique, 0x24300, 4) | inferred |
| 480 | 0x4b555c | (unique, 0x31500, 1) = int_notequal((unique, 0x100003c8, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x100003c8, 2), (const, 0x0, 2) | inferred |
| 481 | 0x4b555c | if ((unique, 0x31500, 1)) goto (ram, 0x4b56f0, 1) |  | (ram, 0x4b56f0, 1), (unique, 0x31500, 1) | inferred |
| 482 | 0x4b556c | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 483 | 0x4b5570 | (unique, 0x24300, 4) = int_and((unique, 0x10001663, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10001663, 4), (const, 0xffff, 4) | inferred |
| 484 | 0x4b5570 | (unique, 0x10001663, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001663, 4) | (unique, 0x48f00, 4) | inferred |
| 485 | 0x4b5574 | (unique, 0x100015ae, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x100015ae, 8) | (unique, 0x24300, 4) | inferred |
| 486 | 0x4b5574 | (unique, 0x100015b6, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x100015b6, 8) | (unique, 0x24300, 4) | inferred |
| 487 | 0x4b5578 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 488 | 0x4b5580 | (unique, 0x100005b1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100005b1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 489 | 0x4b5580 | (unique, 0x10000ce1, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x1488, 8)) | (unique, 0x10000ce1, 8) | (unique, 0x100005b1, 8), (const, 0x1488, 8) | inferred |
| 490 | 0x4b5580 | (unique, 0x24100, 8) = ptradd((unique, 0x10000ce1, 8), (unique, 0x100015ae, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000ce1, 8), (unique, 0x100015ae, 8), (const, 0x8, 8) | inferred |
| 491 | 0x4b5584 | (unique, 0x100005e1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100005e1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 492 | 0x4b5584 | (unique, 0x10000cf9, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x1b48, 8)) | (unique, 0x10000cf9, 8) | (unique, 0x100005e1, 8), (const, 0x1b48, 8) | inferred |
| 493 | 0x4b5584 | (unique, 0x24100, 8) = ptradd((unique, 0x10000cf9, 8), (unique, 0x100015b6, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000cf9, 8), (unique, 0x100015b6, 8), (const, 0x8, 8) | inferred |
| 494 | 0x4b558c | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x78c00, 4) | inferred |
| 495 | 0x4b558c | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 496 | 0x4b558c | (ram, 0xa76878, 4) = phi((ram, 0xa76878, 4), (ram, 0xa76878, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (ram, 0xa76878, 4) | inferred |
| 497 | 0x4b558c | (ram, 0xa7687c, 4) = phi((ram, 0xa7687c, 4), (ram, 0xa7687c, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (ram, 0xa7687c, 4) | inferred |
| 498 | 0x4b558c | (ram, 0xa76880, 1) = phi((ram, 0xa76880, 1), (ram, 0xa76880, 1)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (ram, 0xa76880, 1) | inferred |
| 499 | 0x4b55a4 | (unique, 0x31500, 1) = int_equal((ram, 0xa76880, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76880, 1), (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 99 | **Edges:** 152

```mermaid
flowchart TD
    BB0["Block 0\n0x4b4fa8\n0x4b4ff0"]
    BB1["Block 1\n0x4b5b0c\n0x4b5b38"]
    BB2["Block 2\n0x4b4ff4\n0x4b5000"]
    BB3["Block 3\n0x4b5b0c\n0x4b5b38"]
    BB4["Block 4\n0x4b5004\n0x4b5014"]
    BB5["Block 5\n0x4b5b0c\n0x4b5b38"]
    BB6["Block 6\n0x4b5018\n0x4b5050"]
    BB7["Block 7\n0x4b5054\n0x4b5068"]
    BB8["Block 8\n0x4b5068\n0x4b5068"]
    BB9["Block 9\n0x4b506c\n0x4b509c"]
    BB10["Block 10\n0x4b509c\n0x4b509c"]
    BB11["Block 11\n0x4b509c\n0x4b50d0"]
    BB12["Block 12\n0x4b50d4\n0x4b5124"]
    BB13["Block 13\n0x4b513c\n0x4b514c"]
    BB14["Block 14\n0x4b5168\n0x4b5178"]
    BB15["Block 15\n0x4b5150\n0x4b5164"]
    BB16["Block 16\n0x4b517c\n0x4b517c"]
    BB17["Block 17\n0x4b517c\n0x4b517c"]
    BB18["Block 18\n0x4b517c\n0x4b51b0"]
    BB19["Block 19\n0x4b51b4\n0x4b521c"]
    BB20["Block 20\n0x4b5220\n0x4b522c"]
    BB21["Block 21\n0x4b5230\n0x4b5234"]
    BB22["Block 22\n0x4b5250\n0x4b526c"]
    BB23["Block 23\n0x4b5288\n0x4b528c"]
    BB24["Block 24\n0x4b5270\n0x4b5284"]
    BB25["Block 25\n0x4b5290\n0x4b52bc"]
    BB26["Block 26\n0x4b52bc\n0x4b52bc"]
    BB27["Block 27\n0x4b52bc\n0x4b52f0"]
    BB28["Block 28\n0x4b52f4\n0x4b52f4"]
    BB29["Block 29\n0x4b52f8\n0x4b5304"]
    BB30["Block 30\n0x4b5304\n0x4b5304"]
    BB31["Block 31\n0x4b5304\n0x4b5334"]
    BB32["Block 32\n0x4b5338\n0x4b5b40"]
    BB33["Block 33\n0x4b5248\n0x4b5248"]
    BB34["Block 34\n0x4b5360\n0x4b5360"]
    BB35["Block 35\n0x4b5364\n0x4b53a4"]
    BB36["Block 36\n0x4b53a8\n0x4b53c0"]
    BB37["Block 37\n0x4b53d8\n0x4b53e8"]
    BB38["Block 38\n0x4b53c4\n0x4b53d4"]
    BB39["Block 39\n0x4b53ec\n0x4b53ec"]
    BB40["Block 40\n0x4b53ec\n0x4b53ec"]
    BB41["Block 41\n0x4b53ec\n0x4b541c"]
    BB42["Block 42\n0x4b5420\n0x4b5480"]
    BB43["Block 43\n0x4b5484\n0x4b54ac"]
    BB44["Block 44\n0x4b54d4\n0x4b54d8"]
    BB45["Block 45\n0x4b54b0\n0x4b54c0"]
    BB46["Block 46\n0x4b54dc\n0x4b54dc"]
    BB47["Block 47\n0x4b54c4\n0x4b54c8"]
    BB48["Block 48\n0x4b54e0\n0x4b54e8"]
    BB49["Block 49\n0x4b54ec\n0x4b54f4"]
    BB50["Block 50\n0x4b54f8\n0x4b54f8"]
    BB51["Block 51\n0x4b54fc\n0x4b551c"]
    BB52["Block 52\n0x4b5520\n0x4b5540"]
    BB53["Block 53\n0x4b5544\n0x4b5554"]
    BB54["Block 54\n0x4b5558\n0x4b555c"]
    BB55["Block 55\n0x4b5560\n0x4b5588"]
    BB56["Block 56\n0x4b558c\n0x4b55a4"]
    BB57["Block 57\n0x4b55bc\n0x4b55cc"]
    BB58["Block 58\n0x4b55a8\n0x4b55b8"]
    BB59["Block 59\n0x4b55d0\n0x4b55d0"]
    BB60["Block 60\n0x4b55d0\n0x4b55d0"]
    BB61["Block 61\n0x4b55d0\n0x4b5600"]
    BB62["Block 62\n0x4b5604\n0x4b5664"]
    BB63["Block 63\n0x4b5668\n0x4b5690"]
    BB64["Block 64\n0x4b56b4\n0x4b56b4"]
    BB65["Block 65\n0x4b5694\n0x4b56a0"]
    BB66["Block 66\n0x4b56b8\n0x4b56b8"]
    BB67["Block 67\n0x4b56a4\n0x4b56a8"]
    BB68["Block 68\n0x4b56bc\n0x4b56c8"]
    BB69["Block 69\n0x4b56cc\n0x4b56d4"]
    BB70["Block 70\n0x4b56d8\n0x4b56d8"]
    BB71["Block 71\n0x4b56dc\n0x4b56ec"]
    BB72["Block 72\n0x4b5128\n0x4b5138"]
    BB73["Block 73\n0x4b56f0\n0x4b56f8"]
    BB74["Block 74\n0x4b56fc\n0x4b5744"]
    BB75["Block 75\n0x4b5780\n0x4b5780"]
    BB76["Block 76\n0x4b5784\n0x4b578c"]
    BB77["Block 77\n0x4b5748\n0x4b5760"]
    BB78["Block 78\n0x4b57c8\n0x4b57c8"]
    BB79["Block 79\n0x4b5764\n0x4b577c"]
    BB80["Block 80\n0x4b5790\n0x4b57a8"]
    BB81["Block 81\n0x4b57ac\n0x4b57c4"]
    BB82["Block 82\n0x4b57cc\n0x4b58a4"]
    BB83["Block 83\n0x4b58a8\n0x4b58b8"]
    BB84["Block 84\n0x4b58bc\n0x4b58dc"]
    BB85["Block 85\n0x4b58dc\n0x4b58dc"]
    BB86["Block 86\n0x4b58dc\n0x4b58e4"]
    BB87["Block 87\n0x4b58e8\n0x4b58f4"]
    BB88["Block 88\n0x4b58f4\n0x4b58f4"]
    BB89["Block 89\n0x4b58f4\n0x4b5908"]
    BB90["Block 90\n0x4b5920\n0x4b5928"]
    BB91["Block 91\n0x4b590c\n0x4b5914"]
    BB92["Block 92\n0x4b5918\n0x4b591c"]
    BB93["Block 93\n0x4b592c\n0x4b592c"]
    BB94["Block 94\n0x4b5930\n0x4b593c"]
    BB95["Block 95\n0x4b5940\n0x4b5b04"]
    BB96["Block 96\n0x4b5b04\n0x4b5b04"]
    BB97["Block 97\n0x4b5b04\n0x4b5b08"]
    BB98["Block 98\n0x4b5b0c\n0x4b5b38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB98
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB98
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB98
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB73
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB33
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB33
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB33
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB74
    BB33 -->|"branch false"| BB72
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB73
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB41
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB53
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB53
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB74
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB74
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB36
    BB54 -->|"branch false"| BB73
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB61
    BB58 -->|"fallthrough"| BB61
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB71
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB71
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB70
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB74
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB56
    BB72 -->|"fallthrough"| BB13
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB77
    BB75 -->|"branch false"| BB80
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB80
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB82
    BB79 -->|"fallthrough"| BB82
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB87
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB87
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB91
    BB90 -->|"fallthrough"| BB93
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB94
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB98
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB97
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"fallthrough"| BB98
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b4fa8 | 0x4b4ff0 | 0 | 2 |
| 1 | 0x4b5b0c | 0x4b5b38 | 1 | 0 |
| 2 | 0x4b4ff4 | 0x4b5000 | 1 | 2 |
| 3 | 0x4b5b0c | 0x4b5b38 | 1 | 0 |
| 4 | 0x4b5004 | 0x4b5014 | 1 | 2 |
| 5 | 0x4b5b0c | 0x4b5b38 | 1 | 0 |
| 6 | 0x4b5018 | 0x4b5050 | 1 | 2 |
| 7 | 0x4b5054 | 0x4b5068 | 1 | 2 |
| 8 | 0x4b5068 | 0x4b5068 | 1 | 1 |
| 9 | 0x4b506c | 0x4b509c | 3 | 2 |
| 10 | 0x4b509c | 0x4b509c | 1 | 1 |
| 11 | 0x4b509c | 0x4b50d0 | 2 | 2 |
| 12 | 0x4b50d4 | 0x4b5124 | 1 | 1 |
| 13 | 0x4b513c | 0x4b514c | 2 | 2 |
| 14 | 0x4b5168 | 0x4b5178 | 1 | 1 |
| 15 | 0x4b5150 | 0x4b5164 | 1 | 1 |
| 16 | 0x4b517c | 0x4b517c | 2 | 2 |
| 17 | 0x4b517c | 0x4b517c | 1 | 1 |
| 18 | 0x4b517c | 0x4b51b0 | 2 | 2 |
| 19 | 0x4b51b4 | 0x4b521c | 1 | 2 |
| 20 | 0x4b5220 | 0x4b522c | 1 | 2 |
| 21 | 0x4b5230 | 0x4b5234 | 1 | 2 |
| 22 | 0x4b5250 | 0x4b526c | 2 | 2 |
| 23 | 0x4b5288 | 0x4b528c | 1 | 1 |
| 24 | 0x4b5270 | 0x4b5284 | 1 | 1 |
| 25 | 0x4b5290 | 0x4b52bc | 2 | 2 |
| 26 | 0x4b52bc | 0x4b52bc | 1 | 1 |
| 27 | 0x4b52bc | 0x4b52f0 | 2 | 2 |
| 28 | 0x4b52f4 | 0x4b52f4 | 1 | 2 |
| 29 | 0x4b52f8 | 0x4b5304 | 1 | 2 |
| 30 | 0x4b5304 | 0x4b5304 | 1 | 1 |
| 31 | 0x4b5304 | 0x4b5334 | 2 | 2 |
| 32 | 0x4b5338 | 0x4b5b40 | 1 | 1 |
| 33 | 0x4b5248 | 0x4b5248 | 6 | 2 |
| 34 | 0x4b5360 | 0x4b5360 | 1 | 2 |
| 35 | 0x4b5364 | 0x4b53a4 | 1 | 1 |
| 36 | 0x4b53a8 | 0x4b53c0 | 2 | 2 |
| 37 | 0x4b53d8 | 0x4b53e8 | 1 | 1 |
| 38 | 0x4b53c4 | 0x4b53d4 | 1 | 1 |
| 39 | 0x4b53ec | 0x4b53ec | 2 | 2 |
| 40 | 0x4b53ec | 0x4b53ec | 1 | 1 |
| 41 | 0x4b53ec | 0x4b541c | 2 | 2 |
| 42 | 0x4b5420 | 0x4b5480 | 1 | 2 |
| 43 | 0x4b5484 | 0x4b54ac | 1 | 2 |
| 44 | 0x4b54d4 | 0x4b54d8 | 1 | 1 |
| 45 | 0x4b54b0 | 0x4b54c0 | 1 | 2 |
| 46 | 0x4b54dc | 0x4b54dc | 2 | 1 |
| 47 | 0x4b54c4 | 0x4b54c8 | 1 | 1 |
| 48 | 0x4b54e0 | 0x4b54e8 | 2 | 2 |
| 49 | 0x4b54ec | 0x4b54f4 | 1 | 2 |
| 50 | 0x4b54f8 | 0x4b54f8 | 2 | 2 |
| 51 | 0x4b54fc | 0x4b551c | 1 | 2 |
| 52 | 0x4b5520 | 0x4b5540 | 1 | 2 |
| 53 | 0x4b5544 | 0x4b5554 | 5 | 2 |
| 54 | 0x4b5558 | 0x4b555c | 1 | 2 |
| 55 | 0x4b5560 | 0x4b5588 | 1 | 1 |
| 56 | 0x4b558c | 0x4b55a4 | 2 | 2 |
| 57 | 0x4b55bc | 0x4b55cc | 1 | 1 |
| 58 | 0x4b55a8 | 0x4b55b8 | 1 | 1 |
| 59 | 0x4b55d0 | 0x4b55d0 | 2 | 2 |
| 60 | 0x4b55d0 | 0x4b55d0 | 1 | 1 |
| 61 | 0x4b55d0 | 0x4b5600 | 2 | 2 |
| 62 | 0x4b5604 | 0x4b5664 | 1 | 2 |
| 63 | 0x4b5668 | 0x4b5690 | 1 | 2 |
| 64 | 0x4b56b4 | 0x4b56b4 | 1 | 1 |
| 65 | 0x4b5694 | 0x4b56a0 | 1 | 2 |
| 66 | 0x4b56b8 | 0x4b56b8 | 2 | 1 |
| 67 | 0x4b56a4 | 0x4b56a8 | 1 | 1 |
| 68 | 0x4b56bc | 0x4b56c8 | 2 | 2 |
| 69 | 0x4b56cc | 0x4b56d4 | 1 | 2 |
| 70 | 0x4b56d8 | 0x4b56d8 | 2 | 2 |
| 71 | 0x4b56dc | 0x4b56ec | 4 | 2 |
| 72 | 0x4b5128 | 0x4b5138 | 1 | 1 |
| 73 | 0x4b56f0 | 0x4b56f8 | 4 | 1 |
| 74 | 0x4b56fc | 0x4b5744 | 5 | 2 |
| 75 | 0x4b5780 | 0x4b5780 | 1 | 2 |
| 76 | 0x4b5784 | 0x4b578c | 1 | 2 |
| 77 | 0x4b5748 | 0x4b5760 | 2 | 2 |
| 78 | 0x4b57c8 | 0x4b57c8 | 1 | 1 |
| 79 | 0x4b5764 | 0x4b577c | 1 | 1 |
| 80 | 0x4b5790 | 0x4b57a8 | 2 | 2 |
| 81 | 0x4b57ac | 0x4b57c4 | 1 | 1 |
| 82 | 0x4b57cc | 0x4b58a4 | 4 | 2 |
| 83 | 0x4b58a8 | 0x4b58b8 | 1 | 2 |
| 84 | 0x4b58bc | 0x4b58dc | 1 | 2 |
| 85 | 0x4b58dc | 0x4b58dc | 1 | 1 |
| 86 | 0x4b58dc | 0x4b58e4 | 2 | 1 |
| 87 | 0x4b58e8 | 0x4b58f4 | 3 | 2 |
| 88 | 0x4b58f4 | 0x4b58f4 | 1 | 1 |
| 89 | 0x4b58f4 | 0x4b5908 | 2 | 2 |
| 90 | 0x4b5920 | 0x4b5928 | 1 | 1 |
| 91 | 0x4b590c | 0x4b5914 | 1 | 2 |
| 92 | 0x4b5918 | 0x4b591c | 1 | 1 |
| 93 | 0x4b592c | 0x4b592c | 2 | 1 |
| 94 | 0x4b5930 | 0x4b593c | 2 | 2 |
| 95 | 0x4b5940 | 0x4b5b04 | 1 | 2 |
| 96 | 0x4b5b04 | 0x4b5b04 | 1 | 1 |
| 97 | 0x4b5b04 | 0x4b5b08 | 2 | 1 |
| 98 | 0x4b5b0c | 0x4b5b38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 83 | **Edges:** 130

```mermaid
flowchart TD
    BB0["Block 0\n0x4b4fa8\n0x4b4ff3"]
    BB1["Block 1\n0x4b4ff4\n0x4b5003"]
    BB2["Block 2\n0x4b5004\n0x4b5017"]
    BB3["Block 3\n0x4b5018\n0x4b5053"]
    BB4["Block 4\n0x4b5054\n0x4b506b"]
    BB5["Block 5\n0x4b506c\n0x4b50d3"]
    BB6["Block 6\n0x4b50d4\n0x4b5127"]
    BB7["Block 7\n0x4b5128\n0x4b513b"]
    BB8["Block 8\n0x4b513c\n0x4b514f"]
    BB9["Block 9\n0x4b5150\n0x4b5167"]
    BB10["Block 10\n0x4b5168\n0x4b517b"]
    BB11["Block 11\n0x4b517c\n0x4b51b3"]
    BB12["Block 12\n0x4b51b4\n0x4b521f"]
    BB13["Block 13\n0x4b5220\n0x4b522f"]
    BB14["Block 14\n0x4b5230\n0x4b5237"]
    BB15["Block 15\n0x4b5238\n0x4b5243"]
    BB16["Block 16\n0x4b5244\n0x4b524b"]
    BB17["Block 17\n0x4b524c\n0x4b524f"]
    BB18["Block 18\n0x4b5250\n0x4b526f"]
    BB19["Block 19\n0x4b5270\n0x4b5287"]
    BB20["Block 20\n0x4b5288\n0x4b528f"]
    BB21["Block 21\n0x4b5290\n0x4b52f3"]
    BB22["Block 22\n0x4b52f4\n0x4b52f7"]
    BB23["Block 23\n0x4b52f8\n0x4b5337"]
    BB24["Block 24\n0x4b5338\n0x4b533b"]
    BB25["Block 25\n0x4b533c\n0x4b535f"]
    BB26["Block 26\n0x4b5360\n0x4b5363"]
    BB27["Block 27\n0x4b5364\n0x4b53a7"]
    BB28["Block 28\n0x4b53a8\n0x4b53c3"]
    BB29["Block 29\n0x4b53c4\n0x4b53d7"]
    BB30["Block 30\n0x4b53d8\n0x4b53eb"]
    BB31["Block 31\n0x4b53ec\n0x4b541f"]
    BB32["Block 32\n0x4b5420\n0x4b5483"]
    BB33["Block 33\n0x4b5484\n0x4b54af"]
    BB34["Block 34\n0x4b54b0\n0x4b54c3"]
    BB35["Block 35\n0x4b54c4\n0x4b54cb"]
    BB36["Block 36\n0x4b54cc\n0x4b54d3"]
    BB37["Block 37\n0x4b54d4\n0x4b54db"]
    BB38["Block 38\n0x4b54dc\n0x4b54df"]
    BB39["Block 39\n0x4b54e0\n0x4b54eb"]
    BB40["Block 40\n0x4b54ec\n0x4b54f7"]
    BB41["Block 41\n0x4b54f8\n0x4b54fb"]
    BB42["Block 42\n0x4b54fc\n0x4b551f"]
    BB43["Block 43\n0x4b5520\n0x4b5543"]
    BB44["Block 44\n0x4b5544\n0x4b5557"]
    BB45["Block 45\n0x4b5558\n0x4b555f"]
    BB46["Block 46\n0x4b5560\n0x4b558b"]
    BB47["Block 47\n0x4b558c\n0x4b55a7"]
    BB48["Block 48\n0x4b55a8\n0x4b55bb"]
    BB49["Block 49\n0x4b55bc\n0x4b55cf"]
    BB50["Block 50\n0x4b55d0\n0x4b5603"]
    BB51["Block 51\n0x4b5604\n0x4b5667"]
    BB52["Block 52\n0x4b5668\n0x4b5693"]
    BB53["Block 53\n0x4b5694\n0x4b56a3"]
    BB54["Block 54\n0x4b56a4\n0x4b56ab"]
    BB55["Block 55\n0x4b56ac\n0x4b56b3"]
    BB56["Block 56\n0x4b56b4\n0x4b56b7"]
    BB57["Block 57\n0x4b56b8\n0x4b56bb"]
    BB58["Block 58\n0x4b56bc\n0x4b56cb"]
    BB59["Block 59\n0x4b56cc\n0x4b56d7"]
    BB60["Block 60\n0x4b56d8\n0x4b56db"]
    BB61["Block 61\n0x4b56dc\n0x4b56ef"]
    BB62["Block 62\n0x4b56f0\n0x4b56fb"]
    BB63["Block 63\n0x4b56fc\n0x4b5747"]
    BB64["Block 64\n0x4b5748\n0x4b5763"]
    BB65["Block 65\n0x4b5764\n0x4b577f"]
    BB66["Block 66\n0x4b5780\n0x4b5783"]
    BB67["Block 67\n0x4b5784\n0x4b578f"]
    BB68["Block 68\n0x4b5790\n0x4b57ab"]
    BB69["Block 69\n0x4b57ac\n0x4b57c7"]
    BB70["Block 70\n0x4b57c8\n0x4b57cb"]
    BB71["Block 71\n0x4b57cc\n0x4b58a7"]
    BB72["Block 72\n0x4b58a8\n0x4b58bb"]
    BB73["Block 73\n0x4b58bc\n0x4b58e7"]
    BB74["Block 74\n0x4b58e8\n0x4b590b"]
    BB75["Block 75\n0x4b590c\n0x4b5917"]
    BB76["Block 76\n0x4b5918\n0x4b591f"]
    BB77["Block 77\n0x4b5920\n0x4b592b"]
    BB78["Block 78\n0x4b592c\n0x4b592f"]
    BB79["Block 79\n0x4b5930\n0x4b593f"]
    BB80["Block 80\n0x4b5940\n0x4b5b0b"]
    BB81["Block 81\n0x4b5b0c\n0x4b5b3b"]
    BB82["Block 82\n0x4b5b3c\n0x4b5b43"]
    BB0 -->|"CONDITIONAL JUMP"| BB81
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB81
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB81
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB62
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB7
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB26
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB16
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB82
    BB25 -->|"CONDITIONAL JUMP"| BB7
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB62
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB44
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB39
    BB36 -->|"UNCONDITIONAL JUMP"| BB44
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB63
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB63
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB28
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB62
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB61
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB56
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB58
    BB55 -->|"UNCONDITIONAL JUMP"| BB61
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB47
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB70
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB71
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB64
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB71
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB74
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB77
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB79
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB78
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB82 -->|"UNCONDITIONAL JUMP"| BB63
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b4fa8 | 0x4b4ff3 | 19 |
| 1 | 0x4b4ff4 | 0x4b5003 | 4 |
| 2 | 0x4b5004 | 0x4b5017 | 5 |
| 3 | 0x4b5018 | 0x4b5053 | 15 |
| 4 | 0x4b5054 | 0x4b506b | 6 |
| 5 | 0x4b506c | 0x4b50d3 | 26 |
| 6 | 0x4b50d4 | 0x4b5127 | 21 |
| 7 | 0x4b5128 | 0x4b513b | 5 |
| 8 | 0x4b513c | 0x4b514f | 5 |
| 9 | 0x4b5150 | 0x4b5167 | 6 |
| 10 | 0x4b5168 | 0x4b517b | 5 |
| 11 | 0x4b517c | 0x4b51b3 | 14 |
| 12 | 0x4b51b4 | 0x4b521f | 27 |
| 13 | 0x4b5220 | 0x4b522f | 4 |
| 14 | 0x4b5230 | 0x4b5237 | 2 |
| 15 | 0x4b5238 | 0x4b5243 | 3 |
| 16 | 0x4b5244 | 0x4b524b | 2 |
| 17 | 0x4b524c | 0x4b524f | 1 |
| 18 | 0x4b5250 | 0x4b526f | 8 |
| 19 | 0x4b5270 | 0x4b5287 | 6 |
| 20 | 0x4b5288 | 0x4b528f | 2 |
| 21 | 0x4b5290 | 0x4b52f3 | 25 |
| 22 | 0x4b52f4 | 0x4b52f7 | 1 |
| 23 | 0x4b52f8 | 0x4b5337 | 16 |
| 24 | 0x4b5338 | 0x4b533b | 1 |
| 25 | 0x4b533c | 0x4b535f | 9 |
| 26 | 0x4b5360 | 0x4b5363 | 1 |
| 27 | 0x4b5364 | 0x4b53a7 | 17 |
| 28 | 0x4b53a8 | 0x4b53c3 | 7 |
| 29 | 0x4b53c4 | 0x4b53d7 | 5 |
| 30 | 0x4b53d8 | 0x4b53eb | 5 |
| 31 | 0x4b53ec | 0x4b541f | 13 |
| 32 | 0x4b5420 | 0x4b5483 | 25 |
| 33 | 0x4b5484 | 0x4b54af | 11 |
| 34 | 0x4b54b0 | 0x4b54c3 | 5 |
| 35 | 0x4b54c4 | 0x4b54cb | 2 |
| 36 | 0x4b54cc | 0x4b54d3 | 2 |
| 37 | 0x4b54d4 | 0x4b54db | 2 |
| 38 | 0x4b54dc | 0x4b54df | 1 |
| 39 | 0x4b54e0 | 0x4b54eb | 3 |
| 40 | 0x4b54ec | 0x4b54f7 | 3 |
| 41 | 0x4b54f8 | 0x4b54fb | 1 |
| 42 | 0x4b54fc | 0x4b551f | 9 |
| 43 | 0x4b5520 | 0x4b5543 | 9 |
| 44 | 0x4b5544 | 0x4b5557 | 5 |
| 45 | 0x4b5558 | 0x4b555f | 2 |
| 46 | 0x4b5560 | 0x4b558b | 11 |
| 47 | 0x4b558c | 0x4b55a7 | 7 |
| 48 | 0x4b55a8 | 0x4b55bb | 5 |
| 49 | 0x4b55bc | 0x4b55cf | 5 |
| 50 | 0x4b55d0 | 0x4b5603 | 13 |
| 51 | 0x4b5604 | 0x4b5667 | 25 |
| 52 | 0x4b5668 | 0x4b5693 | 11 |
| 53 | 0x4b5694 | 0x4b56a3 | 4 |
| 54 | 0x4b56a4 | 0x4b56ab | 2 |
| 55 | 0x4b56ac | 0x4b56b3 | 2 |
| 56 | 0x4b56b4 | 0x4b56b7 | 1 |
| 57 | 0x4b56b8 | 0x4b56bb | 1 |
| 58 | 0x4b56bc | 0x4b56cb | 4 |
| 59 | 0x4b56cc | 0x4b56d7 | 3 |
| 60 | 0x4b56d8 | 0x4b56db | 1 |
| 61 | 0x4b56dc | 0x4b56ef | 5 |
| 62 | 0x4b56f0 | 0x4b56fb | 3 |
| 63 | 0x4b56fc | 0x4b5747 | 19 |
| 64 | 0x4b5748 | 0x4b5763 | 7 |
| 65 | 0x4b5764 | 0x4b577f | 7 |
| 66 | 0x4b5780 | 0x4b5783 | 1 |
| 67 | 0x4b5784 | 0x4b578f | 3 |
| 68 | 0x4b5790 | 0x4b57ab | 7 |
| 69 | 0x4b57ac | 0x4b57c7 | 7 |
| 70 | 0x4b57c8 | 0x4b57cb | 1 |
| 71 | 0x4b57cc | 0x4b58a7 | 55 |
| 72 | 0x4b58a8 | 0x4b58bb | 5 |
| 73 | 0x4b58bc | 0x4b58e7 | 11 |
| 74 | 0x4b58e8 | 0x4b590b | 9 |
| 75 | 0x4b590c | 0x4b5917 | 3 |
| 76 | 0x4b5918 | 0x4b591f | 2 |
| 77 | 0x4b5920 | 0x4b592b | 3 |
| 78 | 0x4b592c | 0x4b592f | 1 |
| 79 | 0x4b5930 | 0x4b593f | 4 |
| 80 | 0x4b5940 | 0x4b5b0b | 115 |
| 81 | 0x4b5b0c | 0x4b5b3b | 12 |
| 82 | 0x4b5b3c | 0x4b5b43 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 11 | 12 |
| 13 | 14 |
| 13 | 15 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 27 | 28 |
| 28 | 29 |
| 31 | 32 |
| 33 | 34 |
| 34 | 35 |
| 36 | 37 |
| 36 | 38 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 43 | 46 |
| 45 | 47 |
| 43 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 51 | 52 |
| 41 | 53 |
| 53 | 54 |
| 54 | 55 |
| 56 | 57 |
| 56 | 58 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 63 | 65 |
| 63 | 66 |
| 65 | 67 |
| 63 | 68 |
| 68 | 69 |
| 68 | 70 |
| 61 | 71 |
| 33 | 72 |
| 74 | 75 |
| 75 | 76 |
| 74 | 77 |
| 77 | 78 |
| 77 | 79 |
| 75 | 80 |
| 80 | 81 |
| 74 | 82 |
| 82 | 83 |
| 83 | 84 |
| 89 | 90 |
| 89 | 91 |
| 91 | 92 |
| 89 | 93 |
| 89 | 94 |
| 94 | 95 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000ebe, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4b4e00, 8) |
| call_arg | callee: (ram, 0x4b47e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4b4e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4b4e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000881, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100008a9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100008f1, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x331670, 8) |

## Call Graph

```mermaid
flowchart LR
    PickNextNodeForPlayer["PickNextNodeForPlayer"]
    rand_callee["rand"]
    PickNextNodeForPlayer -->|"call"| rand_callee
    rand_callee["rand"]
    PickNextNodeForPlayer -->|"call"| rand_callee
    FindPathDirection_callee["FindPathDirection"]
    PickNextNodeForPlayer -->|"call"| FindPathDirection_callee
    IsThisAnAppropriateNode_callee["IsThisAnAppropriateNode"]
    PickNextNodeForPlayer -->|"call"| IsThisAnAppropriateNode_callee
    FindPathDirection_callee["FindPathDirection"]
    PickNextNodeForPlayer -->|"call"| FindPathDirection_callee
    FindPathDirection_callee["FindPathDirection"]
    PickNextNodeForPlayer -->|"call"| FindPathDirection_callee
    rand_callee["rand"]
    PickNextNodeForPlayer -->|"call"| rand_callee
    rand_callee["rand"]
    PickNextNodeForPlayer -->|"call"| rand_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    PickNextNodeForPlayer -->|"call"| OneWayLaneOffset_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    PickNextNodeForPlayer -->|"call"| OneWayLaneOffset_callee
    CalcSpeedScaleFactor_callee["CalcSpeedScaleFactor"]
    PickNextNodeForPlayer -->|"call"| CalcSpeedScaleFactor_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4b5094` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4b50b0` | No | Yes | rand |
| `FindPathDirection` | `CCarCtrl` | `0x4b4e00` | `0x4b51e0` | No | No |  |
| `IsThisAnAppropriateNode` | `CCarCtrl` | `0x4b47e0` | `0x4b52ec` | No | No |  |
| `FindPathDirection` | `CCarCtrl` | `0x4b4e00` | `0x4b544c` | No | No |  |
| `FindPathDirection` | `CCarCtrl` | `0x4b4e00` | `0x4b5630` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4b58bc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4b58cc` | No | Yes | rand |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4b59b0` | No | Yes | OneWayLaneOffset |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4b59e4` | No | Yes | OneWayLaneOffset |
| `CalcSpeedScaleFactor` | `CCurves` | `0x32c520` | `0x4b5af0` | No | Yes | CalcSpeedScaleFactor |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8713f8` | — | — | INDIRECTION | No | Yes |
| `0x8b2cf8` | — | — | DATA | No | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

