# Function: `PickNextNodeRandomly`

> **Qualified Name:** `CCarCtrl::PickNextNodeRandomly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ae158` |
| **Signature** | `void PickNextNodeRandomly(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 909 |
| **Body Range** | `0x4ae158` .. `0x4aef8b` |

## Function Metadata

**Comment:**

carctrl.cpp:5029
DWARF DIE: 4ecb9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ae158
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void PickNextNodeRandomly(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: srand @ 0x31cb20 | <EXTERNAL>
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindPathDirection @ 0x4b4e00 | CCarCtrl
 * CALLEE: IsThisAnAppropriateNode @ 0x4b47e0 | CCarCtrl
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ModifySpeed @ 0x31f970 | CAutoPilot
 * CALLEE: OneWayLaneOffset @ 0x331670 | CCarPathLink
 * CALLEE: CalcSpeedScaleFactor @ 0x32c520 | CCurves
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
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: char | char
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CAutoPilot * | CAutoPilot
 * TYPE: CPathNode * * | CPathNode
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
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: short * | short
 * TYPE: undefined2 | undefined2
 * TYPE: long | long
 * TYPE: ushort | ushort
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CCarPathLink * | CCarPathLink
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:5029
   DWARF DIE: 4ecb9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::PickNextNodeRandomly(CVehicle *pVehicle)

{
  UInt32 UVar1;
  CAutoPilot *this;
  CPathNode **ppCVar2;
  CNodeAddress CVar3;
  CNodeAddress CVar4;
  CNodeAddress CVar5;
  CEntityInfo CVar6;
  Int8 IVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  ushort uVar13;
  int iVar14;
  char cVar15;
  float fVar16;
  uint32 uVar17;
  bool bVar18;
  byte bVar19;
  bool bVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  CVehicle *pCVar25;
  char cVar26;
  ushort uVar27;
  ushort uVar28;
  ushort uVar29;
  Int32 IVar30;
  CCarPathLink *pCVar31;
  short *psVar32;
  uint uVar33;
  int iVar34;
  ulong uVar35;
  ulong uVar36;
  short *psVar37;
  undefined2 uVar38;
  long lVar39;
  uint uVar40;
  uint uVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  uint local_11c;
  CVector local_c0;
  CVector local_b0;
  bool local_a4 [4];
  
                    /* Unresolved local var: bool bComingOutOfOneWayStreet@[???]
                       Unresolved local var: Int32 Neighbours@[???]
                       Unresolved local var: UInt8 AllowedDirs@[???]
                       Unresolved local var: Int32 Loop@[???]
                       Unresolved local var: UInt8 PathDirection@[???]
                       Unresolved local var: Int32 LanesToChooseFrom@[???]
                       Unresolved local var: bool bHappyWithNode@[???]
                       Unresolved local var: Int32 RandomNeighbour@[???]
                       Unresolved local var: bool bSharpTurn@[???]
                       Unresolved local var: bool bGoingIntoOneWayStreet@[???]
                       Unresolved local var: bool GoingAgainstTraffic@[???]
                       Unresolved local var: float OldDirX@[???]
                       Unresolved local var: float NewDirY@[???]
                       Unresolved local var: float OldDirY@[???]
                       Unresolved local var: float NewDirX@[???]
                       Unresolved local var: float OldLaneOffset@[???]
                       Unresolved local var: float NewLaneOffset@[???]
                       Unresolved local var: CNodeAddress FromNode@[???]
                       Unresolved local var: CNodeAddress CurrNode@[???]
                       Unresolved local var: CLinkAddress TempLink@[???]
                       Unresolved local var: CLinkAddress FoundNewLink@[???] */
  if (pVehicle->ForcedRandomSeed != 0) {
    srand((uint)pVehicle->ForcedRandomSeed);
  }
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  CVar3 = (pVehicle->AutoPilot).OldNode;
  if (ThePaths.pNodes[CVar3.Region] == (CPathNode *)0x0) {
    return;
  }
  CVar4 = (pVehicle->AutoPilot).NewNode;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  if (ThePaths.pNodes[CVar4.Region] == (CPathNode *)0x0) {
    return;
  }
  uVar29 = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
  uVar28 = uVar29 >> 10;
  if (ThePaths.pNodes[uVar28] == (CPathNode *)0x0) {
    return;
  }
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
  pCVar31 = ThePaths.pLinks[uVar28];
  uVar24 = (uint)CVar4 >> 0x10;
  uVar35 = (ulong)uVar29 & 0x3ff;
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
  uVar29 = *(ushort *)&ThePaths.pNodes[CVar4.Region][uVar24].field_0x20;
  uVar41 = uVar29 & 0xf;
  if ((uint)pCVar31[uVar35].Node1.Region == ((uint)CVar4 & 0xffff)) {
    bVar18 = (uint)pCVar31[uVar35].Node1.Index == (uint)CVar4 >> 0x10;
  }
  else {
    bVar18 = false;
  }
  uVar28 = *(ushort *)&pCVar31[uVar35].field_0xb;
  uVar40 = 0x38;
  (pVehicle->AutoPilot).VeryOldNode = CVar3;
  (pVehicle->AutoPilot).OldNode = CVar4;
  uVar22 = (uint)uVar28;
  if (!bVar18) {
    uVar40 = 7;
    uVar22 = (uint)(uVar28 >> 3);
  }
                    /* Begin: inline bool ThisVehicleShouldTryNotToTurn(CVehicle * pVehicle) */
  iVar23 = (int)(pVehicle->AutoPilot).NewLane;
  uVar33 = (uint)(iVar23 == 0);
  local_11c = uVar33 << 2 | 2;
  if ((uVar22 & 7) - 1 != iVar23) {
    local_11c = uVar33 << 2;
  }
  iVar23 = (int)(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex;
  uVar33 = iVar23 - 0x193;
  if ((uVar33 < 0x35) && ((1L << ((ulong)uVar33 & 0x3f) & 0x10010410000009U) != 0)) {
LAB_004ae2ec:
    local_11c = 1;
  }
  else {
    uVar33 = iVar23 - 0x202;
    local_11c = local_11c | ((uVar22 & 7) < 3 || local_11c == 0);
    if ((uVar33 < 0xb) && ((1 << (ulong)(uVar33 & 0x1f) & 0x403U) != 0)) goto LAB_004ae2ec;
  }
  this = &pVehicle->AutoPilot;
  SequenceElements = uVar41;
                    /* Begin: inline void InitSequence(Int32 NumElements) */
  iVar21 = rand();
  iVar23 = 0;
  if (SequenceElements != 0) {
    iVar23 = iVar21 / SequenceElements;
  }
  SequenceRandomOffset = iVar21 - iVar23 * SequenceElements;
                    /* Begin: inline int32 GetRandomNumber(void) */
  uVar22 = rand();
  uVar22 = uVar22 >> 4 & 1;
  bSequenceOtherWay = SUB41(uVar22,0);
  if ((uVar29 & 0xf) != 0) {
    ppCVar2 = ThePaths.pNodes + CVar4.Region;
                    /* Begin: inline Int32 FindSequenceElement(Int32 Element) */
    iVar21 = 0;
    iVar23 = 1;
    while( true ) {
      if (uVar22 == 0) {
        iVar34 = iVar21 + SequenceRandomOffset + SequenceElements;
      }
      else {
        iVar34 = iVar23 + SequenceRandomOffset + -1;
      }
      iVar14 = 0;
      if (SequenceElements != 0) {
        iVar14 = iVar34 / SequenceElements;
      }
      iVar34 = iVar34 - iVar14 * SequenceElements;
      CVar5 = ThePaths.pAdjacentNodes[(uint)CVar4 & 0xffff]
              [iVar34 + (*ppCVar2)[uVar24].IndexAdjacentNodes];
      (pVehicle->AutoPilot).NewNode = CVar5;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
      if (ThePaths.pNodes[CVar5.Region] != (CPathNode *)0x0) {
        bVar19 = FindPathDirection(CVar3,this->OldNode,CVar5,local_a4);
        uVar27 = ThePaths.pAdjacentLinks[(uint)CVar4 & 0xffff]
                 [iVar34 + (*ppCVar2)[uVar24].IndexAdjacentNodes].Address;
        uVar35 = (ulong)uVar27;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
        uVar27 = uVar27 >> 10;
        if ((ThePaths.pNodes[uVar27] != (CPathNode *)0x0) &&
           ((((byte)(pVehicle->super_CPhysical).super_CEntity.m_info & 0xf8) != 0x10 ||
            (local_a4[0] == false)))) {
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
          pCVar31 = ThePaths.pLinks[uVar27];
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
          uVar36 = uVar35 & 0x3ff;
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
          if ((uint)pCVar31[uVar36].Node1.Region == ((uint)CVar4 & 0xffff)) {
            bVar18 = (uint)pCVar31[uVar36].Node1.Index == (uint)CVar4 >> 0x10;
          }
          else {
            bVar18 = false;
          }
          uVar13 = *(ushort *)&pCVar31[uVar36].field_0xb;
          uVar27 = 0x38;
          if (!bVar18) {
            uVar27 = 7;
          }
          bVar20 = IsThisAnAppropriateNode
                             (pVehicle,CVar3,CVar4,(pVehicle->AutoPilot).NewNode,
                              (uVar13 & uVar27) == 0,false);
          if (((bVar19 & local_11c) != 0) && (bVar20)) {
            uVar27 = 7;
            if (!bVar18) {
              uVar27 = 0x38;
            }
            if ((uVar13 & uVar27) != 0 || (uVar28 & uVar40) != 0) goto LAB_004ae988;
          }
        }
      }
      if ((int)uVar41 <= iVar23) break;
      iVar21 = iVar21 + -1;
      iVar23 = iVar23 + 1;
      uVar22 = (uint)bSequenceOtherWay;
    }
    if ((uVar29 & 0xf) != 0) {
      iVar21 = 0;
      iVar23 = 0;
      do {
                    /* Begin: inline Int32 FindSequenceElement(Int32 Element) */
        if (bSequenceOtherWay == false) {
          iVar34 = iVar21 + SequenceRandomOffset + SequenceElements;
        }
        else {
          iVar34 = iVar23 + SequenceRandomOffset;
        }
        iVar14 = 0;
        if (SequenceElements != 0) {
          iVar14 = iVar34 / SequenceElements;
        }
        iVar34 = iVar34 - iVar14 * SequenceElements;
        CVar5 = ThePaths.pAdjacentNodes[(uint)CVar4 & 0xffff]
                [iVar34 + (*ppCVar2)[uVar24].IndexAdjacentNodes];
        (pVehicle->AutoPilot).NewNode = CVar5;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
        if (ThePaths.pNodes[CVar5.Region] != (CPathNode *)0x0) {
          FindPathDirection(CVar3,this->OldNode,CVar5,local_a4);
          uVar28 = ThePaths.pAdjacentLinks[(uint)CVar4 & 0xffff]
                   [iVar34 + (*ppCVar2)[uVar24].IndexAdjacentNodes].Address;
          uVar35 = (ulong)uVar28;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
          uVar28 = uVar28 >> 10;
          if (ThePaths.pNodes[uVar28] != (CPathNode *)0x0) {
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
            pCVar31 = ThePaths.pLinks[uVar28];
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
            uVar36 = uVar35 & 0x3ff;
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
            if ((uint)pCVar31[uVar36].Node1.Region == ((uint)CVar4 & 0xffff)) {
              uVar28 = *(ushort *)&pCVar31[uVar36].field_0xb;
              if ((uint)pCVar31[uVar36].Node1.Index != (uint)CVar4 >> 0x10) goto LAB_004ae764;
              uVar28 = uVar28 & 0x38;
            }
            else {
              uVar28 = *(ushort *)&pCVar31[uVar36].field_0xb;
LAB_004ae764:
              uVar28 = uVar28 & 7;
            }
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
            if (((((uint)(pVehicle->AutoPilot).NewNode.Region != ((uint)CVar3 & 0xffff)) ||
                 ((uint)(pVehicle->AutoPilot).NewNode.Index != (uint)CVar3 >> 0x10)) &&
                (uVar28 != 0)) &&
               ((CVar5 = (pVehicle->AutoPilot).NewNode,
                (*(ushort *)&ThePaths.pNodes[CVar5.Region][(uint)CVar5 >> 0x10].field_0x20 >> 5 & 1)
                == 0 || ((*(ushort *)
                           &ThePaths.pNodes[(ulong)(uint)CVar3 & 0xffff][(uint)CVar3 >> 0x10].
                            field_0x20 >> 5 & 1) != 0)))) goto LAB_004ae988;
          }
        }
        iVar23 = iVar23 + 1;
        iVar21 = iVar21 + -1;
      } while (iVar23 < (int)uVar41);
      if ((uVar29 & 0xf) != 0) {
        iVar21 = 0;
        iVar23 = 0;
        do {
                    /* Begin: inline Int32 FindSequenceElement(Int32 Element) */
          if (bSequenceOtherWay == false) {
            iVar34 = iVar21 + SequenceRandomOffset + SequenceElements;
          }
          else {
            iVar34 = iVar23 + SequenceRandomOffset;
          }
          iVar14 = 0;
          if (SequenceElements != 0) {
            iVar14 = iVar34 / SequenceElements;
          }
          iVar34 = iVar34 - iVar14 * SequenceElements;
          CVar5 = ThePaths.pAdjacentNodes[(uint)CVar4 & 0xffff]
                  [iVar34 + (*ppCVar2)[uVar24].IndexAdjacentNodes];
          (pVehicle->AutoPilot).NewNode = CVar5;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
          if (ThePaths.pNodes[CVar5.Region] != (CPathNode *)0x0) {
            FindPathDirection(CVar3,this->OldNode,CVar5,local_a4);
            uVar29 = ThePaths.pAdjacentLinks[(uint)CVar4 & 0xffff]
                     [iVar34 + (*ppCVar2)[uVar24].IndexAdjacentNodes].Address;
            uVar35 = (ulong)uVar29;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
            uVar29 = uVar29 >> 10;
            if (ThePaths.pNodes[uVar29] != (CPathNode *)0x0) {
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
              pCVar31 = ThePaths.pLinks[uVar29];
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
              uVar36 = uVar35 & 0x3ff;
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
              if ((uint)pCVar31[uVar36].Node1.Region == ((uint)CVar4 & 0xffff)) {
                uVar29 = *(ushort *)&pCVar31[uVar36].field_0xb;
                if ((uint)pCVar31[uVar36].Node1.Index != (uint)CVar4 >> 0x10) goto LAB_004ae94c;
                uVar29 = uVar29 & 0x38;
              }
              else {
                uVar29 = *(ushort *)&pCVar31[uVar36].field_0xb;
LAB_004ae94c:
                uVar29 = uVar29 & 7;
              }
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
              if ((((uint)(pVehicle->AutoPilot).NewNode.Region != ((uint)CVar3 & 0xffff)) ||
                  ((uint)(pVehicle->AutoPilot).NewNode.Index != (uint)CVar3 >> 0x10)) &&
                 (uVar29 != 0)) goto LAB_004ae988;
            }
          }
          iVar23 = iVar23 + 1;
          iVar21 = iVar21 + -1;
        } while (iVar23 < (int)uVar41);
      }
    }
  }
  uVar35 = (ulong)(pVehicle->AutoPilot).NewLink.Address;
  (pVehicle->AutoPilot).NewNode = CVar3;
LAB_004ae988:
  pCVar25 = FindPlayerVehicle(-1,false);
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
  if ((((pCVar25 != pVehicle) &&
       ((uint)(pVehicle->AutoPilot).NewNode.Region == ((uint)CVar3 & 0xffff))) &&
      ((uint)(pVehicle->AutoPilot).NewNode.Index == (uint)CVar3 >> 0x10)) &&
     (CVar6 = (pVehicle->super_CPhysical).super_CEntity.m_info, ((byte)CVar6 & 0xf8) != 0x18)) {
                    /* Begin: inline void SwitchVehicleToRealPhysics(CVehicle * pVeh) */
    (pVehicle->AutoPilot).TempAction = '\0';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    (pVehicle->super_CPhysical).super_CEntity.m_info = (CEntityInfo)((byte)CVar6 & 7 | 0x18);
    uVar17 = CTimer::m_snTimeInMilliseconds;
    (pVehicle->super_CPhysical).m_nNoOfStaticFrames = '\0';
    (pVehicle->AutoPilot).LastTimeMoving = uVar17;
    (pVehicle->AutoPilot).LastTimeNotStuck = uVar17 + 2000;
  }
  CVar3 = (pVehicle->AutoPilot).NewNode;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  bVar19 = (byte)ThePaths.pNodes[CVar3.Region][(uint)CVar3 >> 0x10].field_0x22 >> 4;
  if (bVar19 == 10) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    CVar6 = (pVehicle->super_CPhysical).super_CEntity.m_info;
    (pVehicle->AutoPilot).TempAction = '\x01';
    (pVehicle->AutoPilot).TempActionFinish = CTimer::m_snTimeInMilliseconds + 10000;
    if (((byte)CVar6 & 0xf8) == 0x10) {
      CAutoPilot::ModifySpeed(this,0.0);
    }
  }
  else {
    if (bVar19 == 2) {
                    /* Begin: inline void SwitchVehicleToRealPhysics(CVehicle * pVeh)
                       Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      CVar6 = (pVehicle->super_CPhysical).super_CEntity.m_info;
      (pVehicle->AutoPilot).TempAction = '\0';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (pVehicle->super_CPhysical).super_CEntity.m_info = (CEntityInfo)((byte)CVar6 & 7 | 0x18);
      uVar38 = 0x2d00;
    }
    else {
      if (bVar19 != 1) goto LAB_004aead8;
                    /* Begin: inline void SwitchVehicleToRealPhysics(CVehicle * pVeh)
                       Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
      CVar6 = (pVehicle->super_CPhysical).super_CEntity.m_info;
      (pVehicle->AutoPilot).TempAction = '\0';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (pVehicle->super_CPhysical).super_CEntity.m_info = (CEntityInfo)((byte)CVar6 & 7 | 0x18);
      uVar38 = 0x2e00;
    }
    uVar17 = CTimer::m_snTimeInMilliseconds;
    UVar1 = CTimer::m_snTimeInMilliseconds + 2000;
    (pVehicle->super_CPhysical).m_nNoOfStaticFrames = '\0';
    (pVehicle->AutoPilot).LastTimeMoving = uVar17;
    (pVehicle->AutoPilot).LastTimeNotStuck = UVar1;
    (pVehicle->AutoPilot).DrivingMode = (char)uVar38;
    (pVehicle->AutoPilot).Mission = (char)((ushort)uVar38 >> 8);
  }
LAB_004aead8:
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  if (((ThePaths.pNodes[(this->OldNode).Region][(uint)this->OldNode >> 0x10].field_0x22 & 0xf0) ==
       0x90) && (pVehicle->VehicleCreatedBy != '\x02')) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    CVar6 = (pVehicle->super_CPhysical).super_CEntity.m_info;
    (pVehicle->AutoPilot).TempAction = '\x01';
    (pVehicle->AutoPilot).TempActionFinish = CTimer::m_snTimeInMilliseconds + 0x1194;
    if (((byte)CVar6 & 0xf8) == 0x10) {
      CAutoPilot::ModifySpeed(this,0.0);
    }
  }
  iVar23 = (pVehicle->AutoPilot).TimeToLeaveLink;
  iVar21 = (pVehicle->AutoPilot).TimeToGetToNextLink;
                    /* Begin: inline bool operator<(CNodeAddress * this, CNodeAddress * Other) */
  uVar29 = (pVehicle->AutoPilot).NewLink.Address;
  IVar7 = (pVehicle->AutoPilot).InvertDirOldLink;
  cVar8 = (pVehicle->AutoPilot).InvertDirNewLink;
  cVar26 = (pVehicle->AutoPilot).NewLane;
  uVar41 = (uint)(pVehicle->AutoPilot).NewNode.Region;
  (pVehicle->AutoPilot).VeryOldLink.Address = (pVehicle->AutoPilot).OldLink.Address;
  (pVehicle->AutoPilot).InvertDirVeryOldLink = IVar7;
  (pVehicle->AutoPilot).OldLink.Address = uVar29;
  (pVehicle->AutoPilot).InvertDirOldLink = cVar8;
  (pVehicle->AutoPilot).OldLane = cVar26;
  (pVehicle->AutoPilot).TimeToLeaveLink = iVar21 + iVar23;
  (pVehicle->AutoPilot).NewLink.Address = (UInt16)uVar35;
  if ((((uint)CVar4 & 0xffff) < uVar41) ||
     ((uVar41 == ((uint)CVar4 & 0xffff) &&
      ((uint)CVar4 >> 0x10 < (uint)(pVehicle->AutoPilot).NewNode.Index)))) {
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
    (pVehicle->AutoPilot).InvertDirNewLink = -1;
    fVar43 = -1.0;
    if (ThePaths.pNodes[uVar35 >> 10] == (CPathNode *)0x0) {
      uVar41 = 1;
    }
    else {
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
      uVar41 = *(ushort *)&ThePaths.pLinks[uVar35 >> 10][uVar35 & 0x3ff].field_0xb >> 3 & 7;
      fVar43 = -1.0;
    }
  }
  else {
    uVar41 = 1;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
    (pVehicle->AutoPilot).InvertDirNewLink = '\x01';
    fVar43 = 1.0;
    if (ThePaths.pNodes[uVar35 >> 10] != (CPathNode *)0x0) {
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
      uVar41 = *(ushort *)&ThePaths.pLinks[uVar35 >> 10][uVar35 & 0x3ff].field_0xb & 7;
    }
  }
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
  CVar3 = (pVehicle->AutoPilot).NewNode;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
  lVar39 = *(long *)((long)ThePaths.pLinks + ((ulong)(uVar29 >> 7) & 0x1f8)) +
           ((ulong)uVar29 & 0x3ff) * 0xe;
  CVar4 = (pVehicle->AutoPilot).OldNode;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  uVar24 = (uint)CVar3 >> 0x10;
                    /* Begin: inline UInt32 GetRegion(CNodeAddress * this) */
  uVar40 = (uint)CVar4 >> 0x10;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  cVar9 = *(char *)(lVar39 + 8);
  cVar10 = *(char *)(lVar39 + 9);
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
  cVar11 = ThePaths.pLinks[uVar35 >> 10][uVar35 & 0x3ff].DirXb;
  cVar12 = ThePaths.pLinks[uVar35 >> 10][uVar35 & 0x3ff].DirYb;
  fVar16 = (float)(int)ThePaths.pNodes[(ulong)(uint)CVar4 & 0xffff][uVar40].CoorsY * -0.125 +
           (float)(int)ThePaths.pNodes[(ulong)(uint)CVar3 & 0xffff][uVar24].CoorsY * 0.125;
  fVar42 = (float)(int)ThePaths.pNodes[(ulong)(uint)CVar4 & 0xffff][uVar40].CoorsX * -0.125 +
           (float)(int)ThePaths.pNodes[(ulong)(uint)CVar3 & 0xffff][uVar24].CoorsX * 0.125;
  if ((256.0 < fVar16 * fVar16 + fVar42 * fVar42) &&
     (cVar15 = (pVehicle->AutoPilot).LaneChangeCounter + -1,
     (pVehicle->AutoPilot).LaneChangeCounter = cVar15, cVar15 == '\0')) {
    iVar23 = rand();
    (pVehicle->AutoPilot).LaneChangeCounter = (byte)iVar23 & 3 | 4;
                    /* Begin: inline bool GetRandomTrueFalse(void)
                       Begin: inline int32 GetRandomNumber(void) */
    uVar24 = rand();
    cVar26 = -1;
    if ((uVar24 & 1) != 0) {
      cVar26 = '\x01';
    }
    cVar26 = cVar26 + (pVehicle->AutoPilot).NewLane;
    (pVehicle->AutoPilot).NewLane = cVar26;
  }
  iVar21 = uVar41 - 1;
  iVar23 = (int)cVar26;
  if (iVar21 <= cVar26) {
    iVar23 = iVar21;
  }
  (pVehicle->AutoPilot).NewLane = (byte)iVar23 & ((byte)(iVar23 >> 0x1f) ^ 0xff);
  uVar29 = *(ushort *)&(pVehicle->AutoPilot).field_0x4b;
  if ((uVar29 >> 3 & 1) == 0) {
    if ((uVar29 >> 4 & 1) == 0) goto LAB_004aed80;
    bVar19 = (byte)iVar21 & ((byte)(iVar21 >> 0x1f) ^ 0xff);
  }
  else {
    bVar19 = 0;
  }
  (pVehicle->AutoPilot).NewLane = bVar19;
LAB_004aed80:
  if (((byte)(pVehicle->super_CPhysical).super_CEntity.m_info & 0xf8) == 0x10) {
    uVar29 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    cVar26 = (pVehicle->AutoPilot).OldLane;
    fVar16 = (float)(int)cVar8;
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
    fVar42 = CCarPathLink::OneWayLaneOffset
                       ((CCarPathLink *)
                        (*(long *)((long)ThePaths.pLinks + ((ulong)(uVar29 >> 7) & 0x1f8)) +
                        ((ulong)uVar29 & 0x3ff) * 0xe));
    uVar29 = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    cVar8 = (pVehicle->AutoPilot).NewLane;
    fVar44 = (fVar42 + (float)(int)cVar26) * 5.4;
    fVar42 = CCarPathLink::OneWayLaneOffset
                       ((CCarPathLink *)
                        (*(long *)((long)ThePaths.pLinks + ((ulong)(uVar29 >> 7) & 0x1f8)) +
                        ((ulong)uVar29 & 0x3ff) * 0xe));
    uVar29 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    fVar42 = (fVar42 + (float)(int)cVar8) * 5.4;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    psVar32 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar29 >> 7) & 0x1f8)) +
                       ((ulong)uVar29 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
    local_b0.super_RwV3d.x =
         (float)(int)*psVar32 * 0.125 + fVar44 * (float)(int)cVar10 * 0.01 * fVar16;
    local_b0.super_RwV3d.y =
         (float)(int)psVar32[1] * 0.125 - (float)(int)cVar9 * 0.01 * fVar16 * fVar44;
    fVar16 = (pVehicle->AutoPilot).ActualSpeed;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_b0.super_RwV3d.z = 0.0;
    uVar29 = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    psVar37 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar29 >> 7) & 0x1f8)) +
                       ((ulong)uVar29 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_c0.super_RwV3d.z = 0.0;
    local_c0.super_RwV3d.y =
         (float)(int)psVar37[1] * 0.125 - (float)(int)cVar11 * 0.01 * fVar43 * fVar42;
    local_c0.super_RwV3d.x =
         (float)(int)*psVar37 * 0.125 + fVar42 * (float)(int)cVar12 * 0.01 * fVar43;
    fVar43 = (float)(int)(pVehicle->AutoPilot).InvertDirOldLink;
    fVar42 = (float)(int)(pVehicle->AutoPilot).InvertDirNewLink;
    fVar43 = CCurves::CalcSpeedScaleFactor
                       (&local_b0,&local_c0,(float)(int)(char)psVar32[4] * 0.01 * fVar43,
                        (float)(int)*(char *)((long)psVar32 + 9) * 0.01 * fVar43,
                        (float)(int)(char)psVar37[4] * 0.01 * fVar42,
                        (float)(int)*(char *)((long)psVar37 + 9) * 0.01 * fVar42);
    IVar30 = (Int32)((1000.0 / fVar16) * fVar43);
    if (IVar30 < 0xb) {
      IVar30 = 10;
    }
    (pVehicle->AutoPilot).TimeToGetToNextLink = IVar30;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ae18c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4ae18c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x59e, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ae190` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x4ae190` | **CBRANCH** | `` | `(ram, 0x4ae198, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4ae190` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4ae194` | **CALL** | `` | `(ram, 0x31cb20, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x4ae194` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4ae194` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4ae194` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4ae194` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4ae194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ae198` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4ae198` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4ae198` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4ae198` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4ae198` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4ae19c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001193, 8)` | Load value from memory address |
| 17 | `0x4ae19c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x10001ac2, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4ae19c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4ae19c` | **PTRSUB** | `(unique, 0x10001193, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4ae19c` | **CAST** | `(unique, 0x10001ac2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 21 | `0x4ae1a4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 22 | `0x4ae1a4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x4ae1a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x4ae1a8` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4ae1a8` | **PTRSUB** | `(unique, 0x10000e35, 8)` | `(unique, 0x100004b5, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4ae1a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e35, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4ae1ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x4ae1ac` | **CBRANCH** | `` | `(ram, 0x4aef5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4ae1b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x4ae1b0` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4ae1b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000070d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4ae1b4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x4ae1b4` | **INT_ZEXT** | `(unique, 0x10001a2c, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4ae1b4` | **INT_ZEXT** | `(unique, 0x10001a34, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 35 | `0x4ae1b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x4ae1b8` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4ae1b8` | **PTRSUB** | `(unique, 0x10000e4d, 8)` | `(unique, 0x10000545, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4ae1b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e4d, 8), (unique, 0x10001a2c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4ae1bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x4ae1bc` | **CBRANCH** | `` | `(ram, 0x4aef5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4ae1c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000735, 8)` | Load value from memory address |
| 42 | `0x4ae1c0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x4ae1c0` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4ae1c0` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4ae1c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000725, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4ae1c4` | **INT_RIGHT** | `(unique, 0x100002c3, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 47 | `0x4ae1c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100002c3, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x4ae1c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100002c3, 2)` | Zero-extend integer to a larger bit-width |
| 49 | `0x4ae1cc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x4ae1cc` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4ae1cc` | **PTRSUB** | `(unique, 0x10000e65, 8)` | `(unique, 0x10000555, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4ae1cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e65, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4ae1d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x4ae1d0` | **CBRANCH** | `` | `(ram, 0x4aef5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4ae1d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x4ae1d4` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4ae1d4` | **PTRSUB** | `(unique, 0x10000e7d, 8)` | `(unique, 0x100005e5, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4ae1d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e7d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4ae1d8` | **INT_RIGHT** | `(unique, 0x100002c5, 4)` | `(unique, 0x10001ac6, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 60 | `0x4ae1d8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100002c5, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x4ae1d8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100002c5, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x4ae1d8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100002c5, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x4ae1d8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100002c5, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x4ae1d8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100002c5, 4)` | Zero-extend integer to a larger bit-width |
| 65 | `0x4ae1d8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100002c5, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x4ae1d8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100002c5, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x4ae1d8` | **CAST** | `(unique, 0x10001ac6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 68 | `0x4ae1e4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 69 | `0x4ae1f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100015b3, 8)` | Load value from memory address |
| 70 | `0x4ae1f8` | **PTRADD** | `(unique, 0x100015a3, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4ae1f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100015a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4ae1f8` | **PTRSUB** | `(unique, 0x100015b3, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4ae1fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001aca, 8)` | Load value from memory address |
| 74 | `0x4ae1fc` | **PTRADD** | `(unique, 0x100015bb, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4ae1fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100015bb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4ae1fc` | **CAST** | `(unique, 0x10001aca, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 77 | `0x4ae200` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10001ad2, 4), (const, 0xffff, 4)` | Bitwise AND |
| 78 | `0x4ae200` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 79 | `0x4ae200` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 80 | `0x4ae200` | **CAST** | `(unique, 0x10001ad2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 81 | `0x4ae204` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xf, 4)` | Bitwise AND |
| 82 | `0x4ae204` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 83 | `0x4ae204` | **INT_AND** | `(unique, 0x100004a2, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 84 | `0x4ae204` | **INT_AND** | `(unique, 0x100004a4, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 85 | `0x4ae204` | **INT_AND** | `(unique, 0x100004a6, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 86 | `0x4ae20c` | **CBRANCH** | `` | `(ram, 0x4ae228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4ae218` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 88 | `0x4ae218` | **PTRADD** | `(unique, 0x100015d3, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4ae218` | **PTRSUB** | `(unique, 0x100015db, 8)` | `(unique, 0x100015d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4ae218` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100015db, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4ae21c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10001ad6, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x4ae21c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x7f00, 4)` | Integer equality comparison (==) |
| 93 | `0x4ae21c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 94 | `0x4ae21c` | **CAST** | `(unique, 0x10001ad6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 95 | `0x4ae224` | **BRANCH** | `` | `(ram, 0x4ae22c, 1)` | Unconditional jump to target address |
| 96 | `0x4ae228` | **COPY** | `(unique, 0x1000046f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 97 | `0x4ae22c` | **MULTIEQUAL** | `(unique, 0x1000046e, 1)` | `(register, 0x108, 1), (unique, 0x1000046f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4ae234` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10001ada, 8)` | Load value from memory address |
| 99 | `0x4ae234` | **PTRADD** | `(unique, 0x100015f3, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x4ae234` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100015f3, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4ae234` | **CAST** | `(unique, 0x10001ada, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 102 | `0x4ae238` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 103 | `0x4ae238` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4ae238` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000074d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4ae244` | **INT_RIGHT** | `(unique, 0x10000410, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x4ae248` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| 107 | `0x4ae24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 108 | `0x4ae24c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4ae24c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4ae24c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4ae24c` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4ae24c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000075d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4ae250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011db, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 114 | `0x4ae250` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4ae250` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4ae250` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4ae250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4ae250` | **PTRSUB** | `(unique, 0x100011db, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4ae254` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000471, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4ae254` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 121 | `0x4ae254` | **INT_ZEXT** | `(unique, 0x100002dd, 4)` | `(unique, 0x10000410, 2)` | Zero-extend integer to a larger bit-width |
| 122 | `0x4ae254` | **BOOL_NEGATE** | `(unique, 0x10000471, 1)` | `(unique, 0x1000046e, 1)` | Boolean NOT (logical negation) |
| 123 | `0x4ae254` | **COPY** | `(unique, 0x10001ab6, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 124 | `0x4ae258` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 125 | `0x4ae258` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4060, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4ae258` | **MULTIEQUAL** | `(unique, 0x10000469, 4)` | `(unique, 0x10001ab6, 4), (unique, 0x10001aba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4ae258` | **COPY** | `(unique, 0x10001aba, 4)` | `(unique, 0x100002dd, 4)` | Direct copy/assignment of a value |
| 128 | `0x4ae25c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 129 | `0x4ae25c` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4ae25c` | **PTRSUB** | `(unique, 0x100011e3, 8)` | `(unique, 0x10000775, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4ae25c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100011e3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4ae260` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 133 | `0x4ae260` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 134 | `0x4ae264` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000469, 4), (const, 0x7, 4)` | Bitwise AND |
| 135 | `0x4ae270` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer subtraction |
| 136 | `0x4ae274` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (register, 0x4068, 4)` | Integer inequality comparison (!=) |
| 137 | `0x4ae278` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Left bit shift |
| 138 | `0x4ae278` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x4ae27c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Left bit shift |
| 140 | `0x4ae27c` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x28200, 4), (const, 0x2, 4)` | Bitwise OR |
| 141 | `0x4ae280` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x4ae280` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001aaa, 4), (unique, 0x10001aae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4ae280` | **COPY** | `(unique, 0x10001aaa, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 144 | `0x4ae280` | **COPY** | `(unique, 0x10001aae, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 145 | `0x4ae284` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 146 | `0x4ae288` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x193, 4)` | Integer subtraction |
| 147 | `0x4ae288` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 148 | `0x4ae288` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 149 | `0x4ae290` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 150 | `0x4ae29c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x35, 4)` | Unsigned integer less-than (<) |
| 151 | `0x4ae29c` | **CBRANCH** | `` | `(ram, 0x4ae2c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x4ae2a4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 153 | `0x4ae2a4` | **INT_LEFT** | `(register, 0x4060, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 154 | `0x4ae2b8` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x10010410000009, 8)` | Bitwise AND |
| 155 | `0x4ae2bc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 156 | `0x4ae2bc` | **CBRANCH** | `` | `(ram, 0x4ae2ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 157 | `0x4ae2c0` | **INT_ZEXT** | `(unique, 0x5a100, 4)` | `(unique, 0x10000412, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x4ae2c0` | **BOOL_OR** | `(unique, 0x10000412, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 159 | `0x4ae2c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x202, 4)` | Integer subtraction |
| 160 | `0x4ae2cc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x3b200, 4), (unique, 0x5a100, 4)` | Bitwise OR |
| 161 | `0x4ae2d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 162 | `0x4ae2d4` | **CBRANCH** | `` | `(ram, 0x4ae2f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4ae2dc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 164 | `0x4ae2dc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 165 | `0x4ae2dc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 166 | `0x4ae2e4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x403, 4)` | Bitwise AND |
| 167 | `0x4ae2e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 168 | `0x4ae2e8` | **CBRANCH** | `` | `(ram, 0x4ae2f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 169 | `0x4ae2f0` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 170 | `0x4ae2f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x5a100, 4), (unique, 0x5a100, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x4ae2f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4ae314` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 173 | `0x4ae314` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4ae314` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(unique, 0x10001abe, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4ae314` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4ae314` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4ae314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4ae314` | **COPY** | `(unique, 0x10001abe, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 179 | `0x4ae31c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x4ae31c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0xa76878, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 181 | `0x4ae31c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 182 | `0x4ae31c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (ram, 0xa76878, 4)` | Signed integer division |
| 183 | `0x4ae31c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4ae320` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (ram, 0xa76878, 4)` | Integer multiplication |
| 185 | `0x4ae320` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 186 | `0x4ae330` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 187 | `0x4ae330` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4ae330` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4ae330` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(unique, 0x55700, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4ae330` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4ae330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4ae344` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 193 | `0x4ae344` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 194 | `0x4ae348` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x4ae34c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100004a2, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 196 | `0x4ae34c` | **CBRANCH** | `` | `(ram, 0x4ae980, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 197 | `0x4ae354` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x40b0, 4), (unique, 0x3b200, 4)` | Bitwise AND |
| 198 | `0x4ae360` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001ae2, 4), (const, 0xffff, 4)` | Bitwise AND |
| 199 | `0x4ae360` | **CAST** | `(unique, 0x10001ae2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 200 | `0x4ae36c` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4ae36c` | **PTRSUB** | `(unique, 0x10000e95, 8)` | `(unique, 0x10000565, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4ae36c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000e95, 8), (unique, 0x10001a34, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x4ae370` | **INT_ZEXT** | `(unique, 0x10001a3c, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 204 | `0x4ae370` | **INT_ZEXT** | `(unique, 0x10001a44, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 205 | `0x4ae374` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4ae374` | **PTRSUB** | `(unique, 0x10000ead, 8)` | `(unique, 0x10000695, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4ae374` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000ead, 8), (unique, 0x10001a3c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x4ae378` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4ae378` | **PTRSUB** | `(unique, 0x10000ec5, 8)` | `(unique, 0x100006c5, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4ae378` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000ec5, 8), (unique, 0x10001a44, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x4ae380` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 212 | `0x4ae384` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 213 | `0x4ae39c` | **BRANCH** | `` | `(ram, 0x4ae3b4, 1)` | Unconditional jump to target address |
| 214 | `0x4ae3a8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 215 | `0x4ae3ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 216 | `0x4ae3b0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xa76880, 1)` | Zero-extend integer to a larger bit-width |
| 217 | `0x4ae3b4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x81f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4ae3b4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4ae3b4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x4ae3b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x4ae3b4` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x4ae3b4` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x4ae3b4` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(unique, 0x74700, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4ae3b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4ae3c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 226 | `0x4ae3c4` | **CBRANCH** | `` | `(ram, 0x4ae3e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 227 | `0x4ae3d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (ram, 0xa7687c, 4)` | Integer addition |
| 228 | `0x4ae3d4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 229 | `0x4ae3dc` | **BRANCH** | `` | `(ram, 0x4ae3f4, 1)` | Unconditional jump to target address |
| 230 | `0x4ae3ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa76878, 4)` | Integer addition |
| 231 | `0x4ae3f0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b8, 4), (unique, 0x23d00, 4)` | Integer addition |
| 232 | `0x4ae3f4` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 233 | `0x4ae3f4` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0xa76878, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 234 | `0x4ae3f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4ae3f4` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4048, 4), (ram, 0xa76878, 4)` | Signed integer division |
| 236 | `0x4ae3f4` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4ae3f4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x78c00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x4ae3f8` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (ram, 0xa76878, 4)` | Integer multiplication |
| 239 | `0x4ae3f8` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4048, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 240 | `0x4ae3fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 241 | `0x4ae40c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 242 | `0x4ae40c` | **PTRADD** | `(unique, 0x10001613, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x4ae40c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001613, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4ae410` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 245 | `0x4ae414` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55700, 4), (register, 0x4040, 4)` | Integer addition |
| 246 | `0x4ae414` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 247 | `0x4ae418` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 248 | `0x4ae418` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 249 | `0x4ae418` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x4ae41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 251 | `0x4ae41c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4ae41c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4ae41c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4ae41c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4ae41c` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4ae41c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4ae420` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 258 | `0x4ae420` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 259 | `0x4ae424` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x4ae424` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4ae424` | **PTRSUB** | `(unique, 0x10000edd, 8)` | `(unique, 0x100004c5, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4ae424` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000edd, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x4ae428` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 264 | `0x4ae428` | **CBRANCH** | `` | `(ram, 0x4ae4b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 265 | `0x4ae43c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007bd, 8)` | Load value from memory address |
| 266 | `0x4ae43c` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4ae448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4ae45c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4b4e00, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (uniq...` | Direct function call |
| 269 | `0x4ae45c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4ae45c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4ae45c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4ae45c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4ae45c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4ae468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 275 | `0x4ae46c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 276 | `0x4ae478` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 277 | `0x4ae478` | **PTRADD** | `(unique, 0x10001633, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x4ae478` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001633, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4ae480` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55700, 4), (register, 0x4040, 4)` | Integer addition |
| 280 | `0x4ae480` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 281 | `0x4ae484` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 282 | `0x4ae484` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000164b, 8)` | Load value from memory address |
| 283 | `0x4ae484` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 284 | `0x4ae484` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x4ae484` | **PTRSUB** | `(unique, 0x1000164b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4ae488` | **INT_RIGHT** | `(unique, 0x1000031e, 2)` | `(unique, 0x4a900, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 287 | `0x4ae488` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000031e, 2)` | Zero-extend integer to a larger bit-width |
| 288 | `0x4ae488` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000031e, 2)` | Zero-extend integer to a larger bit-width |
| 289 | `0x4ae490` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x4ae490` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4ae490` | **PTRSUB** | `(unique, 0x10000ef5, 8)` | `(unique, 0x100004d5, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4ae490` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000ef5, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x4ae494` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x4ae494` | **CBRANCH** | `` | `(ram, 0x4ae4b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 295 | `0x4ae498` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 296 | `0x4ae498` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4ae498` | **PTRSUB** | `(unique, 0x10001223, 8)` | `(unique, 0x100007d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4ae498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001223, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4ae49c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001ae6, 1), (const, 0xf8, 1)` | Bitwise AND |
| 300 | `0x4ae49c` | **CAST** | `(unique, 0x10001ae6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 301 | `0x4ae4a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 302 | `0x4ae4a4` | **CBRANCH** | `` | `(ram, 0x4ae4c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 303 | `0x4ae4ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 304 | `0x4ae4ac` | **CBRANCH** | `` | `(ram, 0x4ae4c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 305 | `0x4ae4b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x4ae4b8` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x4ae4b8` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x4ae4b8` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x4ae4b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x4ae4c0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x10001af7, 4), (register, 0x40a0, 4)` | Signed integer less-than-or-equal (<=) |
| 311 | `0x4ae4c0` | **CBRANCH** | `` | `(ram, 0x4ae3a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 312 | `0x4ae4c0` | **CAST** | `(unique, 0x10001af7, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 313 | `0x4ae4cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x4ae4cc` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4ae4cc` | **PTRSUB** | `(unique, 0x10000f0d, 8)` | `(unique, 0x100005d5, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4ae4cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f0d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x4ae4d0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x40d0, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 318 | `0x4ae4dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001673, 8)` | Load value from memory address |
| 319 | `0x4ae4dc` | **PTRADD** | `(unique, 0x10001663, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x4ae4dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001663, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4ae4dc` | **PTRSUB** | `(unique, 0x10001673, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4ae4e0` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10001ae7, 4), (const, 0xffff, 4)` | Bitwise AND |
| 323 | `0x4ae4e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 324 | `0x4ae4e0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 325 | `0x4ae4e0` | **CAST** | `(unique, 0x10001ae7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 326 | `0x4ae4e4` | **CBRANCH** | `` | `(ram, 0x4ae500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 327 | `0x4ae4ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 328 | `0x4ae4ec` | **PTRADD** | `(unique, 0x10001683, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x4ae4ec` | **PTRSUB** | `(unique, 0x1000168b, 8)` | `(unique, 0x10001683, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x4ae4ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000168b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4ae4f4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10001aeb, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 332 | `0x4ae4f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x7f00, 4)` | Integer equality comparison (==) |
| 333 | `0x4ae4f4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 334 | `0x4ae4f4` | **CAST** | `(unique, 0x10001aeb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 335 | `0x4ae4fc` | **BRANCH** | `` | `(ram, 0x4ae508, 1)` | Unconditional jump to target address |
| 336 | `0x4ae504` | **COPY** | `(unique, 0x1000047e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 337 | `0x4ae508` | **MULTIEQUAL** | `(unique, 0x1000047d, 1)` | `(register, 0x108, 1), (unique, 0x1000047e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x4ae514` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10001aef, 8)` | Load value from memory address |
| 339 | `0x4ae514` | **PTRADD** | `(unique, 0x100016a3, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x4ae514` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100016a3, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4ae514` | **CAST** | `(unique, 0x10001aef, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 342 | `0x4ae51c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 343 | `0x4ae51c` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4ae51c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4ae528` | **COPY** | `(register, 0x4078, 2)` | `(const, 0x38, 2)` | Direct copy/assignment of a value |
| 346 | `0x4ae52c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000480, 1)` | Conditional branch based on boolean condition |
| 347 | `0x4ae52c` | **BOOL_NEGATE** | `(unique, 0x10000480, 1)` | `(unique, 0x1000047d, 1)` | Boolean NOT (logical negation) |
| 348 | `0x4ae52c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4078, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x4ae52c` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 350 | `0x4ae53c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 351 | `0x4ae53c` | **INT_AND** | `(unique, 0x7e800, 2)` | `(unique, 0x4d600, 2), (unique, 0x3b200, 2)` | Bitwise AND |
| 352 | `0x4ae560` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4b47e0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 353 | `0x4ae560` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0xbce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4ae560` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4ae560` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4ae560` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xbce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4ae560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4ae568` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x40d8, 4), (stack, 0xfffffffffffffee4, 4)` | Bitwise AND |
| 359 | `0x4ae568` | **INT_ZEXT** | `(register, 0x40d8, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 360 | `0x4ae570` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 361 | `0x4ae570` | **CBRANCH** | `` | `(ram, 0x4ae5b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 362 | `0x4ae57c` | **CBRANCH** | `` | `(ram, 0x4ae5cc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 363 | `0x4ae584` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 364 | `0x4ae58c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000483, 1)` | Conditional branch based on boolean condition |
| 365 | `0x4ae58c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4040, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x4ae58c` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x38, 2)` | Direct copy/assignment of a value |
| 367 | `0x4ae58c` | **BOOL_NEGATE** | `(unique, 0x10000483, 1)` | `(unique, 0x1000047d, 1)` | Boolean NOT (logical negation) |
| 368 | `0x4ae590` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4d600, 2), (unique, 0x3b200, 2)` | Bitwise AND |
| 369 | `0x4ae5ac` | **CBRANCH** | `` | `(ram, 0x4ae4b8, 1), (unique, 0x100004b2, 1)` | Conditional branch based on boolean condition |
| 370 | `0x4ae5ac` | **INT_NOTEQUAL** | `(unique, 0x10000467, 1)` | `(unique, 0x24900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 371 | `0x4ae5ac` | **INT_NOTEQUAL** | `(unique, 0x10000468, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 372 | `0x4ae5ac` | **BOOL_OR** | `(unique, 0x100004b2, 1)` | `(unique, 0x10000467, 1), (unique, 0x10000468, 1)` | Boolean OR |
| 373 | `0x4ae5e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100004a4, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 374 | `0x4ae5e4` | **CBRANCH** | `` | `(ram, 0x4ae980, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 375 | `0x4ae5ec` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100004ad, 4)` | Zero-extend integer to a larger bit-width |
| 376 | `0x4ae5ec` | **INT_RIGHT** | `(unique, 0x100004ad, 4)` | `(unique, 0x10001afb, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 377 | `0x4ae5ec` | **CAST** | `(unique, 0x10001afb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 378 | `0x4ae5f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001aff, 4), (const, 0xffff, 4)` | Bitwise AND |
| 379 | `0x4ae5f8` | **CAST** | `(unique, 0x10001aff, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 380 | `0x4ae600` | **INT_AND** | `(unique, 0xa900, 8)` | `(register, 0x4080, 8), (const, 0xffff, 8)` | Bitwise AND |
| 381 | `0x4ae608` | **INT_ZEXT** | `(unique, 0x10001a4c, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 382 | `0x4ae608` | **INT_ZEXT** | `(unique, 0x10001a54, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 383 | `0x4ae60c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 384 | `0x4ae610` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 385 | `0x4ae618` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x4ae618` | **PTRSUB** | `(unique, 0x10000f25, 8)` | `(unique, 0x100004e5, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4ae618` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000f25, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x4ae61c` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x4ae61c` | **PTRSUB** | `(unique, 0x10000f3d, 8)` | `(unique, 0x100006a5, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4ae61c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000f3d, 8), (unique, 0x10001a4c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x4ae620` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4ae620` | **PTRSUB** | `(unique, 0x10000f55, 8)` | `(unique, 0x100006d5, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4ae620` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000f55, 8), (unique, 0x10001a54, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x4ae62c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x4ae62c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x4ae62c` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4ae62c` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x4ae62c` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x4ae62c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x4ae644` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76880, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 401 | `0x4ae644` | **CBRANCH** | `` | `(ram, 0x4ae65c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 402 | `0x4ae650` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (ram, 0xa7687c, 4)` | Integer addition |
| 403 | `0x4ae658` | **BRANCH** | `` | `(ram, 0x4ae670, 1)` | Unconditional jump to target address |
| 404 | `0x4ae668` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa76878, 4)` | Integer addition |
| 405 | `0x4ae66c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (unique, 0x23d00, 4)` | Integer addition |
| 406 | `0x4ae670` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 407 | `0x4ae670` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0xa76878, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 408 | `0x4ae670` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 409 | `0x4ae670` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4040, 4), (ram, 0xa76878, 4)` | Signed integer division |
| 410 | `0x4ae670` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x4ae670` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x4ae674` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (ram, 0xa76878, 4)` | Integer multiplication |
| 413 | `0x4ae674` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4040, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 414 | `0x4ae678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 415 | `0x4ae67c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 416 | `0x4ae688` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 417 | `0x4ae688` | **PTRADD** | `(unique, 0x100016bb, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x4ae688` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100016bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4ae68c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55700, 4), (register, 0x4040, 4)` | Integer addition |
| 420 | `0x4ae68c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 421 | `0x4ae690` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 422 | `0x4ae690` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 423 | `0x4ae690` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x4ae694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 425 | `0x4ae694` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4ae694` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4ae694` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4ae694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4ae694` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x4ae694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000815, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4ae698` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 432 | `0x4ae698` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 433 | `0x4ae69c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 434 | `0x4ae69c` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x4ae69c` | **PTRSUB** | `(unique, 0x10000f6d, 8)` | `(unique, 0x100004f5, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x4ae69c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f6d, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x4ae6a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 438 | `0x4ae6a0` | **CBRANCH** | `` | `(ram, 0x4ae7cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 439 | `0x4ae6b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000082d, 8)` | Load value from memory address |
| 440 | `0x4ae6b4` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x4ae6c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x4ae6d4` | **CALL** | `` | `(ram, 0x4b4e00, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (uniq...` | Direct function call |
| 443 | `0x4ae6d4` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4ae6d4` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4ae6d4` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4ae6d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4ae6e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 448 | `0x4ae6e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 449 | `0x4ae6f0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 450 | `0x4ae6f0` | **PTRADD** | `(unique, 0x100016db, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x4ae6f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100016db, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x4ae6f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55700, 4), (register, 0x4040, 4)` | Integer addition |
| 453 | `0x4ae6f4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 454 | `0x4ae6f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 455 | `0x4ae6f8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100016f3, 8)` | Load value from memory address |
| 456 | `0x4ae6f8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 457 | `0x4ae6f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x4ae6f8` | **PTRSUB** | `(unique, 0x100016f3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4ae6fc` | **INT_RIGHT** | `(unique, 0x1000033c, 2)` | `(unique, 0x4a900, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 460 | `0x4ae6fc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000033c, 2)` | Zero-extend integer to a larger bit-width |
| 461 | `0x4ae6fc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000033c, 2)` | Zero-extend integer to a larger bit-width |
| 462 | `0x4ae704` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 463 | `0x4ae704` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x4ae704` | **PTRSUB** | `(unique, 0x10000f85, 8)` | `(unique, 0x10000575, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x4ae704` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f85, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x4ae708` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 467 | `0x4ae708` | **CBRANCH** | `` | `(ram, 0x4ae754, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 468 | `0x4ae70c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 469 | `0x4ae70c` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x4ae70c` | **PTRSUB** | `(unique, 0x10000f9d, 8)` | `(unique, 0x100005f5, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x4ae70c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f9d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x4ae710` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x40d0, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 473 | `0x4ae724` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001713, 8)` | Load value from memory address |
| 474 | `0x4ae724` | **PTRADD** | `(unique, 0x10001703, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x4ae724` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001703, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x4ae724` | **PTRSUB** | `(unique, 0x10001713, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x4ae730` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10001b03, 4), (const, 0xffff, 4)` | Bitwise AND |
| 478 | `0x4ae730` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 479 | `0x4ae730` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 480 | `0x4ae730` | **CAST** | `(unique, 0x10001b03, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 481 | `0x4ae734` | **CBRANCH** | `` | `(ram, 0x4ae75c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 482 | `0x4ae738` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 483 | `0x4ae738` | **PTRADD** | `(unique, 0x1000174b, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x4ae738` | **PTRSUB** | `(unique, 0x10001753, 8)` | `(unique, 0x1000174b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x4ae738` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001753, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x4ae73c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10001b0f, 8)` | Load value from memory address |
| 487 | `0x4ae73c` | **PTRADD** | `(unique, 0x10001763, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x4ae73c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001763, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4ae73c` | **CAST** | `(unique, 0x10001b0f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 490 | `0x4ae744` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10001b17, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 491 | `0x4ae744` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer inequality comparison (!=) |
| 492 | `0x4ae744` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 493 | `0x4ae744` | **CAST** | `(unique, 0x10001b17, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 494 | `0x4ae748` | **CBRANCH** | `` | `(ram, 0x4ae764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 495 | `0x4ae74c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x38, 2)` | Bitwise AND |
| 496 | `0x4ae750` | **BRANCH** | `` | `(ram, 0x4ae768, 1)` | Unconditional jump to target address |
| 497 | `0x4ae75c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10001b07, 8)` | Load value from memory address |
| 498 | `0x4ae75c` | **PTRADD** | `(unique, 0x10001773, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x4ae75c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001773, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x4ae75c` | **CAST** | `(unique, 0x10001b07, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 501 | `0x4ae764` | **MULTIEQUAL** | `(unique, 0x4d600, 2)` | `(unique, 0x4d600, 2), (unique, 0x4d600, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x4ae764` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x7, 2)` | Bitwise AND |
| 503 | `0x4ae768` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000085d, 8)` | Load value from memory address |
| 504 | `0x4ae768` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x24300, 2), (unique, 0x24300, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x4ae768` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x4ae768` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x4ae768` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000084d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x4ae76c` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10001b1b, 4), (const, 0xffff, 4)` | Bitwise AND |
| 509 | `0x4ae76c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 510 | `0x4ae76c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 511 | `0x4ae76c` | **CAST** | `(unique, 0x10001b1b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 512 | `0x4ae770` | **CBRANCH** | `` | `(ram, 0x4ae780, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 513 | `0x4ae774` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 514 | `0x4ae774` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x4ae774` | **PTRSUB** | `(unique, 0x10001283, 8)` | `(unique, 0x10000865, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4ae774` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001283, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x4ae778` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10001b1f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 518 | `0x4ae778` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer inequality comparison (!=) |
| 519 | `0x4ae778` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 520 | `0x4ae778` | **CAST** | `(unique, 0x10001b1f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 521 | `0x4ae77c` | **CBRANCH** | `` | `(ram, 0x4ae7cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 522 | `0x4ae780` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 523 | `0x4ae780` | **CBRANCH** | `` | `(ram, 0x4ae7cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 524 | `0x4ae784` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 525 | `0x4ae784` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4ae784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000875, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x4ae788` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 528 | `0x4ae788` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 529 | `0x4ae78c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 530 | `0x4ae78c` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x4ae78c` | **PTRSUB** | `(unique, 0x10000fb5, 8)` | `(unique, 0x10000505, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x4ae78c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000fb5, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x4ae790` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000034e, 4)` | Zero-extend integer to a larger bit-width |
| 534 | `0x4ae790` | **INT_RIGHT** | `(unique, 0x1000034e, 4)` | `(unique, 0x10001b23, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 535 | `0x4ae790` | **CAST** | `(unique, 0x10001b23, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 536 | `0x4ae79c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001b27, 8)` | Load value from memory address |
| 537 | `0x4ae79c` | **PTRADD** | `(unique, 0x10001793, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x4ae79c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001793, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x4ae79c` | **CAST** | `(unique, 0x10001b27, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 540 | `0x4ae7a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000042c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 541 | `0x4ae7a4` | **CBRANCH** | `` | `(ram, 0x4ae988, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 542 | `0x4ae7a4` | **INT_RIGHT** | `(unique, 0x1000042a, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 543 | `0x4ae7a4` | **INT_AND** | `(unique, 0x1000042c, 2)` | `(unique, 0x1000042a, 2), (const, 0x1, 2)` | Bitwise AND |
| 544 | `0x4ae7b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 545 | `0x4ae7c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001b2f, 8)` | Load value from memory address |
| 546 | `0x4ae7c0` | **PTRADD** | `(unique, 0x100017ab, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x4ae7c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100017ab, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x4ae7c0` | **CAST** | `(unique, 0x10001b2f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 549 | `0x4ae7c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000430, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 550 | `0x4ae7c8` | **CBRANCH** | `` | `(ram, 0x4ae988, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 551 | `0x4ae7c8` | **INT_RIGHT** | `(unique, 0x1000042e, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 552 | `0x4ae7c8` | **INT_AND** | `(unique, 0x10000430, 2)` | `(unique, 0x1000042e, 2), (const, 0x1, 2)` | Bitwise AND |
| 553 | `0x4ae7cc` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x4ae7cc` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x4ae7cc` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x4ae7cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x4ae7d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 558 | `0x4ae7d4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 559 | `0x4ae7dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10001b37, 4)` | Signed integer less-than (<) |
| 560 | `0x4ae7dc` | **CBRANCH** | `` | `(ram, 0x4ae62c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 561 | `0x4ae7dc` | **CAST** | `(unique, 0x10001b37, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 562 | `0x4ae7e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100004a6, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 563 | `0x4ae7e4` | **CBRANCH** | `` | `(ram, 0x4ae980, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 564 | `0x4ae7f4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 565 | `0x4ae7f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001b3b, 4), (const, 0xffff, 4)` | Bitwise AND |
| 566 | `0x4ae7f8` | **CAST** | `(unique, 0x10001b3b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 567 | `0x4ae7fc` | **INT_ZEXT** | `(unique, 0x10001a5c, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 568 | `0x4ae7fc` | **INT_ZEXT** | `(unique, 0x10001a64, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 569 | `0x4ae800` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 570 | `0x4ae808` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x4ae808` | **PTRSUB** | `(unique, 0x10000fcd, 8)` | `(unique, 0x100006b5, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x4ae808` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000fcd, 8), (unique, 0x10001a5c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x4ae80c` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4ae80c` | **PTRSUB** | `(unique, 0x10000fe5, 8)` | `(unique, 0x100006e5, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x4ae80c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000fe5, 8), (unique, 0x10001a64, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x4ae814` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x4ae814` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x4ae814` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x4ae814` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x4ae814` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x4ae814` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x4ae82c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76880, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 583 | `0x4ae82c` | **CBRANCH** | `` | `(ram, 0x4ae844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 584 | `0x4ae838` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (ram, 0xa7687c, 4)` | Integer addition |
| 585 | `0x4ae840` | **BRANCH** | `` | `(ram, 0x4ae858, 1)` | Unconditional jump to target address |
| 586 | `0x4ae850` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa76878, 4)` | Integer addition |
| 587 | `0x4ae854` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (unique, 0x23d00, 4)` | Integer addition |
| 588 | `0x4ae858` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 589 | `0x4ae858` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0xa76878, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 590 | `0x4ae858` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 591 | `0x4ae858` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4040, 4), (ram, 0xa76878, 4)` | Signed integer division |
| 592 | `0x4ae858` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x4ae858` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x4ae85c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (ram, 0xa76878, 4)` | Integer multiplication |
| 595 | `0x4ae85c` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4040, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 596 | `0x4ae860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 597 | `0x4ae864` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 598 | `0x4ae870` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 599 | `0x4ae870` | **PTRADD** | `(unique, 0x100017c3, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x4ae870` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100017c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x4ae874` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55700, 4), (register, 0x4040, 4)` | Integer addition |
| 602 | `0x4ae874` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 603 | `0x4ae878` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 604 | `0x4ae878` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 605 | `0x4ae878` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x4ae87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 607 | `0x4ae87c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4ae87c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4ae87c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4ae87c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4ae87c` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x4ae87c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000089d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x4ae880` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 614 | `0x4ae880` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 615 | `0x4ae884` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 616 | `0x4ae884` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x4ae884` | **PTRSUB** | `(unique, 0x10000ffd, 8)` | `(unique, 0x10000515, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x4ae884` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000ffd, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x4ae888` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 620 | `0x4ae888` | **CBRANCH** | `` | `(ram, 0x4ae96c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 621 | `0x4ae89c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b5, 8)` | Load value from memory address |
| 622 | `0x4ae89c` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x4ae8a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x4ae8bc` | **CALL** | `` | `(ram, 0x4b4e00, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (uniq...` | Direct function call |
| 625 | `0x4ae8bc` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4ae8bc` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4ae8bc` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4ae8bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4ae8c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 630 | `0x4ae8cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 631 | `0x4ae8d8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 632 | `0x4ae8d8` | **PTRADD** | `(unique, 0x100017e3, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x4ae8d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100017e3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x4ae8dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55700, 4), (register, 0x4040, 4)` | Integer addition |
| 635 | `0x4ae8dc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 636 | `0x4ae8e0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 637 | `0x4ae8e0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100017fb, 8)` | Load value from memory address |
| 638 | `0x4ae8e0` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 639 | `0x4ae8e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x4ae8e0` | **PTRSUB** | `(unique, 0x100017fb, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x4ae8e4` | **INT_RIGHT** | `(unique, 0x10000366, 2)` | `(unique, 0x4a900, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 642 | `0x4ae8e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000366, 2)` | Zero-extend integer to a larger bit-width |
| 643 | `0x4ae8e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000366, 2)` | Zero-extend integer to a larger bit-width |
| 644 | `0x4ae8ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 645 | `0x4ae8ec` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x4ae8ec` | **PTRSUB** | `(unique, 0x10001015, 8)` | `(unique, 0x10000585, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x4ae8ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001015, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x4ae8f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 649 | `0x4ae8f0` | **CBRANCH** | `` | `(ram, 0x4ae93c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 650 | `0x4ae8f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 651 | `0x4ae8f4` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x4ae8f4` | **PTRSUB** | `(unique, 0x1000102d, 8)` | `(unique, 0x10000605, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x4ae8f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000102d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x4ae8f8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x40d0, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 655 | `0x4ae90c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000181b, 8)` | Load value from memory address |
| 656 | `0x4ae90c` | **PTRADD** | `(unique, 0x1000180b, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x4ae90c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000180b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x4ae90c` | **PTRSUB** | `(unique, 0x1000181b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x4ae918` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10001b3f, 4), (const, 0xffff, 4)` | Bitwise AND |
| 660 | `0x4ae918` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 661 | `0x4ae918` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 662 | `0x4ae918` | **CAST** | `(unique, 0x10001b3f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 663 | `0x4ae91c` | **CBRANCH** | `` | `(ram, 0x4ae944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 664 | `0x4ae920` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 665 | `0x4ae920` | **PTRADD** | `(unique, 0x10001853, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x4ae920` | **PTRSUB** | `(unique, 0x1000185b, 8)` | `(unique, 0x10001853, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x4ae920` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000185b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x4ae924` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10001b4b, 8)` | Load value from memory address |
| 669 | `0x4ae924` | **PTRADD** | `(unique, 0x1000186b, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x4ae924` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000186b, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x4ae924` | **CAST** | `(unique, 0x10001b4b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 672 | `0x4ae92c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10001b53, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 673 | `0x4ae92c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer inequality comparison (!=) |
| 674 | `0x4ae92c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 675 | `0x4ae92c` | **CAST** | `(unique, 0x10001b53, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 676 | `0x4ae930` | **CBRANCH** | `` | `(ram, 0x4ae94c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 677 | `0x4ae934` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x38, 2)` | Bitwise AND |
| 678 | `0x4ae938` | **BRANCH** | `` | `(ram, 0x4ae950, 1)` | Unconditional jump to target address |
| 679 | `0x4ae944` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10001b43, 8)` | Load value from memory address |
| 680 | `0x4ae944` | **PTRADD** | `(unique, 0x1000187b, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x4ae944` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000187b, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x4ae944` | **CAST** | `(unique, 0x10001b43, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 683 | `0x4ae94c` | **MULTIEQUAL** | `(unique, 0x4d600, 2)` | `(unique, 0x4d600, 2), (unique, 0x4d600, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x4ae94c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x7, 2)` | Bitwise AND |
| 685 | `0x4ae950` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100008e5, 8)` | Load value from memory address |
| 686 | `0x4ae950` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x24300, 2), (unique, 0x24300, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x4ae950` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x4ae950` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x4ae950` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x4ae954` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10001b57, 4), (const, 0xffff, 4)` | Bitwise AND |
| 691 | `0x4ae954` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 692 | `0x4ae954` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 693 | `0x4ae954` | **CAST** | `(unique, 0x10001b57, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 694 | `0x4ae958` | **CBRANCH** | `` | `(ram, 0x4ae968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 695 | `0x4ae95c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 696 | `0x4ae95c` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x4ae95c` | **PTRSUB** | `(unique, 0x100012db, 8)` | `(unique, 0x100008ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x4ae95c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100012db, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x4ae960` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10001b5b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 700 | `0x4ae960` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x7f00, 4)` | Integer inequality comparison (!=) |
| 701 | `0x4ae960` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 702 | `0x4ae960` | **CAST** | `(unique, 0x10001b5b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 703 | `0x4ae964` | **CBRANCH** | `` | `(ram, 0x4ae96c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 704 | `0x4ae968` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 705 | `0x4ae968` | **CBRANCH** | `` | `(ram, 0x4ae988, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 706 | `0x4ae96c` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x4ae96c` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x4ae96c` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x4ae96c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x4ae970` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 711 | `0x4ae974` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 712 | `0x4ae97c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10001b5f, 4)` | Signed integer less-than (<) |
| 713 | `0x4ae97c` | **CBRANCH** | `` | `(ram, 0x4ae814, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 714 | `0x4ae97c` | **CAST** | `(unique, 0x10001b5f, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 715 | `0x4ae980` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000090d, 8)` | Load value from memory address |
| 716 | `0x4ae980` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 717 | `0x4ae980` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x4ae980` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x4ae980` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(unique, 0x74700, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x4ae980` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x4ae980` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x4ae980` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x4ae980` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008fd, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x4ae984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 725 | `0x4ae984` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4ae984` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4ae984` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4ae984` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4ae984` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x4ae984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000915, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x4ae988` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x4ae988` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x4ae988` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x4ae988` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x4ae988` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x4ae990` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 737 | `0x4ae990` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4ae990` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4ae990` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4ae990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4ae998` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 742 | `0x4ae99c` | **CBRANCH** | `` | `(ram, 0x4ae9f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 743 | `0x4ae9a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000935, 8)` | Load value from memory address |
| 744 | `0x4ae9a0` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x4ae9a0` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x4ae9a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000925, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x4ae9a4` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10001b63, 4), (const, 0xffff, 4)` | Bitwise AND |
| 748 | `0x4ae9a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 749 | `0x4ae9a4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 750 | `0x4ae9a4` | **CAST** | `(unique, 0x10001b63, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 751 | `0x4ae9a8` | **CBRANCH** | `` | `(ram, 0x4ae9f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 752 | `0x4ae9ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 753 | `0x4ae9ac` | **PTRSUB** | `(unique, 0x1000093d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x4ae9ac` | **PTRSUB** | `(unique, 0x10001303, 8)` | `(unique, 0x1000093d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x4ae9ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001303, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x4ae9b0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10001b67, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 757 | `0x4ae9b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x7f00, 4)` | Integer equality comparison (==) |
| 758 | `0x4ae9b0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 759 | `0x4ae9b0` | **CAST** | `(unique, 0x10001b67, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 760 | `0x4ae9b4` | **CBRANCH** | `` | `(ram, 0x4ae9f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 761 | `0x4ae9b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 762 | `0x4ae9b8` | **PTRSUB** | `(unique, 0x1000094d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x4ae9b8` | **PTRSUB** | `(unique, 0x10001313, 8)` | `(unique, 0x1000094d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x4ae9b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001313, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x4ae9bc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001b6b, 1), (const, 0xf8, 1)` | Bitwise AND |
| 766 | `0x4ae9bc` | **CAST** | `(unique, 0x10001b6b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 767 | `0x4ae9c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x18, 1)` | Integer inequality comparison (!=) |
| 768 | `0x4ae9c4` | **CBRANCH** | `` | `(ram, 0x4ae9f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 769 | `0x4ae9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 770 | `0x4ae9c8` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4ae9c8` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4ae9c8` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4ae9c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4ae9c8` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x4ae9c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000095d, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x4ae9d8` | **INT_AND** | `(unique, 0x10000433, 1)` | `(unique, 0x10001b6c, 1), (const, 0x7, 1)` | Bitwise AND |
| 777 | `0x4ae9d8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000433, 1), (const, 0x18, 1)` | Bitwise OR |
| 778 | `0x4ae9d8` | **CAST** | `(unique, 0x10001b6c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 779 | `0x4ae9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001b6d, 1)` | Store value to memory address |
| 780 | `0x4ae9dc` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4ae9dc` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4ae9dc` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4ae9dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4ae9dc` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x4ae9dc` | **PTRSUB** | `(unique, 0x1000132b, 8)` | `(unique, 0x1000096d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x4ae9dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000132b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x4ae9dc` | **COPY** | `(unique, 0x10001a9a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 788 | `0x4ae9dc` | **CAST** | `(unique, 0x10001b6d, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 789 | `0x4ae9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 790 | `0x4ae9e4` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4ae9e4` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4ae9e4` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4ae9e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4ae9e4` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x4ae9e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000097d, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x4ae9e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10001a9a, 4), (const, 0x7d0, 4)` | Integer addition |
| 797 | `0x4ae9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001a9a, 4)` | Store value to memory address |
| 798 | `0x4ae9ec` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x4ae9ec` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4ae9ec` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4ae9ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4ae9ec` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x4ae9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000098d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x4ae9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 805 | `0x4ae9f0` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4ae9f0` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4ae9f0` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4ae9f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x4ae9f0` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x4ae9f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000099d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x4ae9f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 812 | `0x4ae9f4` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x4ae9f4` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x4ae9f4` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x4ae9f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x4ae9f4` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x4ae9f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x4aea00` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 819 | `0x4aea00` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 820 | `0x4aea04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 821 | `0x4aea04` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x4aea04` | **PTRSUB** | `(unique, 0x10001045, 8)` | `(unique, 0x10000525, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x4aea04` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001045, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 824 | `0x4aea08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000398, 4)` | Zero-extend integer to a larger bit-width |
| 825 | `0x4aea08` | **INT_RIGHT** | `(unique, 0x10000398, 4)` | `(unique, 0x10001b6e, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 826 | `0x4aea08` | **CAST** | `(unique, 0x10001b6e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 827 | `0x4aea10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 828 | `0x4aea10` | **PTRADD** | `(unique, 0x100018b3, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x4aea10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100018b3, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x4aea14` | **INT_RIGHT** | `(unique, 0x10000413, 1)` | `(unique, 0x10001b72, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 831 | `0x4aea14` | **CAST** | `(unique, 0x10001b72, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 832 | `0x4aea18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000413, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 833 | `0x4aea1c` | **CBRANCH** | `` | `(ram, 0x4aea5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 834 | `0x4aea20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000413, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 835 | `0x4aea24` | **CBRANCH** | `` | `(ram, 0x4aea9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 836 | `0x4aea28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000413, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 837 | `0x4aea2c` | **CBRANCH** | `` | `(ram, 0x4aead8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 838 | `0x4aea30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 839 | `0x4aea30` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x4aea30` | **PTRSUB** | `(unique, 0x10001363, 8)` | `(unique, 0x100009c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x4aea30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001363, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x4aea34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 843 | `0x4aea34` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4aea34` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4aea34` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x4aea34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x4aea34` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x4aea34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009d5, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x4aea44` | **INT_AND** | `(unique, 0x1000043a, 1)` | `(unique, 0x10001b76, 1), (const, 0x7, 1)` | Bitwise AND |
| 850 | `0x4aea44` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000043a, 1), (const, 0x18, 1)` | Bitwise OR |
| 851 | `0x4aea44` | **CAST** | `(unique, 0x10001b76, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 852 | `0x4aea48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001b77, 1)` | Store value to memory address |
| 853 | `0x4aea48` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4aea48` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4aea48` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4aea48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4aea48` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x4aea48` | **PTRSUB** | `(unique, 0x1000137b, 8)` | `(unique, 0x100009e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x4aea48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000137b, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x4aea48` | **CAST** | `(unique, 0x10001b77, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 861 | `0x4aea54` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x2e00, 2)` | Direct copy/assignment of a value |
| 862 | `0x4aea58` | **BRANCH** | `` | `(ram, 0x4aeac4, 1)` | Unconditional jump to target address |
| 863 | `0x4aea68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 864 | `0x4aea68` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x4aea68` | **PTRSUB** | `(unique, 0x10001393, 8)` | `(unique, 0x10000a05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x4aea68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001393, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x4aea6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 868 | `0x4aea6c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xae7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x4aea6c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xae7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4aea6c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xae7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x4aea6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4aea6c` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x4aea6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a15, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x4aea78` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001b73, 1), (const, 0xf8, 1)` | Bitwise AND |
| 875 | `0x4aea78` | **CAST** | `(unique, 0x10001b73, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 876 | `0x4aea7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 877 | `0x4aea80` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 878 | `0x4aea84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 879 | `0x4aea84` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4aea84` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4aea84` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4aea84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4aea84` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x4aea84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a25, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x4aea88` | **CBRANCH** | `` | `(ram, 0x4aead8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 886 | `0x4aea94` | **CALL** | `` | `(ram, 0x31f970, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 887 | `0x4aea94` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4aea94` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x4aea94` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4aea94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4aea98` | **BRANCH** | `` | `(ram, 0x4aead8, 1)` | Unconditional jump to target address |
| 892 | `0x4aea9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 893 | `0x4aea9c` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x4aea9c` | **PTRSUB** | `(unique, 0x100013b3, 8)` | `(unique, 0x10000a35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x4aea9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100013b3, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x4aeaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 897 | `0x4aeaa0` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4aeaa0` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x4aeaa0` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xac1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4aeaa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4aeaa0` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x4aeaa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a45, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x4aeab0` | **INT_AND** | `(unique, 0x10000441, 1)` | `(unique, 0x10001b74, 1), (const, 0x7, 1)` | Bitwise AND |
| 904 | `0x4aeab0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000441, 1), (const, 0x18, 1)` | Bitwise OR |
| 905 | `0x4aeab0` | **CAST** | `(unique, 0x10001b74, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 906 | `0x4aeab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001b75, 1)` | Store value to memory address |
| 907 | `0x4aeab4` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4aeab4` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4aeab4` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4aeab4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x4aeab4` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x4aeab4` | **PTRSUB** | `(unique, 0x100013cb, 8)` | `(unique, 0x10000a55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x4aeab4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100013cb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x4aeab4` | **CAST** | `(unique, 0x10001b75, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 915 | `0x4aeac0` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x2d00, 2)` | Direct copy/assignment of a value |
| 916 | `0x4aeac4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 917 | `0x4aeac4` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x4aeac4` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x4aeac4` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x4aeac4` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x4aeac4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x4aeac4` | **COPY** | `(unique, 0x10001a9e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 923 | `0x4aeac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 924 | `0x4aeac8` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4aeac8` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x4aeac8` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4aeac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x4aeac8` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x4aeac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a65, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x4aeacc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001a9e, 4)` | Store value to memory address |
| 931 | `0x4aeacc` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x4aeacc` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x4aeacc` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4aeacc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4aeacc` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x4aeacc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a75, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x4aead0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 938 | `0x4aead0` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4aead0` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4aead0` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x4aead0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x4aead0` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x4aead0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a85, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x4aead4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a74, 8), (register, 0x4050, 1)` | Store value to memory address |
| 945 | `0x4aead4` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x4aead4` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x4aead4` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x4aead4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x4aead4` | **SUBPIECE** | `(register, 0x4050, 1)` | `(register, 0x4050, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 950 | `0x4aead4` | **SUBPIECE** | `(register, 0x4051, 1)` | `(unique, 0x10001a8c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 951 | `0x4aead4` | **PTRSUB** | `(unique, 0x10001a6c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x4aead4` | **PTRSUB** | `(unique, 0x10001a74, 8)` | `(unique, 0x10001a6c, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x4aead4` | **PTRSUB** | `(unique, 0x10001a7c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x4aead4` | **PTRSUB** | `(unique, 0x10001a84, 8)` | `(unique, 0x10001a7c, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x4aead4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a84, 8), (register, 0x4051, 1)` | Store value to memory address |
| 956 | `0x4aead4` | **INT_RIGHT** | `(unique, 0x10001a8c, 2)` | `(unique, 0x10001b78, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 957 | `0x4aead4` | **CAST** | `(unique, 0x10001b78, 2)` | `(register, 0x4050, 2)` | Type cast without changing bit representation |
| 958 | `0x4aead8` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x4aead8` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x4aead8` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x4aead8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x4aeae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a95, 8)` | Load value from memory address |
| 963 | `0x4aeae0` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x4aeae4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 965 | `0x4aeae4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 966 | `0x4aeae8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 967 | `0x4aeae8` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x4aeae8` | **PTRSUB** | `(unique, 0x1000105d, 8)` | `(unique, 0x10000535, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x4aeae8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000105d, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 970 | `0x4aeaec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100003c0, 4)` | Zero-extend integer to a larger bit-width |
| 971 | `0x4aeaec` | **INT_RIGHT** | `(unique, 0x100003c0, 4)` | `(unique, 0x10001b7a, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 972 | `0x4aeaec` | **CAST** | `(unique, 0x10001b7a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 973 | `0x4aeaf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 974 | `0x4aeaf4` | **PTRADD** | `(unique, 0x100018f3, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 975 | `0x4aeaf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100018f3, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x4aeb00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000044f, 1), (const, 0x90, 1)` | Integer equality comparison (==) |
| 977 | `0x4aeb00` | **INT_AND** | `(unique, 0x1000044f, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 978 | `0x4aeb04` | **CBRANCH** | `` | `(ram, 0x4aeb50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 979 | `0x4aeb08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 980 | `0x4aeb08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x4aeb0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 982 | `0x4aeb10` | **CBRANCH** | `` | `(ram, 0x4aeb50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 983 | `0x4aeb20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 984 | `0x4aeb20` | **PTRSUB** | `(unique, 0x10000aad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x4aeb20` | **PTRSUB** | `(unique, 0x100013fb, 8)` | `(unique, 0x10000aad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x4aeb20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100013fb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x4aeb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 988 | `0x4aeb24` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x4aeb24` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x4aeb24` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x4aeb24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x4aeb24` | **PTRSUB** | `(unique, 0x10000abd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x4aeb24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000abd, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x4aeb30` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001b7e, 1), (const, 0xf8, 1)` | Bitwise AND |
| 995 | `0x4aeb30` | **CAST** | `(unique, 0x10001b7e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 996 | `0x4aeb34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 997 | `0x4aeb38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x1194, 4)` | Integer addition |
| 998 | `0x4aeb3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 999 | `0x4aeb3c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4aeb3c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4aeb3c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4aeb3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4aeb3c` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x4aeb3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000acd, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x4aeb40` | **CBRANCH** | `` | `(ram, 0x4aeb50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1006 | `0x4aeb4c` | **CALL** | `` | `(ram, 0x31f970, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 1007 | `0x4aeb4c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4aeb4c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4aeb4c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4aeb4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4aeb50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1012 | `0x4aeb50` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x4aeb50` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x4aeb50` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x4aeb50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x4aeb50` | **PTRSUB** | `(unique, 0x10000add, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x4aeb50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000add, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x4aeb54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1019 | `0x4aeb54` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x4aeb54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aed, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x4aeb58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b0d, 8)` | Load value from memory address |
| 1022 | `0x4aeb58` | **PTRSUB** | `(unique, 0x10000afd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x4aeb58` | **PTRSUB** | `(unique, 0x10000b0d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x4aeb58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000afd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x4aeb5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b25, 8)` | Load value from memory address |
| 1026 | `0x4aeb5c` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x4aeb5c` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x4aeb5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b15, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x4aeb60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b3d, 8)` | Load value from memory address |
| 1030 | `0x4aeb60` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1031 | `0x4aeb60` | **PTRSUB** | `(unique, 0x10000b2d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x4aeb60` | **PTRSUB** | `(unique, 0x10000b3d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x4aeb60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b2d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x4aeb64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1035 | `0x4aeb64` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x4aeb64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b45, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x4aeb68` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 1038 | `0x4aeb6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1039 | `0x4aeb6c` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x4aeb6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b55, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x4aeb70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1042 | `0x4aeb70` | **PTRSUB** | `(unique, 0x10000b65, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x4aeb70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b65, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x4aeb74` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10001b7f, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1045 | `0x4aeb74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 1046 | `0x4aeb74` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1047 | `0x4aeb74` | **CAST** | `(unique, 0x10001b7f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1048 | `0x4aeb78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b85, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1049 | `0x4aeb78` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x4aeb78` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x4aeb78` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x4aeb78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x4aeb78` | **PTRSUB** | `(unique, 0x10000b75, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x4aeb78` | **PTRSUB** | `(unique, 0x10000b85, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x4aeb78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b75, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x4aeb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1057 | `0x4aeb7c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x4aeb7c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x4aeb7c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x4aeb7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x4aeb7c` | **PTRSUB** | `(unique, 0x10000b8d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x4aeb7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b8d, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x4aeb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bad, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1064 | `0x4aeb80` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x4aeb80` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x4aeb80` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4aeb80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4aeb80` | **PTRSUB** | `(unique, 0x10000b9d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x4aeb80` | **PTRSUB** | `(unique, 0x10000bad, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x4aeb80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b9d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x4aeb84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1072 | `0x4aeb84` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x4aeb84` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x4aeb84` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x4aeb84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4aeb84` | **PTRSUB** | `(unique, 0x10000bb5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x4aeb84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bb5, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x4aeb88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1079 | `0x4aeb88` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x4aeb88` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x4aeb88` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4aeb88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4aeb88` | **PTRSUB** | `(unique, 0x10000bc5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x4aeb88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bc5, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x4aeb8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 1086 | `0x4aeb8c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4aeb8c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4aeb8c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x4aeb8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4aeb8c` | **PTRSUB** | `(unique, 0x10000bd5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x4aeb8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bd5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x4aeb90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf5, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1093 | `0x4aeb90` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1094 | `0x4aeb90` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4aeb90` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4aeb90` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4aeb90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4aeb90` | **PTRSUB** | `(unique, 0x10000be5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x4aeb90` | **PTRSUB** | `(unique, 0x10000bf5, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x4aeb90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000be5, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x4aeb94` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x9700, 4), (register, 0x4068, 4)` | Unsigned integer less-than (<) |
| 1102 | `0x4aeb94` | **CBRANCH** | `` | `(ram, 0x4aebd0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1103 | `0x4aeb9c` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x40d0, 8), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 1104 | `0x4aeba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 1105 | `0x4aeba0` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x4aeba0` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x4aeba0` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x4aeba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x4aeba0` | **PTRSUB** | `(unique, 0x10000bfd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x4aeba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bfd, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x4aeba8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1112 | `0x4aeba8` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x4aeba8` | **PTRSUB** | `(unique, 0x10001075, 8)` | `(unique, 0x10000595, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x4aeba8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001075, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1115 | `0x4aebac` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1116 | `0x4aebac` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1117 | `0x4aebb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1118 | `0x4aebb0` | **CBRANCH** | `` | `(ram, 0x4aec18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1119 | `0x4aebb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1120 | `0x4aebb4` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x4aebb4` | **PTRSUB** | `(unique, 0x1000108d, 8)` | `(unique, 0x10000615, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x4aebb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000108d, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1123 | `0x4aebb8` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x40d0, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1124 | `0x4aebc4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10001b87, 8)` | Load value from memory address |
| 1125 | `0x4aebc4` | **PTRADD** | `(unique, 0x10001913, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 1126 | `0x4aebc4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001913, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x4aebc4` | **CAST** | `(unique, 0x10001b87, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1128 | `0x4aebc8` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x1000041c, 2)` | Zero-extend integer to a larger bit-width |
| 1129 | `0x4aebc8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 1130 | `0x4aebc8` | **INT_RIGHT** | `(unique, 0x1000041c, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1131 | `0x4aebcc` | **BRANCH** | `` | `(ram, 0x4aec1c, 1)` | Unconditional jump to target address |
| 1132 | `0x4aebcc` | **COPY** | `(unique, 0x10001ab2, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1133 | `0x4aebd0` | **CBRANCH** | `` | `(ram, 0x4aebe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1134 | `0x4aebd4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1135 | `0x4aebd4` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x4aebd4` | **PTRSUB** | `(unique, 0x100014ab, 8)` | `(unique, 0x10000c1d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x4aebd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100014ab, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x4aebd8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10001b83, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1139 | `0x4aebd8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1140 | `0x4aebd8` | **CAST** | `(unique, 0x10001b83, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1141 | `0x4aebdc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x7f00, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 1142 | `0x4aebdc` | **CBRANCH** | `` | `(ram, 0x4aeb98, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1143 | `0x4aebe0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1144 | `0x4aebe4` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x40d0, 8), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 1145 | `0x4aebe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1146 | `0x4aebe8` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x4aebe8` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x4aebe8` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x4aebe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x4aebe8` | **PTRSUB** | `(unique, 0x10000c2d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x4aebe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c2d, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x4aebf0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1153 | `0x4aebf0` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x4aebf0` | **PTRSUB** | `(unique, 0x100010a5, 8)` | `(unique, 0x100005a5, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x4aebf0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100010a5, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1156 | `0x4aebf4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1157 | `0x4aebf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1158 | `0x4aebf8` | **CBRANCH** | `` | `(ram, 0x4aec1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1159 | `0x4aebfc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1160 | `0x4aebfc` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x4aebfc` | **PTRSUB** | `(unique, 0x100010bd, 8)` | `(unique, 0x10000625, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x4aebfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100010bd, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1163 | `0x4aec00` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x40d0, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1164 | `0x4aec0c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10001b8f, 8)` | Load value from memory address |
| 1165 | `0x4aec0c` | **PTRADD** | `(unique, 0x10001933, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 1166 | `0x4aec0c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001933, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x4aec0c` | **CAST** | `(unique, 0x10001b8f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1168 | `0x4aec10` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x7, 4)` | Bitwise AND |
| 1169 | `0x4aec10` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 1170 | `0x4aec14` | **BRANCH** | `` | `(ram, 0x4aec1c, 1)` | Unconditional jump to target address |
| 1171 | `0x4aec18` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1172 | `0x4aec1c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100003dc, 2)` | Zero-extend integer to a larger bit-width |
| 1173 | `0x4aec1c` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x40d0, 8), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 1174 | `0x4aec1c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10001ab2, 4), (register, 0x5100, 4), (register, 0x5100, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x4aec1c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x81f00, 4), (register, 0x4048, 4), (register, 0x4048, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x4aec1c` | **INT_RIGHT** | `(unique, 0x100003dc, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 1177 | `0x4aec1c` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x4aec1c` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x4aec1c` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x4aec1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x4aec24` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 1182 | `0x4aec2c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1183 | `0x4aec2c` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x4aec2c` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(unique, 0x10000635, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x4aec2c` | **INT_ADD** | `(unique, 0x10001b9f, 8)` | `(unique, 0x10001b97, 8), (register, 0x4060, 8)` | Integer addition |
| 1186 | `0x4aec2c` | **CAST** | `(unique, 0x10001b97, 8)` | `(unique, 0x100010d5, 8)` | Type cast without changing bit representation |
| 1187 | `0x4aec2c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001b9f, 8)` | Type cast without changing bit representation |
| 1188 | `0x4aec30` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1189 | `0x4aec38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1190 | `0x4aec38` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x10001ba7, 4)` | Zero-extend integer to a larger bit-width |
| 1191 | `0x4aec38` | **PTRSUB** | `(unique, 0x10000c55, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x4aec38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c55, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x4aec38` | **CAST** | `(unique, 0x10001ba7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1194 | `0x4aec3c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1195 | `0x4aec3c` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x4aec3c` | **PTRSUB** | `(unique, 0x100010ed, 8)` | `(unique, 0x10000645, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x4aec3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100010ed, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1198 | `0x4aec44` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4058, 8), (const, 0xe, 8)` | Integer multiplication |
| 1199 | `0x4aec44` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4060, 8), (unique, 0x51700, 8)` | Integer addition |
| 1200 | `0x4aec48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c75, 8)` | Load value from memory address |
| 1201 | `0x4aec48` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x10001bab, 4)` | Zero-extend integer to a larger bit-width |
| 1202 | `0x4aec48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x4aec48` | **PTRSUB** | `(unique, 0x10000c75, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x4aec48` | **CAST** | `(unique, 0x10001bab, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1205 | `0x4aec50` | **INT_AND** | `(register, 0x4078, 8)` | `(register, 0x40d0, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1206 | `0x4aec64` | **INT_RIGHT** | `(unique, 0x100003de, 4)` | `(unique, 0x10001baf, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 1207 | `0x4aec64` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x100003de, 4)` | Zero-extend integer to a larger bit-width |
| 1208 | `0x4aec64` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x100003de, 4)` | Zero-extend integer to a larger bit-width |
| 1209 | `0x4aec64` | **CAST** | `(unique, 0x10001baf, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1210 | `0x4aec68` | **INT_AND** | `(register, 0x4078, 8)` | `(register, 0x4080, 8), (const, 0xffff, 8)` | Bitwise AND |
| 1211 | `0x4aec6c` | **INT_RIGHT** | `(unique, 0x100003e2, 4)` | `(unique, 0x10001bb3, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 1212 | `0x4aec6c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x100003e2, 4)` | Zero-extend integer to a larger bit-width |
| 1213 | `0x4aec6c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x100003e2, 4)` | Zero-extend integer to a larger bit-width |
| 1214 | `0x4aec6c` | **CAST** | `(unique, 0x10001bb3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1215 | `0x4aec70` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffff, 8)` | Bitwise AND |
| 1216 | `0x4aec74` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1217 | `0x4aec74` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x4aec74` | **PTRSUB** | `(unique, 0x10001105, 8)` | `(unique, 0x100005b5, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x4aec74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001105, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1220 | `0x4aec7c` | **INT_ADD** | `(unique, 0x10001bb7, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 1221 | `0x4aec7c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1222 | `0x4aec7c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001bb7, 8)` | Type cast without changing bit representation |
| 1223 | `0x4aec80` | **INT_ADD** | `(unique, 0x10001bbf, 8)` | `(register, 0x4058, 8), (const, 0x9, 8)` | Integer addition |
| 1224 | `0x4aec80` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1225 | `0x4aec80` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001bbf, 8)` | Type cast without changing bit representation |
| 1226 | `0x4aec8c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1227 | `0x4aec8c` | **PTRADD** | `(unique, 0x10001983, 8)` | `(register, 0x4060, 8), (register, 0x4080, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1228 | `0x4aec8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001983, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x4aec90` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1230 | `0x4aec90` | **PTRADD** | `(unique, 0x10001993, 8)` | `(register, 0x4060, 8), (register, 0x4080, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1231 | `0x4aec90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001993, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x4aec94` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1233 | `0x4aec94` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x4aec94` | **PTRSUB** | `(unique, 0x1000111d, 8)` | `(unique, 0x100005c5, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x4aec94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000111d, 8), (register, 0x4078, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1236 | `0x4aeca8` | **INT2FLOAT** | `(unique, 0x100001a1, 4)` | `(unique, 0x10000139, 4)` | P-code operation |
| 1237 | `0x4aeca8` | **INT_SEXT** | `(unique, 0x10000139, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 1238 | `0x4aecac` | **INT2FLOAT** | `(unique, 0x10000237, 4)` | `(unique, 0x100001eb, 4)` | P-code operation |
| 1239 | `0x4aecac` | **INT_SEXT** | `(unique, 0x100001eb, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 1240 | `0x4aecb0` | **FLOAT_MULT** | `(unique, 0x100001a5, 4)` | `(unique, 0x100001a1, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 1241 | `0x4aecb4` | **FLOAT_MULT** | `(unique, 0x100000f3, 4)` | `(unique, 0x10000237, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 1242 | `0x4aecb8` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1243 | `0x4aecb8` | **PTRADD** | `(unique, 0x100019c3, 8)` | `(register, 0x4078, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1244 | `0x4aecb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100019c3, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x4aecbc` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1246 | `0x4aecbc` | **PTRADD** | `(unique, 0x100019d3, 8)` | `(register, 0x4078, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1247 | `0x4aecbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100019d3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x4aecc4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1249 | `0x4aecc4` | **PTRADD** | `(unique, 0x100019e3, 8)` | `(register, 0x4050, 8), (register, 0x4078, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 1250 | `0x4aecc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100019e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x4aecd0` | **INT2FLOAT** | `(unique, 0x1000023f, 4)` | `(unique, 0x100001f3, 4)` | P-code operation |
| 1252 | `0x4aecd0` | **INT_SEXT** | `(unique, 0x100001f3, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 1253 | `0x4aecd4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1254 | `0x4aecd4` | **PTRADD** | `(unique, 0x100019f3, 8)` | `(register, 0x4050, 8), (register, 0x4078, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 1255 | `0x4aecd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100019f3, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x4aecd8` | **INT2FLOAT** | `(unique, 0x100002a3, 4)` | `(unique, 0x1000026f, 4)` | P-code operation |
| 1257 | `0x4aecd8` | **INT_SEXT** | `(unique, 0x1000026f, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 1258 | `0x4aecdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000023f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1259 | `0x4aecdc` | **FLOAT_ADD** | `(unique, 0x100000f7, 4)` | `(unique, 0x100000f3, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1260 | `0x4aece0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002a3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1261 | `0x4aece0` | **FLOAT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x100001a5, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1262 | `0x4aece4` | **FLOAT_MULT** | `(unique, 0x100000fb, 4)` | `(unique, 0x100000f7, 4), (unique, 0x100000f7, 4)` | Floating-point multiplication |
| 1263 | `0x4aece8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100001a9, 4), (unique, 0x100001a9, 4)` | Floating-point multiplication |
| 1264 | `0x4aece8` | **FLOAT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000fb, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1265 | `0x4aecf4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43800000, 4), (unique, 0x100000ff, 4)` | Floating-point less-than |
| 1266 | `0x4aecf4` | **CBRANCH** | `` | `(ram, 0x4aed38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1267 | `0x4aecf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1268 | `0x4aecf8` | **PTRSUB** | `(unique, 0x10000c8d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x4aecf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c8d, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x4aecfc` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 1271 | `0x4aed04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1)` | Store value to memory address |
| 1272 | `0x4aed04` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x4aed04` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x4aed04` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x4aed04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x4aed04` | **PTRSUB** | `(unique, 0x10000c9d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x4aed04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c9d, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x4aed08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1279 | `0x4aed08` | **CBRANCH** | `` | `(ram, 0x4aed38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1280 | `0x4aed0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1281 | `0x4aed0c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4aed0c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x4aed0c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4aed0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x4aed14` | **INT_AND** | `(unique, 0x1000045c, 1)` | `(unique, 0x1000045f, 1), (const, 0x3, 1)` | Bitwise AND |
| 1286 | `0x4aed14` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000045c, 1), (const, 0x4, 1)` | Bitwise OR |
| 1287 | `0x4aed18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1288 | `0x4aed18` | **SUBPIECE** | `(unique, 0x1000045f, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1289 | `0x4aed18` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x4aed18` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x4aed18` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x4aed18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x4aed18` | **PTRSUB** | `(unique, 0x10000cad, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x4aed18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cad, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x4aed1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1296 | `0x4aed1c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x4aed1c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x4aed1c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x4aed1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x4aed20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1301 | `0x4aed20` | **PTRSUB** | `(unique, 0x10000cbd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x4aed20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cbd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x4aed24` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1304 | `0x4aed24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1305 | `0x4aed2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1306 | `0x4aed2c` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4048, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x4aed2c` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1308 | `0x4aed2c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 1309 | `0x4aed30` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x3c500, 1), (unique, 0x4a100, 1)` | Integer addition |
| 1310 | `0x4aed34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x23d00, 1)` | Store value to memory address |
| 1311 | `0x4aed34` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x4aed34` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x4aed34` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x4aed34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x4aed34` | **PTRSUB** | `(unique, 0x10000ccd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x4aed34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ccd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x4aed38` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 1318 | `0x4aed38` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x23d00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x4aed38` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x4aed38` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x4aed38` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x4aed38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x4aed3c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 1324 | `0x4aed44` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x78c00, 4), (unique, 0x7c200, 4)` | Signed integer less-than-or-equal (<=) |
| 1325 | `0x4aed44` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1326 | `0x4aed44` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001aa2, 4), (unique, 0x10001aa6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x4aed44` | **COPY** | `(unique, 0x10001aa2, 4)` | `(unique, 0x7c200, 4)` | Direct copy/assignment of a value |
| 1328 | `0x4aed44` | **COPY** | `(unique, 0x10001aa6, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 1329 | `0x4aed48` | **INT_XOR** | `(unique, 0x10000463, 1)` | `(unique, 0x10000464, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 1330 | `0x4aed48` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x10000462, 1), (unique, 0x10000463, 1)` | Bitwise AND |
| 1331 | `0x4aed4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1332 | `0x4aed4c` | **SUBPIECE** | `(unique, 0x10000462, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1333 | `0x4aed4c` | **SUBPIECE** | `(unique, 0x10000464, 1)` | `(unique, 0x10001a8e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1334 | `0x4aed4c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x4aed4c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x4aed4c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x4aed4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x4aed4c` | **PTRSUB** | `(unique, 0x10000cdd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x4aed4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cdd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x4aed4c` | **INT_SRIGHT** | `(unique, 0x10001a8e, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1341 | `0x4aed50` | **PTRSUB** | `(unique, 0x10000ced, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x4aed50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ced, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x4aed54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001bc7, 8)` | Load value from memory address |
| 1344 | `0x4aed54` | **CAST** | `(unique, 0x10001bc7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1345 | `0x4aed58` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000420, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1346 | `0x4aed58` | **CBRANCH** | `` | `(ram, 0x4aed70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1347 | `0x4aed58` | **INT_RIGHT** | `(unique, 0x1000041e, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1348 | `0x4aed58` | **INT_AND** | `(unique, 0x10000420, 2)` | `(unique, 0x1000041e, 2), (const, 0x1, 2)` | Bitwise AND |
| 1349 | `0x4aed64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003fe, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1350 | `0x4aed64` | **CBRANCH** | `` | `(ram, 0x4aed80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1351 | `0x4aed64` | **INT_RIGHT** | `(unique, 0x100003fc, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1352 | `0x4aed64` | **INT_AND** | `(unique, 0x100003fe, 2)` | `(unique, 0x100003fc, 2), (const, 0x1, 2)` | Bitwise AND |
| 1353 | `0x4aed68` | **INT_XOR** | `(unique, 0x100004a9, 1)` | `(unique, 0x100004aa, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 1354 | `0x4aed68` | **INT_AND** | `(unique, 0x2b900, 1)` | `(unique, 0x100004a8, 1), (unique, 0x100004a9, 1)` | Bitwise AND |
| 1355 | `0x4aed68` | **SUBPIECE** | `(unique, 0x100004a8, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1356 | `0x4aed68` | **SUBPIECE** | `(unique, 0x100004aa, 1)` | `(unique, 0x10001a92, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1357 | `0x4aed68` | **INT_SRIGHT** | `(unique, 0x10001a92, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 1358 | `0x4aed6c` | **BRANCH** | `` | `(ram, 0x4aed7c, 1)` | Unconditional jump to target address |
| 1359 | `0x4aed78` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1360 | `0x4aed7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 1361 | `0x4aed7c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x2b900, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x4aed7c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x4aed7c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x4aed7c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x4aed7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x4aed7c` | **PTRSUB** | `(unique, 0x10000cfd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x4aed7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cfd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x4aed80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1369 | `0x4aed80` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x4aed80` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x4aed80` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x4aed80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x4aed80` | **PTRSUB** | `(unique, 0x10000d0d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x4aed80` | **PTRSUB** | `(unique, 0x10001533, 8)` | `(unique, 0x10000d0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x4aed80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001533, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x4aed84` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001bcf, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1377 | `0x4aed84` | **CAST** | `(unique, 0x10001bcf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1378 | `0x4aed88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 1379 | `0x4aed8c` | **CBRANCH** | `` | `(ram, 0x4aef5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1380 | `0x4aed90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000d2d, 8)` | Load value from memory address |
| 1381 | `0x4aed90` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1382 | `0x4aed90` | **PTRSUB** | `(unique, 0x10000d1d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x4aed90` | **PTRSUB** | `(unique, 0x10000d2d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x4aed90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d1d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x4aeda0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000404, 2)` | Zero-extend integer to a larger bit-width |
| 1386 | `0x4aeda0` | **INT_RIGHT** | `(unique, 0x10000404, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 1387 | `0x4aeda4` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 1388 | `0x4aedac` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 1389 | `0x4aedb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1390 | `0x4aedb0` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x4aedb0` | **PTRSUB** | `(unique, 0x10001135, 8)` | `(unique, 0x10000655, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x4aedb0` | **INT_ADD** | `(unique, 0x10001bd8, 8)` | `(unique, 0x10001bd0, 8), (register, 0x4040, 8)` | Integer addition |
| 1393 | `0x4aedb0` | **CAST** | `(unique, 0x10001bd0, 8)` | `(unique, 0x10001135, 8)` | Type cast without changing bit representation |
| 1394 | `0x4aedb0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001bd8, 8)` | Type cast without changing bit representation |
| 1395 | `0x4aedb4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1396 | `0x4aedb4` | **PTRSUB** | `(unique, 0x10000d3d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x4aedb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d3d, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x4aedb8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 1399 | `0x4aedb8` | **INT_SEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1400 | `0x4aedbc` | **INT2FLOAT** | `(unique, 0x10000243, 4)` | `(register, 0x40b8, 4)` | P-code operation |
| 1401 | `0x4aedbc` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1402 | `0x4aedc0` | **INT2FLOAT** | `(unique, 0x10000103, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 1403 | `0x4aedc0` | **INT_SEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1404 | `0x4aedc4` | **INT2FLOAT** | `(unique, 0x100001ad, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 1405 | `0x4aedc4` | **INT_SEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1406 | `0x4aedc8` | **INT2FLOAT** | `(unique, 0x100002a7, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 1407 | `0x4aedcc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1408 | `0x4aedd0` | **FLOAT_MULT** | `(unique, 0x10000247, 4)` | `(unique, 0x10000243, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1409 | `0x4aedd4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4058, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1410 | `0x4aeddc` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(unique, 0x10000103, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1411 | `0x4aede0` | **FLOAT_MULT** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001ad, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1412 | `0x4aede4` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (unique, 0x100002a7, 4)` | Floating-point multiplication |
| 1413 | `0x4aede8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000247, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1414 | `0x4aedec` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe, 8)` | Integer multiplication |
| 1415 | `0x4aedec` | **INT_ADD** | `(unique, 0x10001be0, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 1416 | `0x4aedec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001be0, 8)` | Type cast without changing bit representation |
| 1417 | `0x4aedf0` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(unique, 0x10000107, 4), (unique, 0x100002a7, 4)` | Floating-point multiplication |
| 1418 | `0x4aedf4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(unique, 0x100001b1, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1419 | `0x4aedfc` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 1420 | `0x4aedfc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1421 | `0x4aee00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 1422 | `0x4aee00` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x4aee00` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x4aee00` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x4aee00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x4aee04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000d5d, 8)` | Load value from memory address |
| 1427 | `0x4aee04` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1428 | `0x4aee04` | **PTRSUB** | `(unique, 0x10000d4d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x4aee04` | **PTRSUB** | `(unique, 0x10000d5d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x4aee04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d4d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x4aee0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 1432 | `0x4aee14` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000406, 2)` | Zero-extend integer to a larger bit-width |
| 1433 | `0x4aee14` | **INT_RIGHT** | `(unique, 0x10000406, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 1434 | `0x4aee18` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 1435 | `0x4aee1c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1436 | `0x4aee1c` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x4aee1c` | **PTRSUB** | `(unique, 0x1000114d, 8)` | `(unique, 0x10000665, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x4aee1c` | **INT_ADD** | `(unique, 0x10001bf0, 8)` | `(unique, 0x10001be8, 8), (register, 0x4050, 8)` | Integer addition |
| 1439 | `0x4aee1c` | **CAST** | `(unique, 0x10001be8, 8)` | `(unique, 0x1000114d, 8)` | Type cast without changing bit representation |
| 1440 | `0x4aee1c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001bf0, 8)` | Type cast without changing bit representation |
| 1441 | `0x4aee20` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1442 | `0x4aee20` | **PTRSUB** | `(unique, 0x10000d6d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x4aee20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d6d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x4aee24` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1445 | `0x4aee28` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 1446 | `0x4aee2c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 1447 | `0x4aee2c` | **INT_ADD** | `(unique, 0x10001bf8, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 1448 | `0x4aee2c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001bf8, 8)` | Type cast without changing bit representation |
| 1449 | `0x4aee30` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 1450 | `0x4aee30` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1451 | `0x4aee34` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 1452 | `0x4aee34` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x4aee34` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x4aee34` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x4aee34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x4aee38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000d8d, 8)` | Load value from memory address |
| 1457 | `0x4aee38` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1458 | `0x4aee38` | **PTRSUB** | `(unique, 0x10000d7d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x4aee38` | **PTRSUB** | `(unique, 0x10000d8d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x4aee38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d7d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x4aee3c` | **FLOAT_MULT** | `(unique, 0x1000024b, 4)` | `(register, 0x5180, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 1462 | `0x4aee44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point addition |
| 1463 | `0x4aee48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000408, 2)` | Zero-extend integer to a larger bit-width |
| 1464 | `0x4aee48` | **INT_RIGHT** | `(unique, 0x10000408, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 1465 | `0x4aee4c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 1466 | `0x4aee50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1467 | `0x4aee50` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x4aee50` | **PTRSUB** | `(unique, 0x10001165, 8)` | `(unique, 0x10000675, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x4aee50` | **INT_ADD** | `(unique, 0x10001c08, 8)` | `(unique, 0x10001c00, 8), (register, 0x4048, 8)` | Integer addition |
| 1470 | `0x4aee50` | **CAST** | `(unique, 0x10001c00, 8)` | `(unique, 0x10001165, 8)` | Type cast without changing bit representation |
| 1471 | `0x4aee50` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001c08, 8)` | Type cast without changing bit representation |
| 1472 | `0x4aee54` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1473 | `0x4aee58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 1474 | `0x4aee5c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1475 | `0x4aee60` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 1476 | `0x4aee60` | **INT_ADD** | `(unique, 0x10001c10, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 1477 | `0x4aee60` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001c10, 8)` | Type cast without changing bit representation |
| 1478 | `0x4aee64` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1479 | `0x4aee68` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1480 | `0x4aee68` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1481 | `0x4aee6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x4aee70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1483 | `0x4aee78` | **INT2FLOAT** | `(unique, 0x1000010f, 4)` | `(unique, 0x100000b7, 4)` | P-code operation |
| 1484 | `0x4aee78` | **INT_SEXT** | `(unique, 0x100000b7, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1485 | `0x4aee80` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(unique, 0x1000010f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1486 | `0x4aee84` | **INT2FLOAT** | `(unique, 0x100001b9, 4)` | `(unique, 0x10000155, 4)` | P-code operation |
| 1487 | `0x4aee84` | **INT_SEXT** | `(unique, 0x10000155, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 1488 | `0x4aee88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1489 | `0x4aee88` | **FLOAT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x10000113, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1490 | `0x4aee8c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100001b9, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1491 | `0x4aee8c` | **FLOAT_SUB** | `(unique, 0x100001bd, 4)` | `(unique, 0x199c00, 4), (unique, 0x1000024b, 4)` | Floating-point subtraction |
| 1492 | `0x4aee90` | **LOAD** | `(unique, 0x1000024f, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1493 | `0x4aee90` | **PTRSUB** | `(unique, 0x10000db5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x4aee90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000db5, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x4aee98` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1496 | `0x4aee9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000dd5, 8)` | Load value from memory address |
| 1497 | `0x4aee9c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1498 | `0x4aee9c` | **PTRSUB** | `(unique, 0x10000dc5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x4aee9c` | **PTRSUB** | `(unique, 0x10000dd5, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x4aee9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000dc5, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x4aeea4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000040a, 2)` | Zero-extend integer to a larger bit-width |
| 1502 | `0x4aeea4` | **INT_RIGHT** | `(unique, 0x1000040a, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 1503 | `0x4aeea8` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 1504 | `0x4aeeac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1505 | `0x4aeeac` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x4aeeac` | **PTRSUB** | `(unique, 0x1000117d, 8)` | `(unique, 0x10000685, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x4aeeac` | **INT_ADD** | `(unique, 0x10001c20, 8)` | `(unique, 0x10001c18, 8), (register, 0x4050, 8)` | Integer addition |
| 1508 | `0x4aeeac` | **CAST** | `(unique, 0x10001c18, 8)` | `(unique, 0x1000117d, 8)` | Type cast without changing bit representation |
| 1509 | `0x4aeeac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001c20, 8)` | Type cast without changing bit representation |
| 1510 | `0x4aeeb0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1511 | `0x4aeeb4` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(const, 0x447a0000, 4), (unique, 0x1000024f, 4)` | Floating-point division |
| 1512 | `0x4aeec0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe, 8)` | Integer multiplication |
| 1513 | `0x4aeec0` | **INT_ADD** | `(unique, 0x10001c28, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 1514 | `0x4aeec0` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10001c28, 8)` | Type cast without changing bit representation |
| 1515 | `0x4aeec4` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1516 | `0x4aeec8` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1517 | `0x4aeec8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1518 | `0x4aeecc` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1519 | `0x4aeed8` | **INT2FLOAT** | `(unique, 0x10000123, 4)` | `(unique, 0x100000cb, 4)` | P-code operation |
| 1520 | `0x4aeed8` | **INT_SEXT** | `(unique, 0x100000cb, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 1521 | `0x4aeedc` | **INT2FLOAT** | `(unique, 0x100001c5, 4)` | `(unique, 0x10000161, 4)` | P-code operation |
| 1522 | `0x4aeedc` | **INT_SEXT** | `(unique, 0x10000161, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 1523 | `0x4aeee0` | **FLOAT_MULT** | `(unique, 0x10000127, 4)` | `(unique, 0x10000123, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1524 | `0x4aeee4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100001c5, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1525 | `0x4aeee4` | **FLOAT_SUB** | `(unique, 0x100001c9, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1526 | `0x4aeee8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1527 | `0x4aeee8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000127, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1528 | `0x4aeef0` | **LOAD** | `(unique, 0x10001a96, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1529 | `0x4aeef0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1530 | `0x4aeef0` | **SUBPIECE** | `(unique, 0x4ab00, 1)` | `(unique, 0x10001a96, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1531 | `0x4aeef4` | **INT_ADD** | `(unique, 0x10001c38, 8)` | `(unique, 0x10001c30, 8), (const, 0x9, 8)` | Integer addition |
| 1532 | `0x4aeef4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1533 | `0x4aeef4` | **CAST** | `(unique, 0x10001c30, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1534 | `0x4aeef4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c38, 8)` | Type cast without changing bit representation |
| 1535 | `0x4aeef8` | **LOAD** | `(unique, 0x10001a98, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1536 | `0x4aeef8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1537 | `0x4aeef8` | **SUBPIECE** | `(unique, 0x4ab00, 1)` | `(unique, 0x10001a98, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1538 | `0x4aeefc` | **INT_ADD** | `(unique, 0x10001c48, 8)` | `(unique, 0x10001c40, 8), (const, 0x9, 8)` | Integer addition |
| 1539 | `0x4aeefc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1540 | `0x4aeefc` | **CAST** | `(unique, 0x10001c40, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1541 | `0x4aeefc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c48, 8)` | Type cast without changing bit representation |
| 1542 | `0x4aef00` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1543 | `0x4aef00` | **PTRSUB** | `(unique, 0x10000dfd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x4aef00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dfd, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x4aef04` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 1546 | `0x4aef04` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1547 | `0x4aef08` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1548 | `0x4aef08` | **PTRSUB** | `(unique, 0x10000e0d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x4aef08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e0d, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x4aef0c` | **INT2FLOAT** | `(unique, 0x100001cd, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 1551 | `0x4aef0c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1552 | `0x4aef10` | **INT2FLOAT** | `(unique, 0x10000257, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 1553 | `0x4aef10` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1554 | `0x4aef14` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 1555 | `0x4aef14` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1556 | `0x4aef18` | **INT2FLOAT** | `(unique, 0x1000012b, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 1557 | `0x4aef18` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1558 | `0x4aef1c` | **INT2FLOAT** | `(unique, 0x100002ab, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 1559 | `0x4aef1c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1560 | `0x4aef20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1561 | `0x4aef24` | **FLOAT_MULT** | `(unique, 0x100001d1, 4)` | `(unique, 0x100001cd, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1562 | `0x4aef28` | **FLOAT_MULT** | `(unique, 0x1000025b, 4)` | `(unique, 0x10000257, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1563 | `0x4aef2c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 1564 | `0x4aef30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000012b, 4)` | Floating-point multiplication |
| 1565 | `0x4aef34` | **FLOAT_MULT** | `(unique, 0x1000012f, 4)` | `(unique, 0x100001d1, 4), (unique, 0x1000012b, 4)` | Floating-point multiplication |
| 1566 | `0x4aef38` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(unique, 0x1000025b, 4), (unique, 0x100002ab, 4)` | Floating-point multiplication |
| 1567 | `0x4aef3c` | **FLOAT_MULT** | `(unique, 0x1000025f, 4)` | `(register, 0x50a0, 4), (unique, 0x100002ab, 4)` | Floating-point multiplication |
| 1568 | `0x4aef40` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 1569 | `0x4aef40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x4aef40` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100001c9, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x4aef40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x4aef40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000117, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x4aef40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100001bd, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x4aef40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x4aef40` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x4aef40` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x4aef40` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x4aef40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x4aef44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1580 | `0x4aef48` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1581 | `0x4aef54` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 1582 | `0x4aef54` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1583 | `0x4aef54` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 1584 | `0x4aef54` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x4aef58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 1586 | `0x4aef58` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x4aef58` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x4aef58` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x4aef58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x4aef58` | **PTRSUB** | `(unique, 0x10000e1d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x4aef58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e1d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1592 | `0x4aef5c` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x4aef5c` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x4aef5c` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x4aef5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x4aef88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1597 | `0x4aef88` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 1598 | `0x4aef88` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 1599 | `0x4aef88` | **COPY** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1)` | Direct copy/assignment of a value |
| 1600 | `0x4aef88` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1601 | `0x4aef88` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 1602 | `0x4aef88` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 1603 | `0x4aef88` | **COPY** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1)` | Direct copy/assignment of a value |
| 1604 | `0x4aef88` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1605 | `0x4aef88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1606 | `0x4aef88` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 1607 | `0x4aef88` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 1608 | `0x4aef88` | **COPY** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1)` | Direct copy/assignment of a value |
| 1609 | `0x4aef88` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1610 | `0x4aef88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1611 | `0x4aef88` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 1612 | `0x4aef88` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 1613 | `0x4aef88` | **COPY** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1)` | Direct copy/assignment of a value |
| 1614 | `0x4aef88` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1615 | `0x4aef88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| INT_SDIV | Signed integer division |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_XOR | Bitwise exclusive OR |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 70 | 10578 | 10508 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 1469 | 10582 | 9113 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 1823 | 10600 | 8777 |
| CVar4 | (unique, 0x48f00, 4) | ? | — | 90 | 10593 | 10503 |
| CVar4 | (unique, 0x48f00, 4) | ? | — | 1833 | 10601 | 8768 |
| CVar5 | (unique, 0x48f00, 4) | ? | — | 960 | 10565 | 9605 |
| CVar5 | (unique, 0x49a00, 4) | ? | — | 539 | 3332 | 2793 |
| CVar5 | (unique, 0x49a00, 4) | ? | — | 787 | 3334 | 2547 |
| CVar5 | (unique, 0x49a00, 4) | ? | — | 1163 | 3336 | 2173 |
| CVar6 | (unique, 0x4a100, 1) | ? | — | 1414 | 10580 | 9166 |
| CVar6 | (unique, 0x4a100, 1) | ? | — | 2787 | 10584 | 7797 |
| CVar6 | (unique, 0x4a100, 1) | ? | — | 2748 | 10585 | 7837 |
| CVar6 | (unique, 0x4a100, 1) | ? | — | 1536 | 10587 | 9051 |
| CVar6 | (unique, 0x4a100, 1) | ? | — | 1650 | 10591 | 8941 |
| pVehicle | (register, 0x4000, 8) | ? | — | 1374 | 10527 | 9153 |
| IVar7 | (unique, 0x4a100, 1) | ? | — | 1708 | 1741 | 33 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 1718 | 2151 | 433 |
| cVar8 | (unique, 0x4ab00, 1) | ? | — | 2272 | 5143 | 2871 |
| cVar9 | (unique, 0x4ab00, 1) | ? | — | 1864 | 5595 | 3731 |
| cVar10 | (unique, 0x4ab00, 1) | ? | — | 1867 | 5581 | 3714 |
| UVar1 | (unique, 0x22f00, 4) | ? | — | 1574 | 1585 | 11 |
| this | (unique, 0x23700, 8) | ? | — | 1691 | 9964 | 8273 |
| ppCVar2 | (unique, 0x24100, 8) | ? | — | 518 | 10205 | 9687 |
| local_11c | (unique, 0x3b200, 4) | ? | — | 295 | 3916 | 3621 |
| local_11c | (unique, 0x5a100, 4) | ? | — | 341 | 8274 | 7933 |
| local_11c | (unique, 0x10001aaa, 4) | ? | — | 3916 | 10539 | 6623 |
| local_11c | (unique, 0x10001aae, 4) | ? | — | 3916 | 10540 | 6624 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 360 | 8274 | 7914 |
| local_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 3026 | 8274 | 5248 |
| local_c0 | (unique, 0x100001c9, 4) | ? | — | 2474 | 8639 | 6165 |
| local_c0 | (stack, 0xffffffffffffff44, 4) | ? | — | 8639 | 8639 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 8770 | 8798 | 28 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 8770 | 8798 | 28 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 8771 | 8798 | 27 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 8771 | 8772 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 8772 | 8796 | 24 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 8773 | 8796 | 23 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 645 | 8792 | 8147 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 8792 | 8796 | 4 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 8774 | 8792 | 18 |
| local_b0 | (unique, 0x10000117, 4) | ? | — | 2379 | 8697 | 6318 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 8697 | 8697 | 0 |
| fVar43 | (unique, 0x1000012b, 4) | ? | — | 2523 | 2558 | 35 |
| fVar43 | (unique, 0x10001ab2, 4) | ? | — | 8057 | 10541 | 2484 |
| fVar43 | (register, 0x5000, 4) | ? | — | 2574 | 2575 | 1 |
| fVar43 | (register, 0x5100, 4) | ? | — | 2223 | 8057 | 5834 |
| fVar43 | (register, 0x5100, 4) | ? | — | 8056 | 8057 | 1 |
| fVar43 | (register, 0x5100, 4) | ? | — | 8057 | 8058 | 1 |
| fVar44 | (register, 0x51e0, 4) | ? | — | 2275 | 2378 | 103 |
| uVar35 | (register, 0x4048, 8) | ? | — | 129 | 10333 | 10204 |
| uVar35 | (register, 0x40d0, 8) | ? | — | 1762 | 5675 | 3913 |
| uVar35 | (register, 0x40d0, 8) | ? | — | 858 | 5675 | 4817 |
| uVar35 | (register, 0x40d0, 8) | ? | — | 1234 | 5675 | 4441 |
| uVar35 | (register, 0x40d0, 8) | ? | — | 1360 | 5675 | 4315 |
| uVar35 | (register, 0x40d0, 8) | ? | — | 611 | 5675 | 5064 |
| uVar36 | (register, 0x4048, 8) | ? | — | 2915 | 10355 | 7440 |
| uVar36 | (register, 0x4048, 8) | ? | — | 874 | 10381 | 9507 |
| uVar36 | (register, 0x4048, 8) | ? | — | 1250 | 10414 | 9164 |
| psVar37 | (register, 0x4048, 8) | ? | — | 2430 | 10620 | 8190 |
| uVar38 | (register, 0x4050, 2) | ? | — | 7998 | 10589 | 2591 |
| uVar38 | (register, 0x4050, 2) | ? | — | 7998 | 8000 | 2 |
| uVar38 | (register, 0x4050, 2) | ? | — | 7998 | 7999 | 1 |
| lVar39 | (register, 0x4058, 8) | ? | — | 1831 | 1866 | 35 |
| uVar40 | (unique, 0x3b200, 4) | ? | — | 424 | 3917 | 3493 |
| uVar40 | (unique, 0x3b200, 4) | ? | — | 223 | 3917 | 3694 |
| uVar40 | (unique, 0x100003e2, 4) | ? | — | 8068 | 10448 | 2380 |
| uVar40 | (register, 0x4060, 4) | ? | — | 3917 | 7774 | 3857 |
| uVar41 | (unique, 0x24300, 4) | ? | — | 156 | 10576 | 10420 |
| uVar41 | (unique, 0x24300, 4) | ? | — | 2744 | 8061 | 5317 |
| uVar41 | (unique, 0x81f00, 4) | ? | — | 1800 | 8061 | 6261 |
| uVar41 | (register, 0x4048, 4) | ? | — | 2063 | 8061 | 5998 |
| uVar41 | (register, 0x4048, 4) | ? | — | 8061 | 8064 | 3 |
| uVar41 | (register, 0x4048, 4) | ? | — | 8061 | 8063 | 2 |
| uVar41 | (register, 0x4068, 4) | ? | — | 1731 | 5386 | 3655 |
| fVar42 | (unique, 0x100001a9, 4) | ? | — | 1979 | 1985 | 6 |
| fVar42 | (unique, 0x100002ab, 4) | ? | — | 2528 | 2568 | 40 |
| fVar42 | (register, 0x5000, 4) | ? | — | 2248 | 2253 | 5 |
| fVar42 | (register, 0x5000, 4) | ? | — | 2288 | 2298 | 10 |
| fVar42 | (register, 0x5000, 4) | ? | — | 2311 | 2479 | 168 |
| uVar27 | (unique, 0x3b200, 2) | ? | — | 9402 | 9407 | 5 |
| uVar27 | (unique, 0x3b200, 2) | ? | — | 9407 | 9408 | 1 |
| uVar27 | (unique, 0x3b200, 2) | ? | — | 9403 | 9404 | 1 |
| uVar27 | (unique, 0x3b200, 2) | ? | — | 9404 | 9405 | 1 |
| uVar27 | (unique, 0x4a900, 2) | ? | — | 610 | 7844 | 7234 |
| uVar27 | (unique, 0x1000031e, 2) | ? | — | 7844 | 10514 | 2670 |
| uVar27 | (register, 0x4040, 2) | ? | — | 9404 | 9406 | 2 |
| uVar27 | (register, 0x4078, 2) | ? | — | 9407 | 9409 | 2 |
| uVar28 | (unique, 0x24300, 2) | ? | — | 9765 | 9766 | 1 |
| uVar28 | (unique, 0x24300, 2) | ? | — | 9764 | 9765 | 1 |
| uVar28 | (unique, 0x4a900, 2) | ? | — | 857 | 7898 | 7041 |
| uVar28 | (unique, 0x4d600, 2) | ? | — | 188 | 8158 | 7970 |
| uVar28 | (unique, 0x4d600, 2) | ? | — | 8160 | 9764 | 1604 |
| uVar28 | (unique, 0x4d600, 2) | ? | — | 906 | 9766 | 8860 |
| uVar28 | (unique, 0x4d600, 2) | ? | — | 2863 | 8160 | 5297 |
| uVar28 | (unique, 0x100002c3, 2) | ? | — | 7764 | 10503 | 2739 |
| uVar28 | (unique, 0x1000033c, 2) | ? | — | 7898 | 10518 | 2620 |
| uVar28 | (register, 0x4040, 2) | ? | — | 957 | 9765 | 8808 |
| uVar29 | (unique, 0x24300, 2) | ? | — | 9770 | 9771 | 1 |
| uVar29 | (unique, 0x24300, 2) | ? | — | 9769 | 9770 | 1 |
| uVar29 | (unique, 0x4a500, 2) | ? | — | 108 | 7764 | 7656 |
| uVar29 | (unique, 0x4a500, 2) | ? | — | 141 | 9457 | 9316 |
| uVar29 | (unique, 0x4a500, 2) | ? | — | 1705 | 8066 | 6361 |
| uVar29 | (unique, 0x4a500, 2) | ? | — | 2097 | 8166 | 6069 |
| uVar29 | (unique, 0x4a500, 2) | ? | — | 2139 | 8121 | 5982 |
| uVar29 | (unique, 0x4a500, 2) | ? | — | 2250 | 8133 | 5883 |
| uVar29 | (unique, 0x4a500, 2) | ? | — | 2290 | 8138 | 5848 |
| uVar29 | (unique, 0x4a500, 2) | ? | — | 2400 | 8145 | 5745 |
| uVar29 | (unique, 0x4a900, 2) | ? | — | 1233 | 7946 | 6713 |
| uVar29 | (unique, 0x4d600, 2) | ? | — | 8161 | 9769 | 1608 |
| uVar29 | (unique, 0x4d600, 2) | ? | — | 1282 | 9771 | 8489 |
| uVar29 | (unique, 0x4d600, 2) | ? | — | 2833 | 8161 | 5328 |
| uVar29 | (unique, 0x10000366, 2) | ? | — | 7946 | 10522 | 2576 |
| uVar29 | (register, 0x4040, 2) | ? | — | 1333 | 9770 | 8437 |
| IVar30 | (unique, 0x3b200, 4) | ? | — | 2601 | 3909 | 1308 |
| IVar30 | (unique, 0x3b200, 4) | ? | — | 2598 | 3909 | 1311 |
| IVar30 | (register, 0x4040, 4) | ? | — | 2580 | 3909 | 1329 |
| pCVar31 | (register, 0x4040, 8) | ? | — | 124 | 10333 | 10209 |
| pCVar31 | (register, 0x4040, 8) | ? | — | 2914 | 10355 | 7441 |
| pCVar31 | (register, 0x4040, 8) | ? | — | 873 | 10381 | 9508 |
| pCVar31 | (register, 0x4040, 8) | ? | — | 1249 | 10414 | 9165 |
| psVar32 | (register, 0x4040, 8) | ? | — | 2324 | 10618 | 8294 |
| uVar33 | (unique, 0x78c00, 4) | ? | — | 286 | 312 | 26 |
| uVar33 | (unique, 0x78c00, 4) | ? | — | 329 | 349 | 20 |
| uVar33 | (register, 0x4048, 4) | ? | — | 253 | 5061 | 4808 |
| iVar34 | (unique, 0x23d00, 4) | ? | — | 3123 | 7825 | 4702 |
| iVar34 | (unique, 0x23d00, 4) | ? | — | 751 | 7879 | 7128 |
| iVar34 | (unique, 0x23d00, 4) | ? | — | 2886 | 7879 | 4993 |
| iVar34 | (unique, 0x23d00, 4) | ? | — | 1127 | 7927 | 6800 |
| iVar34 | (unique, 0x23d00, 4) | ? | — | 2856 | 7927 | 5071 |
| iVar34 | (unique, 0x55700, 4) | ? | — | 515 | 602 | 87 |
| iVar34 | (unique, 0x55700, 4) | ? | — | 765 | 849 | 84 |
| iVar34 | (unique, 0x55700, 4) | ? | — | 1141 | 1225 | 84 |
| iVar34 | (unique, 0x78c00, 4) | ? | — | 503 | 7825 | 7322 |
| iVar34 | (register, 0x4040, 4) | ? | — | 762 | 7879 | 7117 |
| iVar34 | (register, 0x4040, 4) | ? | — | 1138 | 7927 | 6789 |
| iVar34 | (register, 0x4048, 4) | ? | — | 512 | 7825 | 7313 |
| bVar19 | (unique, 0x2b900, 1) | ? | — | 2115 | 9449 | 7334 |
| bVar19 | (unique, 0x10000413, 1) | ? | — | 1506 | 8162 | 6656 |
| bVar19 | (register, 0x4000, 1) | ? | — | 580 | 5683 | 5103 |
| bVar19 | (register, 0x4040, 1) | ? | — | 2120 | 9449 | 7329 |
| bVar19 | (register, 0x4040, 1) | ? | — | 9448 | 9449 | 1 |
| bVar20 | (register, 0x4000, 1) | ? | — | 3022 | 3043 | 21 |
| iVar21 | (unique, 0x48f00, 4) | ? | — | 1696 | 1713 | 17 |
| iVar21 | (unique, 0x78c00, 4) | ? | — | 2893 | 7815 | 4922 |
| iVar21 | (unique, 0x78c00, 4) | ? | — | 1052 | 7872 | 6820 |
| iVar21 | (unique, 0x78c00, 4) | ? | — | 1345 | 7919 | 6574 |
| iVar21 | (unique, 0x78c00, 4) | ? | — | 2063 | 10538 | 8475 |
| iVar21 | (register, 0x4000, 4) | ? | — | 383 | 393 | 10 |
| iVar21 | (register, 0x40a0, 4) | ? | — | 1052 | 7872 | 6820 |
| iVar21 | (register, 0x40a0, 4) | ? | — | 7871 | 7872 | 1 |
| iVar21 | (register, 0x40a0, 4) | ? | — | 1345 | 7919 | 6574 |
| iVar21 | (register, 0x40a0, 4) | ? | — | 7918 | 7919 | 1 |
| iVar21 | (register, 0x40b8, 4) | ? | — | 2893 | 7815 | 4922 |
| iVar21 | (register, 0x40b8, 4) | ? | — | 7814 | 7815 | 1 |
| uVar22 | (unique, 0x81f00, 4) | ? | — | 415 | 7811 | 7396 |
| uVar22 | (unique, 0x10000469, 4) | ? | — | 238 | 8216 | 7978 |
| uVar22 | (unique, 0x10001ab6, 4) | ? | — | 8216 | 10542 | 2326 |
| uVar22 | (unique, 0x10001aba, 4) | ? | — | 8216 | 10543 | 2327 |
| uVar22 | (register, 0x4000, 4) | ? | — | 401 | 410 | 9 |
| uVar22 | (register, 0x4040, 4) | ? | — | 491 | 7811 | 7320 |
| uVar22 | (register, 0x4040, 4) | ? | — | 2904 | 7811 | 4907 |
| iVar23 | (unique, 0x22f00, 4) | ? | — | 2898 | 7819 | 4921 |
| iVar23 | (unique, 0x22f00, 4) | ? | — | 1048 | 7875 | 6827 |
| iVar23 | (unique, 0x22f00, 4) | ? | — | 1341 | 7923 | 6582 |
| iVar23 | (unique, 0x3b200, 4) | ? | — | 3913 | 10531 | 6618 |
| iVar23 | (unique, 0x48f00, 4) | ? | — | 1693 | 1713 | 20 |
| iVar23 | (unique, 0x6bf00, 4) | ? | — | 392 | 4119 | 3727 |
| iVar23 | (unique, 0x6bf00, 4) | ? | — | 387 | 4119 | 3732 |
| iVar23 | (unique, 0x6bf00, 4) | ? | — | 390 | 4119 | 3729 |
| iVar23 | (unique, 0x10001aa2, 4) | ? | — | 3913 | 10537 | 6624 |
| iVar23 | (unique, 0x10001aa6, 4) | ? | — | 3913 | 10538 | 6625 |
| iVar23 | (register, 0x4000, 4) | ? | — | 2017 | 8206 | 6189 |
| iVar23 | (register, 0x4040, 4) | ? | — | 286 | 4854 | 4568 |
| iVar23 | (register, 0x4068, 4) | ? | — | 233 | 5376 | 5143 |
| iVar23 | (register, 0x40a0, 4) | ? | — | 499 | 7819 | 7320 |
| iVar23 | (register, 0x40a0, 4) | ? | — | 7819 | 7820 | 1 |
| iVar23 | (register, 0x40c0, 4) | ? | — | 751 | 7875 | 7124 |
| iVar23 | (register, 0x40c0, 4) | ? | — | 7874 | 7875 | 1 |
| iVar23 | (register, 0x40c0, 4) | ? | — | 1127 | 7923 | 6796 |
| iVar23 | (register, 0x40c0, 4) | ? | — | 7922 | 7923 | 1 |
| uVar24 | (unique, 0x100002c5, 4) | ? | — | 7765 | 10510 | 2745 |
| uVar24 | (unique, 0x100003de, 4) | ? | — | 8067 | 10458 | 2391 |
| uVar24 | (register, 0x4000, 4) | ? | — | 2031 | 2035 | 4 |
| pCVar25 | (register, 0x4000, 8) | ? | — | 1367 | 1374 | 7 |
| cVar26 | (unique, 0x23d00, 1) | ? | — | 2059 | 8038 | 5979 |
| cVar26 | (unique, 0x3c500, 1) | ? | — | 8038 | 8044 | 6 |
| cVar26 | (unique, 0x3c500, 1) | ? | — | 8044 | 8045 | 1 |
| cVar26 | (unique, 0x4a100, 1) | ? | — | 1721 | 8032 | 6311 |
| cVar26 | (unique, 0x4ab00, 1) | ? | — | 2167 | 5244 | 3077 |
| cVar26 | (register, 0x4040, 1) | ? | — | 2061 | 8032 | 5971 |
| cVar26 | (register, 0x4048, 1) | ? | — | 8044 | 8048 | 4 |
| cVar11 | (unique, 0x4ab00, 1) | ? | — | 1947 | 5638 | 3691 |
| cVar12 | (unique, 0x4ab00, 1) | ? | — | 1969 | 5607 | 3638 |
| uVar13 | (unique, 0x4d600, 2) | ? | — | 2968 | 9403 | 6435 |
| iVar14 | (unique, 0x6bf00, 4) | ? | — | 514 | 4116 | 3602 |
| iVar14 | (unique, 0x6bf00, 4) | ? | — | 509 | 4116 | 3607 |
| iVar14 | (unique, 0x6bf00, 4) | ? | — | 512 | 4116 | 3604 |
| iVar14 | (unique, 0x6bf00, 4) | ? | — | 764 | 4114 | 3350 |
| iVar14 | (unique, 0x6bf00, 4) | ? | — | 759 | 4114 | 3355 |
| iVar14 | (unique, 0x6bf00, 4) | ? | — | 762 | 4114 | 3352 |
| iVar14 | (unique, 0x6bf00, 4) | ? | — | 1140 | 4110 | 2970 |
| iVar14 | (unique, 0x6bf00, 4) | ? | — | 1135 | 4110 | 2975 |
| iVar14 | (unique, 0x6bf00, 4) | ? | — | 1138 | 4110 | 2972 |
| cVar15 | (unique, 0x78c00, 1) | ? | — | 2013 | 8200 | 6187 |
| fVar16 | (unique, 0x100000f7, 4) | ? | — | 1977 | 1980 | 3 |
| fVar16 | (unique, 0x1000024f, 4) | ? | — | 2387 | 2416 | 29 |
| fVar16 | (unique, 0x100002a7, 4) | ? | — | 2189 | 2230 | 41 |
| uVar17 | (unique, 0x10001a9a, 4) | ? | — | 1460 | 10535 | 9075 |
| uVar17 | (unique, 0x10001a9e, 4) | ? | — | 1583 | 10536 | 8953 |
| bVar18 | (unique, 0x1000046e, 1) | ? | — | 9380 | 9383 | 3 |
| bVar18 | (unique, 0x1000046f, 1) | ? | — | 9380 | 9381 | 1 |
| bVar18 | (unique, 0x1000047d, 1) | ? | — | 9397 | 9412 | 15 |
| bVar18 | (unique, 0x1000047e, 1) | ? | — | 9397 | 9398 | 1 |
| bVar18 | (register, 0x108, 1) | ? | — | 175 | 9380 | 9205 |
| bVar18 | (register, 0x108, 1) | ? | — | 2950 | 9397 | 6447 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_11c | (unique, 0x3b200, 4) | 0x4ae280 | INT_EQUAL@0x4ae290, INT_OR@0x4ae2cc |
| local_11c | (stack, 0xfffffffffffffee4, 4) | 0x4ae2f4 | INT_AND@0x4ae568 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x4ae198 | INDIRECT@0x4ae314 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x4ae3b4 | INDIRECT@0x4ae45c, MULTIEQUAL@0x4ae4b8 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x4ae4b8 | MULTIEQUAL@0x4ae3b4 |
| fVar43 | (register, 0x5100, 4) | 0x4aec1c | FLOAT_MULT@0x4aede8, FLOAT_MULT@0x4aedf4 |
| uVar35 | (register, 0x40d0, 8) | 0x4ae988 | SUBPIECE@0x4aeb90, INT_RIGHT@0x4aeb9c, INT_AND@0x4aebb8, INT_RIGHT@0x4aebe4, INT_AND@0x... |
| uVar38 | (register, 0x4050, 2) | 0x4aeac4 | SUBPIECE@0x4aead4, CAST@0x4aead4 |
| uVar40 | (unique, 0x3b200, 4) | 0x4ae258 | INT_AND@0x4ae354 |
| uVar41 | (register, 0x4048, 4) | 0x4aec1c | INT_SUB@0x4aed3c |
| uVar27 | (unique, 0x3b200, 2) | 0x4ae52c | INT_AND@0x4ae53c |
| uVar27 | (unique, 0x3b200, 2) | 0x4ae58c | INT_AND@0x4ae590 |
| uVar28 | (unique, 0x4d600, 2) | 0x4ae764 | INT_AND@0x4ae764 |
| uVar28 | (register, 0x4040, 2) | 0x4ae768 | INT_NOTEQUAL@0x4ae780 |
| uVar29 | (unique, 0x4d600, 2) | 0x4ae94c | INT_AND@0x4ae94c |
| uVar29 | (register, 0x4040, 2) | 0x4ae950 | INT_NOTEQUAL@0x4ae968 |
| IVar30 | (unique, 0x3b200, 4) | 0x4aef54 | STORE@0x4aef58 |
| iVar34 | (register, 0x4040, 4) | 0x4ae670 | INT_SDIV@0x4ae670, INT_SUB@0x4ae674 |
| iVar34 | (register, 0x4040, 4) | 0x4ae858 | INT_SDIV@0x4ae858, INT_SUB@0x4ae85c |
| iVar34 | (register, 0x4048, 4) | 0x4ae3f4 | INT_SDIV@0x4ae3f4, INT_SUB@0x4ae3f8 |
| bVar19 | (register, 0x4040, 1) | 0x4aed7c | STORE@0x4aed7c |
| iVar21 | (register, 0x40a0, 4) | 0x4ae62c | INT_ADD@0x4ae66c, INT_ADD@0x4ae7d4 |
| iVar21 | (register, 0x40a0, 4) | 0x4ae814 | INT_ADD@0x4ae854, INT_ADD@0x4ae974 |
| iVar21 | (register, 0x40b8, 4) | 0x4ae3b4 | INT_ADD@0x4ae3f0, INT_ADD@0x4ae3a8 |
| uVar22 | (unique, 0x10000469, 4) | 0x4ae258 | INT_AND@0x4ae264 |
| uVar22 | (register, 0x4040, 4) | 0x4ae3b4 | INT_EQUAL@0x4ae3c4 |
| iVar23 | (unique, 0x3b200, 4) | 0x4aed44 | INT_SRIGHT@0x4aed4c, SUBPIECE@0x4aed4c |
| iVar23 | (unique, 0x6bf00, 4) | 0x4ae31c | INT_MULT@0x4ae320 |
| iVar23 | (register, 0x40a0, 4) | 0x4ae3b4 | INT_ADD@0x4ae3d0, INT_SLESSEQUAL@0x4ae4c0, INT_ADD@0x4ae3ac |
| iVar23 | (register, 0x40c0, 4) | 0x4ae62c | INT_ADD@0x4ae650, INT_ADD@0x4ae7d0 |
| iVar23 | (register, 0x40c0, 4) | 0x4ae814 | INT_ADD@0x4ae838, INT_ADD@0x4ae970 |
| cVar26 | (unique, 0x3c500, 1) | 0x4aed2c | INT_ADD@0x4aed30 |
| cVar26 | (register, 0x4040, 1) | 0x4aed38 | INT_SEXT@0x4aed38 |
| iVar14 | (unique, 0x6bf00, 4) | 0x4ae3f4 | INT_MULT@0x4ae3f8 |
| iVar14 | (unique, 0x6bf00, 4) | 0x4ae670 | INT_MULT@0x4ae674 |
| iVar14 | (unique, 0x6bf00, 4) | 0x4ae858 | INT_MULT@0x4ae85c |
| bVar18 | (unique, 0x1000046e, 1) | 0x4ae22c | BOOL_NEGATE@0x4ae254 |
| bVar18 | (unique, 0x1000047d, 1) | 0x4ae508 | BOOL_NEGATE@0x4ae52c, BOOL_NEGATE@0x4ae58c |

### SSA Def-Use Graph

Nodes: 215 | Edges: 691

## Decompiler AST

Nodes: 3359 | Edges: 3358

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ae158 | — |
| block_1 | BlockNode | B1 | 0x4ae194 | — |
| block_2 | BlockNode | B2 | 0x4ae198 | — |
| block_3 | BlockNode | B3 | 0x4aef5c | — |
| block_4 | BlockNode | B4 | 0x4ae1b0 | — |
| block_5 | BlockNode | B5 | 0x4aef5c | — |
| block_6 | BlockNode | B6 | 0x4ae1c0 | — |
| block_7 | BlockNode | B7 | 0x4aef5c | — |
| block_8 | BlockNode | B8 | 0x4ae1d4 | — |
| block_9 | BlockNode | B9 | 0x4ae228 | — |
| block_10 | BlockNode | B10 | 0x4ae210 | — |
| block_11 | BlockNode | B11 | 0x4ae22c | — |
| block_12 | BlockNode | B12 | 0x4ae254 | — |
| block_13 | BlockNode | B13 | 0x4ae258 | — |
| block_14 | BlockNode | B14 | 0x4ae280 | — |
| block_15 | BlockNode | B15 | 0x4ae280 | — |
| block_16 | BlockNode | B16 | 0x4ae2a0 | — |
| block_17 | BlockNode | B17 | 0x4ae2c0 | — |
| block_18 | BlockNode | B18 | 0x4ae2d8 | — |
| block_19 | BlockNode | B19 | 0x4ae2ec | — |
| block_20 | BlockNode | B20 | 0x4ae2f4 | — |
| block_21 | BlockNode | B21 | 0x4ae31c | — |
| block_22 | BlockNode | B22 | 0x4ae31c | — |
| block_23 | BlockNode | B23 | 0x4ae350 | — |
| block_24 | BlockNode | B24 | 0x4ae3b4 | — |
| block_25 | BlockNode | B25 | 0x4ae3e0 | — |
| block_26 | BlockNode | B26 | 0x4ae3c8 | — |
| block_27 | BlockNode | B27 | 0x4ae3f4 | — |
| block_28 | BlockNode | B28 | 0x4ae3f4 | — |
| block_29 | BlockNode | B29 | 0x4ae3f4 | — |
| block_30 | BlockNode | B30 | 0x4ae42c | — |
| block_31 | BlockNode | B31 | 0x4ae498 | — |
| block_32 | BlockNode | B32 | 0x4ae4a8 | — |
| block_33 | BlockNode | B33 | 0x4ae4c8 | — |
| block_34 | BlockNode | B34 | 0x4ae500 | — |
| block_35 | BlockNode | B35 | 0x4ae4e8 | — |
| block_36 | BlockNode | B36 | 0x4ae508 | — |
| block_37 | BlockNode | B37 | 0x4ae52c | — |
| block_38 | BlockNode | B38 | 0x4ae52c | — |
| block_39 | BlockNode | B39 | 0x4ae574 | — |
| block_40 | BlockNode | B40 | 0x4ae580 | — |
| block_41 | BlockNode | B41 | 0x4ae58c | — |
| block_42 | BlockNode | B42 | 0x4ae58c | — |
| block_43 | BlockNode | B43 | 0x4ae4b8 | — |
| block_44 | BlockNode | B44 | 0x4ae4c4 | — |
| block_45 | BlockNode | B45 | 0x4ae5e8 | — |
| block_46 | BlockNode | B46 | 0x4ae62c | — |
| block_47 | BlockNode | B47 | 0x4ae65c | — |
| block_48 | BlockNode | B48 | 0x4ae648 | — |
| block_49 | BlockNode | B49 | 0x4ae670 | — |
| block_50 | BlockNode | B50 | 0x4ae670 | — |
| block_51 | BlockNode | B51 | 0x4ae670 | — |
| block_52 | BlockNode | B52 | 0x4ae6a4 | — |
| block_53 | BlockNode | B53 | 0x4ae70c | — |
| block_54 | BlockNode | B54 | 0x4ae75c | — |
| block_55 | BlockNode | B55 | 0x4ae738 | — |
| block_56 | BlockNode | B56 | 0x4ae764 | — |
| block_57 | BlockNode | B57 | 0x4ae74c | — |
| block_58 | BlockNode | B58 | 0x4ae768 | — |
| block_59 | BlockNode | B59 | 0x4ae774 | — |
| block_60 | BlockNode | B60 | 0x4ae780 | — |
| block_61 | BlockNode | B61 | 0x4ae784 | — |
| block_62 | BlockNode | B62 | 0x4ae7a8 | — |
| block_63 | BlockNode | B63 | 0x4ae7cc | — |
| block_64 | BlockNode | B64 | 0x4ae7e0 | — |
| block_65 | BlockNode | B65 | 0x4ae7e8 | — |
| block_66 | BlockNode | B66 | 0x4ae814 | — |
| block_67 | BlockNode | B67 | 0x4ae844 | — |
| block_68 | BlockNode | B68 | 0x4ae830 | — |
| block_69 | BlockNode | B69 | 0x4ae858 | — |
| block_70 | BlockNode | B70 | 0x4ae858 | — |
| block_71 | BlockNode | B71 | 0x4ae858 | — |
| block_72 | BlockNode | B72 | 0x4ae88c | — |
| block_73 | BlockNode | B73 | 0x4ae8f4 | — |
| block_74 | BlockNode | B74 | 0x4ae944 | — |
| block_75 | BlockNode | B75 | 0x4ae920 | — |
| block_76 | BlockNode | B76 | 0x4ae94c | — |
| block_77 | BlockNode | B77 | 0x4ae934 | — |
| block_78 | BlockNode | B78 | 0x4ae950 | — |
| block_79 | BlockNode | B79 | 0x4ae95c | — |
| block_80 | BlockNode | B80 | 0x4ae968 | — |
| block_81 | BlockNode | B81 | 0x4ae96c | — |
| block_82 | BlockNode | B82 | 0x4ae3a0 | — |
| block_83 | BlockNode | B83 | 0x4ae980 | — |
| block_84 | BlockNode | B84 | 0x4ae988 | — |
| block_85 | BlockNode | B85 | 0x4ae9a0 | — |
| block_86 | BlockNode | B86 | 0x4ae9ac | — |
| block_87 | BlockNode | B87 | 0x4ae9b8 | — |
| block_88 | BlockNode | B88 | 0x4ae9c8 | — |
| block_89 | BlockNode | B89 | 0x4ae9f4 | — |
| block_90 | BlockNode | B90 | 0x4aea5c | — |
| block_91 | BlockNode | B91 | 0x4aea8c | — |
| block_92 | BlockNode | B92 | 0x4aea20 | — |
| block_93 | BlockNode | B93 | 0x4aea9c | — |
| block_94 | BlockNode | B94 | 0x4aea28 | — |
| block_95 | BlockNode | B95 | 0x4aea30 | — |
| block_96 | BlockNode | B96 | 0x4aeac4 | — |
| block_97 | BlockNode | B97 | 0x4aead8 | — |
| block_98 | BlockNode | B98 | 0x4aeb08 | — |
| block_99 | BlockNode | B99 | 0x4aeb14 | — |
| block_100 | BlockNode | B100 | 0x4aeb44 | — |
| block_101 | BlockNode | B101 | 0x4aeb50 | — |
| block_102 | BlockNode | B102 | 0x4aebd0 | — |
| block_103 | BlockNode | B103 | 0x4aebd4 | — |
| block_104 | BlockNode | B104 | 0x4aeb98 | — |
| block_105 | BlockNode | B105 | 0x4aec18 | — |
| block_106 | BlockNode | B106 | 0x4aebb4 | — |
| block_107 | BlockNode | B107 | 0x4aebe0 | — |
| block_108 | BlockNode | B108 | 0x4aebfc | — |
| block_109 | BlockNode | B109 | 0x4aec1c | — |
| block_110 | BlockNode | B110 | 0x4aecf8 | — |
| block_111 | BlockNode | B111 | 0x4aed0c | — |
| block_112 | BlockNode | B112 | 0x4aed2c | — |
| block_113 | BlockNode | B113 | 0x4aed2c | — |
| block_114 | BlockNode | B114 | 0x4aed38 | — |
| block_115 | BlockNode | B115 | 0x4aed44 | — |
| block_116 | BlockNode | B116 | 0x4aed44 | — |
| block_117 | BlockNode | B117 | 0x4aed70 | — |
| block_118 | BlockNode | B118 | 0x4aed5c | — |
| block_119 | BlockNode | B119 | 0x4aed68 | — |
| block_120 | BlockNode | B120 | 0x4aed7c | — |
| block_121 | BlockNode | B121 | 0x4aed80 | — |
| block_122 | BlockNode | B122 | 0x4aed90 | — |
| block_123 | BlockNode | B123 | 0x4aef54 | — |
| block_124 | BlockNode | B124 | 0x4aef54 | — |
| block_125 | BlockNode | B125 | 0x4aef5c | — |
| stmt_0 | StmtNode | load | 0x4ae18c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ae18c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x59e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ae190 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4ae190 | 3 |
| expr_7 | ExprNode | None (ram, 0x4ae198, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ae190 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (unique, 0x4a500, 2) | — | — |
| stmt_10 | StmtNode | call | 0x4ae194 | 5 |
| expr_11 | ExprNode | None (ram, 0x31cb20, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ae194 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x43, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ae194 | 7 |
| expr_15 | ExprNode | (ram, 0xa76878, 4) (ram, 0xa76878, 4), (const, 0x43, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ae194 | 8 |
| expr_17 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (const, 0x43, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ae194 | 9 |
| expr_19 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (const, 0x43, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ae194 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ae198 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x4ae198 | 12 |
| expr_25 | ExprNode | (ram, 0xa76878, 4) (ram, 0xa76878, 4), (ram, 0xa76878, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ae198 | 13 |
| expr_27 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (ram, 0xa7687c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ae198 | 14 |
| expr_29 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (ram, 0xa76880, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ae198 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | load | 0x4ae19c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10001193, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ae19c | 17 |
| expr_35 | ExprNode | (register, 0x4080, 8) (unique, 0x10001ac2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ae19c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ae19c | 19 |
| expr_39 | ExprNode | (unique, 0x10001193, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ae19c | 20 |
| expr_41 | ExprNode | (unique, 0x10001ac2, 4) (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ae1a4 | 21 |
| expr_43 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ae1a4 | 22 |
| expr_45 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x4ae1a8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ae1a8 | 24 |
| expr_49 | ExprNode | (unique, 0x100004b5, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ae1a8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000e35, 8) (unique, 0x100004b5, 8), (const, 0x1008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ae1a8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000e35, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_54 | StmtNode | assignment | 0x4ae1ac | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4ae1ac | 28 |
| expr_57 | ExprNode | None (ram, 0x4aef5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4ae1b0 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ae1b0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000070d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ae1b0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000070d, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ae1b4 | 32 |
| expr_65 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ae1b4 | 33 |
| expr_67 | ExprNode | (unique, 0x10001a2c, 8) (unique, 0xa700, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ae1b4 | 34 |
| expr_69 | ExprNode | (unique, 0x10001a34, 8) (unique, 0xa700, 2) | — | — |
| stmt_70 | StmtNode | load | 0x4ae1b8 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ae1b8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000545, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ae1b8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000e4d, 8) (unique, 0x10000545, 8), (const, 0x1008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ae1b8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000e4d, 8), (unique, 0x10001a2c, 8), (const,... | — | — |
| stmt_78 | StmtNode | assignment | 0x4ae1bc | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x4ae1bc | 40 |
| expr_81 | ExprNode | None (ram, 0x4aef5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x4ae1c0 | 41 |
| expr_83 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000735, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ae1c0 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ae1c0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000725, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ae1c0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000735, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ae1c0 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000725, 8), (const, 0x16, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ae1c4 | 46 |
| expr_93 | ExprNode | (unique, 0x100002c3, 2) (unique, 0x4a500, 2), (const, 0xa, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ae1c4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x100002c3, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ae1c4 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x100002c3, 2) | — | — |
| stmt_98 | StmtNode | load | 0x4ae1cc | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ae1cc | 50 |
| expr_101 | ExprNode | (unique, 0x10000555, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ae1cc | 51 |
| expr_103 | ExprNode | (unique, 0x10000e65, 8) (unique, 0x10000555, 8), (const, 0x1008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ae1cc | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000e65, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x4ae1d0 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x4ae1d0 | 54 |
| expr_109 | ExprNode | None (ram, 0x4aef5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x4ae1d4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ae1d4 | 56 |
| expr_113 | ExprNode | (unique, 0x100005e5, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ae1d4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000e7d, 8) (unique, 0x100005e5, 8), (const, 0x1248, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ae1d4 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000e7d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x4ae1d8 | 59 |
| expr_119 | ExprNode | (unique, 0x100002c5, 4) (unique, 0x10001ac6, 4), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ae1d8 | 60 |
| expr_121 | ExprNode | (register, 0x4060, 8) (unique, 0x100002c5, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ae1d8 | 61 |
| expr_123 | ExprNode | (register, 0x4060, 8) (unique, 0x100002c5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ae1d8 | 62 |
| expr_125 | ExprNode | (register, 0x4060, 8) (unique, 0x100002c5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ae1d8 | 63 |
| expr_127 | ExprNode | (register, 0x4060, 8) (unique, 0x100002c5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ae1d8 | 64 |
| expr_129 | ExprNode | (register, 0x4060, 8) (unique, 0x100002c5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ae1d8 | 65 |
| expr_131 | ExprNode | (register, 0x4060, 8) (unique, 0x100002c5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ae1d8 | 66 |
| expr_133 | ExprNode | (register, 0x4060, 8) (unique, 0x100002c5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ae1d8 | 67 |
| expr_135 | ExprNode | (unique, 0x10001ac6, 4) (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ae1e4 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (const, 0x3ff, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4ae1f8 | 69 |
| expr_139 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100015b3, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ae1f8 | 70 |
| expr_141 | ExprNode | (unique, 0x100015a3, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_142 | StmtNode | assignment | 0x4ae1f8 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100015a3, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ae1f8 | 72 |
| expr_145 | ExprNode | (unique, 0x100015b3, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x4ae1fc | 73 |
| expr_147 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10001aca, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ae1fc | 74 |
| expr_149 | ExprNode | (unique, 0x100015bb, 8) (register, 0x4048, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_150 | StmtNode | assignment | 0x4ae1fc | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100015bb, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ae1fc | 76 |
| expr_153 | ExprNode | (unique, 0x10001aca, 8) (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ae200 | 77 |
| expr_155 | ExprNode | (unique, 0x9700, 4) (unique, 0x10001ad2, 4), (const, 0xffff, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ae200 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (unique, 0x9700, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ae200 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ae200 | 80 |
| expr_161 | ExprNode | (unique, 0x10001ad2, 4) (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ae204 | 81 |
| expr_163 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xf, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ae204 | 82 |
| expr_165 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ae204 | 83 |
| expr_167 | ExprNode | (unique, 0x100004a2, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ae204 | 84 |
| expr_169 | ExprNode | (unique, 0x100004a4, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ae204 | 85 |
| expr_171 | ExprNode | (unique, 0x100004a6, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_172 | StmtNode | branch | 0x4ae20c | 86 |
| expr_173 | ExprNode | None (ram, 0x4ae228, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | load | 0x4ae218 | 87 |
| expr_175 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ae218 | 88 |
| expr_177 | ExprNode | (unique, 0x100015d3, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_178 | StmtNode | assignment | 0x4ae218 | 89 |
| expr_179 | ExprNode | (unique, 0x100015db, 8) (unique, 0x100015d3, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ae218 | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100015db, 8), (const, 0x2, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ae21c | 91 |
| expr_183 | ExprNode | (unique, 0x7f00, 4) (unique, 0x10001ad6, 4), (const, 0x10, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ae21c | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (unique, 0x7f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ae21c | 93 |
| expr_187 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ae21c | 94 |
| expr_189 | ExprNode | (unique, 0x10001ad6, 4) (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x4ae224 | 95 |
| expr_191 | ExprNode | None (ram, 0x4ae22c, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ae228 | 96 |
| expr_193 | ExprNode | (unique, 0x1000046f, 1) (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ae22c | 97 |
| expr_195 | ExprNode | (unique, 0x1000046e, 1) (register, 0x108, 1), (unique, 0x1000046f, 1) | — | — |
| stmt_196 | StmtNode | load | 0x4ae234 | 98 |
| expr_197 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10001ada, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ae234 | 99 |
| expr_199 | ExprNode | (unique, 0x100015f3, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_200 | StmtNode | assignment | 0x4ae234 | 100 |
| expr_201 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100015f3, 8), (const, 0xb, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ae234 | 101 |
| expr_203 | ExprNode | (unique, 0x10001ada, 8) (unique, 0xcb00, 8) | — | — |
| stmt_204 | StmtNode | load | 0x4ae238 | 102 |
| expr_205 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ae238 | 103 |
| expr_207 | ExprNode | (unique, 0x1000074d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ae238 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000074d, 8), (const, 0x28, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ae244 | 105 |
| expr_211 | ExprNode | (unique, 0x10000410, 2) (unique, 0x4d600, 2), (const, 0x3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ae248 | 106 |
| expr_213 | ExprNode | (register, 0x4060, 4) (const, 0x38, 4) | — | — |
| stmt_214 | StmtNode | store | 0x4ae24c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ae24c | 108 |
| expr_217 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (const, 0xd4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ae24c | 109 |
| expr_219 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (const, 0xd4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ae24c | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ae24c | 111 |
| expr_223 | ExprNode | (unique, 0x1000075d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ae24c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000075d, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | store | 0x4ae250 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100011db, 8), (unique, 0x48f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ae250 | 114 |
| expr_229 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (const, 0xd6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ae250 | 115 |
| expr_231 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (const, 0xd6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ae250 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4ae250 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ae250 | 118 |
| expr_237 | ExprNode | (unique, 0x100011db, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x4ae254 | 119 |
| expr_239 | ExprNode | None (const, 0x2, 1), (unique, 0x10000471, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ae254 | 120 |
| expr_241 | ExprNode | (register, 0x40b0, 4) (unique, 0x4d600, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ae254 | 121 |
| expr_243 | ExprNode | (unique, 0x100002dd, 4) (unique, 0x10000410, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ae254 | 122 |
| expr_245 | ExprNode | (unique, 0x10000471, 1) (unique, 0x1000046e, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4ae254 | 123 |
| expr_247 | ExprNode | (unique, 0x10001ab6, 4) (register, 0x40b0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ae258 | 124 |
| expr_249 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ae258 | 125 |
| expr_251 | ExprNode | (unique, 0x3b200, 4) (register, 0x4060, 4), (unique, 0x3b200, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ae258 | 126 |
| expr_253 | ExprNode | (unique, 0x10000469, 4) (unique, 0x10001ab6, 4), (unique, 0x10001aba, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4ae258 | 127 |
| expr_255 | ExprNode | (unique, 0x10001aba, 4) (unique, 0x100002dd, 4) | — | — |
| stmt_256 | StmtNode | load | 0x4ae25c | 128 |
| expr_257 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4ae25c | 129 |
| expr_259 | ExprNode | (unique, 0x10000775, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4ae25c | 130 |
| expr_261 | ExprNode | (unique, 0x100011e3, 8) (unique, 0x10000775, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4ae25c | 131 |
| expr_263 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100011e3, 8), (const, 0x32, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4ae260 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4ae260 | 133 |
| expr_267 | ExprNode | (register, 0x4068, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4ae264 | 134 |
| expr_269 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000469, 4), (const, 0x7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ae270 | 135 |
| expr_271 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4ae274 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (register, 0x4068, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ae278 | 137 |
| expr_275 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4ae278 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 4) (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ae27c | 139 |
| expr_279 | ExprNode | (unique, 0x28200, 4) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4ae27c | 140 |
| expr_281 | ExprNode | (unique, 0x28400, 4) (unique, 0x28200, 4), (const, 0x2, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x4ae280 | 141 |
| expr_283 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ae280 | 142 |
| expr_285 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10001aaa, 4), (unique, 0x10001aae, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ae280 | 143 |
| expr_287 | ExprNode | (unique, 0x10001aaa, 4) (unique, 0x28400, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4ae280 | 144 |
| expr_289 | ExprNode | (unique, 0x10001aae, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4ae284 | 145 |
| expr_291 | ExprNode | (register, 0x105, 1) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4ae288 | 146 |
| expr_293 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x193, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4ae288 | 147 |
| expr_295 | ExprNode | (register, 0x4060, 8) (unique, 0x78c00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ae288 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x4ae290 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ae29c | 150 |
| expr_301 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x35, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x4ae29c | 151 |
| expr_303 | ExprNode | None (ram, 0x4ae2c0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x4ae2a4 | 152 |
| expr_305 | ExprNode | (unique, 0x4f500, 8) (register, 0x4060, 8), (const, 0x3f, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4ae2a4 | 153 |
| expr_307 | ExprNode | (register, 0x4060, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4ae2b8 | 154 |
| expr_309 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x10010410000009, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4ae2bc | 155 |
| expr_311 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x4ae2bc | 156 |
| expr_313 | ExprNode | None (ram, 0x4ae2ec, 1), (unique, 0x31400, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4ae2c0 | 157 |
| expr_315 | ExprNode | (unique, 0x5a100, 4) (unique, 0x10000412, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4ae2c0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000412, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4ae2c4 | 159 |
| expr_319 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x202, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4ae2cc | 160 |
| expr_321 | ExprNode | (unique, 0x5a100, 4) (unique, 0x3b200, 4), (unique, 0x5a100, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4ae2d4 | 161 |
| expr_323 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xb, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x4ae2d4 | 162 |
| expr_325 | ExprNode | None (ram, 0x4ae2f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4ae2dc | 163 |
| expr_327 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4ae2dc | 164 |
| expr_329 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4ae2dc | 165 |
| expr_331 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4ae2e4 | 166 |
| expr_333 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x403, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4ae2e8 | 167 |
| expr_335 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x4ae2e8 | 168 |
| expr_337 | ExprNode | None (ram, 0x4ae2f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4ae2f0 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffee4, 4) (const, 0x1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4ae2f4 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffee4, 4) (unique, 0x5a100, 4), (unique, 0x5a100, 4), (s... | — | — |
| stmt_342 | StmtNode | assignment | 0x4ae2f4 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_344 | StmtNode | call | 0x4ae314 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4ae314 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x17f, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ae314 | 174 |
| expr_349 | ExprNode | (ram, 0xa76878, 4) (unique, 0x10001abe, 4), (const, 0x17f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4ae314 | 175 |
| expr_351 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (const, 0x17f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ae314 | 176 |
| expr_353 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (const, 0x17f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4ae314 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4ae314 | 178 |
| expr_357 | ExprNode | (unique, 0x10001abe, 4) (unique, 0x24300, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4ae31c | 179 |
| expr_359 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4ae31c | 180 |
| expr_361 | ExprNode | (unique, 0x6c000, 1) (ram, 0xa76878, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x4ae31c | 181 |
| expr_363 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x4ae31c | 182 |
| expr_365 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4000, 4), (ram, 0xa76878, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4ae31c | 183 |
| expr_367 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4ae320 | 184 |
| expr_369 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (ram, 0xa76878, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ae320 | 185 |
| expr_371 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_372 | StmtNode | call | 0x4ae330 | 186 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ae18c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4ae18c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x59e, 8) | inferred |
| 2 | 0x4ae190 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4ae190 | if ((unique, 0x31500, 1)) goto (ram, 0x4ae198, 1) |  | (ram, 0x4ae198, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4ae190 | (register, 0x4000, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4000, 4) | (unique, 0x4a500, 2) | inferred |
| 5 | 0x4ae194 | (ram, 0x31cb20, 8)((register, 0x4000, 4)) |  | (ram, 0x31cb20, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x4ae194 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x43, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x43, 4) | inferred |
| 7 | 0x4ae194 | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x43, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x43, 4) | inferred |
| 8 | 0x4ae194 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x43, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x43, 4) | inferred |
| 9 | 0x4ae194 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x43, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x43, 4) | inferred |
| 10 | 0x4ae194 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 11 | 0x4ae198 | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1) | inferred |
| 12 | 0x4ae198 | (ram, 0xa76878, 4) = phi((ram, 0xa76878, 4), (ram, 0xa76878, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (ram, 0xa76878, 4) | inferred |
| 13 | 0x4ae198 | (ram, 0xa7687c, 4) = phi((ram, 0xa7687c, 4), (ram, 0xa7687c, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (ram, 0xa7687c, 4) | inferred |
| 14 | 0x4ae198 | (ram, 0xa76880, 1) = phi((ram, 0xa76880, 1), (ram, 0xa76880, 1)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (ram, 0xa76880, 1) | inferred |
| 15 | 0x4ae198 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 16 | 0x4ae19c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001193, 8) | exact |
| 17 | 0x4ae19c | (register, 0x4080, 8) = int_zext((unique, 0x10001ac2, 4)) | (register, 0x4080, 8) | (unique, 0x10001ac2, 4) | inferred |
| 18 | 0x4ae19c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 19 | 0x4ae19c | (unique, 0x10001193, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001193, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4ae19c | (unique, 0x10001ac2, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001ac2, 4) | (unique, 0x48f00, 4) | inferred |
| 21 | 0x4ae1a4 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 22 | 0x4ae1a4 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x4ae1a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x4ae1a8 | (unique, 0x100004b5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100004b5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 25 | 0x4ae1a8 | (unique, 0x10000e35, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x1008, 8)) | (unique, 0x10000e35, 8) | (unique, 0x100004b5, 8), (const, 0x1008, 8) | inferred |
| 26 | 0x4ae1a8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000e35, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e35, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4ae1ac | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4ae1ac | if ((unique, 0x31600, 1)) goto (ram, 0x4aef5c, 1) |  | (ram, 0x4aef5c, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x4ae1b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x4ae1b0 | (unique, 0x1000070d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000070d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 31 | 0x4ae1b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000070d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000070d, 8), (const, 0x4, 8) | inferred |
| 32 | 0x4ae1b4 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 33 | 0x4ae1b4 | (unique, 0x10001a2c, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0x10001a2c, 8) | (unique, 0xa700, 2) | inferred |
| 34 | 0x4ae1b4 | (unique, 0x10001a34, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0x10001a34, 8) | (unique, 0xa700, 2) | inferred |
| 35 | 0x4ae1b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x4ae1b8 | (unique, 0x10000545, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000545, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 37 | 0x4ae1b8 | (unique, 0x10000e4d, 8) = ptrsub((unique, 0x10000545, 8), (const, 0x1008, 8)) | (unique, 0x10000e4d, 8) | (unique, 0x10000545, 8), (const, 0x1008, 8) | inferred |
| 38 | 0x4ae1b8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000e4d, 8), (unique, 0x10001a2c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e4d, 8), (unique, 0x10001a2c, 8), (const, 0x8, 8) | inferred |
| 39 | 0x4ae1bc | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4ae1bc | if ((unique, 0x31600, 1)) goto (ram, 0x4aef5c, 1) |  | (ram, 0x4aef5c, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x4ae1c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000735, 8) | exact |
| 42 | 0x4ae1c0 | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 43 | 0x4ae1c0 | (unique, 0x10000725, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000725, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 44 | 0x4ae1c0 | (unique, 0x10000735, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000735, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4ae1c0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000725, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000725, 8), (const, 0x16, 8) | inferred |
| 46 | 0x4ae1c4 | (unique, 0x100002c3, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x100002c3, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 47 | 0x4ae1c4 | (register, 0x4040, 8) = int_zext((unique, 0x100002c3, 2)) | (register, 0x4040, 8) | (unique, 0x100002c3, 2) | inferred |
| 48 | 0x4ae1c4 | (register, 0x4040, 8) = int_zext((unique, 0x100002c3, 2)) | (register, 0x4040, 8) | (unique, 0x100002c3, 2) | inferred |
| 49 | 0x4ae1cc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x4ae1cc | (unique, 0x10000555, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000555, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 51 | 0x4ae1cc | (unique, 0x10000e65, 8) = ptrsub((unique, 0x10000555, 8), (const, 0x1008, 8)) | (unique, 0x10000e65, 8) | (unique, 0x10000555, 8), (const, 0x1008, 8) | inferred |
| 52 | 0x4ae1cc | (unique, 0xc200, 8) = ptradd((unique, 0x10000e65, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e65, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 53 | 0x4ae1d0 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4ae1d0 | if ((unique, 0x31600, 1)) goto (ram, 0x4aef5c, 1) |  | (ram, 0x4aef5c, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x4ae1d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x4ae1d4 | (unique, 0x100005e5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100005e5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 57 | 0x4ae1d4 | (unique, 0x10000e7d, 8) = ptrsub((unique, 0x100005e5, 8), (const, 0x1248, 8)) | (unique, 0x10000e7d, 8) | (unique, 0x100005e5, 8), (const, 0x1248, 8) | inferred |
| 58 | 0x4ae1d4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000e7d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e7d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 59 | 0x4ae1d8 | (unique, 0x100002c5, 4) = int_right((unique, 0x10001ac6, 4), (const, 0x10, 8)) | (unique, 0x100002c5, 4) | (unique, 0x10001ac6, 4), (const, 0x10, 8) | inferred |
| 60 | 0x4ae1d8 | (register, 0x4060, 8) = int_zext((unique, 0x100002c5, 4)) | (register, 0x4060, 8) | (unique, 0x100002c5, 4) | inferred |
| 61 | 0x4ae1d8 | (register, 0x4060, 8) = int_zext((unique, 0x100002c5, 4)) | (register, 0x4060, 8) | (unique, 0x100002c5, 4) | inferred |
| 62 | 0x4ae1d8 | (register, 0x4060, 8) = int_zext((unique, 0x100002c5, 4)) | (register, 0x4060, 8) | (unique, 0x100002c5, 4) | inferred |
| 63 | 0x4ae1d8 | (register, 0x4060, 8) = int_zext((unique, 0x100002c5, 4)) | (register, 0x4060, 8) | (unique, 0x100002c5, 4) | inferred |
| 64 | 0x4ae1d8 | (register, 0x4060, 8) = int_zext((unique, 0x100002c5, 4)) | (register, 0x4060, 8) | (unique, 0x100002c5, 4) | inferred |
| 65 | 0x4ae1d8 | (register, 0x4060, 8) = int_zext((unique, 0x100002c5, 4)) | (register, 0x4060, 8) | (unique, 0x100002c5, 4) | inferred |
| 66 | 0x4ae1d8 | (register, 0x4060, 8) = int_zext((unique, 0x100002c5, 4)) | (register, 0x4060, 8) | (unique, 0x100002c5, 4) | inferred |
| 67 | 0x4ae1d8 | (unique, 0x10001ac6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001ac6, 4) | (unique, 0x48f00, 4) | inferred |
| 68 | 0x4ae1e4 | (register, 0x4048, 8) = int_and((register, 0x4050, 8), (const, 0x3ff, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (const, 0x3ff, 8) | inferred |
| 69 | 0x4ae1f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100015b3, 8) | exact |
| 70 | 0x4ae1f8 | (unique, 0x100015a3, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x100015a3, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 71 | 0x4ae1f8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100015a3, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100015a3, 8), (const, 0x4, 8) | inferred |
| 72 | 0x4ae1f8 | (unique, 0x100015b3, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100015b3, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4ae1fc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10001aca, 8) | exact |
| 74 | 0x4ae1fc | (unique, 0x100015bb, 8) = ptradd((register, 0x4048, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x100015bb, 8) | (register, 0x4048, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 75 | 0x4ae1fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100015bb, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100015bb, 8), (const, 0x20, 8) | inferred |
| 76 | 0x4ae1fc | (unique, 0x10001aca, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10001aca, 8) | (unique, 0xbe00, 8) | inferred |
| 77 | 0x4ae200 | (unique, 0x9700, 4) = int_and((unique, 0x10001ad2, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x10001ad2, 4), (const, 0xffff, 4) | inferred |
| 78 | 0x4ae200 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x9700, 4) | inferred |
| 79 | 0x4ae200 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 80 | 0x4ae200 | (unique, 0x10001ad2, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001ad2, 4) | (unique, 0x48f00, 4) | inferred |
| 81 | 0x4ae204 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xf, 4) | inferred |
| 82 | 0x4ae204 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 83 | 0x4ae204 | (unique, 0x100004a2, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x100004a2, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 84 | 0x4ae204 | (unique, 0x100004a4, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x100004a4, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 85 | 0x4ae204 | (unique, 0x100004a6, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x100004a6, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 86 | 0x4ae20c | if ((register, 0x108, 1)) goto (ram, 0x4ae228, 1) |  | (ram, 0x4ae228, 1), (register, 0x108, 1) | inferred |
| 87 | 0x4ae218 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 88 | 0x4ae218 | (unique, 0x100015d3, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x100015d3, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 89 | 0x4ae218 | (unique, 0x100015db, 8) = ptrsub((unique, 0x100015d3, 8), (const, 0x4, 8)) | (unique, 0x100015db, 8) | (unique, 0x100015d3, 8), (const, 0x4, 8) | inferred |
| 90 | 0x4ae218 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100015db, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100015db, 8), (const, 0x2, 8) | inferred |
| 91 | 0x4ae21c | (unique, 0x7f00, 4) = int_right((unique, 0x10001ad6, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x10001ad6, 4), (const, 0x10, 4) | inferred |
| 92 | 0x4ae21c | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x7f00, 4) | inferred |
| 93 | 0x4ae21c | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 94 | 0x4ae21c | (unique, 0x10001ad6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001ad6, 4) | (unique, 0x48f00, 4) | inferred |
| 95 | 0x4ae224 | branch((ram, 0x4ae22c, 1)) |  | (ram, 0x4ae22c, 1) | inferred |
| 96 | 0x4ae228 | (unique, 0x1000046f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000046f, 1) | (const, 0x0, 1) | inferred |
| 97 | 0x4ae22c | (unique, 0x1000046e, 1) = phi((register, 0x108, 1), (unique, 0x1000046f, 1)) | (unique, 0x1000046e, 1) | (register, 0x108, 1), (unique, 0x1000046f, 1) | inferred |
| 98 | 0x4ae234 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10001ada, 8) | exact |
| 99 | 0x4ae234 | (unique, 0x100015f3, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x100015f3, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 100 | 0x4ae234 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100015f3, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (unique, 0x100015f3, 8), (const, 0xb, 8) | inferred |
| 101 | 0x4ae234 | (unique, 0x10001ada, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10001ada, 8) | (unique, 0xcb00, 8) | inferred |
| 102 | 0x4ae238 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 103 | 0x4ae238 | (unique, 0x1000074d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000074d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 104 | 0x4ae238 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000074d, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000074d, 8), (const, 0x28, 8) | inferred |
| 105 | 0x4ae244 | (unique, 0x10000410, 2) = int_right((unique, 0x4d600, 2), (const, 0x3, 4)) | (unique, 0x10000410, 2) | (unique, 0x4d600, 2), (const, 0x3, 4) | inferred |
| 106 | 0x4ae248 | (register, 0x4060, 4) = copy((const, 0x38, 4)) | (register, 0x4060, 4) | (const, 0x38, 4) | inferred |
| 107 | 0x4ae24c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 108 | 0x4ae24c | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0xd4, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0xd4, 4) | inferred |
| 109 | 0x4ae24c | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0xd4, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0xd4, 4) | inferred |
| 110 | 0x4ae24c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd4, 4) | inferred |
| 111 | 0x4ae24c | (unique, 0x1000075d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000075d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 112 | 0x4ae24c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000075d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000075d, 8), (const, 0x8, 8) | inferred |
| 113 | 0x4ae250 | *((unique, 0x100011db, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100011db, 8), (unique, 0x48f00, 4) | exact |
| 114 | 0x4ae250 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0xd6, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0xd6, 4) | inferred |
| 115 | 0x4ae250 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0xd6, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0xd6, 4) | inferred |
| 116 | 0x4ae250 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd6, 4) | inferred |
| 117 | 0x4ae250 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 118 | 0x4ae250 | (unique, 0x100011db, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100011db, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4ae254 | if ((unique, 0x10000471, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000471, 1) | inferred |
| 120 | 0x4ae254 | (register, 0x40b0, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x40b0, 4) | (unique, 0x4d600, 2) | inferred |
| 121 | 0x4ae254 | (unique, 0x100002dd, 4) = int_zext((unique, 0x10000410, 2)) | (unique, 0x100002dd, 4) | (unique, 0x10000410, 2) | inferred |
| 122 | 0x4ae254 | (unique, 0x10000471, 1) = bool_negate((unique, 0x1000046e, 1)) | (unique, 0x10000471, 1) | (unique, 0x1000046e, 1) | inferred |
| 123 | 0x4ae254 | (unique, 0x10001ab6, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10001ab6, 4) | (register, 0x40b0, 4) | inferred |
| 124 | 0x4ae258 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 125 | 0x4ae258 | (unique, 0x3b200, 4) = phi((register, 0x4060, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4060, 4), (unique, 0x3b200, 4) | inferred |
| 126 | 0x4ae258 | (unique, 0x10000469, 4) = phi((unique, 0x10001ab6, 4), (unique, 0x10001aba, 4)) | (unique, 0x10000469, 4) | (unique, 0x10001ab6, 4), (unique, 0x10001aba, 4) | inferred |
| 127 | 0x4ae258 | (unique, 0x10001aba, 4) = copy((unique, 0x100002dd, 4)) | (unique, 0x10001aba, 4) | (unique, 0x100002dd, 4) | inferred |
| 128 | 0x4ae25c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 129 | 0x4ae25c | (unique, 0x10000775, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000775, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4ae25c | (unique, 0x100011e3, 8) = ptrsub((unique, 0x10000775, 8), (const, 0x0, 8)) | (unique, 0x100011e3, 8) | (unique, 0x10000775, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4ae25c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100011e3, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100011e3, 8), (const, 0x32, 8) | inferred |
| 132 | 0x4ae260 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 133 | 0x4ae260 | (register, 0x4068, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4068, 4) | (unique, 0x4ab00, 1) | inferred |
| 134 | 0x4ae264 | (unique, 0x24300, 4) = int_and((unique, 0x10000469, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x10000469, 4), (const, 0x7, 4) | inferred |
| 135 | 0x4ae270 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 136 | 0x4ae274 | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (register, 0x4068, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (register, 0x4068, 4) | inferred |
| 137 | 0x4ae278 | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x2, 4) | inferred |
| 138 | 0x4ae278 | (register, 0x4048, 4) = int_zext((register, 0x108, 1)) | (register, 0x4048, 4) | (register, 0x108, 1) | inferred |
| 139 | 0x4ae27c | (unique, 0x28200, 4) = int_left((register, 0x4048, 4), (const, 0x2, 4)) | (unique, 0x28200, 4) | (register, 0x4048, 4), (const, 0x2, 4) | inferred |
| 140 | 0x4ae27c | (unique, 0x28400, 4) = int_or((unique, 0x28200, 4), (const, 0x2, 4)) | (unique, 0x28400, 4) | (unique, 0x28200, 4), (const, 0x2, 4) | inferred |
| 141 | 0x4ae280 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 142 | 0x4ae280 | (unique, 0x3b200, 4) = phi((unique, 0x10001aaa, 4), (unique, 0x10001aae, 4)) | (unique, 0x3b200, 4) | (unique, 0x10001aaa, 4), (unique, 0x10001aae, 4) | inferred |
| 143 | 0x4ae280 | (unique, 0x10001aaa, 4) = copy((unique, 0x28400, 4)) | (unique, 0x10001aaa, 4) | (unique, 0x28400, 4) | inferred |
| 144 | 0x4ae280 | (unique, 0x10001aae, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x10001aae, 4) | (unique, 0x4fd00, 4) | inferred |
| 145 | 0x4ae284 | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 146 | 0x4ae288 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x193, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x193, 4) | exact |
| 147 | 0x4ae288 | (register, 0x4060, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4060, 8) | (unique, 0x78c00, 4) | inferred |
| 148 | 0x4ae288 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 149 | 0x4ae290 | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 150 | 0x4ae29c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x35, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x35, 4) | inferred |
| 151 | 0x4ae29c | if ((unique, 0x1d00, 1)) goto (ram, 0x4ae2c0, 1) |  | (ram, 0x4ae2c0, 1), (unique, 0x1d00, 1) | inferred |
| 152 | 0x4ae2a4 | (unique, 0x4f500, 8) = int_and((register, 0x4060, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4060, 8), (const, 0x3f, 8) | inferred |
| 153 | 0x4ae2a4 | (register, 0x4060, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4060, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 154 | 0x4ae2b8 | (register, 0x4060, 8) = int_and((register, 0x4060, 8), (const, 0x10010410000009, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x10010410000009, 8) | inferred |
| 155 | 0x4ae2bc | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 156 | 0x4ae2bc | if ((unique, 0x31400, 1)) goto (ram, 0x4ae2ec, 1) |  | (ram, 0x4ae2ec, 1), (unique, 0x31400, 1) | inferred |
| 157 | 0x4ae2c0 | (unique, 0x5a100, 4) = int_zext((unique, 0x10000412, 1)) | (unique, 0x5a100, 4) | (unique, 0x10000412, 1) | inferred |
| 158 | 0x4ae2c0 | (unique, 0x10000412, 1) = bool_or((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x10000412, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 159 | 0x4ae2c4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x202, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x202, 4) | exact |
| 160 | 0x4ae2cc | (unique, 0x5a100, 4) = int_or((unique, 0x3b200, 4), (unique, 0x5a100, 4)) | (unique, 0x5a100, 4) | (unique, 0x3b200, 4), (unique, 0x5a100, 4) | inferred |
| 161 | 0x4ae2d4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xb, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xb, 4) | inferred |
| 162 | 0x4ae2d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x4ae2f4, 1) |  | (ram, 0x4ae2f4, 1), (unique, 0x1d00, 1) | inferred |
| 163 | 0x4ae2dc | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 164 | 0x4ae2dc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 165 | 0x4ae2dc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 166 | 0x4ae2e4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x403, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x403, 4) | inferred |
| 167 | 0x4ae2e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 168 | 0x4ae2e8 | if ((unique, 0x31500, 1)) goto (ram, 0x4ae2f4, 1) |  | (ram, 0x4ae2f4, 1), (unique, 0x31500, 1) | inferred |
| 169 | 0x4ae2f0 | (stack, 0xfffffffffffffee4, 4) = copy((const, 0x1, 4)) | (stack, 0xfffffffffffffee4, 4) | (const, 0x1, 4) | inferred |
| 170 | 0x4ae2f4 | (stack, 0xfffffffffffffee4, 4) = phi((unique, 0x5a100, 4), (unique, 0x5a100, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (unique, 0x5a100, 4), (unique, 0x5a100, 4), (stack, 0xfffffffffffff... | inferred |
| 171 | 0x4ae2f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 172 | 0x4ae314 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 173 | 0x4ae314 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x17f, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x17f, 4) | inferred |
| 174 | 0x4ae314 | (ram, 0xa76878, 4) = indirect((unique, 0x10001abe, 4), (const, 0x17f, 4)) | (ram, 0xa76878, 4) | (unique, 0x10001abe, 4), (const, 0x17f, 4) | inferred |
| 175 | 0x4ae314 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x17f, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x17f, 4) | inferred |
| 176 | 0x4ae314 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x17f, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x17f, 4) | inferred |
| 177 | 0x4ae314 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17f, 4) | inferred |
| 178 | 0x4ae314 | (unique, 0x10001abe, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10001abe, 4) | (unique, 0x24300, 4) | inferred |
| 179 | 0x4ae31c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 180 | 0x4ae31c | (unique, 0x6c000, 1) = int_notequal((ram, 0xa76878, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0xa76878, 4), (const, 0x0, 4) | inferred |
| 181 | 0x4ae31c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 182 | 0x4ae31c | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4000, 4), (ram, 0xa76878, 4)) | (unique, 0x6bf00, 4) | (register, 0x4000, 4), (ram, 0xa76878, 4) | inferred |
| 183 | 0x4ae31c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 184 | 0x4ae320 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (ram, 0xa76878, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (ram, 0xa76878, 4) | inferred |
| 185 | 0x4ae320 | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 186 | 0x4ae330 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 187 | 0x4ae330 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x191, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x191, 4) | inferred |
| 188 | 0x4ae330 | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x191, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x191, 4) | inferred |
| 189 | 0x4ae330 | (ram, 0xa7687c, 4) = indirect((unique, 0x55700, 4), (const, 0x191, 4)) | (ram, 0xa7687c, 4) | (unique, 0x55700, 4), (const, 0x191, 4) | inferred |
| 190 | 0x4ae330 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x191, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x191, 4) | inferred |
| 191 | 0x4ae330 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x191, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x191, 4) | inferred |
| 192 | 0x4ae344 | (unique, 0x81900, 4) = int_right((register, 0x4000, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 193 | 0x4ae344 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 194 | 0x4ae348 | (unique, 0x74700, 1) = subpiece((unique, 0x81f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x81f00, 4), (const, 0x0, 4) | inferred |
| 195 | 0x4ae34c | (unique, 0x31500, 1) = int_notequal((unique, 0x100004a2, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x100004a2, 2), (const, 0x0, 2) | inferred |
| 196 | 0x4ae34c | if ((unique, 0x31500, 1)) goto (ram, 0x4ae980, 1) |  | (ram, 0x4ae980, 1), (unique, 0x31500, 1) | inferred |
| 197 | 0x4ae354 | (unique, 0x24900, 4) = int_and((register, 0x40b0, 4), (unique, 0x3b200, 4)) | (unique, 0x24900, 4) | (register, 0x40b0, 4), (unique, 0x3b200, 4) | inferred |
| 198 | 0x4ae360 | (unique, 0x24300, 4) = int_and((unique, 0x10001ae2, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10001ae2, 4), (const, 0xffff, 4) | inferred |
| 199 | 0x4ae360 | (unique, 0x10001ae2, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001ae2, 4) | (unique, 0x48f00, 4) | inferred |
| 200 | 0x4ae36c | (unique, 0x10000565, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000565, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 201 | 0x4ae36c | (unique, 0x10000e95, 8) = ptrsub((unique, 0x10000565, 8), (const, 0x1008, 8)) | (unique, 0x10000e95, 8) | (unique, 0x10000565, 8), (const, 0x1008, 8) | inferred |
| 202 | 0x4ae36c | (unique, 0x24100, 8) = ptradd((unique, 0x10000e95, 8), (unique, 0x10001a34, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000e95, 8), (unique, 0x10001a34, 8), (const, 0x8, 8) | inferred |
| 203 | 0x4ae370 | (unique, 0x10001a3c, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10001a3c, 8) | (unique, 0x24300, 4) | inferred |
| 204 | 0x4ae370 | (unique, 0x10001a44, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10001a44, 8) | (unique, 0x24300, 4) | inferred |
| 205 | 0x4ae374 | (unique, 0x10000695, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000695, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 206 | 0x4ae374 | (unique, 0x10000ead, 8) = ptrsub((unique, 0x10000695, 8), (const, 0x1488, 8)) | (unique, 0x10000ead, 8) | (unique, 0x10000695, 8), (const, 0x1488, 8) | inferred |
| 207 | 0x4ae374 | (unique, 0x24100, 8) = ptradd((unique, 0x10000ead, 8), (unique, 0x10001a3c, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000ead, 8), (unique, 0x10001a3c, 8), (const, 0x8, 8) | inferred |
| 208 | 0x4ae378 | (unique, 0x100006c5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100006c5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 209 | 0x4ae378 | (unique, 0x10000ec5, 8) = ptrsub((unique, 0x100006c5, 8), (const, 0x1b48, 8)) | (unique, 0x10000ec5, 8) | (unique, 0x100006c5, 8), (const, 0x1b48, 8) | inferred |
| 210 | 0x4ae378 | (unique, 0x24100, 8) = ptradd((unique, 0x10000ec5, 8), (unique, 0x10001a44, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000ec5, 8), (unique, 0x10001a44, 8), (const, 0x8, 8) | inferred |
| 211 | 0x4ae380 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 212 | 0x4ae384 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 213 | 0x4ae39c | branch((ram, 0x4ae3b4, 1)) |  | (ram, 0x4ae3b4, 1) | inferred |
| 214 | 0x4ae3a8 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | exact |
| 215 | 0x4ae3ac | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 216 | 0x4ae3b0 | (register, 0x4040, 4) = int_zext((ram, 0xa76880, 1)) | (register, 0x4040, 4) | (ram, 0xa76880, 1) | inferred |
| 217 | 0x4ae3b4 | (register, 0x4040, 4) = phi((unique, 0x81f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x81f00, 4), (register, 0x4040, 4) | inferred |
| 218 | 0x4ae3b4 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x78c00, 4) | inferred |
| 219 | 0x4ae3b4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 220 | 0x4ae3b4 | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1) | inferred |
| 221 | 0x4ae3b4 | (ram, 0xa76878, 4) = phi((ram, 0xa76878, 4), (ram, 0xa76878, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (ram, 0xa76878, 4) | inferred |
| 222 | 0x4ae3b4 | (ram, 0xa7687c, 4) = phi((ram, 0xa7687c, 4), (ram, 0xa7687c, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (ram, 0xa7687c, 4) | inferred |
| 223 | 0x4ae3b4 | (ram, 0xa76880, 1) = phi((unique, 0x74700, 1), (ram, 0xa76880, 1)) | (ram, 0xa76880, 1) | (unique, 0x74700, 1), (ram, 0xa76880, 1) | inferred |
| 224 | 0x4ae3b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 225 | 0x4ae3c4 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 226 | 0x4ae3c4 | if ((unique, 0x31500, 1)) goto (ram, 0x4ae3e0, 1) |  | (ram, 0x4ae3e0, 1), (unique, 0x31500, 1) | inferred |
| 227 | 0x4ae3d0 | (unique, 0x23d00, 4) = (register, 0x40a0, 4) + (ram, 0xa7687c, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (ram, 0xa7687c, 4) | exact |
| 228 | 0x4ae3d4 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 229 | 0x4ae3dc | branch((ram, 0x4ae3f4, 1)) |  | (ram, 0x4ae3f4, 1) | inferred |
| 230 | 0x4ae3ec | (unique, 0x23d00, 4) = (ram, 0xa7687c, 4) + (ram, 0xa76878, 4) | (unique, 0x23d00, 4) | (ram, 0xa7687c, 4), (ram, 0xa76878, 4) | exact |
| 231 | 0x4ae3f0 | (unique, 0x23d00, 4) = (register, 0x40b8, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x40b8, 4), (unique, 0x23d00, 4) | exact |
| 232 | 0x4ae3f4 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 233 | 0x4ae3f4 | (unique, 0x6c000, 1) = int_notequal((ram, 0xa76878, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0xa76878, 4), (const, 0x0, 4) | inferred |
| 234 | 0x4ae3f4 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 235 | 0x4ae3f4 | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4048, 4), (ram, 0xa76878, 4)) | (unique, 0x6bf00, 4) | (register, 0x4048, 4), (ram, 0xa76878, 4) | inferred |
| 236 | 0x4ae3f4 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 237 | 0x4ae3f4 | (register, 0x4048, 4) = phi((unique, 0x78c00, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (unique, 0x78c00, 4), (unique, 0x23d00, 4) | inferred |
| 238 | 0x4ae3f8 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (ram, 0xa76878, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (ram, 0xa76878, 4) | inferred |
| 239 | 0x4ae3f8 | (unique, 0x55700, 4) = (register, 0x4048, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4048, 4), (unique, 0x55500, 4) | exact |
| 240 | 0x4ae3fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 241 | 0x4ae40c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 242 | 0x4ae40c | (unique, 0x10001613, 8) = ptradd((register, 0x4040, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x10001613, 8) | (register, 0x4040, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 243 | 0x4ae40c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001613, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001613, 8), (const, 0x18, 8) | inferred |
| 244 | 0x4ae410 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 245 | 0x4ae414 | (unique, 0x23d00, 4) = (unique, 0x55700, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x55700, 4), (register, 0x4040, 4) | exact |
| 246 | 0x4ae414 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 247 | 0x4ae418 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 248 | 0x4ae418 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 249 | 0x4ae418 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 250 | 0x4ae41c | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 251 | 0x4ae41c | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x21e, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x21e, 4) | inferred |
| 252 | 0x4ae41c | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x21e, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x21e, 4) | inferred |
| 253 | 0x4ae41c | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x21e, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x21e, 4) | inferred |
| 254 | 0x4ae41c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21e, 4) | inferred |
| 255 | 0x4ae41c | (unique, 0x100007a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100007a5, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 256 | 0x4ae41c | (unique, 0xc000, 8) = ptrsub((unique, 0x100007a5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a5, 8), (const, 0x4, 8) | inferred |
| 257 | 0x4ae420 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 258 | 0x4ae420 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 259 | 0x4ae424 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x4ae424 | (unique, 0x100004c5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100004c5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 261 | 0x4ae424 | (unique, 0x10000edd, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x1008, 8)) | (unique, 0x10000edd, 8) | (unique, 0x100004c5, 8), (const, 0x1008, 8) | inferred |
| 262 | 0x4ae424 | (unique, 0xc200, 8) = ptradd((unique, 0x10000edd, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000edd, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 263 | 0x4ae428 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 264 | 0x4ae428 | if ((unique, 0x31600, 1)) goto (ram, 0x4ae4b8, 1) |  | (ram, 0x4ae4b8, 1), (unique, 0x31600, 1) | inferred |
| 265 | 0x4ae43c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007bd, 8) | exact |
| 266 | 0x4ae43c | (unique, 0x100007bd, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100007bd, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 267 | 0x4ae448 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 268 | 0x4ae45c | (register, 0x4000, 1) = (ram, 0x4b4e00, 8)((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x49a00, 4), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x4b4e00, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un... | inferred |
| 269 | 0x4ae45c | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x244, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x244, 4) | inferred |
| 270 | 0x4ae45c | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x244, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x244, 4) | inferred |
| 271 | 0x4ae45c | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x244, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x244, 4) | inferred |
| 272 | 0x4ae45c | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x244, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x244, 4) | inferred |
| 273 | 0x4ae45c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x244, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x244, 4) | inferred |
| 274 | 0x4ae468 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 275 | 0x4ae46c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 276 | 0x4ae478 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 277 | 0x4ae478 | (unique, 0x10001633, 8) = ptradd((register, 0x4040, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x10001633, 8) | (register, 0x4040, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 278 | 0x4ae478 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001633, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001633, 8), (const, 0x18, 8) | inferred |
| 279 | 0x4ae480 | (unique, 0x23d00, 4) = (unique, 0x55700, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x55700, 4), (register, 0x4040, 4) | exact |
| 280 | 0x4ae480 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 281 | 0x4ae484 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 282 | 0x4ae484 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x1000164b, 8) | exact |
| 283 | 0x4ae484 | (register, 0x40d0, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x40d0, 8) | (unique, 0x4a900, 2) | inferred |
| 284 | 0x4ae484 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 285 | 0x4ae484 | (unique, 0x1000164b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000164b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 286 | 0x4ae488 | (unique, 0x1000031e, 2) = int_right((unique, 0x4a900, 2), (const, 0xa, 8)) | (unique, 0x1000031e, 2) | (unique, 0x4a900, 2), (const, 0xa, 8) | inferred |
| 287 | 0x4ae488 | (register, 0x4040, 8) = int_zext((unique, 0x1000031e, 2)) | (register, 0x4040, 8) | (unique, 0x1000031e, 2) | inferred |
| 288 | 0x4ae488 | (register, 0x4040, 8) = int_zext((unique, 0x1000031e, 2)) | (register, 0x4040, 8) | (unique, 0x1000031e, 2) | inferred |
| 289 | 0x4ae490 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x4ae490 | (unique, 0x100004d5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100004d5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 291 | 0x4ae490 | (unique, 0x10000ef5, 8) = ptrsub((unique, 0x100004d5, 8), (const, 0x1008, 8)) | (unique, 0x10000ef5, 8) | (unique, 0x100004d5, 8), (const, 0x1008, 8) | inferred |
| 292 | 0x4ae490 | (unique, 0xc200, 8) = ptradd((unique, 0x10000ef5, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ef5, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 293 | 0x4ae494 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 294 | 0x4ae494 | if ((unique, 0x31600, 1)) goto (ram, 0x4ae4b0, 1) |  | (ram, 0x4ae4b0, 1), (unique, 0x31600, 1) | inferred |
| 295 | 0x4ae498 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 296 | 0x4ae498 | (unique, 0x100007d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x4ae498 | (unique, 0x10001223, 8) = ptrsub((unique, 0x100007d5, 8), (const, 0x0, 8)) | (unique, 0x10001223, 8) | (unique, 0x100007d5, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4ae498 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001223, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001223, 8), (const, 0x5a, 8) | inferred |
| 299 | 0x4ae49c | (unique, 0x24300, 1) = int_and((unique, 0x10001ae6, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10001ae6, 1), (const, 0xf8, 1) | inferred |
| 300 | 0x4ae49c | (unique, 0x10001ae6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001ae6, 1) | (unique, 0x4a100, 1) | inferred |
| 301 | 0x4ae4a0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 302 | 0x4ae4a4 | if ((register, 0x108, 1)) goto (ram, 0x4ae4c8, 1) |  | (ram, 0x4ae4c8, 1), (register, 0x108, 1) | inferred |
| 303 | 0x4ae4ac | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff5c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x0, 1) | inferred |
| 304 | 0x4ae4ac | if ((unique, 0x31500, 1)) goto (ram, 0x4ae4c8, 1) |  | (ram, 0x4ae4c8, 1), (unique, 0x31500, 1) | inferred |
| 305 | 0x4ae4b8 | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (st... | inferred |
| 306 | 0x4ae4b8 | (ram, 0xa76878, 4) = phi((ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0... | inferred |
| 307 | 0x4ae4b8 | (ram, 0xa7687c, 4) = phi((ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0... | inferred |
| 308 | 0x4ae4b8 | (ram, 0xa76880, 1) = phi((ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0... | inferred |
| 309 | 0x4ae4b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 310 | 0x4ae4c0 | (unique, 0x2400, 1) = int_slessequal((unique, 0x10001af7, 4), (register, 0x40a0, 4)) | (unique, 0x2400, 1) | (unique, 0x10001af7, 4), (register, 0x40a0, 4) | inferred |
| 311 | 0x4ae4c0 | if ((unique, 0x2400, 1)) goto (ram, 0x4ae3a0, 1) |  | (ram, 0x4ae3a0, 1), (unique, 0x2400, 1) | inferred |
| 312 | 0x4ae4c0 | (unique, 0x10001af7, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10001af7, 4) | (unique, 0x24300, 4) | inferred |
| 313 | 0x4ae4cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x4ae4cc | (unique, 0x100005d5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100005d5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 315 | 0x4ae4cc | (unique, 0x10000f0d, 8) = ptrsub((unique, 0x100005d5, 8), (const, 0x1248, 8)) | (unique, 0x10000f0d, 8) | (unique, 0x100005d5, 8), (const, 0x1248, 8) | inferred |
| 316 | 0x4ae4cc | (unique, 0xc200, 8) = ptradd((unique, 0x10000f0d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f0d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 317 | 0x4ae4d0 | (register, 0x4048, 8) = int_and((register, 0x40d0, 8), (const, 0x3ff, 8)) | (register, 0x4048, 8) | (register, 0x40d0, 8), (const, 0x3ff, 8) | inferred |
| 318 | 0x4ae4dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10001673, 8) | exact |
| 319 | 0x4ae4dc | (unique, 0x10001663, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x10001663, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 320 | 0x4ae4dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001663, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001663, 8), (const, 0x4, 8) | inferred |
| 321 | 0x4ae4dc | (unique, 0x10001673, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10001673, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 322 | 0x4ae4e0 | (unique, 0x9700, 4) = int_and((unique, 0x10001ae7, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x10001ae7, 4), (const, 0xffff, 4) | inferred |
| 323 | 0x4ae4e0 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x9700, 4) | inferred |
| 324 | 0x4ae4e0 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 325 | 0x4ae4e0 | (unique, 0x10001ae7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001ae7, 4) | (unique, 0x48f00, 4) | inferred |
| 326 | 0x4ae4e4 | if ((register, 0x108, 1)) goto (ram, 0x4ae500, 1) |  | (ram, 0x4ae500, 1), (register, 0x108, 1) | inferred |
| 327 | 0x4ae4ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 328 | 0x4ae4ec | (unique, 0x10001683, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x10001683, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 329 | 0x4ae4ec | (unique, 0x1000168b, 8) = ptrsub((unique, 0x10001683, 8), (const, 0x4, 8)) | (unique, 0x1000168b, 8) | (unique, 0x10001683, 8), (const, 0x4, 8) | inferred |
| 330 | 0x4ae4ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000168b, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000168b, 8), (const, 0x2, 8) | inferred |
| 331 | 0x4ae4f4 | (unique, 0x7f00, 4) = int_right((unique, 0x10001aeb, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x10001aeb, 4), (const, 0x10, 4) | inferred |
| 332 | 0x4ae4f4 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x7f00, 4) | inferred |
| 333 | 0x4ae4f4 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 334 | 0x4ae4f4 | (unique, 0x10001aeb, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001aeb, 4) | (unique, 0x48f00, 4) | inferred |
| 335 | 0x4ae4fc | branch((ram, 0x4ae508, 1)) |  | (ram, 0x4ae508, 1) | inferred |
| 336 | 0x4ae504 | (unique, 0x1000047e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000047e, 1) | (const, 0x0, 1) | inferred |
| 337 | 0x4ae508 | (unique, 0x1000047d, 1) = phi((register, 0x108, 1), (unique, 0x1000047e, 1)) | (unique, 0x1000047d, 1) | (register, 0x108, 1), (unique, 0x1000047e, 1) | inferred |
| 338 | 0x4ae514 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10001aef, 8) | exact |
| 339 | 0x4ae514 | (unique, 0x100016a3, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x100016a3, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 340 | 0x4ae514 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100016a3, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (unique, 0x100016a3, 8), (const, 0xb, 8) | inferred |
| 341 | 0x4ae514 | (unique, 0x10001aef, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10001aef, 8) | (unique, 0xcb00, 8) | inferred |
| 342 | 0x4ae51c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 343 | 0x4ae51c | (unique, 0x100007ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100007ed, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 344 | 0x4ae51c | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ed, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ed, 8), (const, 0x4, 8) | inferred |
| 345 | 0x4ae528 | (register, 0x4078, 2) = copy((const, 0x38, 2)) | (register, 0x4078, 2) | (const, 0x38, 2) | inferred |
| 346 | 0x4ae52c | if ((unique, 0x10000480, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000480, 1) | inferred |
| 347 | 0x4ae52c | (unique, 0x10000480, 1) = bool_negate((unique, 0x1000047d, 1)) | (unique, 0x10000480, 1) | (unique, 0x1000047d, 1) | inferred |
| 348 | 0x4ae52c | (unique, 0x3b200, 2) = phi((register, 0x4078, 2), (unique, 0x3b200, 2)) | (unique, 0x3b200, 2) | (register, 0x4078, 2), (unique, 0x3b200, 2) | inferred |
| 349 | 0x4ae52c | (unique, 0x3b200, 2) = copy((const, 0x7, 2)) | (unique, 0x3b200, 2) | (const, 0x7, 2) | inferred |
| 350 | 0x4ae53c | (register, 0x108, 1) = int_equal((unique, 0x7e800, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x7e800, 2), (const, 0x0, 2) | inferred |
| 351 | 0x4ae53c | (unique, 0x7e800, 2) = int_and((unique, 0x4d600, 2), (unique, 0x3b200, 2)) | (unique, 0x7e800, 2) | (unique, 0x4d600, 2), (unique, 0x3b200, 2) | inferred |
| 352 | 0x4ae560 | (register, 0x4000, 1) = (ram, 0x4b47e0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x108, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x4b47e0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 353 | 0x4ae560 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0xbce, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0xbce, 4) | inferred |
| 354 | 0x4ae560 | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0xbce, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0xbce, 4) | inferred |
| 355 | 0x4ae560 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0xbce, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0xbce, 4) | inferred |
| 356 | 0x4ae560 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0xbce, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0xbce, 4) | inferred |
| 357 | 0x4ae560 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbce, 4) | inferred |
| 358 | 0x4ae568 | (unique, 0x24900, 4) = int_and((register, 0x40d8, 4), (stack, 0xfffffffffffffee4, 4)) | (unique, 0x24900, 4) | (register, 0x40d8, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 359 | 0x4ae568 | (register, 0x40d8, 4) = int_zext((register, 0x4000, 1)) | (register, 0x40d8, 4) | (register, 0x4000, 1) | inferred |
| 360 | 0x4ae570 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 361 | 0x4ae570 | if ((unique, 0x31500, 1)) goto (ram, 0x4ae5b4, 1) |  | (ram, 0x4ae5b4, 1), (unique, 0x31500, 1) | inferred |
| 362 | 0x4ae57c | if ((register, 0x4000, 1)) goto (ram, 0x4ae5cc, 1) |  | (ram, 0x4ae5cc, 1), (register, 0x4000, 1) | inferred |
| 363 | 0x4ae584 | (register, 0x4040, 2) = copy((const, 0x7, 2)) | (register, 0x4040, 2) | (const, 0x7, 2) | inferred |
| 364 | 0x4ae58c | if ((unique, 0x10000483, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000483, 1) | inferred |
| 365 | 0x4ae58c | (unique, 0x3b200, 2) = phi((register, 0x4040, 2), (unique, 0x3b200, 2)) | (unique, 0x3b200, 2) | (register, 0x4040, 2), (unique, 0x3b200, 2) | inferred |
| 366 | 0x4ae58c | (unique, 0x3b200, 2) = copy((const, 0x38, 2)) | (unique, 0x3b200, 2) | (const, 0x38, 2) | inferred |
| 367 | 0x4ae58c | (unique, 0x10000483, 1) = bool_negate((unique, 0x1000047d, 1)) | (unique, 0x10000483, 1) | (unique, 0x1000047d, 1) | inferred |
| 368 | 0x4ae590 | (unique, 0x24900, 2) = int_and((unique, 0x4d600, 2), (unique, 0x3b200, 2)) | (unique, 0x24900, 2) | (unique, 0x4d600, 2), (unique, 0x3b200, 2) | inferred |
| 369 | 0x4ae5ac | if ((unique, 0x100004b2, 1)) goto (ram, 0x4ae4b8, 1) |  | (ram, 0x4ae4b8, 1), (unique, 0x100004b2, 1) | inferred |
| 370 | 0x4ae5ac | (unique, 0x10000467, 1) = int_notequal((unique, 0x24900, 2), (const, 0x0, 2)) | (unique, 0x10000467, 1) | (unique, 0x24900, 2), (const, 0x0, 2) | inferred |
| 371 | 0x4ae5ac | (unique, 0x10000468, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x10000468, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 372 | 0x4ae5ac | (unique, 0x100004b2, 1) = bool_or((unique, 0x10000467, 1), (unique, 0x10000468, 1)) | (unique, 0x100004b2, 1) | (unique, 0x10000467, 1), (unique, 0x10000468, 1) | inferred |
| 373 | 0x4ae5e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x100004a4, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x100004a4, 2), (const, 0x0, 2) | inferred |
| 374 | 0x4ae5e4 | if ((unique, 0x31500, 1)) goto (ram, 0x4ae980, 1) |  | (ram, 0x4ae980, 1), (unique, 0x31500, 1) | inferred |
| 375 | 0x4ae5ec | (register, 0x4058, 8) = int_zext((unique, 0x100004ad, 4)) | (register, 0x4058, 8) | (unique, 0x100004ad, 4) | inferred |
| 376 | 0x4ae5ec | (unique, 0x100004ad, 4) = int_right((unique, 0x10001afb, 4), (const, 0x10, 8)) | (unique, 0x100004ad, 4) | (unique, 0x10001afb, 4), (const, 0x10, 8) | inferred |
| 377 | 0x4ae5ec | (unique, 0x10001afb, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001afb, 4) | (unique, 0x48f00, 4) | inferred |
| 378 | 0x4ae5f8 | (unique, 0x24300, 4) = int_and((unique, 0x10001aff, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10001aff, 4), (const, 0xffff, 4) | inferred |
| 379 | 0x4ae5f8 | (unique, 0x10001aff, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001aff, 4) | (unique, 0x48f00, 4) | inferred |
| 380 | 0x4ae600 | (unique, 0xa900, 8) = int_and((register, 0x4080, 8), (const, 0xffff, 8)) | (unique, 0xa900, 8) | (register, 0x4080, 8), (const, 0xffff, 8) | inferred |
| 381 | 0x4ae608 | (unique, 0x10001a4c, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10001a4c, 8) | (unique, 0x24300, 4) | inferred |
| 382 | 0x4ae608 | (unique, 0x10001a54, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10001a54, 8) | (unique, 0x24300, 4) | inferred |
| 383 | 0x4ae60c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 384 | 0x4ae610 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 385 | 0x4ae618 | (unique, 0x100004e5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100004e5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 386 | 0x4ae618 | (unique, 0x10000f25, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x1008, 8)) | (unique, 0x10000f25, 8) | (unique, 0x100004e5, 8), (const, 0x1008, 8) | inferred |
| 387 | 0x4ae618 | (unique, 0x24100, 8) = ptradd((unique, 0x10000f25, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f25, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 388 | 0x4ae61c | (unique, 0x100006a5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100006a5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 389 | 0x4ae61c | (unique, 0x10000f3d, 8) = ptrsub((unique, 0x100006a5, 8), (const, 0x1488, 8)) | (unique, 0x10000f3d, 8) | (unique, 0x100006a5, 8), (const, 0x1488, 8) | inferred |
| 390 | 0x4ae61c | (unique, 0x24100, 8) = ptradd((unique, 0x10000f3d, 8), (unique, 0x10001a4c, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f3d, 8), (unique, 0x10001a4c, 8), (const, 0x8, 8) | inferred |
| 391 | 0x4ae620 | (unique, 0x100006d5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100006d5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 392 | 0x4ae620 | (unique, 0x10000f55, 8) = ptrsub((unique, 0x100006d5, 8), (const, 0x1b48, 8)) | (unique, 0x10000f55, 8) | (unique, 0x100006d5, 8), (const, 0x1b48, 8) | inferred |
| 393 | 0x4ae620 | (unique, 0x24100, 8) = ptradd((unique, 0x10000f55, 8), (unique, 0x10001a54, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f55, 8), (unique, 0x10001a54, 8), (const, 0x8, 8) | inferred |
| 394 | 0x4ae62c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x78c00, 4) | inferred |
| 395 | 0x4ae62c | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 396 | 0x4ae62c | (ram, 0xa76878, 4) = phi((ram, 0xa76878, 4), (ram, 0xa76878, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (ram, 0xa76878, 4) | inferred |
| 397 | 0x4ae62c | (ram, 0xa7687c, 4) = phi((ram, 0xa7687c, 4), (ram, 0xa7687c, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (ram, 0xa7687c, 4) | inferred |
| 398 | 0x4ae62c | (ram, 0xa76880, 1) = phi((ram, 0xa76880, 1), (ram, 0xa76880, 1)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (ram, 0xa76880, 1) | inferred |
| 399 | 0x4ae62c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 400 | 0x4ae644 | (unique, 0x31500, 1) = int_equal((ram, 0xa76880, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76880, 1), (const, 0x0, 1) | inferred |
| 401 | 0x4ae644 | if ((unique, 0x31500, 1)) goto (ram, 0x4ae65c, 1) |  | (ram, 0x4ae65c, 1), (unique, 0x31500, 1) | inferred |
| 402 | 0x4ae650 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (ram, 0xa7687c, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (ram, 0xa7687c, 4) | exact |
| 403 | 0x4ae658 | branch((ram, 0x4ae670, 1)) |  | (ram, 0x4ae670, 1) | inferred |
| 404 | 0x4ae668 | (unique, 0x23d00, 4) = (ram, 0xa7687c, 4) + (ram, 0xa76878, 4) | (unique, 0x23d00, 4) | (ram, 0xa7687c, 4), (ram, 0xa76878, 4) | exact |
| 405 | 0x4ae66c | (unique, 0x23d00, 4) = (register, 0x40a0, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (unique, 0x23d00, 4) | exact |
| 406 | 0x4ae670 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 407 | 0x4ae670 | (unique, 0x6c000, 1) = int_notequal((ram, 0xa76878, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0xa76878, 4), (const, 0x0, 4) | inferred |
| 408 | 0x4ae670 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 409 | 0x4ae670 | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4040, 4), (ram, 0xa76878, 4)) | (unique, 0x6bf00, 4) | (register, 0x4040, 4), (ram, 0xa76878, 4) | inferred |
| 410 | 0x4ae670 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 411 | 0x4ae670 | (register, 0x4040, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 412 | 0x4ae674 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (ram, 0xa76878, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (ram, 0xa76878, 4) | inferred |
| 413 | 0x4ae674 | (unique, 0x55700, 4) = (register, 0x4040, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4040, 4), (unique, 0x55500, 4) | exact |
| 414 | 0x4ae678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 415 | 0x4ae67c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 416 | 0x4ae688 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 417 | 0x4ae688 | (unique, 0x100016bb, 8) = ptradd((register, 0x4040, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x100016bb, 8) | (register, 0x4040, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 418 | 0x4ae688 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100016bb, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100016bb, 8), (const, 0x18, 8) | inferred |
| 419 | 0x4ae68c | (unique, 0x23d00, 4) = (unique, 0x55700, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x55700, 4), (register, 0x4040, 4) | exact |
| 420 | 0x4ae68c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 421 | 0x4ae690 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 422 | 0x4ae690 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 423 | 0x4ae690 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 424 | 0x4ae694 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 425 | 0x4ae694 | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x316, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x316, 4) | inferred |
| 426 | 0x4ae694 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x316, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x316, 4) | inferred |
| 427 | 0x4ae694 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x316, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x316, 4) | inferred |
| 428 | 0x4ae694 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x316, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x316, 4) | inferred |
| 429 | 0x4ae694 | (unique, 0x10000815, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000815, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 430 | 0x4ae694 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000815, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000815, 8), (const, 0x4, 8) | inferred |
| 431 | 0x4ae698 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 432 | 0x4ae698 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 433 | 0x4ae69c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 434 | 0x4ae69c | (unique, 0x100004f5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100004f5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 435 | 0x4ae69c | (unique, 0x10000f6d, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x1008, 8)) | (unique, 0x10000f6d, 8) | (unique, 0x100004f5, 8), (const, 0x1008, 8) | inferred |
| 436 | 0x4ae69c | (unique, 0xc200, 8) = ptradd((unique, 0x10000f6d, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f6d, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 437 | 0x4ae6a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 438 | 0x4ae6a0 | if ((unique, 0x31600, 1)) goto (ram, 0x4ae7cc, 1) |  | (ram, 0x4ae7cc, 1), (unique, 0x31600, 1) | inferred |
| 439 | 0x4ae6b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000082d, 8) | exact |
| 440 | 0x4ae6b4 | (unique, 0x1000082d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000082d, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 441 | 0x4ae6c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 442 | 0x4ae6d4 | (ram, 0x4b4e00, 8)((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x49a00, 4), (unique, 0x23700, 8)) |  | (ram, 0x4b4e00, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un... | inferred |
| 443 | 0x4ae6d4 | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x33c, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x33c, 4) | inferred |
| 444 | 0x4ae6d4 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x33c, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x33c, 4) | inferred |
| 445 | 0x4ae6d4 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x33c, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x33c, 4) | inferred |
| 446 | 0x4ae6d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33c, 4) | inferred |
| 447 | 0x4ae6e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 448 | 0x4ae6e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 449 | 0x4ae6f0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 450 | 0x4ae6f0 | (unique, 0x100016db, 8) = ptradd((register, 0x4040, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x100016db, 8) | (register, 0x4040, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 451 | 0x4ae6f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100016db, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100016db, 8), (const, 0x18, 8) | inferred |
| 452 | 0x4ae6f4 | (unique, 0x23d00, 4) = (unique, 0x55700, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x55700, 4), (register, 0x4040, 4) | exact |
| 453 | 0x4ae6f4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 454 | 0x4ae6f8 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 455 | 0x4ae6f8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100016f3, 8) | exact |
| 456 | 0x4ae6f8 | (register, 0x40d0, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x40d0, 8) | (unique, 0x4a900, 2) | inferred |
| 457 | 0x4ae6f8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 458 | 0x4ae6f8 | (unique, 0x100016f3, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100016f3, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 459 | 0x4ae6fc | (unique, 0x1000033c, 2) = int_right((unique, 0x4a900, 2), (const, 0xa, 8)) | (unique, 0x1000033c, 2) | (unique, 0x4a900, 2), (const, 0xa, 8) | inferred |
| 460 | 0x4ae6fc | (register, 0x4040, 8) = int_zext((unique, 0x1000033c, 2)) | (register, 0x4040, 8) | (unique, 0x1000033c, 2) | inferred |
| 461 | 0x4ae6fc | (register, 0x4040, 8) = int_zext((unique, 0x1000033c, 2)) | (register, 0x4040, 8) | (unique, 0x1000033c, 2) | inferred |
| 462 | 0x4ae704 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 463 | 0x4ae704 | (unique, 0x10000575, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000575, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 464 | 0x4ae704 | (unique, 0x10000f85, 8) = ptrsub((unique, 0x10000575, 8), (const, 0x1008, 8)) | (unique, 0x10000f85, 8) | (unique, 0x10000575, 8), (const, 0x1008, 8) | inferred |
| 465 | 0x4ae704 | (unique, 0xc200, 8) = ptradd((unique, 0x10000f85, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f85, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 466 | 0x4ae708 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 467 | 0x4ae708 | if ((unique, 0x31600, 1)) goto (ram, 0x4ae754, 1) |  | (ram, 0x4ae754, 1), (unique, 0x31600, 1) | inferred |
| 468 | 0x4ae70c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 469 | 0x4ae70c | (unique, 0x100005f5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100005f5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 470 | 0x4ae70c | (unique, 0x10000f9d, 8) = ptrsub((unique, 0x100005f5, 8), (const, 0x1248, 8)) | (unique, 0x10000f9d, 8) | (unique, 0x100005f5, 8), (const, 0x1248, 8) | inferred |
| 471 | 0x4ae70c | (unique, 0xc200, 8) = ptradd((unique, 0x10000f9d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f9d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 472 | 0x4ae710 | (register, 0x4048, 8) = int_and((register, 0x40d0, 8), (const, 0x3ff, 8)) | (register, 0x4048, 8) | (register, 0x40d0, 8), (const, 0x3ff, 8) | inferred |
| 473 | 0x4ae724 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10001713, 8) | exact |
| 474 | 0x4ae724 | (unique, 0x10001703, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x10001703, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 475 | 0x4ae724 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001703, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001703, 8), (const, 0x4, 8) | inferred |
| 476 | 0x4ae724 | (unique, 0x10001713, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10001713, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 477 | 0x4ae730 | (unique, 0x9700, 4) = int_and((unique, 0x10001b03, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x10001b03, 4), (const, 0xffff, 4) | inferred |
| 478 | 0x4ae730 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x9700, 4) | inferred |
| 479 | 0x4ae730 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 480 | 0x4ae730 | (unique, 0x10001b03, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001b03, 4) | (unique, 0x48f00, 4) | inferred |
| 481 | 0x4ae734 | if ((register, 0x108, 1)) goto (ram, 0x4ae75c, 1) |  | (ram, 0x4ae75c, 1), (register, 0x108, 1) | inferred |
| 482 | 0x4ae738 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 483 | 0x4ae738 | (unique, 0x1000174b, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x1000174b, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 484 | 0x4ae738 | (unique, 0x10001753, 8) = ptrsub((unique, 0x1000174b, 8), (const, 0x4, 8)) | (unique, 0x10001753, 8) | (unique, 0x1000174b, 8), (const, 0x4, 8) | inferred |
| 485 | 0x4ae738 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001753, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001753, 8), (const, 0x2, 8) | inferred |
| 486 | 0x4ae73c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10001b0f, 8) | exact |
| 487 | 0x4ae73c | (unique, 0x10001763, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x10001763, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 488 | 0x4ae73c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10001763, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001763, 8), (const, 0xb, 8) | inferred |
| 489 | 0x4ae73c | (unique, 0x10001b0f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10001b0f, 8) | (unique, 0xcb00, 8) | inferred |
| 490 | 0x4ae744 | (unique, 0x7f00, 4) = int_right((unique, 0x10001b17, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x10001b17, 4), (const, 0x10, 4) | inferred |
| 491 | 0x4ae744 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x7f00, 4) | inferred |
| 492 | 0x4ae744 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 493 | 0x4ae744 | (unique, 0x10001b17, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001b17, 4) | (unique, 0x48f00, 4) | inferred |
| 494 | 0x4ae748 | if ((register, 0x108, 1)) goto (ram, 0x4ae764, 1) |  | (ram, 0x4ae764, 1), (register, 0x108, 1) | inferred |
| 495 | 0x4ae74c | (unique, 0x24300, 2) = int_and((unique, 0x4d600, 2), (const, 0x38, 2)) | (unique, 0x24300, 2) | (unique, 0x4d600, 2), (const, 0x38, 2) | inferred |
| 496 | 0x4ae750 | branch((ram, 0x4ae768, 1)) |  | (ram, 0x4ae768, 1) | inferred |
| 497 | 0x4ae75c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10001b07, 8) | exact |
| 498 | 0x4ae75c | (unique, 0x10001773, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (unique, 0x10001773, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 499 | 0x4ae75c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10001773, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001773, 8), (const, 0xb, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 126 | **Edges:** 196

```mermaid
flowchart TD
    BB0["Block 0\n0x4ae158\n0x4ae190"]
    BB1["Block 1\n0x4ae194\n0x4ae194"]
    BB2["Block 2\n0x4ae198\n0x4ae1ac"]
    BB3["Block 3\n0x4aef5c\n0x4aef88"]
    BB4["Block 4\n0x4ae1b0\n0x4ae1bc"]
    BB5["Block 5\n0x4aef5c\n0x4aef88"]
    BB6["Block 6\n0x4ae1c0\n0x4ae1d0"]
    BB7["Block 7\n0x4aef5c\n0x4aef88"]
    BB8["Block 8\n0x4ae1d4\n0x4ae20c"]
    BB9["Block 9\n0x4ae228\n0x4ae228"]
    BB10["Block 10\n0x4ae210\n0x4ae224"]
    BB11["Block 11\n0x4ae22c\n0x4ae254"]
    BB12["Block 12\n0x4ae254\n0x4ae258"]
    BB13["Block 13\n0x4ae258\n0x4ae280"]
    BB14["Block 14\n0x4ae280\n0x4ae280"]
    BB15["Block 15\n0x4ae280\n0x4ae29c"]
    BB16["Block 16\n0x4ae2a0\n0x4ae2bc"]
    BB17["Block 17\n0x4ae2c0\n0x4ae2d4"]
    BB18["Block 18\n0x4ae2d8\n0x4ae2e8"]
    BB19["Block 19\n0x4ae2ec\n0x4ae2f0"]
    BB20["Block 20\n0x4ae2f4\n0x4ae31c"]
    BB21["Block 21\n0x4ae31c\n0x4ae31c"]
    BB22["Block 22\n0x4ae31c\n0x4ae34c"]
    BB23["Block 23\n0x4ae350\n0x4ae39c"]
    BB24["Block 24\n0x4ae3b4\n0x4ae3c4"]
    BB25["Block 25\n0x4ae3e0\n0x4ae3f0"]
    BB26["Block 26\n0x4ae3c8\n0x4ae3dc"]
    BB27["Block 27\n0x4ae3f4\n0x4ae3f4"]
    BB28["Block 28\n0x4ae3f4\n0x4ae3f4"]
    BB29["Block 29\n0x4ae3f4\n0x4ae428"]
    BB30["Block 30\n0x4ae42c\n0x4ae494"]
    BB31["Block 31\n0x4ae498\n0x4ae4a4"]
    BB32["Block 32\n0x4ae4a8\n0x4ae4ac"]
    BB33["Block 33\n0x4ae4c8\n0x4ae4e4"]
    BB34["Block 34\n0x4ae500\n0x4ae504"]
    BB35["Block 35\n0x4ae4e8\n0x4ae4fc"]
    BB36["Block 36\n0x4ae508\n0x4ae52c"]
    BB37["Block 37\n0x4ae52c\n0x4ae52c"]
    BB38["Block 38\n0x4ae52c\n0x4ae570"]
    BB39["Block 39\n0x4ae574\n0x4ae57c"]
    BB40["Block 40\n0x4ae580\n0x4ae58c"]
    BB41["Block 41\n0x4ae58c\n0x4ae58c"]
    BB42["Block 42\n0x4ae58c\n0x4ae5ac"]
    BB43["Block 43\n0x4ae4b8\n0x4ae4c0"]
    BB44["Block 44\n0x4ae4c4\n0x4ae5e4"]
    BB45["Block 45\n0x4ae5e8\n0x4ae628"]
    BB46["Block 46\n0x4ae62c\n0x4ae644"]
    BB47["Block 47\n0x4ae65c\n0x4ae66c"]
    BB48["Block 48\n0x4ae648\n0x4ae658"]
    BB49["Block 49\n0x4ae670\n0x4ae670"]
    BB50["Block 50\n0x4ae670\n0x4ae670"]
    BB51["Block 51\n0x4ae670\n0x4ae6a0"]
    BB52["Block 52\n0x4ae6a4\n0x4ae708"]
    BB53["Block 53\n0x4ae70c\n0x4ae734"]
    BB54["Block 54\n0x4ae75c\n0x4ae760"]
    BB55["Block 55\n0x4ae738\n0x4ae748"]
    BB56["Block 56\n0x4ae764\n0x4ae764"]
    BB57["Block 57\n0x4ae74c\n0x4ae750"]
    BB58["Block 58\n0x4ae768\n0x4ae770"]
    BB59["Block 59\n0x4ae774\n0x4ae77c"]
    BB60["Block 60\n0x4ae780\n0x4ae780"]
    BB61["Block 61\n0x4ae784\n0x4ae7a4"]
    BB62["Block 62\n0x4ae7a8\n0x4ae7c8"]
    BB63["Block 63\n0x4ae7cc\n0x4ae7dc"]
    BB64["Block 64\n0x4ae7e0\n0x4ae7e4"]
    BB65["Block 65\n0x4ae7e8\n0x4ae810"]
    BB66["Block 66\n0x4ae814\n0x4ae82c"]
    BB67["Block 67\n0x4ae844\n0x4ae854"]
    BB68["Block 68\n0x4ae830\n0x4ae840"]
    BB69["Block 69\n0x4ae858\n0x4ae858"]
    BB70["Block 70\n0x4ae858\n0x4ae858"]
    BB71["Block 71\n0x4ae858\n0x4ae888"]
    BB72["Block 72\n0x4ae88c\n0x4ae8f0"]
    BB73["Block 73\n0x4ae8f4\n0x4ae91c"]
    BB74["Block 74\n0x4ae944\n0x4ae948"]
    BB75["Block 75\n0x4ae920\n0x4ae930"]
    BB76["Block 76\n0x4ae94c\n0x4ae94c"]
    BB77["Block 77\n0x4ae934\n0x4ae938"]
    BB78["Block 78\n0x4ae950\n0x4ae958"]
    BB79["Block 79\n0x4ae95c\n0x4ae964"]
    BB80["Block 80\n0x4ae968\n0x4ae968"]
    BB81["Block 81\n0x4ae96c\n0x4ae97c"]
    BB82["Block 82\n0x4ae3a0\n0x4ae3b0"]
    BB83["Block 83\n0x4ae980\n0x4ae984"]
    BB84["Block 84\n0x4ae988\n0x4ae99c"]
    BB85["Block 85\n0x4ae9a0\n0x4ae9a8"]
    BB86["Block 86\n0x4ae9ac\n0x4ae9b4"]
    BB87["Block 87\n0x4ae9b8\n0x4ae9c4"]
    BB88["Block 88\n0x4ae9c8\n0x4ae9f0"]
    BB89["Block 89\n0x4ae9f4\n0x4aea1c"]
    BB90["Block 90\n0x4aea5c\n0x4aea88"]
    BB91["Block 91\n0x4aea8c\n0x4aea98"]
    BB92["Block 92\n0x4aea20\n0x4aea24"]
    BB93["Block 93\n0x4aea9c\n0x4aeac0"]
    BB94["Block 94\n0x4aea28\n0x4aea2c"]
    BB95["Block 95\n0x4aea30\n0x4aea58"]
    BB96["Block 96\n0x4aeac4\n0x4aead4"]
    BB97["Block 97\n0x4aead8\n0x4aeb04"]
    BB98["Block 98\n0x4aeb08\n0x4aeb10"]
    BB99["Block 99\n0x4aeb14\n0x4aeb40"]
    BB100["Block 100\n0x4aeb44\n0x4aeb4c"]
    BB101["Block 101\n0x4aeb50\n0x4aeb94"]
    BB102["Block 102\n0x4aebd0\n0x4aebd0"]
    BB103["Block 103\n0x4aebd4\n0x4aebdc"]
    BB104["Block 104\n0x4aeb98\n0x4aebb0"]
    BB105["Block 105\n0x4aec18\n0x4aec18"]
    BB106["Block 106\n0x4aebb4\n0x4aebcc"]
    BB107["Block 107\n0x4aebe0\n0x4aebf8"]
    BB108["Block 108\n0x4aebfc\n0x4aec14"]
    BB109["Block 109\n0x4aec1c\n0x4aecf4"]
    BB110["Block 110\n0x4aecf8\n0x4aed08"]
    BB111["Block 111\n0x4aed0c\n0x4aed2c"]
    BB112["Block 112\n0x4aed2c\n0x4aed2c"]
    BB113["Block 113\n0x4aed2c\n0x4aed34"]
    BB114["Block 114\n0x4aed38\n0x4aed44"]
    BB115["Block 115\n0x4aed44\n0x4aed44"]
    BB116["Block 116\n0x4aed44\n0x4aed58"]
    BB117["Block 117\n0x4aed70\n0x4aed78"]
    BB118["Block 118\n0x4aed5c\n0x4aed64"]
    BB119["Block 119\n0x4aed68\n0x4aed6c"]
    BB120["Block 120\n0x4aed7c\n0x4aed7c"]
    BB121["Block 121\n0x4aed80\n0x4aed8c"]
    BB122["Block 122\n0x4aed90\n0x4aef54"]
    BB123["Block 123\n0x4aef54\n0x4aef54"]
    BB124["Block 124\n0x4aef54\n0x4aef58"]
    BB125["Block 125\n0x4aef5c\n0x4aef88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB125
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB125
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB125
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB83
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB43
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB43
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB43
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB84
    BB43 -->|"branch false"| BB82
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB83
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB51
    BB48 -->|"fallthrough"| BB51
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB63
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB63
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB56
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB63
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB84
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB84
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB46
    BB64 -->|"branch false"| BB83
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB71
    BB68 -->|"fallthrough"| BB71
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB81
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB81
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB76
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB80
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB84
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB66
    BB82 -->|"fallthrough"| BB24
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB89
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB89
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB89
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB92
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB97
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB97
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB96
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB97
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB101
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB101
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB104
    BB102 -->|"branch false"| BB107
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB107
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB109
    BB106 -->|"fallthrough"| BB109
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB114
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB114
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB113
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB116
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB117
    BB116 -->|"branch true"| BB118
    BB117 -->|"fallthrough"| BB120
    BB118 -->|"branch false"| BB119
    BB118 -->|"branch true"| BB121
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB125
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB124
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"fallthrough"| BB125
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ae158 | 0x4ae190 | 0 | 2 |
| 1 | 0x4ae194 | 0x4ae194 | 1 | 1 |
| 2 | 0x4ae198 | 0x4ae1ac | 2 | 2 |
| 3 | 0x4aef5c | 0x4aef88 | 1 | 0 |
| 4 | 0x4ae1b0 | 0x4ae1bc | 1 | 2 |
| 5 | 0x4aef5c | 0x4aef88 | 1 | 0 |
| 6 | 0x4ae1c0 | 0x4ae1d0 | 1 | 2 |
| 7 | 0x4aef5c | 0x4aef88 | 1 | 0 |
| 8 | 0x4ae1d4 | 0x4ae20c | 1 | 2 |
| 9 | 0x4ae228 | 0x4ae228 | 1 | 1 |
| 10 | 0x4ae210 | 0x4ae224 | 1 | 1 |
| 11 | 0x4ae22c | 0x4ae254 | 2 | 2 |
| 12 | 0x4ae254 | 0x4ae258 | 1 | 1 |
| 13 | 0x4ae258 | 0x4ae280 | 2 | 2 |
| 14 | 0x4ae280 | 0x4ae280 | 1 | 1 |
| 15 | 0x4ae280 | 0x4ae29c | 2 | 2 |
| 16 | 0x4ae2a0 | 0x4ae2bc | 1 | 2 |
| 17 | 0x4ae2c0 | 0x4ae2d4 | 2 | 2 |
| 18 | 0x4ae2d8 | 0x4ae2e8 | 1 | 2 |
| 19 | 0x4ae2ec | 0x4ae2f0 | 2 | 1 |
| 20 | 0x4ae2f4 | 0x4ae31c | 3 | 2 |
| 21 | 0x4ae31c | 0x4ae31c | 1 | 1 |
| 22 | 0x4ae31c | 0x4ae34c | 2 | 2 |
| 23 | 0x4ae350 | 0x4ae39c | 1 | 1 |
| 24 | 0x4ae3b4 | 0x4ae3c4 | 2 | 2 |
| 25 | 0x4ae3e0 | 0x4ae3f0 | 1 | 1 |
| 26 | 0x4ae3c8 | 0x4ae3dc | 1 | 1 |
| 27 | 0x4ae3f4 | 0x4ae3f4 | 2 | 2 |
| 28 | 0x4ae3f4 | 0x4ae3f4 | 1 | 1 |
| 29 | 0x4ae3f4 | 0x4ae428 | 2 | 2 |
| 30 | 0x4ae42c | 0x4ae494 | 1 | 2 |
| 31 | 0x4ae498 | 0x4ae4a4 | 1 | 2 |
| 32 | 0x4ae4a8 | 0x4ae4ac | 1 | 2 |
| 33 | 0x4ae4c8 | 0x4ae4e4 | 2 | 2 |
| 34 | 0x4ae500 | 0x4ae504 | 1 | 1 |
| 35 | 0x4ae4e8 | 0x4ae4fc | 1 | 1 |
| 36 | 0x4ae508 | 0x4ae52c | 2 | 2 |
| 37 | 0x4ae52c | 0x4ae52c | 1 | 1 |
| 38 | 0x4ae52c | 0x4ae570 | 2 | 2 |
| 39 | 0x4ae574 | 0x4ae57c | 1 | 2 |
| 40 | 0x4ae580 | 0x4ae58c | 1 | 2 |
| 41 | 0x4ae58c | 0x4ae58c | 1 | 1 |
| 42 | 0x4ae58c | 0x4ae5ac | 2 | 2 |
| 43 | 0x4ae4b8 | 0x4ae4c0 | 6 | 2 |
| 44 | 0x4ae4c4 | 0x4ae5e4 | 1 | 2 |
| 45 | 0x4ae5e8 | 0x4ae628 | 1 | 1 |
| 46 | 0x4ae62c | 0x4ae644 | 2 | 2 |
| 47 | 0x4ae65c | 0x4ae66c | 1 | 1 |
| 48 | 0x4ae648 | 0x4ae658 | 1 | 1 |
| 49 | 0x4ae670 | 0x4ae670 | 2 | 2 |
| 50 | 0x4ae670 | 0x4ae670 | 1 | 1 |
| 51 | 0x4ae670 | 0x4ae6a0 | 2 | 2 |
| 52 | 0x4ae6a4 | 0x4ae708 | 1 | 2 |
| 53 | 0x4ae70c | 0x4ae734 | 1 | 2 |
| 54 | 0x4ae75c | 0x4ae760 | 1 | 1 |
| 55 | 0x4ae738 | 0x4ae748 | 1 | 2 |
| 56 | 0x4ae764 | 0x4ae764 | 2 | 1 |
| 57 | 0x4ae74c | 0x4ae750 | 1 | 1 |
| 58 | 0x4ae768 | 0x4ae770 | 2 | 2 |
| 59 | 0x4ae774 | 0x4ae77c | 1 | 2 |
| 60 | 0x4ae780 | 0x4ae780 | 2 | 2 |
| 61 | 0x4ae784 | 0x4ae7a4 | 1 | 2 |
| 62 | 0x4ae7a8 | 0x4ae7c8 | 1 | 2 |
| 63 | 0x4ae7cc | 0x4ae7dc | 5 | 2 |
| 64 | 0x4ae7e0 | 0x4ae7e4 | 1 | 2 |
| 65 | 0x4ae7e8 | 0x4ae810 | 1 | 1 |
| 66 | 0x4ae814 | 0x4ae82c | 2 | 2 |
| 67 | 0x4ae844 | 0x4ae854 | 1 | 1 |
| 68 | 0x4ae830 | 0x4ae840 | 1 | 1 |
| 69 | 0x4ae858 | 0x4ae858 | 2 | 2 |
| 70 | 0x4ae858 | 0x4ae858 | 1 | 1 |
| 71 | 0x4ae858 | 0x4ae888 | 2 | 2 |
| 72 | 0x4ae88c | 0x4ae8f0 | 1 | 2 |
| 73 | 0x4ae8f4 | 0x4ae91c | 1 | 2 |
| 74 | 0x4ae944 | 0x4ae948 | 1 | 1 |
| 75 | 0x4ae920 | 0x4ae930 | 1 | 2 |
| 76 | 0x4ae94c | 0x4ae94c | 2 | 1 |
| 77 | 0x4ae934 | 0x4ae938 | 1 | 1 |
| 78 | 0x4ae950 | 0x4ae958 | 2 | 2 |
| 79 | 0x4ae95c | 0x4ae964 | 1 | 2 |
| 80 | 0x4ae968 | 0x4ae968 | 2 | 2 |
| 81 | 0x4ae96c | 0x4ae97c | 4 | 2 |
| 82 | 0x4ae3a0 | 0x4ae3b0 | 1 | 1 |
| 83 | 0x4ae980 | 0x4ae984 | 4 | 1 |
| 84 | 0x4ae988 | 0x4ae99c | 5 | 2 |
| 85 | 0x4ae9a0 | 0x4ae9a8 | 1 | 2 |
| 86 | 0x4ae9ac | 0x4ae9b4 | 1 | 2 |
| 87 | 0x4ae9b8 | 0x4ae9c4 | 1 | 2 |
| 88 | 0x4ae9c8 | 0x4ae9f0 | 1 | 1 |
| 89 | 0x4ae9f4 | 0x4aea1c | 5 | 2 |
| 90 | 0x4aea5c | 0x4aea88 | 1 | 2 |
| 91 | 0x4aea8c | 0x4aea98 | 1 | 1 |
| 92 | 0x4aea20 | 0x4aea24 | 1 | 2 |
| 93 | 0x4aea9c | 0x4aeac0 | 1 | 1 |
| 94 | 0x4aea28 | 0x4aea2c | 1 | 2 |
| 95 | 0x4aea30 | 0x4aea58 | 1 | 1 |
| 96 | 0x4aeac4 | 0x4aead4 | 2 | 1 |
| 97 | 0x4aead8 | 0x4aeb04 | 4 | 2 |
| 98 | 0x4aeb08 | 0x4aeb10 | 1 | 2 |
| 99 | 0x4aeb14 | 0x4aeb40 | 1 | 2 |
| 100 | 0x4aeb44 | 0x4aeb4c | 1 | 1 |
| 101 | 0x4aeb50 | 0x4aeb94 | 4 | 2 |
| 102 | 0x4aebd0 | 0x4aebd0 | 1 | 2 |
| 103 | 0x4aebd4 | 0x4aebdc | 1 | 2 |
| 104 | 0x4aeb98 | 0x4aebb0 | 2 | 2 |
| 105 | 0x4aec18 | 0x4aec18 | 1 | 1 |
| 106 | 0x4aebb4 | 0x4aebcc | 1 | 1 |
| 107 | 0x4aebe0 | 0x4aebf8 | 2 | 2 |
| 108 | 0x4aebfc | 0x4aec14 | 1 | 1 |
| 109 | 0x4aec1c | 0x4aecf4 | 4 | 2 |
| 110 | 0x4aecf8 | 0x4aed08 | 1 | 2 |
| 111 | 0x4aed0c | 0x4aed2c | 1 | 2 |
| 112 | 0x4aed2c | 0x4aed2c | 1 | 1 |
| 113 | 0x4aed2c | 0x4aed34 | 2 | 1 |
| 114 | 0x4aed38 | 0x4aed44 | 3 | 2 |
| 115 | 0x4aed44 | 0x4aed44 | 1 | 1 |
| 116 | 0x4aed44 | 0x4aed58 | 2 | 2 |
| 117 | 0x4aed70 | 0x4aed78 | 1 | 1 |
| 118 | 0x4aed5c | 0x4aed64 | 1 | 2 |
| 119 | 0x4aed68 | 0x4aed6c | 1 | 1 |
| 120 | 0x4aed7c | 0x4aed7c | 2 | 1 |
| 121 | 0x4aed80 | 0x4aed8c | 2 | 2 |
| 122 | 0x4aed90 | 0x4aef54 | 1 | 2 |
| 123 | 0x4aef54 | 0x4aef54 | 1 | 1 |
| 124 | 0x4aef54 | 0x4aef58 | 2 | 1 |
| 125 | 0x4aef5c | 0x4aef88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 109 | **Edges:** 171

```mermaid
flowchart TD
    BB0["Block 0\n0x4ae158\n0x4ae193"]
    BB1["Block 1\n0x4ae194\n0x4ae197"]
    BB2["Block 2\n0x4ae198\n0x4ae1af"]
    BB3["Block 3\n0x4ae1b0\n0x4ae1bf"]
    BB4["Block 4\n0x4ae1c0\n0x4ae1d3"]
    BB5["Block 5\n0x4ae1d4\n0x4ae20f"]
    BB6["Block 6\n0x4ae210\n0x4ae227"]
    BB7["Block 7\n0x4ae228\n0x4ae22b"]
    BB8["Block 8\n0x4ae22c\n0x4ae29f"]
    BB9["Block 9\n0x4ae2a0\n0x4ae2bf"]
    BB10["Block 10\n0x4ae2c0\n0x4ae2d7"]
    BB11["Block 11\n0x4ae2d8\n0x4ae2eb"]
    BB12["Block 12\n0x4ae2ec\n0x4ae2f3"]
    BB13["Block 13\n0x4ae2f4\n0x4ae34f"]
    BB14["Block 14\n0x4ae350\n0x4ae39f"]
    BB15["Block 15\n0x4ae3a0\n0x4ae3b3"]
    BB16["Block 16\n0x4ae3b4\n0x4ae3c7"]
    BB17["Block 17\n0x4ae3c8\n0x4ae3df"]
    BB18["Block 18\n0x4ae3e0\n0x4ae3f3"]
    BB19["Block 19\n0x4ae3f4\n0x4ae42b"]
    BB20["Block 20\n0x4ae42c\n0x4ae497"]
    BB21["Block 21\n0x4ae498\n0x4ae4a7"]
    BB22["Block 22\n0x4ae4a8\n0x4ae4af"]
    BB23["Block 23\n0x4ae4b0\n0x4ae4b3"]
    BB24["Block 24\n0x4ae4b4\n0x4ae4b7"]
    BB25["Block 25\n0x4ae4b8\n0x4ae4c3"]
    BB26["Block 26\n0x4ae4c4\n0x4ae4c7"]
    BB27["Block 27\n0x4ae4c8\n0x4ae4e7"]
    BB28["Block 28\n0x4ae4e8\n0x4ae4ff"]
    BB29["Block 29\n0x4ae500\n0x4ae507"]
    BB30["Block 30\n0x4ae508\n0x4ae573"]
    BB31["Block 31\n0x4ae574\n0x4ae57f"]
    BB32["Block 32\n0x4ae580\n0x4ae5af"]
    BB33["Block 33\n0x4ae5b0\n0x4ae5b3"]
    BB34["Block 34\n0x4ae5b4\n0x4ae5cb"]
    BB35["Block 35\n0x4ae5cc\n0x4ae5df"]
    BB36["Block 36\n0x4ae5e0\n0x4ae5e7"]
    BB37["Block 37\n0x4ae5e8\n0x4ae62b"]
    BB38["Block 38\n0x4ae62c\n0x4ae647"]
    BB39["Block 39\n0x4ae648\n0x4ae65b"]
    BB40["Block 40\n0x4ae65c\n0x4ae66f"]
    BB41["Block 41\n0x4ae670\n0x4ae6a3"]
    BB42["Block 42\n0x4ae6a4\n0x4ae70b"]
    BB43["Block 43\n0x4ae70c\n0x4ae737"]
    BB44["Block 44\n0x4ae738\n0x4ae74b"]
    BB45["Block 45\n0x4ae74c\n0x4ae753"]
    BB46["Block 46\n0x4ae754\n0x4ae75b"]
    BB47["Block 47\n0x4ae75c\n0x4ae763"]
    BB48["Block 48\n0x4ae764\n0x4ae767"]
    BB49["Block 49\n0x4ae768\n0x4ae773"]
    BB50["Block 50\n0x4ae774\n0x4ae77f"]
    BB51["Block 51\n0x4ae780\n0x4ae783"]
    BB52["Block 52\n0x4ae784\n0x4ae7a7"]
    BB53["Block 53\n0x4ae7a8\n0x4ae7cb"]
    BB54["Block 54\n0x4ae7cc\n0x4ae7df"]
    BB55["Block 55\n0x4ae7e0\n0x4ae7e7"]
    BB56["Block 56\n0x4ae7e8\n0x4ae813"]
    BB57["Block 57\n0x4ae814\n0x4ae82f"]
    BB58["Block 58\n0x4ae830\n0x4ae843"]
    BB59["Block 59\n0x4ae844\n0x4ae857"]
    BB60["Block 60\n0x4ae858\n0x4ae88b"]
    BB61["Block 61\n0x4ae88c\n0x4ae8f3"]
    BB62["Block 62\n0x4ae8f4\n0x4ae91f"]
    BB63["Block 63\n0x4ae920\n0x4ae933"]
    BB64["Block 64\n0x4ae934\n0x4ae93b"]
    BB65["Block 65\n0x4ae93c\n0x4ae943"]
    BB66["Block 66\n0x4ae944\n0x4ae94b"]
    BB67["Block 67\n0x4ae94c\n0x4ae94f"]
    BB68["Block 68\n0x4ae950\n0x4ae95b"]
    BB69["Block 69\n0x4ae95c\n0x4ae967"]
    BB70["Block 70\n0x4ae968\n0x4ae96b"]
    BB71["Block 71\n0x4ae96c\n0x4ae97f"]
    BB72["Block 72\n0x4ae980\n0x4ae987"]
    BB73["Block 73\n0x4ae988\n0x4ae99f"]
    BB74["Block 74\n0x4ae9a0\n0x4ae9ab"]
    BB75["Block 75\n0x4ae9ac\n0x4ae9b7"]
    BB76["Block 76\n0x4ae9b8\n0x4ae9c7"]
    BB77["Block 77\n0x4ae9c8\n0x4ae9f3"]
    BB78["Block 78\n0x4ae9f4\n0x4aea1f"]
    BB79["Block 79\n0x4aea20\n0x4aea27"]
    BB80["Block 80\n0x4aea28\n0x4aea2f"]
    BB81["Block 81\n0x4aea30\n0x4aea5b"]
    BB82["Block 82\n0x4aea5c\n0x4aea8b"]
    BB83["Block 83\n0x4aea8c\n0x4aea9b"]
    BB84["Block 84\n0x4aea9c\n0x4aeac3"]
    BB85["Block 85\n0x4aeac4\n0x4aead7"]
    BB86["Block 86\n0x4aead8\n0x4aeb07"]
    BB87["Block 87\n0x4aeb08\n0x4aeb13"]
    BB88["Block 88\n0x4aeb14\n0x4aeb43"]
    BB89["Block 89\n0x4aeb44\n0x4aeb4f"]
    BB90["Block 90\n0x4aeb50\n0x4aeb97"]
    BB91["Block 91\n0x4aeb98\n0x4aebb3"]
    BB92["Block 92\n0x4aebb4\n0x4aebcf"]
    BB93["Block 93\n0x4aebd0\n0x4aebd3"]
    BB94["Block 94\n0x4aebd4\n0x4aebdf"]
    BB95["Block 95\n0x4aebe0\n0x4aebfb"]
    BB96["Block 96\n0x4aebfc\n0x4aec17"]
    BB97["Block 97\n0x4aec18\n0x4aec1b"]
    BB98["Block 98\n0x4aec1c\n0x4aecf7"]
    BB99["Block 99\n0x4aecf8\n0x4aed0b"]
    BB100["Block 100\n0x4aed0c\n0x4aed37"]
    BB101["Block 101\n0x4aed38\n0x4aed5b"]
    BB102["Block 102\n0x4aed5c\n0x4aed67"]
    BB103["Block 103\n0x4aed68\n0x4aed6f"]
    BB104["Block 104\n0x4aed70\n0x4aed7b"]
    BB105["Block 105\n0x4aed7c\n0x4aed7f"]
    BB106["Block 106\n0x4aed80\n0x4aed8f"]
    BB107["Block 107\n0x4aed90\n0x4aef5b"]
    BB108["Block 108\n0x4aef5c\n0x4aef8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB108
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB108
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB108
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB72
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB15
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB36
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB25
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB73
    BB34 -->|"UNCONDITIONAL JUMP"| BB24
    BB35 -->|"UNCONDITIONAL JUMP"| BB25
    BB36 -->|"CONDITIONAL JUMP"| BB72
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB54
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB49
    BB46 -->|"UNCONDITIONAL JUMP"| BB54
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB54
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB73
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB73
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB38
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB72
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB71
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB67
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB68
    BB65 -->|"UNCONDITIONAL JUMP"| BB71
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB57
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB78
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB78
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB82
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB84
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB86
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB85
    BB82 -->|"CONDITIONAL JUMP"| BB86
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"UNCONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB90
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB90
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB93
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB97
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB98
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB91
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB98
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB98
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB101
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB104
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB106
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"UNCONDITIONAL JUMP"| BB105
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB108
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ae158 | 0x4ae193 | 15 |
| 1 | 0x4ae194 | 0x4ae197 | 1 |
| 2 | 0x4ae198 | 0x4ae1af | 6 |
| 3 | 0x4ae1b0 | 0x4ae1bf | 4 |
| 4 | 0x4ae1c0 | 0x4ae1d3 | 5 |
| 5 | 0x4ae1d4 | 0x4ae20f | 15 |
| 6 | 0x4ae210 | 0x4ae227 | 6 |
| 7 | 0x4ae228 | 0x4ae22b | 1 |
| 8 | 0x4ae22c | 0x4ae29f | 29 |
| 9 | 0x4ae2a0 | 0x4ae2bf | 8 |
| 10 | 0x4ae2c0 | 0x4ae2d7 | 6 |
| 11 | 0x4ae2d8 | 0x4ae2eb | 5 |
| 12 | 0x4ae2ec | 0x4ae2f3 | 2 |
| 13 | 0x4ae2f4 | 0x4ae34f | 23 |
| 14 | 0x4ae350 | 0x4ae39f | 20 |
| 15 | 0x4ae3a0 | 0x4ae3b3 | 5 |
| 16 | 0x4ae3b4 | 0x4ae3c7 | 5 |
| 17 | 0x4ae3c8 | 0x4ae3df | 6 |
| 18 | 0x4ae3e0 | 0x4ae3f3 | 5 |
| 19 | 0x4ae3f4 | 0x4ae42b | 14 |
| 20 | 0x4ae42c | 0x4ae497 | 27 |
| 21 | 0x4ae498 | 0x4ae4a7 | 4 |
| 22 | 0x4ae4a8 | 0x4ae4af | 2 |
| 23 | 0x4ae4b0 | 0x4ae4b3 | 1 |
| 24 | 0x4ae4b4 | 0x4ae4b7 | 1 |
| 25 | 0x4ae4b8 | 0x4ae4c3 | 3 |
| 26 | 0x4ae4c4 | 0x4ae4c7 | 1 |
| 27 | 0x4ae4c8 | 0x4ae4e7 | 8 |
| 28 | 0x4ae4e8 | 0x4ae4ff | 6 |
| 29 | 0x4ae500 | 0x4ae507 | 2 |
| 30 | 0x4ae508 | 0x4ae573 | 27 |
| 31 | 0x4ae574 | 0x4ae57f | 3 |
| 32 | 0x4ae580 | 0x4ae5af | 12 |
| 33 | 0x4ae5b0 | 0x4ae5b3 | 1 |
| 34 | 0x4ae5b4 | 0x4ae5cb | 6 |
| 35 | 0x4ae5cc | 0x4ae5df | 5 |
| 36 | 0x4ae5e0 | 0x4ae5e7 | 2 |
| 37 | 0x4ae5e8 | 0x4ae62b | 17 |
| 38 | 0x4ae62c | 0x4ae647 | 7 |
| 39 | 0x4ae648 | 0x4ae65b | 5 |
| 40 | 0x4ae65c | 0x4ae66f | 5 |
| 41 | 0x4ae670 | 0x4ae6a3 | 13 |
| 42 | 0x4ae6a4 | 0x4ae70b | 26 |
| 43 | 0x4ae70c | 0x4ae737 | 11 |
| 44 | 0x4ae738 | 0x4ae74b | 5 |
| 45 | 0x4ae74c | 0x4ae753 | 2 |
| 46 | 0x4ae754 | 0x4ae75b | 2 |
| 47 | 0x4ae75c | 0x4ae763 | 2 |
| 48 | 0x4ae764 | 0x4ae767 | 1 |
| 49 | 0x4ae768 | 0x4ae773 | 3 |
| 50 | 0x4ae774 | 0x4ae77f | 3 |
| 51 | 0x4ae780 | 0x4ae783 | 1 |
| 52 | 0x4ae784 | 0x4ae7a7 | 9 |
| 53 | 0x4ae7a8 | 0x4ae7cb | 9 |
| 54 | 0x4ae7cc | 0x4ae7df | 5 |
| 55 | 0x4ae7e0 | 0x4ae7e7 | 2 |
| 56 | 0x4ae7e8 | 0x4ae813 | 11 |
| 57 | 0x4ae814 | 0x4ae82f | 7 |
| 58 | 0x4ae830 | 0x4ae843 | 5 |
| 59 | 0x4ae844 | 0x4ae857 | 5 |
| 60 | 0x4ae858 | 0x4ae88b | 13 |
| 61 | 0x4ae88c | 0x4ae8f3 | 26 |
| 62 | 0x4ae8f4 | 0x4ae91f | 11 |
| 63 | 0x4ae920 | 0x4ae933 | 5 |
| 64 | 0x4ae934 | 0x4ae93b | 2 |
| 65 | 0x4ae93c | 0x4ae943 | 2 |
| 66 | 0x4ae944 | 0x4ae94b | 2 |
| 67 | 0x4ae94c | 0x4ae94f | 1 |
| 68 | 0x4ae950 | 0x4ae95b | 3 |
| 69 | 0x4ae95c | 0x4ae967 | 3 |
| 70 | 0x4ae968 | 0x4ae96b | 1 |
| 71 | 0x4ae96c | 0x4ae97f | 5 |
| 72 | 0x4ae980 | 0x4ae987 | 2 |
| 73 | 0x4ae988 | 0x4ae99f | 6 |
| 74 | 0x4ae9a0 | 0x4ae9ab | 3 |
| 75 | 0x4ae9ac | 0x4ae9b7 | 3 |
| 76 | 0x4ae9b8 | 0x4ae9c7 | 4 |
| 77 | 0x4ae9c8 | 0x4ae9f3 | 11 |
| 78 | 0x4ae9f4 | 0x4aea1f | 11 |
| 79 | 0x4aea20 | 0x4aea27 | 2 |
| 80 | 0x4aea28 | 0x4aea2f | 2 |
| 81 | 0x4aea30 | 0x4aea5b | 11 |
| 82 | 0x4aea5c | 0x4aea8b | 12 |
| 83 | 0x4aea8c | 0x4aea9b | 4 |
| 84 | 0x4aea9c | 0x4aeac3 | 10 |
| 85 | 0x4aeac4 | 0x4aead7 | 5 |
| 86 | 0x4aead8 | 0x4aeb07 | 12 |
| 87 | 0x4aeb08 | 0x4aeb13 | 3 |
| 88 | 0x4aeb14 | 0x4aeb43 | 12 |
| 89 | 0x4aeb44 | 0x4aeb4f | 3 |
| 90 | 0x4aeb50 | 0x4aeb97 | 18 |
| 91 | 0x4aeb98 | 0x4aebb3 | 7 |
| 92 | 0x4aebb4 | 0x4aebcf | 7 |
| 93 | 0x4aebd0 | 0x4aebd3 | 1 |
| 94 | 0x4aebd4 | 0x4aebdf | 3 |
| 95 | 0x4aebe0 | 0x4aebfb | 7 |
| 96 | 0x4aebfc | 0x4aec17 | 7 |
| 97 | 0x4aec18 | 0x4aec1b | 1 |
| 98 | 0x4aec1c | 0x4aecf7 | 55 |
| 99 | 0x4aecf8 | 0x4aed0b | 5 |
| 100 | 0x4aed0c | 0x4aed37 | 11 |
| 101 | 0x4aed38 | 0x4aed5b | 9 |
| 102 | 0x4aed5c | 0x4aed67 | 3 |
| 103 | 0x4aed68 | 0x4aed6f | 2 |
| 104 | 0x4aed70 | 0x4aed7b | 3 |
| 105 | 0x4aed7c | 0x4aed7f | 1 |
| 106 | 0x4aed80 | 0x4aed8f | 4 |
| 107 | 0x4aed90 | 0x4aef5b | 115 |
| 108 | 0x4aef5c | 0x4aef8b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 11 | 13 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 15 | 19 |
| 15 | 20 |
| 22 | 23 |
| 24 | 25 |
| 24 | 26 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 33 | 36 |
| 38 | 39 |
| 39 | 40 |
| 43 | 44 |
| 44 | 45 |
| 46 | 47 |
| 46 | 48 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 53 | 56 |
| 55 | 57 |
| 53 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 61 | 62 |
| 51 | 63 |
| 63 | 64 |
| 64 | 65 |
| 66 | 67 |
| 66 | 68 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 73 | 75 |
| 73 | 76 |
| 75 | 77 |
| 73 | 78 |
| 78 | 79 |
| 78 | 80 |
| 71 | 81 |
| 43 | 82 |
| 84 | 85 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 84 | 89 |
| 89 | 90 |
| 90 | 91 |
| 89 | 92 |
| 92 | 93 |
| 92 | 94 |
| 94 | 95 |
| 92 | 96 |
| 89 | 97 |
| 97 | 98 |
| 98 | 99 |
| 99 | 100 |
| 97 | 101 |
| 101 | 102 |
| 102 | 103 |
| 101 | 104 |
| 104 | 105 |
| 104 | 106 |
| 102 | 107 |
| 107 | 108 |
| 101 | 109 |
| 109 | 110 |
| 110 | 111 |
| 116 | 117 |
| 116 | 118 |
| 118 | 119 |
| 116 | 120 |
| 116 | 121 |
| 121 | 122 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cb20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100011db, 8) |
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
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31f970, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10001a74, 8) |

## Call Graph

```mermaid
flowchart LR
    PickNextNodeRandomly["PickNextNodeRandomly"]
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> PickNextNodeRandomly
    PickNextNodeAccordingStrategy_caller["PickNextNodeAccordingStrategy"]
    PickNextNodeAccordingStrategy_caller --> PickNextNodeRandomly
    srand_callee["srand"]
    PickNextNodeRandomly -->|"call"| srand_callee
    rand_callee["rand"]
    PickNextNodeRandomly -->|"call"| rand_callee
    rand_callee["rand"]
    PickNextNodeRandomly -->|"call"| rand_callee
    FindPathDirection_callee["FindPathDirection"]
    PickNextNodeRandomly -->|"call"| FindPathDirection_callee
    IsThisAnAppropriateNode_callee["IsThisAnAppropriateNode"]
    PickNextNodeRandomly -->|"call"| IsThisAnAppropriateNode_callee
    FindPathDirection_callee["FindPathDirection"]
    PickNextNodeRandomly -->|"call"| FindPathDirection_callee
    FindPathDirection_callee["FindPathDirection"]
    PickNextNodeRandomly -->|"call"| FindPathDirection_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    PickNextNodeRandomly -->|"call"| FindPlayerVehicle_callee
    ModifySpeed_callee["ModifySpeed"]
    PickNextNodeRandomly -->|"call"| ModifySpeed_callee
    ModifySpeed_callee["ModifySpeed"]
    PickNextNodeRandomly -->|"call"| ModifySpeed_callee
    rand_callee["rand"]
    PickNextNodeRandomly -->|"call"| rand_callee
    rand_callee["rand"]
    PickNextNodeRandomly -->|"call"| rand_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    PickNextNodeRandomly -->|"call"| OneWayLaneOffset_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    PickNextNodeRandomly -->|"call"| OneWayLaneOffset_callee
    CalcSpeedScaleFactor_callee["CalcSpeedScaleFactor"]
    PickNextNodeRandomly -->|"call"| CalcSpeedScaleFactor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `PickNextNodeAccordingStrategy` | `CCarCtrl` | `0x4b1188` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x4ae194` | No | Yes | srand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4ae314` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4ae330` | No | Yes | rand |
| `FindPathDirection` | `CCarCtrl` | `0x4b4e00` | `0x4ae45c` | No | No |  |
| `IsThisAnAppropriateNode` | `CCarCtrl` | `0x4b47e0` | `0x4ae560` | No | No |  |
| `FindPathDirection` | `CCarCtrl` | `0x4b4e00` | `0x4ae6d4` | No | No |  |
| `FindPathDirection` | `CCarCtrl` | `0x4b4e00` | `0x4ae8bc` | No | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4ae990` | No | Yes | FindPlayerVehicle |
| `ModifySpeed` | `CAutoPilot` | `0x31f970` | `0x4aea94` | No | Yes | ModifySpeed |
| `ModifySpeed` | `CAutoPilot` | `0x31f970` | `0x4aeb4c` | No | Yes | ModifySpeed |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4aed0c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4aed1c` | No | Yes | rand |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4aee00` | No | Yes | OneWayLaneOffset |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4aee34` | No | Yes | OneWayLaneOffset |
| `CalcSpeedScaleFactor` | `CCurves` | `0x32c520` | `0x4aef40` | No | Yes | CalcSpeedScaleFactor |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8712b0` | — | — | INDIRECTION | No | Yes |
| `0x8b24b0` | — | — | DATA | No | Yes |
| `0x4acbfc` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b12ac` | CCarCtrl::PickNextNodeAccordingStrategy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

