# Function: `PickNextNodeToFollowPath`

> **Qualified Name:** `CCarCtrl::PickNextNodeToFollowPath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b41e0` |
| **Signature** | `bool PickNextNodeToFollowPath(CVehicle * pVehicle)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 384 |
| **Body Range** | `0x4b41e0` .. `0x4b47df` |

## Function Metadata

**Comment:**

carctrl.cpp:6052
DWARF DIE: 4f86e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b41e0
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: bool PickNextNodeToFollowPath(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: srand @ 0x31cb20 | <EXTERNAL>
 * CALLEE: RemoveOnePathNode @ 0x325ca0 | CAutoPilot
 * CALLEE: DoPathSearch @ 0x32c0c0 | CPathFind
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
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
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: char | char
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
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: short | short
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAutoPilot * | CAutoPilot
 * TYPE: Int16 * | Int16
 * TYPE: RwV3d * | RwV3d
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
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:6052
   DWARF DIE: 4f86e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarCtrl::PickNextNodeToFollowPath(CVehicle *pVehicle)

{
  CAutoPilot *this;
  Int16 *pNumNodesGiven;
  RwV3d *pRVar1;
  CNodeAddress CVar2;
  CNodeAddress CVar3;
  int iVar4;
  int iVar5;
  CNodeAddress CVar6;
  Int8 IVar7;
  char cVar8;
  CEntityInfo CVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  UInt16 UVar14;
  UInt16 UVar15;
  char cVar16;
  char cVar17;
  short sVar18;
  uint32 uVar19;
  uint uVar20;
  char cVar21;
  CMatrix *pCVar22;
  short *psVar23;
  Int32 IVar24;
  ulong uVar25;
  long lVar26;
  short *psVar27;
  short sVar28;
  float fVar29;
  undefined8 uVar30;
  float fVar31;
  undefined8 uVar32;
  float fVar33;
  float fVar34;
  CVector TargetCoors;
  CVector local_a0;
  CVector local_90;
  
                    /* Unresolved local var: Int16 Link@[???]
                       Unresolved local var: float OldDirX@[???]
                       Unresolved local var: float OldDirY@[???]
                       Unresolved local var: float NewDirX@[???]
                       Unresolved local var: float NewDirY@[???]
                       Unresolved local var: float OldLaneOffset@[???]
                       Unresolved local var: float NewLaneOffset@[???]
                       Unresolved local var: CNodeAddress FromNode@[???]
                       Unresolved local var: CNodeAddress CurrNode@[???]
                       Unresolved local var: Int16 LanesToChooseFrom@[???] */
  if (pVehicle->ForcedRandomSeed != 0) {
    srand((uint)pVehicle->ForcedRandomSeed);
  }
  CVar2 = (pVehicle->AutoPilot).NewNode;
  this = &pVehicle->AutoPilot;
  CVar6 = CVar2;
  if ((pVehicle->AutoPilot).NumPathNodes < 1) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar22 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pRVar1 = (RwV3d *)&(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar22 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar22->tx;
    }
    TargetCoors.super_RwV3d.y = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y;
    TargetCoors.super_RwV3d.z = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.z;
    pNumNodesGiven = &(pVehicle->AutoPilot).NumPathNodes;
    TargetCoors.super_RwV3d.x = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x;
    CPathFind::DoPathSearch
              (&ThePaths,'\0',(CVector)*pRVar1,CVar2,TargetCoors,(pVehicle->AutoPilot).aPathNodeList
               ,pNumNodesGiven,8,(float *)0x0,999999.9,(CNodeAddress *)0x0,999999.9,
               (bool)((byte)(*(ushort *)&(pVehicle->AutoPilot).field_0x4b >> 6) & 1),
               EmptyNodeAddress,(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex == 0x21b,
               false);
    if ((pVehicle->AutoPilot).NumPathNodes < 2) {
      return true;
    }
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
    UVar14 = (pVehicle->AutoPilot).NewNode.Region;
    UVar15 = (pVehicle->AutoPilot).aPathNodeList[0].Region;
    if (UVar14 == UVar15) {
      if ((pVehicle->AutoPilot).NewNode.Index == (pVehicle->AutoPilot).aPathNodeList[0].Index) {
        CAutoPilot::RemoveOnePathNode(this);
        UVar14 = (pVehicle->AutoPilot).NewNode.Region;
        UVar15 = (pVehicle->AutoPilot).aPathNodeList[0].Region;
        goto LAB_004b4424;
      }
LAB_004b442c:
      if ((pVehicle->AutoPilot).NewNode.Index == (pVehicle->AutoPilot).aPathNodeList[0].Index) {
        CAutoPilot::RemoveOnePathNode(this);
      }
    }
    else {
LAB_004b4424:
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
      if (UVar14 == UVar15) goto LAB_004b442c;
    }
    if (*pNumNodesGiven < 1) {
      return true;
    }
    CVar6 = (pVehicle->AutoPilot).NewNode;
  }
  CVar3 = (pVehicle->AutoPilot).OldNode;
  (pVehicle->AutoPilot).OldNode = CVar6;
  (pVehicle->AutoPilot).VeryOldNode = CVar3;
  (pVehicle->AutoPilot).NewNode = (pVehicle->AutoPilot).aPathNodeList[0];
  CAutoPilot::RemoveOnePathNode(this);
  iVar4 = (pVehicle->AutoPilot).TimeToLeaveLink;
  iVar5 = (pVehicle->AutoPilot).TimeToGetToNextLink;
  uVar10 = (pVehicle->AutoPilot).NewLink.Address;
  IVar7 = (pVehicle->AutoPilot).InvertDirOldLink;
  cVar8 = (pVehicle->AutoPilot).InvertDirNewLink;
  cVar21 = (pVehicle->AutoPilot).NewLane;
  uVar11 = (pVehicle->AutoPilot).OldNode.Region;
  CVar6 = (pVehicle->AutoPilot).OldNode;
  (pVehicle->AutoPilot).VeryOldLink.Address = (pVehicle->AutoPilot).OldLink.Address;
  (pVehicle->AutoPilot).OldLink.Address = uVar10;
  (pVehicle->AutoPilot).InvertDirVeryOldLink = IVar7;
  (pVehicle->AutoPilot).InvertDirOldLink = cVar8;
  (pVehicle->AutoPilot).OldLane = cVar21;
  (pVehicle->AutoPilot).TimeToLeaveLink = iVar5 + iVar4;
  uVar12 = (pVehicle->AutoPilot).NewNode.Region;
  uVar13 = (pVehicle->AutoPilot).NewNode.Index;
  sVar28 = 0;
  while( true ) {
    lVar26 = (long)ThePaths.pNodes[CVar6.Region][(uint)CVar6 >> 0x10].IndexAdjacentNodes +
             (long)sVar28;
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
    if (((uint)ThePaths.pAdjacentNodes[uVar11][lVar26].Region == (uint)uVar12) &&
       ((uint)ThePaths.pAdjacentNodes[uVar11][lVar26].Index == (uint)uVar13)) break;
    sVar28 = sVar28 + 1;
  }
                    /* Begin: inline bool operator<(CNodeAddress * this, CNodeAddress * Other) */
  uVar20 = (uint)CVar2 & 0xffff;
  uVar11 = ThePaths.pAdjacentLinks[(uint)CVar6 & 0xffff][lVar26].Address;
  uVar25 = (ulong)uVar11;
  (pVehicle->AutoPilot).NewLink.Address = uVar11;
  if ((uVar20 <= uVar12 && uVar12 != uVar20) ||
     ((uVar12 == uVar20 &&
      ((uint)CVar2 >> 0x10 <= (uint)uVar13 && (uint)uVar13 != (uint)CVar2 >> 0x10)))) {
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    (pVehicle->AutoPilot).InvertDirNewLink = -1;
    lVar26 = *(long *)((long)ThePaths.pLinks + ((ulong)(uVar11 >> 7) & 0x1f8));
    fVar29 = -1.0;
    uVar11 = *(ushort *)(lVar26 + (uVar25 & 0x3ff) * 0xe + 0xb) >> 3;
  }
  else {
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    (pVehicle->AutoPilot).InvertDirNewLink = '\x01';
    lVar26 = *(long *)((long)ThePaths.pLinks + ((ulong)(uVar11 >> 7) & 0x1f8));
    fVar29 = 1.0;
    uVar11 = *(ushort *)(lVar26 + (uVar25 & 0x3ff) * 0xe + 0xb);
  }
  psVar27 = (short *)(lVar26 + (uVar25 & 0x3ff) * 0xe);
  sVar28 = psVar27[4];
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
  fVar34 = (float)(int)cVar8;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
  cVar8 = *(char *)((long)psVar27 + 9);
  psVar23 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar10 >> 7) & 0x1f8)) +
                     ((ulong)uVar10 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
  sVar18 = psVar23[4];
  cVar16 = *(char *)((long)psVar23 + 9);
  uVar32 = NEON_scvtf(CONCAT44((int)psVar23[1],(int)*psVar23),4);
  uVar30 = NEON_scvtf(CONCAT44((int)psVar27[1],(int)*psVar27),4);
  fVar31 = -((float)uVar32 * 0.125) + (float)uVar30 * 0.125;
  fVar33 = -((float)((ulong)uVar32 >> 0x20) * 0.125) + (float)((ulong)uVar30 >> 0x20) * 0.125;
  if (256.0 < fVar31 * fVar31 + fVar33 * fVar33) {
    uVar20 = rand();
    if ((uVar20 & 0x600) == 0) {
                    /* Begin: inline bool GetRandomTrueFalse(void)
                       Begin: inline int32 GetRandomNumber(void) */
      uVar20 = rand();
      cVar21 = -1;
      if ((uVar20 & 1) != 0) {
        cVar21 = '\x01';
      }
      cVar21 = cVar21 + (pVehicle->AutoPilot).NewLane;
      (pVehicle->AutoPilot).NewLane = cVar21;
    }
    else {
      cVar21 = (pVehicle->AutoPilot).NewLane;
    }
  }
  iVar5 = (uVar11 & 7) - 1;
  iVar4 = (int)cVar21;
  if (iVar5 <= cVar21) {
    iVar4 = iVar5;
  }
  (pVehicle->AutoPilot).NewLane = (byte)iVar4 & ((byte)(iVar4 >> 0x1f) ^ 0xff);
  uVar10 = *(ushort *)&(pVehicle->AutoPilot).field_0x4b;
  if ((uVar10 >> 3 & 1) == 0) {
    if ((uVar10 >> 4 & 1) == 0) goto LAB_004b45c0;
    cVar21 = '\0';
    if ((uVar11 & 7) != 0) {
      cVar21 = (char)(uVar11 & 7) + -1;
    }
  }
  else {
    cVar21 = '\0';
  }
  (pVehicle->AutoPilot).NewLane = cVar21;
LAB_004b45c0:
  uVar10 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
  cVar21 = (pVehicle->AutoPilot).OldLane;
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
  fVar31 = CCarPathLink::OneWayLaneOffset
                     ((CCarPathLink *)
                      (*(long *)((long)ThePaths.pLinks + ((ulong)(uVar10 >> 7) & 0x1f8)) +
                      ((ulong)uVar10 & 0x3ff) * 0xe));
  uVar10 = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
  cVar17 = (pVehicle->AutoPilot).NewLane;
  fVar33 = (fVar31 + (float)(int)cVar21) * 5.4;
  fVar31 = CCarPathLink::OneWayLaneOffset
                     ((CCarPathLink *)
                      (*(long *)((long)ThePaths.pLinks + ((ulong)(uVar10 >> 7) & 0x1f8)) +
                      ((ulong)uVar10 & 0x3ff) * 0xe));
  uVar10 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
  fVar31 = (fVar31 + (float)(int)cVar17) * 5.4;
  psVar23 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar10 >> 7) & 0x1f8)) +
                     ((ulong)uVar10 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
  local_90.super_RwV3d.x =
       (float)(int)*psVar23 * 0.125 + fVar33 * (float)(int)cVar16 * 0.01 * fVar34;
  local_90.super_RwV3d.y =
       (float)(int)psVar23[1] * 0.125 - (float)(int)(char)sVar18 * 0.01 * fVar34 * fVar33;
  fVar33 = (pVehicle->AutoPilot).ActualSpeed;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_90.super_RwV3d.z = 0.0;
  uVar10 = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
  psVar27 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar10 >> 7) & 0x1f8)) +
                     ((ulong)uVar10 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_a0.super_RwV3d.z = 0.0;
  local_a0.super_RwV3d.y =
       (float)(int)psVar27[1] * 0.125 - (float)(int)(char)sVar28 * 0.01 * fVar29 * fVar31;
  local_a0.super_RwV3d.x = (float)(int)*psVar27 * 0.125 + fVar31 * (float)(int)cVar8 * 0.01 * fVar29
  ;
  fVar29 = (float)(int)(pVehicle->AutoPilot).InvertDirOldLink;
  fVar31 = (float)(int)(pVehicle->AutoPilot).InvertDirNewLink;
  fVar29 = CCurves::CalcSpeedScaleFactor
                     (&local_90,&local_a0,(float)(int)(char)psVar23[4] * 0.01 * fVar29,
                      (float)(int)*(char *)((long)psVar23 + 9) * 0.01 * fVar29,
                      (float)(int)(char)psVar27[4] * 0.01 * fVar31,
                      (float)(int)*(char *)((long)psVar27 + 9) * 0.01 * fVar31);
  CVar2 = (pVehicle->AutoPilot).NewNode;
  IVar24 = (Int32)((1000.0 / fVar33) * fVar29);
  if (IVar24 < 0xb) {
    IVar24 = 10;
  }
  (pVehicle->AutoPilot).TimeToGetToNextLink = IVar24;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
                    /* Begin: lexical_block_25
                       Unresolved local var: CPathNode * pNode@[???] */
  if ((ThePaths.pNodes[CVar2.Region] != (CPathNode *)0x0) &&
     ((ThePaths.pNodes[CVar2.Region][(uint)CVar2 >> 0x10].field_0x22 & 0xf0) == 0x20)) {
                    /* Begin: inline void SwitchVehicleToRealPhysics(CVehicle * pVeh)
                       Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    CVar9 = (pVehicle->super_CPhysical).super_CEntity.m_info;
    (pVehicle->AutoPilot).TempAction = '\0';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (pVehicle->super_CPhysical).super_CEntity.m_info = (CEntityInfo)((byte)CVar9 & 7 | 0x18);
    uVar19 = CTimer::m_snTimeInMilliseconds;
    (pVehicle->super_CPhysical).m_nNoOfStaticFrames = '\0';
    (pVehicle->AutoPilot).LastTimeMoving = uVar19;
    (pVehicle->AutoPilot).LastTimeNotStuck = uVar19 + 2000;
    (pVehicle->AutoPilot).Mission = '-';
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b420c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4b420c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x59e, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b4210` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x4b4210` | **CBRANCH** | `` | `(ram, 0x4b4218, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4b4210` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4b4214` | **CALL** | `` | `(ram, 0x31cb20, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x4b4214` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4b4214` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4b4218` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x4b4218` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4b4218` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4b4218` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4b4218` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002c7, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b421c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x4b421c` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4b421c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b4220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4b4228` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 18 | `0x4b4228` | **CBRANCH** | `` | `(ram, 0x4b4350, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4b4228` | **COPY** | `(unique, 0x10000d48, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 20 | `0x4b4234` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000095f, 8)` | Load value from memory address |
| 21 | `0x4b4234` | **MULTIEQUAL** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000d44, 4), (unique, 0x10000d48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4b4234` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4b4234` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4b4234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4b4234` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b4234` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4b4234` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100002f7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4b4238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096f, 8), (unique, 0x1000012c, 4)` | Store value to memory address |
| 29 | `0x4b4238` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4b4238` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4b4238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4b4238` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4b4240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 34 | `0x4b4240` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4b4240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4b4240` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b4240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b4244` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 39 | `0x4b4248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 40 | `0x4b4248` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4b4248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4b4248` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4b4248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4b424c` | **CALL** | `` | `(ram, 0x325ca0, 8), (unique, 0x23700, 8)` | Direct function call |
| 45 | `0x4b424c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4b424c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4b4250` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x4b4250` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4b4250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4b4254` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x4b4254` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4b4254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000033f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4b425c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8)` | Load value from memory address |
| 54 | `0x4b425c` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4b425c` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4b425c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000034f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4b4260` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000377, 8)` | Load value from memory address |
| 58 | `0x4b4260` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 59 | `0x4b4260` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4b4260` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4b4260` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000367, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4b4264` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x4b4264` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4b4264` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4b4268` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x4b4268` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4b4268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038f, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4b426c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x4b426c` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4b426c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4b4270` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100009bf, 8)` | Load value from memory address |
| 72 | `0x4b4270` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 73 | `0x4b4270` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4b4270` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4b4270` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4b4278` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c7, 8)` | Load value from memory address |
| 77 | `0x4b4278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4b4278` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4b427c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 80 | `0x4b4280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003df, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 81 | `0x4b4280` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4b4280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4b4280` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4b4280` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4b4280` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4b4284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f7, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 87 | `0x4b4284` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4b4284` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4b4284` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4b4284` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4b4284` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003e7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4b4288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 93 | `0x4b4288` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4b4288` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4b4288` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4b4288` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ff, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4b428c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 98 | `0x4b428c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4b428c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4b428c` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4b428c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4b4290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 103 | `0x4b4290` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4b4290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4b4290` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4b4290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041f, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4b4294` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 108 | `0x4b4294` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x4b4298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 110 | `0x4b4298` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4b4298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4b4298` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4b4298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4b429c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x4b429c` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4b429c` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(unique, 0x1000020f, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4b429c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000084f, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x4b42a4` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x10000130, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x4b42a4` | **INT_RIGHT** | `(unique, 0x10000130, 4)` | `(unique, 0x10000d74, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 120 | `0x4b42a4` | **CAST** | `(unique, 0x10000d74, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 121 | `0x4b42b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000457, 8)` | Load value from memory address |
| 122 | `0x4b42b0` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4b42b0` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4b42b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000447, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4b42b4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x4b42b4` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4b42b4` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(unique, 0x1000029f, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4b42b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000867, 8), (register, 0x4080, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x4b42b8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 130 | `0x4b42b8` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 131 | `0x4b42b8` | **PTRADD** | `(unique, 0x10000c07, 8)` | `(register, 0x4060, 8), (register, 0x4078, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4b42b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c07, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4b42bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 134 | `0x4b42bc` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4b42bc` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(unique, 0x10000467, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4b42bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a0f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4b42c0` | **COPY** | `(register, 0x4080, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 138 | `0x4b42c4` | **BRANCH** | `` | `(ram, 0x4b42cc, 1)` | Unconditional jump to target address |
| 139 | `0x4b42c8` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4080, 2), (const, 0x1, 2)` | Integer addition |
| 140 | `0x4b42cc` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4080, 2)` | Sign-extend integer to a larger bit-width |
| 141 | `0x4b42cc` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4078, 8), (unique, 0xb500, 8)` | Integer addition |
| 142 | `0x4b42cc` | **MULTIEQUAL** | `(register, 0x4080, 2)` | `(register, 0x4080, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4b42d4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c27, 8)` | Load value from memory address |
| 144 | `0x4b42d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4b42d4` | **PTRSUB** | `(unique, 0x10000c27, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4b42d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 4), (register, 0x4068, 4)` | Integer equality comparison (==) |
| 147 | `0x4b42d8` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 148 | `0x4b42d8` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 149 | `0x4b42dc` | **CBRANCH** | `` | `(ram, 0x4b42c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x4b42e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 151 | `0x4b42e4` | **PTRADD** | `(unique, 0x10000c37, 8)` | `(register, 0x4070, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x4b42e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c37, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4b42e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 4), (register, 0x4060, 4)` | Integer equality comparison (==) |
| 154 | `0x4b42e8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 155 | `0x4b42e8` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 156 | `0x4b42ec` | **CBRANCH** | `` | `(ram, 0x4b42c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x4b42f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000d78, 4), (const, 0xffff, 4)` | Bitwise AND |
| 158 | `0x4b42f0` | **CAST** | `(unique, 0x10000d78, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 159 | `0x4b42f4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 160 | `0x4b42f8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x4b42f8` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4b42f8` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(unique, 0x100002af, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4b42f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000087f, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x4b42fc` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10000d7c, 4), (const, 0xffff, 4)` | Bitwise AND |
| 165 | `0x4b42fc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x9700, 4), (register, 0x4068, 4)` | Unsigned integer less-than-or-equal (<=) |
| 166 | `0x4b42fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 167 | `0x4b42fc` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 168 | `0x4b42fc` | **CAST** | `(unique, 0x10000d7c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 169 | `0x4b4300` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c4f, 8)` | Load value from memory address |
| 170 | `0x4b4300` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 171 | `0x4b4300` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x22800, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x4b4300` | **PTRSUB** | `(unique, 0x10000c4f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4b4304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048f, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 174 | `0x4b4304` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4b4304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4b4304` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4b4304` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4b4304` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000047f, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4b4308` | **BOOL_AND** | `(unique, 0x1d00, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 180 | `0x4b4308` | **CBRANCH** | `` | `(ram, 0x4b431c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 181 | `0x4b430c` | **CBRANCH** | `` | `(ram, 0x4b4460, 1), (unique, 0x100001ee, 1)` | Conditional branch based on boolean condition |
| 182 | `0x4b430c` | **BOOL_NEGATE** | `(unique, 0x100001ee, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 183 | `0x4b4310` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000d80, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 184 | `0x4b4310` | **CAST** | `(unique, 0x10000d80, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 185 | `0x4b4314` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 186 | `0x4b4314` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x50c00, 4)` | Integer inequality comparison (!=) |
| 187 | `0x4b4314` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 188 | `0x4b4318` | **CBRANCH** | `` | `(ram, 0x4b4460, 1), (unique, 0x100001ef, 1)` | Conditional branch based on boolean condition |
| 189 | `0x4b4318` | **BOOL_AND** | `(unique, 0x100001ef, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 190 | `0x4b4320` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000144, 2)` | Zero-extend integer to a larger bit-width |
| 191 | `0x4b4320` | **INT_RIGHT** | `(unique, 0x10000144, 2)` | `(unique, 0x4a900, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 192 | `0x4b4324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 193 | `0x4b4324` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4b4324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4b4324` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4b4324` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000497, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4b4328` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4068, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 198 | `0x4b4330` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x4b4330` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4b4330` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(unique, 0x1000022f, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4b4330` | **INT_ADD** | `(unique, 0x10000d8c, 8)` | `(unique, 0x10000d84, 8), (register, 0x4060, 8)` | Integer addition |
| 202 | `0x4b4330` | **CAST** | `(unique, 0x10000d84, 8)` | `(unique, 0x10000897, 8)` | Type cast without changing bit representation |
| 203 | `0x4b4330` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d8c, 8)` | Type cast without changing bit representation |
| 204 | `0x4b4334` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4058, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 205 | `0x4b433c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 206 | `0x4b4340` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4068, 8), (const, 0xe, 8)` | Integer multiplication |
| 207 | `0x4b4340` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4060, 8), (unique, 0x51700, 8)` | Integer addition |
| 208 | `0x4b4344` | **INT_ADD** | `(unique, 0x10000d94, 8)` | `(register, 0x4058, 8), (const, 0xb, 8)` | Integer addition |
| 209 | `0x4b4344` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 210 | `0x4b4344` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000d94, 8)` | Type cast without changing bit representation |
| 211 | `0x4b4348` | **INT_RIGHT** | `(unique, 0x100001a8, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 212 | `0x4b4348` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x10000201, 2)` | Zero-extend integer to a larger bit-width |
| 213 | `0x4b434c` | **BRANCH** | `` | `(ram, 0x4b448c, 1)` | Unconditional jump to target address |
| 214 | `0x4b4350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x4b4350` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4b4350` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4b4350` | **PTRSUB** | `(unique, 0x10000c57, 8)` | `(unique, 0x10000a37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4b4350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c57, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4b4354` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4b4354` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(unique, 0x100004bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4b4354` | **PTRSUB** | `(unique, 0x10000c67, 8)` | `(unique, 0x10000a47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4b4354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c67, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4b4358` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4b4358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004cf, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4b435c` | **LOAD** | `(unique, 0x100000d8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a5f, 8)` | Load value from memory address |
| 226 | `0x4b435c` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4b435c` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4b435c` | **PTRSUB** | `(unique, 0x10000a5f, 8)` | `(unique, 0x100004ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4b435c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004df, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4b4360` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 231 | `0x4b4364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4b4368` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x4b4368` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d34, 8), (unique, 0x10000d3c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x4b4368` | **COPY** | `(unique, 0x10000d34, 8)` | `(unique, 0x10000d4f, 8)` | Direct copy/assignment of a value |
| 235 | `0x4b4368` | **COPY** | `(unique, 0x10000d3c, 8)` | `(unique, 0x10000d57, 8)` | Direct copy/assignment of a value |
| 236 | `0x4b4368` | **CAST** | `(unique, 0x10000d4f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 237 | `0x4b4368` | **CAST** | `(unique, 0x10000d57, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 238 | `0x4b4370` | **LOAD** | `(unique, 0x100001c5, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 239 | `0x4b4378` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x4b4378` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4b4378` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(unique, 0x100004ff, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4b4378` | **PTRSUB** | `(unique, 0x10000c77, 8)` | `(unique, 0x10000a6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4b4378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c77, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4b437c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x4b437c` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4b437c` | **PTRSUB** | `(unique, 0x10000a7f, 8)` | `(unique, 0x1000050f, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4b437c` | **PTRSUB** | `(unique, 0x10000c87, 8)` | `(unique, 0x10000a7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4b437c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c87, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4b4380` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 250 | `0x4b4380` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4b4380` | **PTRSUB** | `(unique, 0x10000a8f, 8)` | `(unique, 0x1000051f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4b4380` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a8f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4b4384` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000d5f, 8)` | Load value from memory address |
| 254 | `0x4b4384` | **CAST** | `(unique, 0x10000d5f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 255 | `0x4b4390` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 256 | `0x4b43b4` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4b43b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000052f, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4b43b8` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4b43b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000053f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4b43bc` | **INT_RIGHT** | `(unique, 0x100001aa, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 261 | `0x4b43bc` | **INT_AND** | `(unique, 0x100001e9, 1)` | `(unique, 0x100001c2, 1), (const, 0x1, 1)` | Bitwise AND |
| 262 | `0x4b43e0` | **SUBPIECE** | `(unique, 0x100001c2, 1)` | `(unique, 0x100001aa, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x4b43e4` | **CALL** | `` | `(ram, 0x32c0c0, 8), (unique, 0x10000207, 8), (const, 0x0, 1), (unique...` | Direct function call |
| 264 | `0x4b43e4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 265 | `0x4b43e4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 266 | `0x4b43e4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4b43e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4b43e4` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4b43e4` | **COPY** | `(register, 0x5060, 4)` | `(unique, 0x100000d8, 4)` | Direct copy/assignment of a value |
| 270 | `0x4b43e4` | **CAST** | `(unique, 0x10000d67, 12)` | `(unique, 0x100001c5, 12)` | Type cast without changing bit representation |
| 271 | `0x4b43e4` | **CAST** | `(unique, 0x10000d73, 1)` | `(unique, 0x100001e9, 1)` | Type cast without changing bit representation |
| 272 | `0x4b43e8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 273 | `0x4b43e8` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4b43e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000054f, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4b43f0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 276 | `0x4b43f0` | **CBRANCH** | `` | `(ram, 0x4b4458, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 277 | `0x4b43f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000056f, 8)` | Load value from memory address |
| 278 | `0x4b43f4` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4b43f4` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4b43f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000055f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4b43f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000587, 8)` | Load value from memory address |
| 282 | `0x4b43f8` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4b43f8` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4b43f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000577, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4b43fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 286 | `0x4b4400` | **CBRANCH** | `` | `(ram, 0x4b4424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 287 | `0x4b4404` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 288 | `0x4b4404` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4b4404` | **PTRSUB** | `(unique, 0x10000ac7, 8)` | `(unique, 0x1000058f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4b4404` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ac7, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4b4408` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 292 | `0x4b4408` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4b4408` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(unique, 0x1000059f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4b4408` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ad7, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4b440c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 296 | `0x4b4410` | **CBRANCH** | `` | `(ram, 0x4b442c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 297 | `0x4b4418` | **CALL** | `` | `(ram, 0x325ca0, 8), (unique, 0x23700, 8)` | Direct function call |
| 298 | `0x4b4418` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4b4418` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x596, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4b441c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100005bf, 8)` | Load value from memory address |
| 301 | `0x4b441c` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4b441c` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4b441c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4b4420` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100005d7, 8)` | Load value from memory address |
| 305 | `0x4b4420` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4b4420` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4b4420` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005c7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4b4424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 309 | `0x4b4424` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x4b4424` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x4b4424` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x4b4424` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x4b4428` | **CBRANCH** | `` | `(ram, 0x4b4444, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 314 | `0x4b442c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 315 | `0x4b442c` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x4b442c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x4b442c` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4b442c` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(unique, 0x100005df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4b442c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000af7, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4b4430` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 321 | `0x4b4430` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4b4430` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(unique, 0x100005ef, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4b4430` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b07, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4b4434` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 325 | `0x4b4438` | **CBRANCH** | `` | `(ram, 0x4b4444, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 326 | `0x4b4440` | **CALL** | `` | `(ram, 0x325ca0, 8), (unique, 0x23700, 8)` | Direct function call |
| 327 | `0x4b4440` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4b4440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4b4444` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 330 | `0x4b4444` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x4b4444` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4b444c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 333 | `0x4b444c` | **CBRANCH** | `` | `(ram, 0x4b4458, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 334 | `0x4b4450` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x4b4450` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4b4450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4b4454` | **BRANCH** | `` | `(ram, 0x4b4234, 1)` | Unconditional jump to target address |
| 338 | `0x4b4454` | **COPY** | `(unique, 0x10000d44, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 339 | `0x4b4464` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000176, 2)` | Zero-extend integer to a larger bit-width |
| 340 | `0x4b4464` | **INT_RIGHT** | `(unique, 0x10000176, 2)` | `(unique, 0x4a900, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 341 | `0x4b4468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 342 | `0x4b4468` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4b4468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4b4468` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4b4468` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000060f, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x4b446c` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4068, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 347 | `0x4b4474` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 348 | `0x4b4474` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x4b4474` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(unique, 0x1000023f, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4b4474` | **INT_ADD** | `(unique, 0x10000da4, 8)` | `(unique, 0x10000d9c, 8), (register, 0x4060, 8)` | Integer addition |
| 351 | `0x4b4474` | **CAST** | `(unique, 0x10000d9c, 8)` | `(unique, 0x100008af, 8)` | Type cast without changing bit representation |
| 352 | `0x4b4474` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000da4, 8)` | Type cast without changing bit representation |
| 353 | `0x4b4478` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4058, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 354 | `0x4b4480` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 355 | `0x4b4484` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4068, 8), (const, 0xe, 8)` | Integer multiplication |
| 356 | `0x4b4484` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4060, 8), (unique, 0x51700, 8)` | Integer addition |
| 357 | `0x4b4488` | **INT_ADD** | `(unique, 0x10000dac, 8)` | `(register, 0x4058, 8), (const, 0xb, 8)` | Integer addition |
| 358 | `0x4b4488` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 359 | `0x4b4488` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000dac, 8)` | Type cast without changing bit representation |
| 360 | `0x4b448c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x4b448c` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4058, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 362 | `0x4b448c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x4b448c` | **MULTIEQUAL** | `(unique, 0x10000201, 2)` | `(unique, 0x100001a8, 2), (unique, 0x4d600, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x4b448c` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x4b448c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x4b4498` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4068, 8), (const, 0xe, 8)` | Integer multiplication |
| 367 | `0x4b4498` | **INT_ADD** | `(unique, 0x10000db4, 8)` | `(register, 0x4060, 8), (unique, 0x51700, 8)` | Integer addition |
| 368 | `0x4b4498` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10000db4, 8)` | Type cast without changing bit representation |
| 369 | `0x4b449c` | **LOAD** | `(unique, 0x10000d0c, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 370 | `0x4b449c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x4b449c` | **SUBPIECE** | `(unique, 0x4ab00, 1)` | `(unique, 0x10000d0c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 372 | `0x4b44a0` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000178, 2)` | Zero-extend integer to a larger bit-width |
| 373 | `0x4b44a0` | **INT_RIGHT** | `(unique, 0x10000178, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 374 | `0x4b44a4` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 375 | `0x4b44a8` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 376 | `0x4b44b0` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 377 | `0x4b44bc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4068, 4)` | P-code operation |
| 378 | `0x4b44bc` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 379 | `0x4b44c0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 380 | `0x4b44c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 381 | `0x4b44c4` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4b44c4` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(unique, 0x1000024f, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4b44c4` | **INT_ADD** | `(unique, 0x10000dc4, 8)` | `(unique, 0x10000dbc, 8), (register, 0x4070, 8)` | Integer addition |
| 384 | `0x4b44c4` | **CAST** | `(unique, 0x10000dbc, 8)` | `(unique, 0x100008c7, 8)` | Type cast without changing bit representation |
| 385 | `0x4b44c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000dc4, 8)` | Type cast without changing bit representation |
| 386 | `0x4b44c8` | **INT_ADD** | `(unique, 0x10000dd4, 8)` | `(unique, 0x10000dcc, 8), (const, 0x9, 8)` | Integer addition |
| 387 | `0x4b44c8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 388 | `0x4b44c8` | **CAST** | `(unique, 0x10000dcc, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 389 | `0x4b44c8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dd4, 8)` | Type cast without changing bit representation |
| 390 | `0x4b44cc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 391 | `0x4b44cc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x4b44d0` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 393 | `0x4b44d4` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 394 | `0x4b44d8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe, 8)` | Integer multiplication |
| 395 | `0x4b44d8` | **INT_ADD** | `(unique, 0x10000ddc, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 396 | `0x4b44d8` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000ddc, 8)` | Type cast without changing bit representation |
| 397 | `0x4b44dc` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 398 | `0x4b44e0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 399 | `0x4b44e4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 400 | `0x4b44e4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x4b44e8` | **LOAD** | `(unique, 0x10000d0e, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 402 | `0x4b44e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x4b44e8` | **SUBPIECE** | `(unique, 0x4ab00, 1)` | `(unique, 0x10000d0e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 404 | `0x4b44ec` | **INT_ADD** | `(unique, 0x10000dec, 8)` | `(unique, 0x10000de4, 8), (const, 0x9, 8)` | Integer addition |
| 405 | `0x4b44ec` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 406 | `0x4b44ec` | **CAST** | `(unique, 0x10000de4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 407 | `0x4b44ec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dec, 8)` | Type cast without changing bit representation |
| 408 | `0x4b44f0` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 409 | `0x4b44f4` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 410 | `0x4b44f4` | **PIECE** | `(register, 0x50a0, 8)` | `(register, 0x4068, 4), (register, 0x4060, 4)` | Concatenate two values into a larger one |
| 411 | `0x4b44fc` | **CALLOTHER** | `(register, 0x50a0, 8)` | `(const, 0xc8, 4), (register, 0x50a0, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 412 | `0x4b4500` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 413 | `0x4b4500` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 414 | `0x4b4500` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 415 | `0x4b4500` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x10000d10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 416 | `0x4b4500` | **INT_RIGHT** | `(unique, 0x10000d10, 8)` | `(unique, 0x10000df4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 417 | `0x4b4500` | **CAST** | `(unique, 0x10000df4, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 418 | `0x4b4504` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 419 | `0x4b4508` | **CALLOTHER** | `(register, 0x5020, 8)` | `(const, 0xc8, 4), (unique, 0x10000110, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 420 | `0x4b4508` | **PIECE** | `(unique, 0x10000110, 8)` | `(register, 0x4060, 4), (register, 0x4068, 4)` | Concatenate two values into a larger one |
| 421 | `0x4b450c` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point negation (unary minus) |
| 422 | `0x4b450c` | **FLOAT_NEG** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4)` | Floating-point negation (unary minus) |
| 423 | `0x4b4510` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 424 | `0x4b4510` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 425 | `0x4b4510` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 426 | `0x4b4510` | **FLOAT_ADD** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 427 | `0x4b4510` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 428 | `0x4b4510` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000d18, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 429 | `0x4b4510` | **INT_RIGHT** | `(unique, 0x10000d18, 8)` | `(unique, 0x10000dfc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 430 | `0x4b4510` | **CAST** | `(unique, 0x10000dfc, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 431 | `0x4b4514` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 432 | `0x4b4514` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 433 | `0x4b4518` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 434 | `0x4b451c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 435 | `0x4b451c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x50a4, 4), (register, 0x50a4, 4)` | Floating-point multiplication |
| 436 | `0x4b4520` | **INT2FLOAT** | `(unique, 0x100000e0, 4)` | `(register, 0x4070, 4)` | P-code operation |
| 437 | `0x4b4520` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 438 | `0x4b4524` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 439 | `0x4b4524` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 440 | `0x4b4528` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 441 | `0x4b452c` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5080, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 442 | `0x4b4530` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(unique, 0x100000e0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 443 | `0x4b4538` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0x7, 4)` | Bitwise AND |
| 444 | `0x4b4538` | **INT_AND** | `(unique, 0x10000203, 2)` | `(unique, 0x10000201, 2), (const, 0x7, 2)` | Bitwise AND |
| 445 | `0x4b453c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 446 | `0x4b453c` | **CBRANCH** | `` | `(ram, 0x4b4570, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 447 | `0x4b4540` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 448 | `0x4b4540` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4b4540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4b4544` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x600, 4)` | Bitwise AND |
| 451 | `0x4b4548` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 452 | `0x4b4548` | **CBRANCH** | `` | `(ram, 0x4b4554, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 453 | `0x4b454c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 454 | `0x4b454c` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x4b454c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000064f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x4b4550` | **BRANCH** | `` | `(ram, 0x4b4570, 1)` | Unconditional jump to target address |
| 457 | `0x4b4554` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 458 | `0x4b4554` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4b4554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4b4558` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 461 | `0x4b4558` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x4b4558` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000065f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4b455c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 464 | `0x4b455c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 465 | `0x4b4564` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 466 | `0x4b4564` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4048, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x4b4564` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 468 | `0x4b4564` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 469 | `0x4b4568` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x3c500, 1), (unique, 0x4a100, 1)` | Integer addition |
| 470 | `0x4b456c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x23d00, 1)` | Store value to memory address |
| 471 | `0x4b456c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4b456c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4b456c` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x4b456c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000066f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x4b4570` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 476 | `0x4b4570` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x23d00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x4b4570` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x4b4570` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x4b4574` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer subtraction |
| 480 | `0x4b457c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x78c00, 4), (unique, 0x7c200, 4)` | Signed integer less-than-or-equal (<=) |
| 481 | `0x4b457c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 482 | `0x4b457c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000d2c, 4), (unique, 0x10000d30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x4b457c` | **COPY** | `(unique, 0x10000d2c, 4)` | `(unique, 0x7c200, 4)` | Direct copy/assignment of a value |
| 484 | `0x4b457c` | **COPY** | `(unique, 0x10000d30, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 485 | `0x4b4580` | **INT_XOR** | `(unique, 0x100001d2, 1)` | `(unique, 0x100001d3, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 486 | `0x4b4580` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x100001d1, 1), (unique, 0x100001d2, 1)` | Bitwise AND |
| 487 | `0x4b4584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 488 | `0x4b4584` | **SUBPIECE** | `(unique, 0x100001d1, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 489 | `0x4b4584` | **SUBPIECE** | `(unique, 0x100001d3, 1)` | `(unique, 0x10000d20, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 490 | `0x4b4584` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4b4584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4b4584` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x4b4584` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000067f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x4b4584` | **INT_SRIGHT** | `(unique, 0x10000d20, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 495 | `0x4b4588` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x4b4588` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000068f, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x4b458c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e04, 8)` | Load value from memory address |
| 498 | `0x4b458c` | **CAST** | `(unique, 0x10000e04, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 499 | `0x4b4590` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 500 | `0x4b4594` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 501 | `0x4b4598` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x51a0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 502 | `0x4b459c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x51c0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 503 | `0x4b45a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b6, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 504 | `0x4b45a0` | **CBRANCH** | `` | `(ram, 0x4b45b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 505 | `0x4b45a0` | **INT_RIGHT** | `(unique, 0x100001b4, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 506 | `0x4b45a0` | **INT_AND** | `(unique, 0x100001b6, 2)` | `(unique, 0x100001b4, 2), (const, 0x1, 2)` | Bitwise AND |
| 507 | `0x4b45a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000018a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 508 | `0x4b45a4` | **CBRANCH** | `` | `(ram, 0x4b45c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 509 | `0x4b45a4` | **INT_RIGHT** | `(unique, 0x10000188, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 510 | `0x4b45a4` | **INT_AND** | `(unique, 0x1000018a, 2)` | `(unique, 0x10000188, 2), (const, 0x1, 2)` | Bitwise AND |
| 511 | `0x4b45a8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x10000205, 1), (const, 0xff, 1)` | Integer addition |
| 512 | `0x4b45a8` | **SUBPIECE** | `(unique, 0x10000205, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 513 | `0x4b45ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000203, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 514 | `0x4b45b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 515 | `0x4b45b0` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 516 | `0x4b45b0` | **COPY** | `(unique, 0x10000d4d, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 517 | `0x4b45b0` | **COPY** | `(unique, 0x10000d4e, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 518 | `0x4b45b8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 519 | `0x4b45b8` | **COPY** | `(unique, 0x10000d4c, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 520 | `0x4b45bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 521 | `0x4b45bc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x10000d4c, 1), (unique, 0x10000d4d, 1), (unique, 0x10000d4e...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4b45bc` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4b45bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4b45bc` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x4b45bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000069f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4b45c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006bf, 8)` | Load value from memory address |
| 527 | `0x4b45c0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 528 | `0x4b45c0` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x4b45c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x4b45c0` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x4b45c0` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x4b45c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006af, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x4b45cc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 534 | `0x4b45cc` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x4b45cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006c7, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x4b45d0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000190, 2)` | Zero-extend integer to a larger bit-width |
| 537 | `0x4b45d0` | **INT_RIGHT** | `(unique, 0x10000190, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 538 | `0x4b45d4` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 539 | `0x4b45d8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 540 | `0x4b45d8` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x4b45d8` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(unique, 0x1000025f, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x4b45d8` | **INT_ADD** | `(unique, 0x10000e14, 8)` | `(unique, 0x10000e0c, 8), (register, 0x4058, 8)` | Integer addition |
| 543 | `0x4b45d8` | **CAST** | `(unique, 0x10000e0c, 8)` | `(unique, 0x100008df, 8)` | Type cast without changing bit representation |
| 544 | `0x4b45d8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000e14, 8)` | Type cast without changing bit representation |
| 545 | `0x4b45dc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 546 | `0x4b45e4` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 547 | `0x4b45e4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 548 | `0x4b45e8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 549 | `0x4b45e8` | **INT_ADD** | `(unique, 0x10000e1c, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 550 | `0x4b45e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e1c, 8)` | Type cast without changing bit representation |
| 551 | `0x4b45ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 552 | `0x4b45ec` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4b45ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4b45f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006ef, 8)` | Load value from memory address |
| 555 | `0x4b45f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 556 | `0x4b45f0` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x4b45f0` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x4b45f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006df, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x4b45f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 560 | `0x4b4600` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000192, 2)` | Zero-extend integer to a larger bit-width |
| 561 | `0x4b4600` | **INT_RIGHT** | `(unique, 0x10000192, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 562 | `0x4b4604` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 563 | `0x4b4608` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 564 | `0x4b4608` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x4b4608` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(unique, 0x1000026f, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x4b4608` | **INT_ADD** | `(unique, 0x10000e2c, 8)` | `(unique, 0x10000e24, 8), (register, 0x4050, 8)` | Integer addition |
| 567 | `0x4b4608` | **CAST** | `(unique, 0x10000e24, 8)` | `(unique, 0x100008f7, 8)` | Type cast without changing bit representation |
| 568 | `0x4b4608` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000e2c, 8)` | Type cast without changing bit representation |
| 569 | `0x4b460c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 570 | `0x4b460c` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x4b460c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ff, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x4b4610` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 573 | `0x4b4614` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 574 | `0x4b4618` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 575 | `0x4b4618` | **INT_ADD** | `(unique, 0x10000e34, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 576 | `0x4b4618` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e34, 8)` | Type cast without changing bit representation |
| 577 | `0x4b461c` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 578 | `0x4b461c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 579 | `0x4b4620` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 580 | `0x4b4620` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4b4620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4b4624` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000071f, 8)` | Load value from memory address |
| 583 | `0x4b4624` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 584 | `0x4b4624` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x4b4624` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x4b4624` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000070f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x4b462c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 588 | `0x4b4634` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000194, 2)` | Zero-extend integer to a larger bit-width |
| 589 | `0x4b4634` | **INT_RIGHT** | `(unique, 0x10000194, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 590 | `0x4b4638` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 591 | `0x4b463c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 592 | `0x4b463c` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x4b463c` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x1000027f, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x4b463c` | **INT_ADD** | `(unique, 0x10000e44, 8)` | `(unique, 0x10000e3c, 8), (register, 0x4048, 8)` | Integer addition |
| 595 | `0x4b463c` | **CAST** | `(unique, 0x10000e3c, 8)` | `(unique, 0x1000090f, 8)` | Type cast without changing bit representation |
| 596 | `0x4b463c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000e44, 8)` | Type cast without changing bit representation |
| 597 | `0x4b4640` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 598 | `0x4b4644` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 599 | `0x4b4648` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 600 | `0x4b464c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 601 | `0x4b464c` | **INT_ADD** | `(unique, 0x10000e4c, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 602 | `0x4b464c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000e4c, 8)` | Type cast without changing bit representation |
| 603 | `0x4b4650` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 604 | `0x4b4654` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 605 | `0x4b4654` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x4b4658` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 607 | `0x4b465c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x4b4660` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 609 | `0x4b4664` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 610 | `0x4b466c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 611 | `0x4b4670` | **INT2FLOAT** | `(unique, 0x100000e8, 4)` | `(unique, 0x1000009c, 4)` | P-code operation |
| 612 | `0x4b4670` | **INT_SEXT** | `(unique, 0x1000009c, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 613 | `0x4b4674` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 614 | `0x4b4674` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 615 | `0x4b4678` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100000e8, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 616 | `0x4b4678` | **FLOAT_SUB** | `(unique, 0x100000ec, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 617 | `0x4b467c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 618 | `0x4b467c` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x4b467c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000073f, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x4b4684` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 621 | `0x4b4688` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000075f, 8)` | Load value from memory address |
| 622 | `0x4b4688` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 623 | `0x4b4688` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x4b4688` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x4b4688` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000074f, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x4b4690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x4b4694` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000196, 2)` | Zero-extend integer to a larger bit-width |
| 628 | `0x4b4694` | **INT_RIGHT** | `(unique, 0x10000196, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 629 | `0x4b4698` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 630 | `0x4b469c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 631 | `0x4b469c` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x4b469c` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x1000028f, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x4b469c` | **INT_ADD** | `(unique, 0x10000e5c, 8)` | `(unique, 0x10000e54, 8), (register, 0x4050, 8)` | Integer addition |
| 634 | `0x4b469c` | **CAST** | `(unique, 0x10000e54, 8)` | `(unique, 0x10000927, 8)` | Type cast without changing bit representation |
| 635 | `0x4b469c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000e5c, 8)` | Type cast without changing bit representation |
| 636 | `0x4b46a0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 637 | `0x4b46a4` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(const, 0x447a0000, 4), (register, 0x5080, 4)` | Floating-point division |
| 638 | `0x4b46a8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe, 8)` | Integer multiplication |
| 639 | `0x4b46a8` | **INT_ADD** | `(unique, 0x10000e64, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 640 | `0x4b46a8` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000e64, 8)` | Type cast without changing bit representation |
| 641 | `0x4b46ac` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 642 | `0x4b46b0` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 643 | `0x4b46b0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x4b46b4` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 645 | `0x4b46b8` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 646 | `0x4b46c0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 647 | `0x4b46c4` | **INT2FLOAT** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000a8, 4)` | P-code operation |
| 648 | `0x4b46c4` | **INT_SEXT** | `(unique, 0x100000a8, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 649 | `0x4b46c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 650 | `0x4b46cc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100000f4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 651 | `0x4b46cc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 652 | `0x4b46d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 653 | `0x4b46d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 654 | `0x4b46d8` | **LOAD** | `(unique, 0x10000d24, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 655 | `0x4b46d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x4b46d8` | **SUBPIECE** | `(unique, 0x4ab00, 1)` | `(unique, 0x10000d24, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 657 | `0x4b46dc` | **INT_ADD** | `(unique, 0x10000e74, 8)` | `(unique, 0x10000e6c, 8), (const, 0x9, 8)` | Integer addition |
| 658 | `0x4b46dc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 659 | `0x4b46dc` | **CAST** | `(unique, 0x10000e6c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 660 | `0x4b46dc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e74, 8)` | Type cast without changing bit representation |
| 661 | `0x4b46e0` | **LOAD** | `(unique, 0x10000d26, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 662 | `0x4b46e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 663 | `0x4b46e0` | **SUBPIECE** | `(unique, 0x4ab00, 1)` | `(unique, 0x10000d26, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 664 | `0x4b46e4` | **INT_ADD** | `(unique, 0x10000e84, 8)` | `(unique, 0x10000e7c, 8), (const, 0x9, 8)` | Integer addition |
| 665 | `0x4b46e4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 666 | `0x4b46e4` | **CAST** | `(unique, 0x10000e7c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 667 | `0x4b46e4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e84, 8)` | Type cast without changing bit representation |
| 668 | `0x4b46e8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 669 | `0x4b46e8` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x4b46e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000078f, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x4b46ec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 672 | `0x4b46ec` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 673 | `0x4b46f0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 674 | `0x4b46f0` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x4b46f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000079f, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x4b46f4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 677 | `0x4b46f4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 678 | `0x4b46f8` | **INT2FLOAT** | `(unique, 0x100000f8, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 679 | `0x4b46f8` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 680 | `0x4b46fc` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 681 | `0x4b46fc` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 682 | `0x4b4700` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 683 | `0x4b4700` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 684 | `0x4b4704` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 685 | `0x4b4704` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 686 | `0x4b4708` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 687 | `0x4b470c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 688 | `0x4b4710` | **FLOAT_MULT** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000f8, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 689 | `0x4b4714` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 690 | `0x4b4718` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 691 | `0x4b471c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 692 | `0x4b4720` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x100000fc, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 693 | `0x4b4724` | **FLOAT_MULT** | `(unique, 0x10000100, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 694 | `0x4b4728` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c520, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 695 | `0x4b4728` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4b4728` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5040, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4b4728` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4b4728` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4b4728` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100000ec, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4b4728` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4b4728` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4b4728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4b472c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 704 | `0x4b4730` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 705 | `0x4b4730` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x4b4730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x4b4734` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 708 | `0x4b4740` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4050, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 709 | `0x4b4740` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 710 | `0x4b4740` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 711 | `0x4b4740` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x4b4744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 713 | `0x4b4744` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4b4744` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4b4744` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x4b4744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007bf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x4b4748` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 718 | `0x4b4748` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 719 | `0x4b474c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 720 | `0x4b474c` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x4b474c` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x1000021f, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x4b474c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000093f, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x4b4750` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 724 | `0x4b4750` | **CBRANCH** | `` | `(ram, 0x4b47b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 725 | `0x4b4754` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000019c, 4)` | Zero-extend integer to a larger bit-width |
| 726 | `0x4b4754` | **INT_RIGHT** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000e8c, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 727 | `0x4b4754` | **CAST** | `(unique, 0x10000e8c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 728 | `0x4b4760` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 729 | `0x4b4760` | **PTRADD** | `(unique, 0x10000cc7, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x4b4760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cc7, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x4b476c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001de, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 732 | `0x4b476c` | **INT_AND** | `(unique, 0x100001de, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 733 | `0x4b4770` | **CBRANCH** | `` | `(ram, 0x4b47b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 734 | `0x4b4774` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 735 | `0x4b4774` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x4b4774` | **PTRSUB** | `(unique, 0x10000bb7, 8)` | `(unique, 0x100007d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x4b4774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bb7, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x4b4778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 739 | `0x4b4778` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4b4778` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4b4778` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x4b4778` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007e7, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x4b4788` | **INT_AND** | `(unique, 0x100001e3, 1)` | `(unique, 0x10000e90, 1), (const, 0x7, 1)` | Bitwise AND |
| 744 | `0x4b4788` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100001e3, 1), (const, 0x18, 1)` | Bitwise OR |
| 745 | `0x4b4788` | **CAST** | `(unique, 0x10000e90, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 746 | `0x4b478c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000e91, 1)` | Store value to memory address |
| 747 | `0x4b478c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4b478c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4b478c` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x4b478c` | **PTRSUB** | `(unique, 0x10000bcf, 8)` | `(unique, 0x100007f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x4b478c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bcf, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x4b478c` | **COPY** | `(unique, 0x10000d28, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 753 | `0x4b478c` | **CAST** | `(unique, 0x10000e91, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 754 | `0x4b479c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 755 | `0x4b479c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4b479c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4b479c` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x4b479c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000807, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x4b47a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000d28, 4), (const, 0x7d0, 4)` | Integer addition |
| 760 | `0x4b47a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000d28, 4)` | Store value to memory address |
| 761 | `0x4b47a4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4b47a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4b47a4` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x4b47a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000817, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x4b47a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 766 | `0x4b47a8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4b47a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4b47a8` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x4b47a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000827, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x4b47ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2d, 1)` | Store value to memory address |
| 771 | `0x4b47ac` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4b47ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4b47ac` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x4b47ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000837, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x4b47b0` | **BRANCH** | `` | `(ram, 0x4b47b8, 1)` | Unconditional jump to target address |
| 776 | `0x4b47b8` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x4b47b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x4b47dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 779 | `0x4b47dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 780 | `0x4b47dc` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |
| 781 | `0x4b47dc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 782 | `0x4b47dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 783 | `0x4b47dc` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |
| 784 | `0x4b47dc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 785 | `0x4b47dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 786 | `0x4b47dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 787 | `0x4b47dc` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |
| 788 | `0x4b47dc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 789 | `0x4b47dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_XOR | Bitwise exclusive OR |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar6 | (unique, 0x48f00, 4) | ? | — | 128 | 5323 | 5195 |
| CVar6 | (unique, 0x1000012c, 4) | ? | — | 89 | 4072 | 3983 |
| CVar6 | (unique, 0x10000d44, 4) | ? | — | 4072 | 5312 | 1240 |
| CVar6 | (unique, 0x10000d48, 4) | ? | — | 4072 | 5313 | 1241 |
| IVar7 | (unique, 0x4a100, 1) | ? | — | 114 | 145 | 31 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 1724 | 5304 | 3580 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 101 | 133 | 32 |
| iVar4 | (unique, 0x10000d2c, 4) | ? | — | 1724 | 5308 | 3584 |
| iVar4 | (unique, 0x10000d30, 4) | ? | — | 1724 | 5309 | 3585 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 104 | 133 | 29 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 517 | 5309 | 4792 |
| uVar10 | (unique, 0x4a500, 2) | ? | — | 111 | 4164 | 4053 |
| uVar10 | (unique, 0x4a500, 2) | ? | — | 551 | 4313 | 3762 |
| uVar10 | (unique, 0x4a500, 2) | ? | — | 610 | 4230 | 3620 |
| uVar10 | (unique, 0x4a500, 2) | ? | — | 644 | 4235 | 3591 |
| uVar10 | (unique, 0x4a500, 2) | ? | — | 684 | 4241 | 3557 |
| uVar10 | (unique, 0x4a500, 2) | ? | — | 792 | 4257 | 3465 |
| uVar11 | (unique, 0x4a500, 2) | ? | — | 123 | 124 | 1 |
| uVar11 | (unique, 0x4a900, 2) | ? | — | 275 | 4158 | 3883 |
| uVar11 | (unique, 0x4d600, 2) | ? | — | 1216 | 4832 | 3616 |
| uVar11 | (unique, 0x100001a8, 2) | ? | — | 4308 | 4832 | 524 |
| uVar11 | (unique, 0x10000201, 2) | ? | — | 4315 | 4833 | 518 |
| cVar8 | (unique, 0x4a100, 1) | ? | — | 117 | 350 | 233 |
| cVar8 | (unique, 0x4ab00, 1) | ? | — | 383 | 2462 | 2079 |
| CVar9 | (unique, 0x4a100, 1) | ? | — | 1038 | 5360 | 4322 |
| UVar14 | (unique, 0x4a500, 2) | ? | — | 1441 | 4311 | 2870 |
| UVar14 | (unique, 0x4a500, 2) | ? | — | 1395 | 4311 | 2916 |
| UVar14 | (unique, 0x4a500, 2) | ? | — | 1432 | 4311 | 2879 |
| UVar15 | (unique, 0x4a500, 2) | ? | — | 1441 | 4312 | 2871 |
| UVar15 | (unique, 0x4a500, 2) | ? | — | 1398 | 4312 | 2914 |
| UVar15 | (unique, 0x4a500, 2) | ? | — | 1435 | 4312 | 2877 |
| uVar12 | (unique, 0x4a500, 2) | ? | — | 180 | 2433 | 2253 |
| uVar13 | (unique, 0x4a500, 2) | ? | — | 188 | 2400 | 2212 |
| sVar18 | (unique, 0x10000d0e, 2) | ? | — | 406 | 5301 | 4895 |
| uVar19 | (unique, 0x10000d28, 4) | ? | — | 1074 | 5307 | 4233 |
| cVar16 | (unique, 0x4ab00, 1) | ? | — | 409 | 2282 | 1873 |
| cVar17 | (unique, 0x4ab00, 1) | ? | — | 666 | 2288 | 1622 |
| this | (unique, 0x23700, 8) | ? | — | 99 | 4957 | 4858 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 56 | 5325 | 5269 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 974 | 5359 | 4385 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 86 | 92 | 6 |
| pNumNodesGiven | (unique, 0x23700, 8) | ? | — | 1377 | 5204 | 3827 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 1725 | 4322 | 2597 |
| pRVar1 | (unique, 0x10000d34, 8) | ? | — | 1725 | 5310 | 3585 |
| pRVar1 | (unique, 0x10000d3c, 8) | ? | — | 1725 | 5311 | 3586 |
| local_90 | (unique, 0x100000ec, 4) | ? | — | 773 | 4497 | 3724 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 4497 | 4497 | 0 |
| local_a0 | (register, 0x5000, 4) | ? | — | 873 | 4425 | 3552 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4425 | 4425 | 0 |
| pVehicle | (register, 0x4000, 8) | ? | — | 4952 | 5127 | 175 |
| pCVar22 | (register, 0x4040, 8) | ? | — | 1226 | 5023 | 3797 |
| psVar23 | (register, 0x4040, 8) | ? | — | 718 | 5355 | 4637 |
| psVar23 | (register, 0x4048, 8) | ? | — | 400 | 5338 | 4938 |
| uVar20 | (unique, 0x9700, 4) | ? | — | 259 | 266 | 7 |
| uVar20 | (register, 0x4000, 4) | ? | — | 505 | 506 | 1 |
| uVar20 | (register, 0x4000, 4) | ? | — | 1160 | 1164 | 4 |
| cVar21 | (unique, 0x23d00, 1) | ? | — | 1188 | 4095 | 2907 |
| cVar21 | (unique, 0x3c500, 1) | ? | — | 4095 | 4101 | 6 |
| cVar21 | (unique, 0x3c500, 1) | ? | — | 4101 | 4102 | 1 |
| cVar21 | (unique, 0x4a100, 1) | ? | — | 120 | 4089 | 3969 |
| cVar21 | (unique, 0x4a100, 1) | ? | — | 511 | 4089 | 3578 |
| cVar21 | (unique, 0x4ab00, 1) | ? | — | 621 | 2287 | 1666 |
| cVar21 | (unique, 0x10000d4c, 1) | ? | — | 4826 | 5314 | 488 |
| cVar21 | (unique, 0x10000d4d, 1) | ? | — | 4826 | 5315 | 489 |
| cVar21 | (unique, 0x10000d4e, 1) | ? | — | 4826 | 5316 | 490 |
| cVar21 | (register, 0x4040, 1) | ? | — | 515 | 4089 | 3574 |
| cVar21 | (register, 0x4040, 1) | ? | — | 608 | 4826 | 4218 |
| cVar21 | (register, 0x4048, 1) | ? | — | 4101 | 4105 | 4 |
| lVar26 | (unique, 0x22800, 8) | ? | — | 200 | 5257 | 5057 |
| lVar26 | (register, 0x4060, 8) | ? | — | 344 | 2418 | 2074 |
| lVar26 | (register, 0x4060, 8) | ? | — | 315 | 2418 | 2103 |
| lVar26 | (register, 0x4060, 8) | ? | — | 1203 | 2418 | 1215 |
| psVar27 | (register, 0x4048, 8) | ? | — | 823 | 5357 | 4534 |
| psVar27 | (register, 0x4060, 8) | ? | — | 378 | 5335 | 4957 |
| IVar24 | (unique, 0x3b200, 4) | ? | — | 997 | 1721 | 724 |
| IVar24 | (unique, 0x3b200, 4) | ? | — | 994 | 1721 | 727 |
| IVar24 | (register, 0x4050, 4) | ? | — | 976 | 1721 | 745 |
| uVar25 | (register, 0x4058, 8) | ? | — | 276 | 2452 | 2176 |
| uVar30 | (register, 0x5020, 8) | ? | — | 434 | 5341 | 4907 |
| TargetCoors | (VARIABLE, 0x0, 12) | ? | — | 1377 | 1523 | 146 |
| sVar28 | (unique, 0x22f00, 2) | ? | — | 4795 | 4796 | 1 |
| sVar28 | (unique, 0x10000d0c, 2) | ? | — | 346 | 5300 | 4954 |
| sVar28 | (register, 0x4080, 2) | ? | — | 194 | 4796 | 4602 |
| sVar28 | (register, 0x4080, 2) | ? | — | 4795 | 4797 | 2 |
| fVar29 | (register, 0x5000, 4) | ? | — | 967 | 968 | 1 |
| fVar29 | (register, 0x5020, 4) | ? | — | 916 | 951 | 35 |
| fVar29 | (register, 0x5120, 4) | ? | — | 563 | 4128 | 3565 |
| fVar29 | (register, 0x5120, 4) | ? | — | 3604 | 4128 | 524 |
| fVar29 | (register, 0x5120, 4) | ? | — | 4128 | 4129 | 1 |
| fVar33 | (register, 0x5080, 4) | ? | — | 779 | 815 | 36 |
| fVar33 | (register, 0x50a4, 4) | ? | — | 443 | 458 | 15 |
| fVar33 | (register, 0x51c0, 4) | ? | — | 669 | 770 | 101 |
| fVar34 | (register, 0x5140, 4) | ? | — | 352 | 558 | 206 |
| fVar31 | (register, 0x5000, 4) | ? | — | 642 | 647 | 5 |
| fVar31 | (register, 0x5000, 4) | ? | — | 682 | 705 | 23 |
| fVar31 | (register, 0x5000, 4) | ? | — | 710 | 872 | 162 |
| fVar31 | (register, 0x5080, 4) | ? | — | 921 | 961 | 40 |
| fVar31 | (register, 0x50a0, 4) | ? | — | 442 | 457 | 15 |
| uVar32 | (register, 0x50a0, 8) | ? | — | 423 | 5340 | 4917 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar6 | (unique, 0x1000012c, 4) | 0x4b4234 | STORE@0x4b4238 |
| iVar4 | (unique, 0x3b200, 4) | 0x4b457c | INT_SRIGHT@0x4b4584, SUBPIECE@0x4b4584 |
| uVar11 | (unique, 0x10000201, 2) | 0x4b448c | INT_ZEXT@0x4b4348, INT_AND@0x4b4538 |
| UVar14 | (unique, 0x4a500, 2) | 0x4b4424 | INT_EQUAL@0x4b4424 |
| UVar15 | (unique, 0x4a500, 2) | 0x4b4424 | INT_EQUAL@0x4b4424 |
| pRVar1 | (unique, 0x3b500, 8) | 0x4b4368 | LOAD@0x4b4370 |
| cVar21 | (unique, 0x3c500, 1) | 0x4b4564 | INT_ADD@0x4b4568 |
| cVar21 | (register, 0x4040, 1) | 0x4b4570 | INT_SEXT@0x4b4570 |
| cVar21 | (register, 0x4040, 1) | 0x4b45bc | STORE@0x4b45bc |
| lVar26 | (register, 0x4060, 8) | 0x4b448c | INT_ADD@0x4b4498 |
| IVar24 | (unique, 0x3b200, 4) | 0x4b4740 | STORE@0x4b4744 |
| sVar28 | (register, 0x4080, 2) | 0x4b42cc | INT_SEXT@0x4b42cc, INT_ADD@0x4b42c8 |
| fVar29 | (register, 0x5120, 4) | 0x4b448c | FLOAT_MULT@0x4b4598, FLOAT_MULT@0x4b459c |

### SSA Def-Use Graph

Nodes: 99 | Edges: 328

## Decompiler AST

Nodes: 1626 | Edges: 1625

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b41e0 | — |
| block_1 | BlockNode | B1 | 0x4b4214 | — |
| block_2 | BlockNode | B2 | 0x4b4218 | — |
| block_3 | BlockNode | B3 | 0x4b4350 | — |
| block_4 | BlockNode | B4 | 0x4b4368 | — |
| block_5 | BlockNode | B5 | 0x4b4368 | — |
| block_6 | BlockNode | B6 | 0x4b4458 | — |
| block_7 | BlockNode | B7 | 0x4b43f4 | — |
| block_8 | BlockNode | B8 | 0x4b4404 | — |
| block_9 | BlockNode | B9 | 0x4b4414 | — |
| block_10 | BlockNode | B10 | 0x4b4424 | — |
| block_11 | BlockNode | B11 | 0x4b442c | — |
| block_12 | BlockNode | B12 | 0x4b443c | — |
| block_13 | BlockNode | B13 | 0x4b4444 | — |
| block_14 | BlockNode | B14 | 0x4b4458 | — |
| block_15 | BlockNode | B15 | 0x4b4450 | — |
| block_16 | BlockNode | B16 | 0x4b4234 | — |
| block_17 | BlockNode | B17 | 0x4b42cc | — |
| block_18 | BlockNode | B18 | 0x4b42e0 | — |
| block_19 | BlockNode | B19 | 0x4b42f0 | — |
| block_20 | BlockNode | B20 | 0x4b430c | — |
| block_21 | BlockNode | B21 | 0x4b4310 | — |
| block_22 | BlockNode | B22 | 0x4b431c | — |
| block_23 | BlockNode | B23 | 0x4b4460 | — |
| block_24 | BlockNode | B24 | 0x4b448c | — |
| block_25 | BlockNode | B25 | 0x4b4540 | — |
| block_26 | BlockNode | B26 | 0x4b4554 | — |
| block_27 | BlockNode | B27 | 0x4b4564 | — |
| block_28 | BlockNode | B28 | 0x4b4564 | — |
| block_29 | BlockNode | B29 | 0x4b454c | — |
| block_30 | BlockNode | B30 | 0x4b4570 | — |
| block_31 | BlockNode | B31 | 0x4b457c | — |
| block_32 | BlockNode | B32 | 0x4b457c | — |
| block_33 | BlockNode | B33 | 0x4b45b8 | — |
| block_34 | BlockNode | B34 | 0x4b45a4 | — |
| block_35 | BlockNode | B35 | 0x4b45a8 | — |
| block_36 | BlockNode | B36 | 0x4b45b0 | — |
| block_37 | BlockNode | B37 | 0x4b45bc | — |
| block_38 | BlockNode | B38 | 0x4b45c0 | — |
| block_39 | BlockNode | B39 | 0x4b4740 | — |
| block_40 | BlockNode | B40 | 0x4b4740 | — |
| block_41 | BlockNode | B41 | 0x4b4754 | — |
| block_42 | BlockNode | B42 | 0x4b4774 | — |
| block_43 | BlockNode | B43 | 0x4b47b8 | — |
| block_44 | BlockNode | B44 | 0x4b42c8 | — |
| stmt_0 | StmtNode | load | 0x4b420c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b420c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x59e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b4210 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4b4210 | 3 |
| expr_7 | ExprNode | None (ram, 0x4b4218, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b4210 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (unique, 0x4a500, 2) | — | — |
| stmt_10 | StmtNode | call | 0x4b4214 | 5 |
| expr_11 | ExprNode | None (ram, 0x31cb20, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b4214 | 6 |
| expr_13 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x33, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b4214 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4b4218 | 8 |
| expr_17 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b4218 | 9 |
| expr_19 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b4218 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b4218 | 11 |
| expr_23 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b4218 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002c7, 8), (const, 0x88, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4b421c | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b421c | 14 |
| expr_29 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b421c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d7, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b4220 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b4228 | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x4b4228 | 18 |
| expr_37 | ExprNode | None (ram, 0x4b4350, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b4228 | 19 |
| expr_39 | ExprNode | (unique, 0x10000d48, 4) (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | load | 0x4b4234 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000095f, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b4234 | 21 |
| expr_43 | ExprNode | (unique, 0x1000012c, 4) (unique, 0x10000d44, 4), (unique, 0x10000d48, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b4234 | 22 |
| expr_45 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b4234 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b4234 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b4234 | 25 |
| expr_51 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b4234 | 26 |
| expr_53 | ExprNode | (unique, 0x1000095f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b4234 | 27 |
| expr_55 | ExprNode | (register, 0x40b0, 8) (unique, 0x100002f7, 8), (const, 0x68, 8) | — | — |
| stmt_56 | StmtNode | store | 0x4b4238 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000096f, 8), (unique, 0x1000012c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b4238 | 29 |
| expr_59 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x59, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b4238 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b4238 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b4238 | 32 |
| expr_65 | ExprNode | (unique, 0x1000096f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x4b4240 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b4240 | 34 |
| expr_69 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x5c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b4240 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b4240 | 36 |
| expr_73 | ExprNode | (unique, 0x1000030f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b4240 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030f, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4b4244 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x4b4248 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b4248 | 40 |
| expr_81 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x61, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b4248 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x61, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b4248 | 42 |
| expr_85 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b4248 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031f, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | call | 0x4b424c | 44 |
| expr_89 | ExprNode | None (ram, 0x325ca0, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b424c | 45 |
| expr_91 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x63, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b424c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_94 | StmtNode | load | 0x4b4250 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b4250 | 48 |
| expr_97 | ExprNode | (unique, 0x1000032f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b4250 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032f, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4b4254 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b4254 | 51 |
| expr_103 | ExprNode | (unique, 0x1000033f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b4254 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000033f, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4b425c | 53 |
| expr_107 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000035f, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b425c | 54 |
| expr_109 | ExprNode | (unique, 0x1000034f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b425c | 55 |
| expr_111 | ExprNode | (unique, 0x1000035f, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b425c | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000034f, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4b4260 | 57 |
| expr_115 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000377, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b4260 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b4260 | 59 |
| expr_119 | ExprNode | (unique, 0x10000367, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b4260 | 60 |
| expr_121 | ExprNode | (unique, 0x10000377, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b4260 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000367, 8), (const, 0x16, 8) | — | — |
| stmt_124 | StmtNode | load | 0x4b4264 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b4264 | 63 |
| expr_127 | ExprNode | (unique, 0x1000037f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b4264 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000037f, 8), (const, 0x25, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4b4268 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b4268 | 66 |
| expr_133 | ExprNode | (unique, 0x1000038f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b4268 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000038f, 8), (const, 0x26, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4b426c | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b426c | 69 |
| expr_139 | ExprNode | (unique, 0x1000039f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b426c | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000039f, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4b4270 | 71 |
| expr_143 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100009bf, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b4270 | 72 |
| expr_145 | ExprNode | (register, 0x4080, 8) (unique, 0x4a500, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b4270 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b4270 | 74 |
| expr_149 | ExprNode | (unique, 0x100003b7, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b4270 | 75 |
| expr_151 | ExprNode | (unique, 0x100009bf, 8) (unique, 0x100003b7, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x4b4278 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003c7, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b4278 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b4278 | 78 |
| expr_157 | ExprNode | (unique, 0x100003c7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b427c | 79 |
| expr_159 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | store | 0x4b4280 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003df, 8), (unique, 0x4a500, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b4280 | 81 |
| expr_163 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x8b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b4280 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b4280 | 83 |
| expr_167 | ExprNode | (unique, 0x100003cf, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b4280 | 84 |
| expr_169 | ExprNode | (unique, 0x100003df, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b4280 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003cf, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | store | 0x4b4284 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f7, 8), (unique, 0x4a500, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b4284 | 87 |
| expr_175 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x8e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b4284 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b4284 | 89 |
| expr_179 | ExprNode | (unique, 0x100003e7, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b4284 | 90 |
| expr_181 | ExprNode | (unique, 0x100003f7, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b4284 | 91 |
| expr_183 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003e7, 8), (const, 0x14, 8) | — | — |
| stmt_184 | StmtNode | store | 0x4b4288 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b4288 | 93 |
| expr_187 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x91, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b4288 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x91, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b4288 | 95 |
| expr_191 | ExprNode | (unique, 0x100003ff, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b4288 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ff, 8), (const, 0x24, 8) | — | — |
| stmt_194 | StmtNode | store | 0x4b428c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b428c | 98 |
| expr_197 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x94, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b428c | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b428c | 100 |
| expr_201 | ExprNode | (unique, 0x1000040f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b428c | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000040f, 8), (const, 0x25, 8) | — | — |
| stmt_204 | StmtNode | store | 0x4b4290 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b4290 | 103 |
| expr_207 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x97, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b4290 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b4290 | 105 |
| expr_211 | ExprNode | (unique, 0x1000041f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b4290 | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000041f, 8), (const, 0x27, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b4294 | 107 |
| expr_215 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b4294 | 108 |
| expr_217 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | store | 0x4b4298 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b4298 | 110 |
| expr_221 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xa4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b4298 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b4298 | 112 |
| expr_225 | ExprNode | (unique, 0x1000042f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b4298 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042f, 8), (const, 0xc, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4b429c | 114 |
| expr_229 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b429c | 115 |
| expr_231 | ExprNode | (unique, 0x1000020f, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b429c | 116 |
| expr_233 | ExprNode | (unique, 0x1000084f, 8) (unique, 0x1000020f, 8), (const, 0x1008, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b429c | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000084f, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_236 | StmtNode | assignment | 0x4b42a4 | 118 |
| expr_237 | ExprNode | (register, 0x4078, 8) (unique, 0x10000130, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b42a4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000130, 4) (unique, 0x10000d74, 4), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b42a4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000d74, 4) (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | load | 0x4b42b0 | 121 |
| expr_243 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000457, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b42b0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000447, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b42b0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000457, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b42b0 | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000447, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | load | 0x4b42b4 | 125 |
| expr_251 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b42b4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000029f, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b42b4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000867, 8) (unique, 0x1000029f, 8), (const, 0x1488, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b42b4 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000867, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_258 | StmtNode | load | 0x4b42b8 | 129 |
| expr_259 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b42b8 | 130 |
| expr_261 | ExprNode | (register, 0x4078, 8) (unique, 0x4c100, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x4b42b8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000c07, 8) (register, 0x4060, 8), (register, 0x4078, 8), (const,... | — | — |
| stmt_264 | StmtNode | assignment | 0x4b42b8 | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000c07, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | load | 0x4b42bc | 133 |
| expr_267 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4b42bc | 134 |
| expr_269 | ExprNode | (unique, 0x10000467, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b42bc | 135 |
| expr_271 | ExprNode | (unique, 0x10000a0f, 8) (unique, 0x10000467, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b42bc | 136 |
| expr_273 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000a0f, 8), (const, 0x2, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4b42c0 | 137 |
| expr_275 | ExprNode | (register, 0x4080, 2) (const, 0x0, 2) | — | — |
| stmt_276 | StmtNode | branch | 0x4b42c4 | 138 |
| expr_277 | ExprNode | None (ram, 0x4b42cc, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4b42c8 | 139 |
| expr_279 | ExprNode | (unique, 0x22f00, 2) (register, 0x4080, 2), (const, 0x1, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b42cc | 140 |
| expr_281 | ExprNode | (unique, 0xb500, 8) (register, 0x4080, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b42cc | 141 |
| expr_283 | ExprNode | (unique, 0x22800, 8) (register, 0x4078, 8), (unique, 0xb500, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b42cc | 142 |
| expr_285 | ExprNode | (register, 0x4080, 2) (register, 0x4080, 2), (unique, 0x22f00, 2) | — | — |
| stmt_286 | StmtNode | load | 0x4b42d4 | 143 |
| expr_287 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000c27, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b42d4 | 144 |
| expr_289 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b42d4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000c27, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b42d8 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4090, 4), (register, 0x4068, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4b42d8 | 147 |
| expr_295 | ExprNode | (register, 0x4068, 4) (unique, 0x4a500, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x4b42d8 | 148 |
| expr_297 | ExprNode | (register, 0x4090, 4) (unique, 0x4a900, 2) | — | — |
| stmt_298 | StmtNode | branch | 0x4b42dc | 149 |
| expr_299 | ExprNode | None (ram, 0x4b42c8, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | load | 0x4b42e4 | 150 |
| expr_301 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4b42e4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000c37, 8) (register, 0x4070, 8), (unique, 0x22800, 8), (const, ... | — | — |
| stmt_304 | StmtNode | assignment | 0x4b42e4 | 152 |
| expr_305 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000c37, 8), (const, 0x2, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4b42e8 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (register, 0x4090, 4), (register, 0x4060, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4b42e8 | 154 |
| expr_309 | ExprNode | (register, 0x4060, 4) (unique, 0x4a500, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x4b42e8 | 155 |
| expr_311 | ExprNode | (register, 0x4090, 4) (unique, 0x4a500, 2) | — | — |
| stmt_312 | StmtNode | branch | 0x4b42ec | 156 |
| expr_313 | ExprNode | None (ram, 0x4b42c8, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b42f0 | 157 |
| expr_315 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000d78, 4), (const, 0xffff, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4b42f0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000d78, 4) (unique, 0x48f00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4b42f4 | 159 |
| expr_319 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_320 | StmtNode | load | 0x4b42f8 | 160 |
| expr_321 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b42f8 | 161 |
| expr_323 | ExprNode | (unique, 0x100002af, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4b42f8 | 162 |
| expr_325 | ExprNode | (unique, 0x1000087f, 8) (unique, 0x100002af, 8), (const, 0x1b48, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4b42f8 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000087f, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_328 | StmtNode | assignment | 0x4b42fc | 164 |
| expr_329 | ExprNode | (unique, 0x9700, 4) (unique, 0x10000d7c, 4), (const, 0xffff, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4b42fc | 165 |
| expr_331 | ExprNode | (register, 0x105, 1) (unique, 0x9700, 4), (register, 0x4068, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4b42fc | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (unique, 0x9700, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4b42fc | 167 |
| expr_335 | ExprNode | (register, 0x4068, 4) (unique, 0x4a500, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x4b42fc | 168 |
| expr_337 | ExprNode | (unique, 0x10000d7c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_338 | StmtNode | load | 0x4b4300 | 169 |
| expr_339 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000c4f, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4b4300 | 170 |
| expr_341 | ExprNode | (register, 0x4058, 8) (unique, 0x4a900, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x4b4300 | 171 |
| expr_343 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0x22800, 8), (const, 0x2, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b4300 | 172 |
| expr_345 | ExprNode | (unique, 0x10000c4f, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | store | 0x4b4304 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048f, 8), (unique, 0x4a900, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x4b4304 | 174 |
| expr_349 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x117, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4b4304 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x117, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b4304 | 176 |
| expr_353 | ExprNode | (unique, 0x1000047f, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4b4304 | 177 |
| expr_355 | ExprNode | (unique, 0x1000048f, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4b4304 | 178 |
| expr_357 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000047f, 8), (const, 0x16, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4b4308 | 179 |
| expr_359 | ExprNode | (unique, 0x1d00, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x4b4308 | 180 |
| expr_361 | ExprNode | None (ram, 0x4b431c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_362 | StmtNode | branch | 0x4b430c | 181 |
| expr_363 | ExprNode | None (ram, 0x4b4460, 1), (unique, 0x100001ee, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x4b430c | 182 |
| expr_365 | ExprNode | (unique, 0x100001ee, 1) (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4b4310 | 183 |
| expr_367 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000d80, 4), (const, 0x10, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4b4310 | 184 |
| expr_369 | ExprNode | (unique, 0x10000d80, 4) (unique, 0x48f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4b4314 | 185 |
| expr_371 | ExprNode | (register, 0x105, 1) (unique, 0x50c00, 4), (register, 0x4060, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4b4314 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (unique, 0x50c00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4b4314 | 187 |
| expr_375 | ExprNode | (register, 0x4060, 4) (unique, 0x4a500, 2) | — | — |
| stmt_376 | StmtNode | branch | 0x4b4318 | 188 |
| expr_377 | ExprNode | None (ram, 0x4b4460, 1), (unique, 0x100001ef, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4b4318 | 189 |
| expr_379 | ExprNode | (unique, 0x100001ef, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x4b4320 | 190 |
| expr_381 | ExprNode | (register, 0x4068, 8) (unique, 0x10000144, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x4b4320 | 191 |
| expr_383 | ExprNode | (unique, 0x10000144, 2) (unique, 0x4a900, 2), (const, 0x7, 8) | — | — |
| stmt_384 | StmtNode | store | 0x4b4324 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4b4324 | 193 |
| expr_387 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x131, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b4324 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x131, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4b4324 | 195 |
| expr_391 | ExprNode | (unique, 0x10000497, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4b4324 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000497, 8), (const, 0x26, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4b4328 | 197 |
| expr_395 | ExprNode | (register, 0x4060, 8) (register, 0x4068, 8), (const, 0x1f8, 8) | — | — |
| stmt_396 | StmtNode | load | 0x4b4330 | 198 |
| expr_397 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4b4330 | 199 |
| expr_399 | ExprNode | (unique, 0x1000022f, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4b4330 | 200 |
| expr_401 | ExprNode | (unique, 0x10000897, 8) (unique, 0x1000022f, 8), (const, 0x1248, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4b4330 | 201 |
| expr_403 | ExprNode | (unique, 0x10000d8c, 8) (unique, 0x10000d84, 8), (register, 0x4060, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4b4330 | 202 |
| expr_405 | ExprNode | (unique, 0x10000d84, 8) (unique, 0x10000897, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4b4330 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000d8c, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4b4334 | 204 |
| expr_409 | ExprNode | (register, 0x4068, 8) (register, 0x4058, 8), (const, 0x3ff, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4b433c | 205 |
| expr_411 | ExprNode | (register, 0x5120, 4) (const, 0xbf800000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4b4340 | 206 |
| expr_413 | ExprNode | (unique, 0x51700, 8) (register, 0x4068, 8), (const, 0xe, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4b4340 | 207 |
| expr_415 | ExprNode | (register, 0x4058, 8) (register, 0x4060, 8), (unique, 0x51700, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4b4344 | 208 |
| expr_417 | ExprNode | (unique, 0x10000d94, 8) (register, 0x4058, 8), (const, 0xb, 8) | — | — |
| stmt_418 | StmtNode | load | 0x4b4344 | 209 |
| expr_419 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4b4344 | 210 |
| expr_421 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000d94, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4b4348 | 211 |
| expr_423 | ExprNode | (unique, 0x100001a8, 2) (unique, 0x4d600, 2), (const, 0x3, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4b4348 | 212 |
| expr_425 | ExprNode | (register, 0x4058, 4) (unique, 0x10000201, 2) | — | — |
| stmt_426 | StmtNode | branch | 0x4b434c | 213 |
| expr_427 | ExprNode | None (ram, 0x4b448c, 1) | — | — |
| stmt_428 | StmtNode | load | 0x4b4350 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4b4350 | 215 |
| expr_431 | ExprNode | (unique, 0x100004af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4b4350 | 216 |
| expr_433 | ExprNode | (unique, 0x10000a37, 8) (unique, 0x100004af, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4b4350 | 217 |
| expr_435 | ExprNode | (unique, 0x10000c57, 8) (unique, 0x10000a37, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4b4350 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000c57, 8), (const, 0x18, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4b4354 | 219 |
| expr_439 | ExprNode | (unique, 0x100004bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4b4354 | 220 |
| expr_441 | ExprNode | (unique, 0x10000a47, 8) (unique, 0x100004bf, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4b4354 | 221 |
| expr_443 | ExprNode | (unique, 0x10000c67, 8) (unique, 0x10000a47, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4b4354 | 222 |
| expr_445 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000c67, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4b4358 | 223 |
| expr_447 | ExprNode | (unique, 0x100004cf, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4b4358 | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004cf, 8), (const, 0x4b, 8) | — | — |
| stmt_450 | StmtNode | load | 0x4b435c | 225 |
| expr_451 | ExprNode | (unique, 0x100000d8, 4) (const, 0x1b1, 4), (unique, 0x10000a5f, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4b435c | 226 |
| expr_453 | ExprNode | (unique, 0x100004df, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b420c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4b420c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x59e, 8) | inferred |
| 2 | 0x4b4210 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4b4210 | if ((unique, 0x31500, 1)) goto (ram, 0x4b4218, 1) |  | (ram, 0x4b4218, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4b4210 | (register, 0x4000, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4000, 4) | (unique, 0x4a500, 2) | inferred |
| 5 | 0x4b4214 | (ram, 0x31cb20, 8)((register, 0x4000, 4)) |  | (ram, 0x31cb20, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x4b4214 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x33, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x33, 4) | inferred |
| 7 | 0x4b4214 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 8 | 0x4b4218 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x4b4218 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 10 | 0x4b4218 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 11 | 0x4b4218 | (unique, 0x100002c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002c7, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 12 | 0x4b4218 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x88, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002c7, 8), (const, 0x88, 8) | inferred |
| 13 | 0x4b421c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x4b421c | (unique, 0x100002d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 15 | 0x4b421c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d7, 8), (const, 0x4, 8) | inferred |
| 16 | 0x4b4220 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 17 | 0x4b4228 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 18 | 0x4b4228 | if ((unique, 0x2400, 1)) goto (ram, 0x4b4350, 1) |  | (ram, 0x4b4350, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x4b4228 | (unique, 0x10000d48, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000d48, 4) | (unique, 0x48f00, 4) | inferred |
| 20 | 0x4b4234 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000095f, 8) | exact |
| 21 | 0x4b4234 | (unique, 0x1000012c, 4) = phi((unique, 0x10000d44, 4), (unique, 0x10000d48, 4)) | (unique, 0x1000012c, 4) | (unique, 0x10000d44, 4), (unique, 0x10000d48, 4) | inferred |
| 22 | 0x4b4234 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 23 | 0x4b4234 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 24 | 0x4b4234 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 25 | 0x4b4234 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 26 | 0x4b4234 | (unique, 0x1000095f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000095f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4b4234 | (register, 0x40b0, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x68, 8)) | (register, 0x40b0, 8) | (unique, 0x100002f7, 8), (const, 0x68, 8) | inferred |
| 28 | 0x4b4238 | *((unique, 0x1000096f, 8)) = (unique, 0x1000012c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000096f, 8), (unique, 0x1000012c, 4) | exact |
| 29 | 0x4b4238 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x59, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x59, 4) | inferred |
| 30 | 0x4b4238 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 31 | 0x4b4238 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 32 | 0x4b4238 | (unique, 0x1000096f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000096f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4b4240 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 34 | 0x4b4240 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x5c, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x5c, 4) | inferred |
| 35 | 0x4b4240 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 36 | 0x4b4240 | (unique, 0x1000030f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 37 | 0x4b4240 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030f, 8), (const, 0x8, 8) | inferred |
| 38 | 0x4b4244 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 39 | 0x4b4248 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 40 | 0x4b4248 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x61, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x61, 4) | inferred |
| 41 | 0x4b4248 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x61, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x61, 4) | inferred |
| 42 | 0x4b4248 | (unique, 0x1000031f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000031f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 43 | 0x4b4248 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031f, 8), (const, 0x4, 8) | inferred |
| 44 | 0x4b424c | (ram, 0x325ca0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325ca0, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x4b424c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x63, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x63, 4) | inferred |
| 46 | 0x4b424c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 47 | 0x4b4250 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x4b4250 | (unique, 0x1000032f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000032f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 49 | 0x4b4250 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032f, 8), (const, 0xc, 8) | inferred |
| 50 | 0x4b4254 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x4b4254 | (unique, 0x1000033f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 52 | 0x4b4254 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033f, 8), (const, 0x10, 8) | inferred |
| 53 | 0x4b425c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000035f, 8) | exact |
| 54 | 0x4b425c | (unique, 0x1000034f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000034f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 55 | 0x4b425c | (unique, 0x1000035f, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4b425c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000034f, 8), (const, 0x14, 8) | inferred |
| 57 | 0x4b4260 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000377, 8) | exact |
| 58 | 0x4b4260 | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 59 | 0x4b4260 | (unique, 0x10000367, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000367, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 60 | 0x4b4260 | (unique, 0x10000377, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4b4260 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000367, 8), (const, 0x16, 8) | inferred |
| 62 | 0x4b4264 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x4b4264 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000037f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 64 | 0x4b4264 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037f, 8), (const, 0x25, 8) | inferred |
| 65 | 0x4b4268 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x4b4268 | (unique, 0x1000038f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000038f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 67 | 0x4b4268 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038f, 8), (const, 0x26, 8) | inferred |
| 68 | 0x4b426c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x4b426c | (unique, 0x1000039f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 70 | 0x4b426c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000039f, 8), (const, 0x28, 8) | inferred |
| 71 | 0x4b4270 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100009bf, 8) | exact |
| 72 | 0x4b4270 | (register, 0x4080, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4080, 8) | (unique, 0x4a500, 2) | inferred |
| 73 | 0x4b4270 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 74 | 0x4b4270 | (unique, 0x100003b7, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4b4270 | (unique, 0x100009bf, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x100009bf, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4b4278 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003c7, 8) | exact |
| 77 | 0x4b4278 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 78 | 0x4b4278 | (unique, 0x100003c7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4b427c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 80 | 0x4b4280 | *((unique, 0x100003df, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x100003df, 8), (unique, 0x4a500, 2) | exact |
| 81 | 0x4b4280 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x8b, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x8b, 4) | inferred |
| 82 | 0x4b4280 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 83 | 0x4b4280 | (unique, 0x100003cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003cf, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 84 | 0x4b4280 | (unique, 0x100003df, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4b4280 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003cf, 8), (const, 0x18, 8) | inferred |
| 86 | 0x4b4284 | *((unique, 0x100003f7, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x100003f7, 8), (unique, 0x4a500, 2) | exact |
| 87 | 0x4b4284 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x8e, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x8e, 4) | inferred |
| 88 | 0x4b4284 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 89 | 0x4b4284 | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 90 | 0x4b4284 | (unique, 0x100003f7, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4b4284 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003e7, 8), (const, 0x14, 8) | inferred |
| 92 | 0x4b4288 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 93 | 0x4b4288 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x91, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x91, 4) | inferred |
| 94 | 0x4b4288 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x91, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x91, 4) | inferred |
| 95 | 0x4b4288 | (unique, 0x100003ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003ff, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 96 | 0x4b4288 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ff, 8), (const, 0x24, 8) | inferred |
| 97 | 0x4b428c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 98 | 0x4b428c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x94, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x94, 4) | inferred |
| 99 | 0x4b428c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 100 | 0x4b428c | (unique, 0x1000040f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000040f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 101 | 0x4b428c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040f, 8), (const, 0x25, 8) | inferred |
| 102 | 0x4b4290 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 103 | 0x4b4290 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x97, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x97, 4) | inferred |
| 104 | 0x4b4290 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 105 | 0x4b4290 | (unique, 0x1000041f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000041f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 106 | 0x4b4290 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041f, 8), (const, 0x27, 8) | inferred |
| 107 | 0x4b4294 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 108 | 0x4b4294 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 109 | 0x4b4298 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 110 | 0x4b4298 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xa4, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xa4, 4) | inferred |
| 111 | 0x4b4298 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa4, 4) | inferred |
| 112 | 0x4b4298 | (unique, 0x1000042f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000042f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 113 | 0x4b4298 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042f, 8), (const, 0xc, 8) | inferred |
| 114 | 0x4b429c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x4b429c | (unique, 0x1000020f, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000020f, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 116 | 0x4b429c | (unique, 0x1000084f, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x1008, 8)) | (unique, 0x1000084f, 8) | (unique, 0x1000020f, 8), (const, 0x1008, 8) | inferred |
| 117 | 0x4b429c | (unique, 0xc200, 8) = ptradd((unique, 0x1000084f, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000084f, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 118 | 0x4b42a4 | (register, 0x4078, 8) = int_zext((unique, 0x10000130, 4)) | (register, 0x4078, 8) | (unique, 0x10000130, 4) | inferred |
| 119 | 0x4b42a4 | (unique, 0x10000130, 4) = int_right((unique, 0x10000d74, 4), (const, 0x10, 8)) | (unique, 0x10000130, 4) | (unique, 0x10000d74, 4), (const, 0x10, 8) | inferred |
| 120 | 0x4b42a4 | (unique, 0x10000d74, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000d74, 4) | (unique, 0x48f00, 4) | inferred |
| 121 | 0x4b42b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000457, 8) | exact |
| 122 | 0x4b42b0 | (unique, 0x10000447, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000447, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 123 | 0x4b42b0 | (unique, 0x10000457, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4b42b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000447, 8), (const, 0x4, 8) | inferred |
| 125 | 0x4b42b4 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x4b42b4 | (unique, 0x1000029f, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000029f, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 127 | 0x4b42b4 | (unique, 0x10000867, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x1488, 8)) | (unique, 0x10000867, 8) | (unique, 0x1000029f, 8), (const, 0x1488, 8) | inferred |
| 128 | 0x4b42b4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000867, 8), (register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000867, 8), (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 129 | 0x4b42b8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 130 | 0x4b42b8 | (register, 0x4078, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4078, 8) | (unique, 0x4c100, 2) | inferred |
| 131 | 0x4b42b8 | (unique, 0x10000c07, 8) = ptradd((register, 0x4060, 8), (register, 0x4078, 8), (const, 0x28, 8)) | (unique, 0x10000c07, 8) | (register, 0x4060, 8), (register, 0x4078, 8), (const, 0x28, 8) | inferred |
| 132 | 0x4b42b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000c07, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000c07, 8), (const, 0x18, 8) | inferred |
| 133 | 0x4b42bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 134 | 0x4b42bc | (unique, 0x10000467, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000467, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 135 | 0x4b42bc | (unique, 0x10000a0f, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x4, 8)) | (unique, 0x10000a0f, 8) | (unique, 0x10000467, 8), (const, 0x4, 8) | inferred |
| 136 | 0x4b42bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a0f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a0f, 8), (const, 0x2, 8) | inferred |
| 137 | 0x4b42c0 | (register, 0x4080, 2) = copy((const, 0x0, 2)) | (register, 0x4080, 2) | (const, 0x0, 2) | inferred |
| 138 | 0x4b42c4 | branch((ram, 0x4b42cc, 1)) |  | (ram, 0x4b42cc, 1) | inferred |
| 139 | 0x4b42c8 | (unique, 0x22f00, 2) = (register, 0x4080, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4080, 2), (const, 0x1, 2) | exact |
| 140 | 0x4b42cc | (unique, 0xb500, 8) = int_sext((register, 0x4080, 2)) | (unique, 0xb500, 8) | (register, 0x4080, 2) | inferred |
| 141 | 0x4b42cc | (unique, 0x22800, 8) = (register, 0x4078, 8) + (unique, 0xb500, 8) | (unique, 0x22800, 8) | (register, 0x4078, 8), (unique, 0xb500, 8) | exact |
| 142 | 0x4b42cc | (register, 0x4080, 2) = phi((register, 0x4080, 2), (unique, 0x22f00, 2)) | (register, 0x4080, 2) | (register, 0x4080, 2), (unique, 0x22f00, 2) | inferred |
| 143 | 0x4b42d4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000c27, 8) | exact |
| 144 | 0x4b42d4 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 145 | 0x4b42d4 | (unique, 0x10000c27, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000c27, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4b42d8 | (register, 0x108, 1) = int_equal((register, 0x4090, 4), (register, 0x4068, 4)) | (register, 0x108, 1) | (register, 0x4090, 4), (register, 0x4068, 4) | inferred |
| 147 | 0x4b42d8 | (register, 0x4068, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4068, 4) | (unique, 0x4a500, 2) | inferred |
| 148 | 0x4b42d8 | (register, 0x4090, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4090, 4) | (unique, 0x4a900, 2) | inferred |
| 149 | 0x4b42dc | if ((register, 0x108, 1)) goto (ram, 0x4b42c8, 1) |  | (ram, 0x4b42c8, 1), (register, 0x108, 1) | inferred |
| 150 | 0x4b42e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 151 | 0x4b42e4 | (unique, 0x10000c37, 8) = ptradd((register, 0x4070, 8), (unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x10000c37, 8) | (register, 0x4070, 8), (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 152 | 0x4b42e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000c37, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000c37, 8), (const, 0x2, 8) | inferred |
| 153 | 0x4b42e8 | (register, 0x108, 1) = int_equal((register, 0x4090, 4), (register, 0x4060, 4)) | (register, 0x108, 1) | (register, 0x4090, 4), (register, 0x4060, 4) | inferred |
| 154 | 0x4b42e8 | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 155 | 0x4b42e8 | (register, 0x4090, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4090, 4) | (unique, 0x4a500, 2) | inferred |
| 156 | 0x4b42ec | if ((register, 0x108, 1)) goto (ram, 0x4b42c8, 1) |  | (ram, 0x4b42c8, 1), (register, 0x108, 1) | inferred |
| 157 | 0x4b42f0 | (unique, 0x24300, 4) = int_and((unique, 0x10000d78, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000d78, 4), (const, 0xffff, 4) | inferred |
| 158 | 0x4b42f0 | (unique, 0x10000d78, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000d78, 4) | (unique, 0x48f00, 4) | inferred |
| 159 | 0x4b42f4 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 160 | 0x4b42f8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x4b42f8 | (unique, 0x100002af, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100002af, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 162 | 0x4b42f8 | (unique, 0x1000087f, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x1b48, 8)) | (unique, 0x1000087f, 8) | (unique, 0x100002af, 8), (const, 0x1b48, 8) | inferred |
| 163 | 0x4b42f8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000087f, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000087f, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 164 | 0x4b42fc | (unique, 0x9700, 4) = int_and((unique, 0x10000d7c, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x10000d7c, 4), (const, 0xffff, 4) | inferred |
| 165 | 0x4b42fc | (register, 0x105, 1) = int_lessequal((unique, 0x9700, 4), (register, 0x4068, 4)) | (register, 0x105, 1) | (unique, 0x9700, 4), (register, 0x4068, 4) | inferred |
| 166 | 0x4b42fc | (register, 0x108, 1) = int_notequal((register, 0x4068, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (unique, 0x9700, 4) | inferred |
| 167 | 0x4b42fc | (register, 0x4068, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4068, 4) | (unique, 0x4a500, 2) | inferred |
| 168 | 0x4b42fc | (unique, 0x10000d7c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000d7c, 4) | (unique, 0x48f00, 4) | inferred |
| 169 | 0x4b4300 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000c4f, 8) | exact |
| 170 | 0x4b4300 | (register, 0x4058, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4058, 8) | (unique, 0x4a900, 2) | inferred |
| 171 | 0x4b4300 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0x22800, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0x22800, 8), (const, 0x2, 8) | inferred |
| 172 | 0x4b4300 | (unique, 0x10000c4f, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000c4f, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4b4304 | *((unique, 0x1000048f, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0x1000048f, 8), (unique, 0x4a900, 2) | exact |
| 174 | 0x4b4304 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x117, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x117, 4) | inferred |
| 175 | 0x4b4304 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x117, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x117, 4) | inferred |
| 176 | 0x4b4304 | (unique, 0x1000047f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000047f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 177 | 0x4b4304 | (unique, 0x1000048f, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4b4304 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000047f, 8), (const, 0x16, 8) | inferred |
| 179 | 0x4b4308 | (unique, 0x1d00, 1) = bool_and((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x1d00, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 180 | 0x4b4308 | if ((unique, 0x1d00, 1)) goto (ram, 0x4b431c, 1) |  | (ram, 0x4b431c, 1), (unique, 0x1d00, 1) | inferred |
| 181 | 0x4b430c | if ((unique, 0x100001ee, 1)) goto (ram, 0x4b4460, 1) |  | (ram, 0x4b4460, 1), (unique, 0x100001ee, 1) | inferred |
| 182 | 0x4b430c | (unique, 0x100001ee, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x100001ee, 1) | (register, 0x108, 1) | inferred |
| 183 | 0x4b4310 | (unique, 0x50c00, 4) = int_right((unique, 0x10000d80, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000d80, 4), (const, 0x10, 4) | inferred |
| 184 | 0x4b4310 | (unique, 0x10000d80, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000d80, 4) | (unique, 0x48f00, 4) | inferred |
| 185 | 0x4b4314 | (register, 0x105, 1) = int_lessequal((unique, 0x50c00, 4), (register, 0x4060, 4)) | (register, 0x105, 1) | (unique, 0x50c00, 4), (register, 0x4060, 4) | inferred |
| 186 | 0x4b4314 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (unique, 0x50c00, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x50c00, 4) | inferred |
| 187 | 0x4b4314 | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 188 | 0x4b4318 | if ((unique, 0x100001ef, 1)) goto (ram, 0x4b4460, 1) |  | (ram, 0x4b4460, 1), (unique, 0x100001ef, 1) | inferred |
| 189 | 0x4b4318 | (unique, 0x100001ef, 1) = bool_and((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x100001ef, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 190 | 0x4b4320 | (register, 0x4068, 8) = int_zext((unique, 0x10000144, 2)) | (register, 0x4068, 8) | (unique, 0x10000144, 2) | inferred |
| 191 | 0x4b4320 | (unique, 0x10000144, 2) = int_right((unique, 0x4a900, 2), (const, 0x7, 8)) | (unique, 0x10000144, 2) | (unique, 0x4a900, 2), (const, 0x7, 8) | inferred |
| 192 | 0x4b4324 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 193 | 0x4b4324 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x131, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x131, 4) | inferred |
| 194 | 0x4b4324 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x131, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x131, 4) | inferred |
| 195 | 0x4b4324 | (unique, 0x10000497, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000497, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 196 | 0x4b4324 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000497, 8), (const, 0x26, 8) | inferred |
| 197 | 0x4b4328 | (register, 0x4060, 8) = int_and((register, 0x4068, 8), (const, 0x1f8, 8)) | (register, 0x4060, 8) | (register, 0x4068, 8), (const, 0x1f8, 8) | inferred |
| 198 | 0x4b4330 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x4b4330 | (unique, 0x1000022f, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000022f, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 200 | 0x4b4330 | (unique, 0x10000897, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x1248, 8)) | (unique, 0x10000897, 8) | (unique, 0x1000022f, 8), (const, 0x1248, 8) | inferred |
| 201 | 0x4b4330 | (unique, 0x10000d8c, 8) = (unique, 0x10000d84, 8) + (register, 0x4060, 8) | (unique, 0x10000d8c, 8) | (unique, 0x10000d84, 8), (register, 0x4060, 8) | exact |
| 202 | 0x4b4330 | (unique, 0x10000d84, 8) = cast((unique, 0x10000897, 8)) | (unique, 0x10000d84, 8) | (unique, 0x10000897, 8) | inferred |
| 203 | 0x4b4330 | (unique, 0xc200, 8) = cast((unique, 0x10000d8c, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d8c, 8) | inferred |
| 204 | 0x4b4334 | (register, 0x4068, 8) = int_and((register, 0x4058, 8), (const, 0x3ff, 8)) | (register, 0x4068, 8) | (register, 0x4058, 8), (const, 0x3ff, 8) | inferred |
| 205 | 0x4b433c | (register, 0x5120, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5120, 4) | (const, 0xbf800000, 4) | inferred |
| 206 | 0x4b4340 | (unique, 0x51700, 8) = int_mult((register, 0x4068, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4068, 8), (const, 0xe, 8) | inferred |
| 207 | 0x4b4340 | (register, 0x4058, 8) = (register, 0x4060, 8) + (unique, 0x51700, 8) | (register, 0x4058, 8) | (register, 0x4060, 8), (unique, 0x51700, 8) | exact |
| 208 | 0x4b4344 | (unique, 0x10000d94, 8) = (register, 0x4058, 8) + (const, 0xb, 8) | (unique, 0x10000d94, 8) | (register, 0x4058, 8), (const, 0xb, 8) | exact |
| 209 | 0x4b4344 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 210 | 0x4b4344 | (unique, 0xcb00, 8) = cast((unique, 0x10000d94, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000d94, 8) | inferred |
| 211 | 0x4b4348 | (unique, 0x100001a8, 2) = int_right((unique, 0x4d600, 2), (const, 0x3, 4)) | (unique, 0x100001a8, 2) | (unique, 0x4d600, 2), (const, 0x3, 4) | inferred |
| 212 | 0x4b4348 | (register, 0x4058, 4) = int_zext((unique, 0x10000201, 2)) | (register, 0x4058, 4) | (unique, 0x10000201, 2) | inferred |
| 213 | 0x4b434c | branch((ram, 0x4b448c, 1)) |  | (ram, 0x4b448c, 1) | inferred |
| 214 | 0x4b4350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x4b4350 | (unique, 0x100004af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x4b4350 | (unique, 0x10000a37, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x0, 8)) | (unique, 0x10000a37, 8) | (unique, 0x100004af, 8), (const, 0x0, 8) | inferred |
| 217 | 0x4b4350 | (unique, 0x10000c57, 8) = ptrsub((unique, 0x10000a37, 8), (const, 0x0, 8)) | (unique, 0x10000c57, 8) | (unique, 0x10000a37, 8), (const, 0x0, 8) | inferred |
| 218 | 0x4b4350 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c57, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c57, 8), (const, 0x18, 8) | inferred |
| 219 | 0x4b4354 | (unique, 0x100004bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x4b4354 | (unique, 0x10000a47, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x0, 8)) | (unique, 0x10000a47, 8) | (unique, 0x100004bf, 8), (const, 0x0, 8) | inferred |
| 221 | 0x4b4354 | (unique, 0x10000c67, 8) = ptrsub((unique, 0x10000a47, 8), (const, 0x0, 8)) | (unique, 0x10000c67, 8) | (unique, 0x10000a47, 8), (const, 0x0, 8) | inferred |
| 222 | 0x4b4354 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000c67, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c67, 8), (const, 0x8, 8) | inferred |
| 223 | 0x4b4358 | (unique, 0x100004cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004cf, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 224 | 0x4b4358 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x100004cf, 8), (const, 0x4b, 8) | inferred |
| 225 | 0x4b435c | (unique, 0x100000d8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000d8, 4) | (const, 0x1b1, 4), (unique, 0x10000a5f, 8) | exact |
| 226 | 0x4b435c | (unique, 0x100004df, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004df, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 227 | 0x4b435c | (unique, 0x100004ef, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x4b435c | (unique, 0x10000a5f, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x0, 8)) | (unique, 0x10000a5f, 8) | (unique, 0x100004ef, 8), (const, 0x0, 8) | inferred |
| 229 | 0x4b435c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004df, 8), (const, 0x5c, 8) | inferred |
| 230 | 0x4b4360 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 231 | 0x4b4364 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 232 | 0x4b4368 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 233 | 0x4b4368 | (unique, 0x3b500, 8) = phi((unique, 0x10000d34, 8), (unique, 0x10000d3c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d34, 8), (unique, 0x10000d3c, 8) | inferred |
| 234 | 0x4b4368 | (unique, 0x10000d34, 8) = copy((unique, 0x10000d4f, 8)) | (unique, 0x10000d34, 8) | (unique, 0x10000d4f, 8) | inferred |
| 235 | 0x4b4368 | (unique, 0x10000d3c, 8) = copy((unique, 0x10000d57, 8)) | (unique, 0x10000d3c, 8) | (unique, 0x10000d57, 8) | inferred |
| 236 | 0x4b4368 | (unique, 0x10000d4f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d4f, 8) | (unique, 0x23700, 8) | inferred |
| 237 | 0x4b4368 | (unique, 0x10000d57, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d57, 8) | (unique, 0x23700, 8) | inferred |
| 238 | 0x4b4370 | (unique, 0x100001c5, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001c5, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 239 | 0x4b4378 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x4b4378 | (unique, 0x100004ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004ff, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 241 | 0x4b4378 | (unique, 0x10000a6f, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x5c, 8)) | (unique, 0x10000a6f, 8) | (unique, 0x100004ff, 8), (const, 0x5c, 8) | inferred |
| 242 | 0x4b4378 | (unique, 0x10000c77, 8) = ptrsub((unique, 0x10000a6f, 8), (const, 0x0, 8)) | (unique, 0x10000c77, 8) | (unique, 0x10000a6f, 8), (const, 0x0, 8) | inferred |
| 243 | 0x4b4378 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c77, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c77, 8), (const, 0x4, 8) | inferred |
| 244 | 0x4b437c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x4b437c | (unique, 0x1000050f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000050f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 246 | 0x4b437c | (unique, 0x10000a7f, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x5c, 8)) | (unique, 0x10000a7f, 8) | (unique, 0x1000050f, 8), (const, 0x5c, 8) | inferred |
| 247 | 0x4b437c | (unique, 0x10000c87, 8) = ptrsub((unique, 0x10000a7f, 8), (const, 0x0, 8)) | (unique, 0x10000c87, 8) | (unique, 0x10000a7f, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4b437c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c87, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c87, 8), (const, 0x8, 8) | inferred |
| 249 | 0x4b4380 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 250 | 0x4b4380 | (unique, 0x1000051f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x4b4380 | (unique, 0x10000a8f, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x0, 8)) | (unique, 0x10000a8f, 8) | (unique, 0x1000051f, 8), (const, 0x0, 8) | inferred |
| 252 | 0x4b4380 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a8f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a8f, 8), (const, 0x32, 8) | inferred |
| 253 | 0x4b4384 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000d5f, 8) | exact |
| 254 | 0x4b4384 | (unique, 0x10000d5f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d5f, 8) | (unique, 0x23700, 8) | inferred |
| 255 | 0x4b4390 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 256 | 0x4b43b4 | (unique, 0x1000052f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000052f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 257 | 0x4b43b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x88, 8)) | (unique, 0x23700, 8) | (unique, 0x1000052f, 8), (const, 0x88, 8) | inferred |
| 258 | 0x4b43b8 | (unique, 0x1000053f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000053f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 259 | 0x4b43b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (unique, 0x1000053f, 8), (const, 0x68, 8) | inferred |
| 260 | 0x4b43bc | (unique, 0x100001aa, 2) = int_right((unique, 0x4a500, 2), (const, 0x6, 4)) | (unique, 0x100001aa, 2) | (unique, 0x4a500, 2), (const, 0x6, 4) | inferred |
| 261 | 0x4b43bc | (unique, 0x100001e9, 1) = int_and((unique, 0x100001c2, 1), (const, 0x1, 1)) | (unique, 0x100001e9, 1) | (unique, 0x100001c2, 1), (const, 0x1, 1) | inferred |
| 262 | 0x4b43e0 | (unique, 0x100001c2, 1) = subpiece((unique, 0x100001aa, 2), (const, 0x0, 4)) | (unique, 0x100001c2, 1) | (unique, 0x100001aa, 2), (const, 0x0, 4) | inferred |
| 263 | 0x4b43e4 | (ram, 0x32c0c0, 8)((unique, 0x10000207, 8), (const, 0x0, 1), (unique, 0x10000d67, 12), (unique, 0x48f00, 4), (VARIABLE, 0x0, 12), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x8, 4), (const, 0x0, 8), (const, 0x497423fe, 4), (const, 0x0, 8), (const, 0x497423fe, 4), (unique, 0x10000d73, 1), (ram, 0xa8b688, 4), (register, 0x108, 1), (const, 0x0, 1)) |  | (ram, 0x32c0c0, 8), (unique, 0x10000207, 8), (const, 0x0, 1), (uniq... | inferred |
| 264 | 0x4b43e4 | (VARIABLE, 0x0, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x50a0, 4), (VARIABLE, 0x10, 8) | inferred |
| 265 | 0x4b43e4 | (VARIABLE, 0x10, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 266 | 0x4b43e4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x561, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x561, 4) | inferred |
| 267 | 0x4b43e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x561, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x561, 4) | inferred |
| 268 | 0x4b43e4 | (unique, 0x10000207, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000207, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 269 | 0x4b43e4 | (register, 0x5060, 4) = copy((unique, 0x100000d8, 4)) | (register, 0x5060, 4) | (unique, 0x100000d8, 4) | inferred |
| 270 | 0x4b43e4 | (unique, 0x10000d67, 12) = cast((unique, 0x100001c5, 12)) | (unique, 0x10000d67, 12) | (unique, 0x100001c5, 12) | inferred |
| 271 | 0x4b43e4 | (unique, 0x10000d73, 1) = cast((unique, 0x100001e9, 1)) | (unique, 0x10000d73, 1) | (unique, 0x100001e9, 1) | inferred |
| 272 | 0x4b43e8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 273 | 0x4b43e8 | (unique, 0x1000054f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000054f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 274 | 0x4b43e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x88, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000054f, 8), (const, 0x88, 8) | inferred |
| 275 | 0x4b43f0 | (unique, 0x2b00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x2, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (const, 0x2, 2) | inferred |
| 276 | 0x4b43f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b4458, 1) |  | (ram, 0x4b4458, 1), (unique, 0x2b00, 1) | inferred |
| 277 | 0x4b43f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000056f, 8) | exact |
| 278 | 0x4b43f4 | (unique, 0x1000055f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000055f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 279 | 0x4b43f4 | (unique, 0x1000056f, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000056f, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 280 | 0x4b43f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000055f, 8), (const, 0x4, 8) | inferred |
| 281 | 0x4b43f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000587, 8) | exact |
| 282 | 0x4b43f8 | (unique, 0x10000577, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000577, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 283 | 0x4b43f8 | (unique, 0x10000587, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 284 | 0x4b43f8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000577, 8), (const, 0x68, 8) | inferred |
| 285 | 0x4b43fc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 286 | 0x4b4400 | if ((register, 0x108, 1)) goto (ram, 0x4b4424, 1) |  | (ram, 0x4b4424, 1), (register, 0x108, 1) | inferred |
| 287 | 0x4b4404 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 288 | 0x4b4404 | (unique, 0x1000058f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000058f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 289 | 0x4b4404 | (unique, 0x10000ac7, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x4, 8)) | (unique, 0x10000ac7, 8) | (unique, 0x1000058f, 8), (const, 0x4, 8) | inferred |
| 290 | 0x4b4404 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000ac7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000ac7, 8), (const, 0x2, 8) | inferred |
| 291 | 0x4b4408 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 292 | 0x4b4408 | (unique, 0x1000059f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000059f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 293 | 0x4b4408 | (unique, 0x10000ad7, 8) = ptrsub((unique, 0x1000059f, 8), (const, 0x68, 8)) | (unique, 0x10000ad7, 8) | (unique, 0x1000059f, 8), (const, 0x68, 8) | inferred |
| 294 | 0x4b4408 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000ad7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000ad7, 8), (const, 0x2, 8) | inferred |
| 295 | 0x4b440c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 296 | 0x4b4410 | if ((register, 0x108, 1)) goto (ram, 0x4b442c, 1) |  | (ram, 0x4b442c, 1), (register, 0x108, 1) | inferred |
| 297 | 0x4b4418 | (ram, 0x325ca0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325ca0, 8), (unique, 0x23700, 8) | inferred |
| 298 | 0x4b4418 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x596, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x596, 4) | inferred |
| 299 | 0x4b4418 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x596, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x596, 4) | inferred |
| 300 | 0x4b441c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100005bf, 8) | exact |
| 301 | 0x4b441c | (unique, 0x100005af, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100005af, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 302 | 0x4b441c | (unique, 0x100005bf, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100005bf, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 303 | 0x4b441c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005af, 8), (const, 0x4, 8) | inferred |
| 304 | 0x4b4420 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100005d7, 8) | exact |
| 305 | 0x4b4420 | (unique, 0x100005c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100005c7, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 306 | 0x4b4420 | (unique, 0x100005d7, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4b4420 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005c7, 8), (const, 0x68, 8) | inferred |
| 308 | 0x4b4424 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 309 | 0x4b4424 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 310 | 0x4b4424 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 311 | 0x4b4424 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 312 | 0x4b4424 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 313 | 0x4b4428 | if ((register, 0x108, 1)) goto (ram, 0x4b4444, 1) |  | (ram, 0x4b4444, 1), (register, 0x108, 1) | inferred |
| 314 | 0x4b442c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 315 | 0x4b442c | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 316 | 0x4b442c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 317 | 0x4b442c | (unique, 0x100005df, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100005df, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 318 | 0x4b442c | (unique, 0x10000af7, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x4, 8)) | (unique, 0x10000af7, 8) | (unique, 0x100005df, 8), (const, 0x4, 8) | inferred |
| 319 | 0x4b442c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000af7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000af7, 8), (const, 0x2, 8) | inferred |
| 320 | 0x4b4430 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 321 | 0x4b4430 | (unique, 0x100005ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100005ef, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 322 | 0x4b4430 | (unique, 0x10000b07, 8) = ptrsub((unique, 0x100005ef, 8), (const, 0x68, 8)) | (unique, 0x10000b07, 8) | (unique, 0x100005ef, 8), (const, 0x68, 8) | inferred |
| 323 | 0x4b4430 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b07, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b07, 8), (const, 0x2, 8) | inferred |
| 324 | 0x4b4434 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 325 | 0x4b4438 | if ((register, 0x108, 1)) goto (ram, 0x4b4444, 1) |  | (ram, 0x4b4444, 1), (register, 0x108, 1) | inferred |
| 326 | 0x4b4440 | (ram, 0x325ca0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325ca0, 8), (unique, 0x23700, 8) | inferred |
| 327 | 0x4b4440 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x5bb, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x5bb, 4) | inferred |
| 328 | 0x4b4440 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5bb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5bb, 4) | inferred |
| 329 | 0x4b4444 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 330 | 0x4b4444 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 331 | 0x4b4444 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 332 | 0x4b444c | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 333 | 0x4b444c | if ((unique, 0x2400, 1)) goto (ram, 0x4b4458, 1) |  | (ram, 0x4b4458, 1), (unique, 0x2400, 1) | inferred |
| 334 | 0x4b4450 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 335 | 0x4b4450 | (unique, 0x100005ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100005ff, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 336 | 0x4b4450 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ff, 8), (const, 0x4, 8) | inferred |
| 337 | 0x4b4454 | branch((ram, 0x4b4234, 1)) |  | (ram, 0x4b4234, 1) | inferred |
| 338 | 0x4b4454 | (unique, 0x10000d44, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000d44, 4) | (unique, 0x48f00, 4) | inferred |
| 339 | 0x4b4464 | (register, 0x4068, 8) = int_zext((unique, 0x10000176, 2)) | (register, 0x4068, 8) | (unique, 0x10000176, 2) | inferred |
| 340 | 0x4b4464 | (unique, 0x10000176, 2) = int_right((unique, 0x4a900, 2), (const, 0x7, 8)) | (unique, 0x10000176, 2) | (unique, 0x4a900, 2), (const, 0x7, 8) | inferred |
| 341 | 0x4b4468 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 342 | 0x4b4468 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x4a9, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x4a9, 4) | inferred |
| 343 | 0x4b4468 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a9, 4) | inferred |
| 344 | 0x4b4468 | (unique, 0x1000060f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000060f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 345 | 0x4b4468 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000060f, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000060f, 8), (const, 0x26, 8) | inferred |
| 346 | 0x4b446c | (register, 0x4060, 8) = int_and((register, 0x4068, 8), (const, 0x1f8, 8)) | (register, 0x4060, 8) | (register, 0x4068, 8), (const, 0x1f8, 8) | inferred |
| 347 | 0x4b4474 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 348 | 0x4b4474 | (unique, 0x1000023f, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000023f, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 349 | 0x4b4474 | (unique, 0x100008af, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x1248, 8)) | (unique, 0x100008af, 8) | (unique, 0x1000023f, 8), (const, 0x1248, 8) | inferred |
| 350 | 0x4b4474 | (unique, 0x10000da4, 8) = (unique, 0x10000d9c, 8) + (register, 0x4060, 8) | (unique, 0x10000da4, 8) | (unique, 0x10000d9c, 8), (register, 0x4060, 8) | exact |
| 351 | 0x4b4474 | (unique, 0x10000d9c, 8) = cast((unique, 0x100008af, 8)) | (unique, 0x10000d9c, 8) | (unique, 0x100008af, 8) | inferred |
| 352 | 0x4b4474 | (unique, 0xc200, 8) = cast((unique, 0x10000da4, 8)) | (unique, 0xc200, 8) | (unique, 0x10000da4, 8) | inferred |
| 353 | 0x4b4478 | (register, 0x4068, 8) = int_and((register, 0x4058, 8), (const, 0x3ff, 8)) | (register, 0x4068, 8) | (register, 0x4058, 8), (const, 0x3ff, 8) | inferred |
| 354 | 0x4b4480 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 355 | 0x4b4484 | (unique, 0x51700, 8) = int_mult((register, 0x4068, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4068, 8), (const, 0xe, 8) | inferred |
| 356 | 0x4b4484 | (register, 0x4058, 8) = (register, 0x4060, 8) + (unique, 0x51700, 8) | (register, 0x4058, 8) | (register, 0x4060, 8), (unique, 0x51700, 8) | exact |
| 357 | 0x4b4488 | (unique, 0x10000dac, 8) = (register, 0x4058, 8) + (const, 0xb, 8) | (unique, 0x10000dac, 8) | (register, 0x4058, 8), (const, 0xb, 8) | exact |
| 358 | 0x4b4488 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 359 | 0x4b4488 | (unique, 0xcb00, 8) = cast((unique, 0x10000dac, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000dac, 8) | inferred |
| 360 | 0x4b448c | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 361 | 0x4b448c | (register, 0x4068, 8) = int_and((register, 0x4058, 8), (const, 0x3ff, 8)) | (register, 0x4068, 8) | (register, 0x4058, 8), (const, 0x3ff, 8) | inferred |
| 362 | 0x4b448c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 363 | 0x4b448c | (unique, 0x10000201, 2) = phi((unique, 0x100001a8, 2), (unique, 0x4d600, 2)) | (unique, 0x10000201, 2) | (unique, 0x100001a8, 2), (unique, 0x4d600, 2) | inferred |
| 364 | 0x4b448c | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 365 | 0x4b448c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 366 | 0x4b4498 | (unique, 0x51700, 8) = int_mult((register, 0x4068, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4068, 8), (const, 0xe, 8) | inferred |
| 367 | 0x4b4498 | (unique, 0x10000db4, 8) = (register, 0x4060, 8) + (unique, 0x51700, 8) | (unique, 0x10000db4, 8) | (register, 0x4060, 8), (unique, 0x51700, 8) | exact |
| 368 | 0x4b4498 | (register, 0x4060, 8) = cast((unique, 0x10000db4, 8)) | (register, 0x4060, 8) | (unique, 0x10000db4, 8) | inferred |
| 369 | 0x4b449c | (unique, 0x10000d0c, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000d0c, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 370 | 0x4b449c | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 371 | 0x4b449c | (unique, 0x4ab00, 1) = subpiece((unique, 0x10000d0c, 2), (const, 0x0, 4)) | (unique, 0x4ab00, 1) | (unique, 0x10000d0c, 2), (const, 0x0, 4) | inferred |
| 372 | 0x4b44a0 | (register, 0x4070, 8) = int_zext((unique, 0x10000178, 2)) | (register, 0x4070, 8) | (unique, 0x10000178, 2) | inferred |
| 373 | 0x4b44a0 | (unique, 0x10000178, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x10000178, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 374 | 0x4b44a4 | (unique, 0x7c200, 4) = int_sext((unique, 0x4a100, 1)) | (unique, 0x7c200, 4) | (unique, 0x4a100, 1) | inferred |
| 375 | 0x4b44a8 | (register, 0x5140, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x5140, 4) | (unique, 0x7c200, 4) | inferred |
| 376 | 0x4b44b0 | (register, 0x4070, 8) = int_and((register, 0x4070, 8), (const, 0x1f8, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x1f8, 8) | inferred |
| 377 | 0x4b44bc | (register, 0x5020, 4) = int2float((register, 0x4068, 4)) | (register, 0x5020, 4) | (register, 0x4068, 4) | inferred |
| 378 | 0x4b44bc | (register, 0x4068, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4068, 4) | (unique, 0x4ab00, 1) | inferred |
| 379 | 0x4b44c0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 380 | 0x4b44c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 381 | 0x4b44c4 | (unique, 0x1000024f, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000024f, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 382 | 0x4b44c4 | (unique, 0x100008c7, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x1248, 8)) | (unique, 0x100008c7, 8) | (unique, 0x1000024f, 8), (const, 0x1248, 8) | inferred |
| 383 | 0x4b44c4 | (unique, 0x10000dc4, 8) = (unique, 0x10000dbc, 8) + (register, 0x4070, 8) | (unique, 0x10000dc4, 8) | (unique, 0x10000dbc, 8), (register, 0x4070, 8) | exact |
| 384 | 0x4b44c4 | (unique, 0x10000dbc, 8) = cast((unique, 0x100008c7, 8)) | (unique, 0x10000dbc, 8) | (unique, 0x100008c7, 8) | inferred |
| 385 | 0x4b44c4 | (unique, 0xc200, 8) = cast((unique, 0x10000dc4, 8)) | (unique, 0xc200, 8) | (unique, 0x10000dc4, 8) | inferred |
| 386 | 0x4b44c8 | (unique, 0x10000dd4, 8) = (unique, 0x10000dcc, 8) + (const, 0x9, 8) | (unique, 0x10000dd4, 8) | (unique, 0x10000dcc, 8), (const, 0x9, 8) | exact |
| 387 | 0x4b44c8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 388 | 0x4b44c8 | (unique, 0x10000dcc, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000dcc, 8) | (register, 0x4060, 8) | inferred |
| 389 | 0x4b44c8 | (unique, 0xbc00, 8) = cast((unique, 0x10000dd4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000dd4, 8) | inferred |
| 390 | 0x4b44cc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 391 | 0x4b44cc | (unique, 0xbe00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 392 | 0x4b44d0 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x3ff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x3ff, 8) | inferred |
| 393 | 0x4b44d4 | (register, 0x4068, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4068, 4) | (unique, 0x4bb00, 2) | inferred |
| 394 | 0x4b44d8 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0xe, 8) | inferred |
| 395 | 0x4b44d8 | (unique, 0x10000ddc, 8) = (register, 0x4048, 8) + (unique, 0x51700, 8) | (unique, 0x10000ddc, 8) | (register, 0x4048, 8), (unique, 0x51700, 8) | exact |
| 396 | 0x4b44d8 | (register, 0x4048, 8) = cast((unique, 0x10000ddc, 8)) | (register, 0x4048, 8) | (unique, 0x10000ddc, 8) | inferred |
| 397 | 0x4b44dc | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 398 | 0x4b44e0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 399 | 0x4b44e4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 400 | 0x4b44e4 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 401 | 0x4b44e8 | (unique, 0x10000d0e, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000d0e, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 402 | 0x4b44e8 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 403 | 0x4b44e8 | (unique, 0x4ab00, 1) = subpiece((unique, 0x10000d0e, 2), (const, 0x0, 4)) | (unique, 0x4ab00, 1) | (unique, 0x10000d0e, 2), (const, 0x0, 4) | inferred |
| 404 | 0x4b44ec | (unique, 0x10000dec, 8) = (unique, 0x10000de4, 8) + (const, 0x9, 8) | (unique, 0x10000dec, 8) | (unique, 0x10000de4, 8), (const, 0x9, 8) | exact |
| 405 | 0x4b44ec | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 406 | 0x4b44ec | (unique, 0x10000de4, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000de4, 8) | (register, 0x4048, 8) | inferred |
| 407 | 0x4b44ec | (unique, 0xbc00, 8) = cast((unique, 0x10000dec, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000dec, 8) | inferred |
| 408 | 0x4b44f0 | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 409 | 0x4b44f4 | (register, 0x4068, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4068, 4) | (unique, 0x4bb00, 2) | inferred |
| 410 | 0x4b44f4 | (register, 0x50a0, 8) = piece((register, 0x4068, 4), (register, 0x4060, 4)) | (register, 0x50a0, 8) | (register, 0x4068, 4), (register, 0x4060, 4) | inferred |
| 411 | 0x4b44fc | (register, 0x50a0, 8) = (const, 0xc8, 4)((register, 0x50a0, 8), (const, 0x4, 1)) | (register, 0x50a0, 8) | (const, 0xc8, 4), (register, 0x50a0, 8), (const, 0x4, 1) | inferred |
| 412 | 0x4b4500 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e000000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3e000000, 4) | inferred |
| 413 | 0x4b4500 | (register, 0x50a4, 4) = float_mult((register, 0x50a4, 4), (const, 0x3e000000, 4)) | (register, 0x50a4, 4) | (register, 0x50a4, 4), (const, 0x3e000000, 4) | inferred |
| 414 | 0x4b4500 | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 415 | 0x4b4500 | (register, 0x50a4, 4) = subpiece((unique, 0x10000d10, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x10000d10, 8), (const, 0x0, 4) | inferred |
| 416 | 0x4b4500 | (unique, 0x10000d10, 8) = int_right((unique, 0x10000df4, 8), (const, 0x20, 4)) | (unique, 0x10000d10, 8) | (unique, 0x10000df4, 8), (const, 0x20, 4) | inferred |
| 417 | 0x4b4500 | (unique, 0x10000df4, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000df4, 8) | (register, 0x50a0, 8) | inferred |
| 418 | 0x4b4504 | (register, 0x51a0, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (register, 0x51a0, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 419 | 0x4b4508 | (register, 0x5020, 8) = (const, 0xc8, 4)((unique, 0x10000110, 8), (const, 0x4, 1)) | (register, 0x5020, 8) | (const, 0xc8, 4), (unique, 0x10000110, 8), (const, 0x4, 1) | inferred |
| 420 | 0x4b4508 | (unique, 0x10000110, 8) = piece((register, 0x4060, 4), (register, 0x4068, 4)) | (unique, 0x10000110, 8) | (register, 0x4060, 4), (register, 0x4068, 4) | inferred |
| 421 | 0x4b450c | (register, 0x50a0, 4) = float_neg((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 422 | 0x4b450c | (register, 0x50a4, 4) = float_neg((register, 0x50a4, 4)) | (register, 0x50a4, 4) | (register, 0x50a4, 4) | inferred |
| 423 | 0x4b4510 | (register, 0x4800, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 424 | 0x4b4510 | (register, 0x4804, 4) = float_mult((register, 0x5024, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5024, 4), (const, 0x3e000000, 4) | inferred |
| 425 | 0x4b4510 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x4800, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x4800, 4) | inferred |
| 426 | 0x4b4510 | (register, 0x50a4, 4) = float_add((register, 0x50a4, 4), (register, 0x4804, 4)) | (register, 0x50a4, 4) | (register, 0x50a4, 4), (register, 0x4804, 4) | inferred |
| 427 | 0x4b4510 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 428 | 0x4b4510 | (register, 0x5024, 4) = subpiece((unique, 0x10000d18, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000d18, 8), (const, 0x0, 4) | inferred |
| 429 | 0x4b4510 | (unique, 0x10000d18, 8) = int_right((unique, 0x10000dfc, 8), (const, 0x20, 4)) | (unique, 0x10000d18, 8) | (unique, 0x10000dfc, 8), (const, 0x20, 4) | inferred |
| 430 | 0x4b4510 | (unique, 0x10000dfc, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000dfc, 8) | (register, 0x5020, 8) | inferred |
| 431 | 0x4b4514 | (register, 0x5020, 4) = int2float((register, 0x4048, 4)) | (register, 0x5020, 4) | (register, 0x4048, 4) | inferred |
| 432 | 0x4b4514 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 433 | 0x4b4518 | (register, 0x5180, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 434 | 0x4b451c | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 435 | 0x4b451c | (register, 0x5024, 4) = float_mult((register, 0x50a4, 4), (register, 0x50a4, 4)) | (register, 0x5024, 4) | (register, 0x50a4, 4), (register, 0x50a4, 4) | inferred |
| 436 | 0x4b4520 | (unique, 0x100000e0, 4) = int2float((register, 0x4070, 4)) | (unique, 0x100000e0, 4) | (register, 0x4070, 4) | inferred |
| 437 | 0x4b4520 | (register, 0x4070, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4070, 4) | (unique, 0x4ab00, 1) | inferred |
| 438 | 0x4b4524 | (register, 0x5080, 4) = int2float((register, 0x4050, 4)) | (register, 0x5080, 4) | (register, 0x4050, 4) | inferred |
| 439 | 0x4b4524 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 440 | 0x4b4528 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 441 | 0x4b452c | (register, 0x5160, 4) = float_mult((register, 0x5080, 4), (const, 0x3c23d70a, 4)) | (register, 0x5160, 4) | (register, 0x5080, 4), (const, 0x3c23d70a, 4) | inferred |
| 442 | 0x4b4530 | (register, 0x51c0, 4) = float_mult((unique, 0x100000e0, 4), (const, 0x3c23d70a, 4)) | (register, 0x51c0, 4) | (unique, 0x100000e0, 4), (const, 0x3c23d70a, 4) | inferred |
| 443 | 0x4b4538 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0x7, 4) | inferred |
| 444 | 0x4b4538 | (unique, 0x10000203, 2) = int_and((unique, 0x10000201, 2), (const, 0x7, 2)) | (unique, 0x10000203, 2) | (unique, 0x10000201, 2), (const, 0x7, 2) | inferred |
| 445 | 0x4b453c | (unique, 0x2b00, 1) = float_less((const, 0x43800000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x43800000, 4), (register, 0x5020, 4) | inferred |
| 446 | 0x4b453c | if ((unique, 0x2b00, 1)) goto (ram, 0x4b4570, 1) |  | (ram, 0x4b4570, 1), (unique, 0x2b00, 1) | inferred |
| 447 | 0x4b4540 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 448 | 0x4b4540 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x1f9, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x1f9, 4) | inferred |
| 449 | 0x4b4540 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f9, 4) | inferred |
| 450 | 0x4b4544 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x600, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x600, 4) | inferred |
| 451 | 0x4b4548 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 452 | 0x4b4548 | if ((unique, 0x31500, 1)) goto (ram, 0x4b4554, 1) |  | (ram, 0x4b4554, 1), (unique, 0x31500, 1) | inferred |
| 453 | 0x4b454c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 454 | 0x4b454c | (unique, 0x1000064f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000064f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 455 | 0x4b454c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000064f, 8), (const, 0x28, 8) | inferred |
| 456 | 0x4b4550 | branch((ram, 0x4b4570, 1)) |  | (ram, 0x4b4570, 1) | inferred |
| 457 | 0x4b4554 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 458 | 0x4b4554 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x488, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x488, 4) | inferred |
| 459 | 0x4b4554 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x488, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x488, 4) | inferred |
| 460 | 0x4b4558 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 461 | 0x4b4558 | (unique, 0x1000065f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000065f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 462 | 0x4b4558 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000065f, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000065f, 8), (const, 0x28, 8) | inferred |
| 463 | 0x4b455c | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 464 | 0x4b455c | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 465 | 0x4b4564 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 466 | 0x4b4564 | (unique, 0x3c500, 1) = phi((register, 0x4048, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (register, 0x4048, 1), (unique, 0x3c500, 1) | inferred |
| 467 | 0x4b4564 | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 468 | 0x4b4564 | (register, 0x4048, 1) = copy((const, 0xff, 1)) | (register, 0x4048, 1) | (const, 0xff, 1) | inferred |
| 469 | 0x4b4568 | (unique, 0x23d00, 1) = (unique, 0x3c500, 1) + (unique, 0x4a100, 1) | (unique, 0x23d00, 1) | (unique, 0x3c500, 1), (unique, 0x4a100, 1) | exact |
| 470 | 0x4b456c | *((unique, 0xbc00, 8)) = (unique, 0x23d00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x23d00, 1) | exact |
| 471 | 0x4b456c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x4a4, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x4a4, 4) | inferred |
| 472 | 0x4b456c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a4, 4) | inferred |
| 473 | 0x4b456c | (unique, 0x1000066f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000066f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 474 | 0x4b456c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000066f, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000066f, 8), (const, 0x28, 8) | inferred |
| 475 | 0x4b4570 | (unique, 0x7c200, 4) = int_sext((register, 0x4040, 1)) | (unique, 0x7c200, 4) | (register, 0x4040, 1) | inferred |
| 476 | 0x4b4570 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x23d00, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x23d00, 1) | inferred |
| 477 | 0x4b4570 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 478 | 0x4b4570 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 479 | 0x4b4574 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 480 | 0x4b457c | (unique, 0x4100, 1) = int_slessequal((unique, 0x78c00, 4), (unique, 0x7c200, 4)) | (unique, 0x4100, 1) | (unique, 0x78c00, 4), (unique, 0x7c200, 4) | inferred |
| 481 | 0x4b457c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 482 | 0x4b457c | (unique, 0x3b200, 4) = phi((unique, 0x10000d2c, 4), (unique, 0x10000d30, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000d2c, 4), (unique, 0x10000d30, 4) | inferred |
| 483 | 0x4b457c | (unique, 0x10000d2c, 4) = copy((unique, 0x7c200, 4)) | (unique, 0x10000d2c, 4) | (unique, 0x7c200, 4) | inferred |
| 484 | 0x4b457c | (unique, 0x10000d30, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000d30, 4) | (unique, 0x78c00, 4) | inferred |
| 485 | 0x4b4580 | (unique, 0x100001d2, 1) = int_xor((unique, 0x100001d3, 1), (const, 0xff, 1)) | (unique, 0x100001d2, 1) | (unique, 0x100001d3, 1), (const, 0xff, 1) | inferred |
| 486 | 0x4b4580 | (unique, 0x74700, 1) = int_and((unique, 0x100001d1, 1), (unique, 0x100001d2, 1)) | (unique, 0x74700, 1) | (unique, 0x100001d1, 1), (unique, 0x100001d2, 1) | inferred |
| 487 | 0x4b4584 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 488 | 0x4b4584 | (unique, 0x100001d1, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x100001d1, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 489 | 0x4b4584 | (unique, 0x100001d3, 1) = subpiece((unique, 0x10000d20, 4), (const, 0x0, 4)) | (unique, 0x100001d3, 1) | (unique, 0x10000d20, 4), (const, 0x0, 4) | inferred |
| 490 | 0x4b4584 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x21e, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x21e, 4) | inferred |
| 491 | 0x4b4584 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21e, 4) | inferred |
| 492 | 0x4b4584 | (unique, 0x1000067f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000067f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 493 | 0x4b4584 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000067f, 8), (const, 0x28, 8) | inferred |
| 494 | 0x4b4584 | (unique, 0x10000d20, 4) = int_sright((unique, 0x3b200, 4), (const, 0x1f, 4)) | (unique, 0x10000d20, 4) | (unique, 0x3b200, 4), (const, 0x1f, 4) | inferred |
| 495 | 0x4b4588 | (unique, 0x1000068f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000068f, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 496 | 0x4b4588 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000068f, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000068f, 8), (const, 0x4b, 8) | inferred |
| 497 | 0x4b458c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000e04, 8) | exact |
| 498 | 0x4b458c | (unique, 0x10000e04, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e04, 8) | (unique, 0x23700, 8) | inferred |
| 499 | 0x4b4590 | (register, 0x5160, 4) = float_mult((register, 0x5160, 4), (register, 0x5140, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5140, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x4b41e0\n0x4b4210"]
    BB1["Block 1\n0x4b4214\n0x4b4214"]
    BB2["Block 2\n0x4b4218\n0x4b4228"]
    BB3["Block 3\n0x4b4350\n0x4b4368"]
    BB4["Block 4\n0x4b4368\n0x4b4368"]
    BB5["Block 5\n0x4b4368\n0x4b43f0"]
    BB6["Block 6\n0x4b4458\n0x4b47dc"]
    BB7["Block 7\n0x4b43f4\n0x4b4400"]
    BB8["Block 8\n0x4b4404\n0x4b4410"]
    BB9["Block 9\n0x4b4414\n0x4b4420"]
    BB10["Block 10\n0x4b4424\n0x4b4428"]
    BB11["Block 11\n0x4b442c\n0x4b4438"]
    BB12["Block 12\n0x4b443c\n0x4b4440"]
    BB13["Block 13\n0x4b4444\n0x4b444c"]
    BB14["Block 14\n0x4b4458\n0x4b47dc"]
    BB15["Block 15\n0x4b4450\n0x4b4454"]
    BB16["Block 16\n0x4b4234\n0x4b42c4"]
    BB17["Block 17\n0x4b42cc\n0x4b42dc"]
    BB18["Block 18\n0x4b42e0\n0x4b42ec"]
    BB19["Block 19\n0x4b42f0\n0x4b4308"]
    BB20["Block 20\n0x4b430c\n0x4b430c"]
    BB21["Block 21\n0x4b4310\n0x4b4318"]
    BB22["Block 22\n0x4b431c\n0x4b434c"]
    BB23["Block 23\n0x4b4460\n0x4b4488"]
    BB24["Block 24\n0x4b448c\n0x4b453c"]
    BB25["Block 25\n0x4b4540\n0x4b4548"]
    BB26["Block 26\n0x4b4554\n0x4b4564"]
    BB27["Block 27\n0x4b4564\n0x4b4564"]
    BB28["Block 28\n0x4b4564\n0x4b456c"]
    BB29["Block 29\n0x4b454c\n0x4b4550"]
    BB30["Block 30\n0x4b4570\n0x4b457c"]
    BB31["Block 31\n0x4b457c\n0x4b457c"]
    BB32["Block 32\n0x4b457c\n0x4b45a0"]
    BB33["Block 33\n0x4b45b8\n0x4b45b8"]
    BB34["Block 34\n0x4b45a4\n0x4b45a4"]
    BB35["Block 35\n0x4b45a8\n0x4b45b0"]
    BB36["Block 36\n0x4b45b0\n0x4b45b0"]
    BB37["Block 37\n0x4b45bc\n0x4b45bc"]
    BB38["Block 38\n0x4b45c0\n0x4b4740"]
    BB39["Block 39\n0x4b4740\n0x4b4740"]
    BB40["Block 40\n0x4b4740\n0x4b4750"]
    BB41["Block 41\n0x4b4754\n0x4b4770"]
    BB42["Block 42\n0x4b4774\n0x4b47b0"]
    BB43["Block 43\n0x4b47b8\n0x4b47dc"]
    BB44["Block 44\n0x4b42c8\n0x4b42c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB44
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB44
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB44 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b41e0 | 0x4b4210 | 0 | 2 |
| 1 | 0x4b4214 | 0x4b4214 | 1 | 1 |
| 2 | 0x4b4218 | 0x4b4228 | 2 | 2 |
| 3 | 0x4b4350 | 0x4b4368 | 1 | 2 |
| 4 | 0x4b4368 | 0x4b4368 | 1 | 1 |
| 5 | 0x4b4368 | 0x4b43f0 | 2 | 2 |
| 6 | 0x4b4458 | 0x4b47dc | 1 | 0 |
| 7 | 0x4b43f4 | 0x4b4400 | 1 | 2 |
| 8 | 0x4b4404 | 0x4b4410 | 1 | 2 |
| 9 | 0x4b4414 | 0x4b4420 | 1 | 1 |
| 10 | 0x4b4424 | 0x4b4428 | 2 | 2 |
| 11 | 0x4b442c | 0x4b4438 | 2 | 2 |
| 12 | 0x4b443c | 0x4b4440 | 1 | 1 |
| 13 | 0x4b4444 | 0x4b444c | 3 | 2 |
| 14 | 0x4b4458 | 0x4b47dc | 1 | 0 |
| 15 | 0x4b4450 | 0x4b4454 | 1 | 1 |
| 16 | 0x4b4234 | 0x4b42c4 | 2 | 1 |
| 17 | 0x4b42cc | 0x4b42dc | 2 | 2 |
| 18 | 0x4b42e0 | 0x4b42ec | 1 | 2 |
| 19 | 0x4b42f0 | 0x4b4308 | 1 | 2 |
| 20 | 0x4b430c | 0x4b430c | 1 | 2 |
| 21 | 0x4b4310 | 0x4b4318 | 1 | 2 |
| 22 | 0x4b431c | 0x4b434c | 2 | 1 |
| 23 | 0x4b4460 | 0x4b4488 | 2 | 1 |
| 24 | 0x4b448c | 0x4b453c | 2 | 2 |
| 25 | 0x4b4540 | 0x4b4548 | 1 | 2 |
| 26 | 0x4b4554 | 0x4b4564 | 1 | 2 |
| 27 | 0x4b4564 | 0x4b4564 | 1 | 1 |
| 28 | 0x4b4564 | 0x4b456c | 2 | 1 |
| 29 | 0x4b454c | 0x4b4550 | 1 | 1 |
| 30 | 0x4b4570 | 0x4b457c | 3 | 2 |
| 31 | 0x4b457c | 0x4b457c | 1 | 1 |
| 32 | 0x4b457c | 0x4b45a0 | 2 | 2 |
| 33 | 0x4b45b8 | 0x4b45b8 | 1 | 1 |
| 34 | 0x4b45a4 | 0x4b45a4 | 1 | 2 |
| 35 | 0x4b45a8 | 0x4b45b0 | 1 | 2 |
| 36 | 0x4b45b0 | 0x4b45b0 | 1 | 1 |
| 37 | 0x4b45bc | 0x4b45bc | 3 | 1 |
| 38 | 0x4b45c0 | 0x4b4740 | 2 | 2 |
| 39 | 0x4b4740 | 0x4b4740 | 1 | 1 |
| 40 | 0x4b4740 | 0x4b4750 | 2 | 2 |
| 41 | 0x4b4754 | 0x4b4770 | 1 | 2 |
| 42 | 0x4b4774 | 0x4b47b0 | 1 | 1 |
| 43 | 0x4b47b8 | 0x4b47dc | 3 | 0 |
| 44 | 0x4b42c8 | 0x4b42c8 | 2 | 1 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x4b41e0\n0x4b4213"]
    BB1["Block 1\n0x4b4214\n0x4b4217"]
    BB2["Block 2\n0x4b4218\n0x4b422b"]
    BB3["Block 3\n0x4b422c\n0x4b4233"]
    BB4["Block 4\n0x4b4234\n0x4b42c7"]
    BB5["Block 5\n0x4b42c8\n0x4b42cb"]
    BB6["Block 6\n0x4b42cc\n0x4b42df"]
    BB7["Block 7\n0x4b42e0\n0x4b42ef"]
    BB8["Block 8\n0x4b42f0\n0x4b430b"]
    BB9["Block 9\n0x4b430c\n0x4b430f"]
    BB10["Block 10\n0x4b4310\n0x4b431b"]
    BB11["Block 11\n0x4b431c\n0x4b434f"]
    BB12["Block 12\n0x4b4350\n0x4b43f3"]
    BB13["Block 13\n0x4b43f4\n0x4b4403"]
    BB14["Block 14\n0x4b4404\n0x4b4413"]
    BB15["Block 15\n0x4b4414\n0x4b4423"]
    BB16["Block 16\n0x4b4424\n0x4b442b"]
    BB17["Block 17\n0x4b442c\n0x4b443b"]
    BB18["Block 18\n0x4b443c\n0x4b4443"]
    BB19["Block 19\n0x4b4444\n0x4b444f"]
    BB20["Block 20\n0x4b4450\n0x4b4457"]
    BB21["Block 21\n0x4b4458\n0x4b445f"]
    BB22["Block 22\n0x4b4460\n0x4b448b"]
    BB23["Block 23\n0x4b448c\n0x4b453f"]
    BB24["Block 24\n0x4b4540\n0x4b454b"]
    BB25["Block 25\n0x4b454c\n0x4b4553"]
    BB26["Block 26\n0x4b4554\n0x4b456f"]
    BB27["Block 27\n0x4b4570\n0x4b45a3"]
    BB28["Block 28\n0x4b45a4\n0x4b45a7"]
    BB29["Block 29\n0x4b45a8\n0x4b45b7"]
    BB30["Block 30\n0x4b45b8\n0x4b45bb"]
    BB31["Block 31\n0x4b45bc\n0x4b45bf"]
    BB32["Block 32\n0x4b45c0\n0x4b4753"]
    BB33["Block 33\n0x4b4754\n0x4b4773"]
    BB34["Block 34\n0x4b4774\n0x4b47b3"]
    BB35["Block 35\n0x4b47b4\n0x4b47b7"]
    BB36["Block 36\n0x4b47b8\n0x4b47df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB23
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB4
    BB21 -->|"UNCONDITIONAL JUMP"| BB36
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b41e0 | 0x4b4213 | 13 |
| 1 | 0x4b4214 | 0x4b4217 | 1 |
| 2 | 0x4b4218 | 0x4b422b | 5 |
| 3 | 0x4b422c | 0x4b4233 | 2 |
| 4 | 0x4b4234 | 0x4b42c7 | 37 |
| 5 | 0x4b42c8 | 0x4b42cb | 1 |
| 6 | 0x4b42cc | 0x4b42df | 5 |
| 7 | 0x4b42e0 | 0x4b42ef | 4 |
| 8 | 0x4b42f0 | 0x4b430b | 7 |
| 9 | 0x4b430c | 0x4b430f | 1 |
| 10 | 0x4b4310 | 0x4b431b | 3 |
| 11 | 0x4b431c | 0x4b434f | 13 |
| 12 | 0x4b4350 | 0x4b43f3 | 41 |
| 13 | 0x4b43f4 | 0x4b4403 | 4 |
| 14 | 0x4b4404 | 0x4b4413 | 4 |
| 15 | 0x4b4414 | 0x4b4423 | 4 |
| 16 | 0x4b4424 | 0x4b442b | 2 |
| 17 | 0x4b442c | 0x4b443b | 4 |
| 18 | 0x4b443c | 0x4b4443 | 2 |
| 19 | 0x4b4444 | 0x4b444f | 3 |
| 20 | 0x4b4450 | 0x4b4457 | 2 |
| 21 | 0x4b4458 | 0x4b445f | 2 |
| 22 | 0x4b4460 | 0x4b448b | 11 |
| 23 | 0x4b448c | 0x4b453f | 45 |
| 24 | 0x4b4540 | 0x4b454b | 3 |
| 25 | 0x4b454c | 0x4b4553 | 2 |
| 26 | 0x4b4554 | 0x4b456f | 7 |
| 27 | 0x4b4570 | 0x4b45a3 | 13 |
| 28 | 0x4b45a4 | 0x4b45a7 | 1 |
| 29 | 0x4b45a8 | 0x4b45b7 | 4 |
| 30 | 0x4b45b8 | 0x4b45bb | 1 |
| 31 | 0x4b45bc | 0x4b45bf | 1 |
| 32 | 0x4b45c0 | 0x4b4753 | 101 |
| 33 | 0x4b4754 | 0x4b4773 | 8 |
| 34 | 0x4b4774 | 0x4b47b3 | 16 |
| 35 | 0x4b47b4 | 0x4b47b7 | 1 |
| 36 | 0x4b47b8 | 0x4b47df | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 7 | 11 |
| 11 | 12 |
| 7 | 13 |
| 5 | 14 |
| 13 | 15 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 20 | 23 |
| 19 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 29 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 32 | 37 |
| 32 | 38 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 17 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cb20, 8) |
| global_write | addr: (unique, 0x1000096f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325ca0, 8) |
| global_write | addr: (unique, 0x100003df, 8) |
| global_write | addr: (unique, 0x100003f7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000048f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c0c0, 8) |
| call_arg | callee: (ram, 0x325ca0, 8) |
| call_arg | callee: (ram, 0x325ca0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x32c520, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    PickNextNodeToFollowPath["PickNextNodeToFollowPath"]
    PickNextNodeAccordingStrategy_caller["PickNextNodeAccordingStrategy"]
    PickNextNodeAccordingStrategy_caller --> PickNextNodeToFollowPath
    srand_callee["srand"]
    PickNextNodeToFollowPath -->|"call"| srand_callee
    RemoveOnePathNode_callee["RemoveOnePathNode"]
    PickNextNodeToFollowPath -->|"call"| RemoveOnePathNode_callee
    DoPathSearch_callee["DoPathSearch"]
    PickNextNodeToFollowPath -->|"call"| DoPathSearch_callee
    RemoveOnePathNode_callee["RemoveOnePathNode"]
    PickNextNodeToFollowPath -->|"call"| RemoveOnePathNode_callee
    RemoveOnePathNode_callee["RemoveOnePathNode"]
    PickNextNodeToFollowPath -->|"call"| RemoveOnePathNode_callee
    None_callee[""]
    PickNextNodeToFollowPath -->|"call"| None_callee
    None_callee[""]
    PickNextNodeToFollowPath -->|"call"| None_callee
    rand_callee["rand"]
    PickNextNodeToFollowPath -->|"call"| rand_callee
    rand_callee["rand"]
    PickNextNodeToFollowPath -->|"call"| rand_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    PickNextNodeToFollowPath -->|"call"| OneWayLaneOffset_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    PickNextNodeToFollowPath -->|"call"| OneWayLaneOffset_callee
    CalcSpeedScaleFactor_callee["CalcSpeedScaleFactor"]
    PickNextNodeToFollowPath -->|"call"| CalcSpeedScaleFactor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickNextNodeAccordingStrategy` | `CCarCtrl` | `0x4b1188` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x4b4214` | No | Yes | srand |
| `RemoveOnePathNode` | `CAutoPilot` | `0x325ca0` | `0x4b424c` | No | Yes | RemoveOnePathNode |
| `DoPathSearch` | `CPathFind` | `0x32c0c0` | `0x4b43e4` | No | Yes | DoPathSearch |
| `RemoveOnePathNode` | `CAutoPilot` | `0x325ca0` | `0x4b4418` | No | Yes | RemoveOnePathNode |
| `RemoveOnePathNode` | `CAutoPilot` | `0x325ca0` | `0x4b4440` | No | Yes | RemoveOnePathNode |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4b44fc` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4b4508` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4b4540` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4b4554` | No | Yes | rand |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4b45ec` | No | Yes | OneWayLaneOffset |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4b4620` | No | Yes | OneWayLaneOffset |
| `CalcSpeedScaleFactor` | `CCurves` | `0x32c520` | `0x4b4728` | No | Yes | CalcSpeedScaleFactor |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8713d0` | — | — | INDIRECTION | No | Yes |
| `0x8b2c48` | — | — | DATA | No | Yes |
| `0x4b12a4` | CCarCtrl::PickNextNodeAccordingStrategy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

