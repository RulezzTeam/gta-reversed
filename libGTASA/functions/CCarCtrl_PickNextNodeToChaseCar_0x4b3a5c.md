# Function: `PickNextNodeToChaseCar`

> **Qualified Name:** `CCarCtrl::PickNextNodeToChaseCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b3a5c` |
| **Signature** | `bool PickNextNodeToChaseCar(CVehicle * pVehicle, float CarX, float CarY, float CarZ, CVehicle * pCarWeChase)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 481 |
| **Body Range** | `0x4b3a5c` .. `0x4b41df` |

## Function Metadata

**Comment:**

carctrl.cpp:5809
DWARF DIE: 4f805c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b3a5c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: bool PickNextNodeToChaseCar(CVehicle * pVehicle, float CarX, float CarY, float CarZ, CVehicle * pCarWeChase)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: srand @ 0x31cb20 | <EXTERNAL>
 * CALLEE: DoPathSearch @ 0x32c0c0 | CPathFind
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: OneWayLaneOffset @ 0x331670 | CCarPathLink
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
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
 * TYPE: ushort[2] | ushort[2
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
 * TYPE: undefined8 | undefined8
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: CPathNode * | CPathNode
 * TYPE: CMatrix * | CMatrix
 * TYPE: CCarPathLink * | CCarPathLink
 * TYPE: ulong | ulong
 * TYPE: char | char
 * TYPE: ushort | ushort
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined1 * | undefined1
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:5809
   DWARF DIE: 4f805c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarCtrl::PickNextNodeToChaseCar
               (CVehicle *pVehicle,float CarX,float CarY,float CarZ,CVehicle *pCarWeChase)

{
  long lVar1;
  undefined1 *puVar2;
  CPathNode **ppCVar3;
  uint uVar4;
  uint uVar5;
  CSimpleTransform *pCVar6;
  CNodeAddress CVar7;
  CNodeAddress StartNode;
  CNodeAddress CVar8;
  Int8 IVar9;
  Int8 IVar10;
  byte bVar11;
  UInt16 UVar12;
  ushort uVar13;
  ushort uVar14;
  char cVar15;
  int iVar16;
  uint uVar17;
  char cVar18;
  CPathNode *pCVar19;
  CMatrix *pCVar20;
  CPathNode *pCVar21;
  ulong uVar22;
  CCarPathLink *pCVar23;
  CNodeAddress CVar24;
  uint unaff_w27;
  short sVar25;
  int iVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  float fVar31;
  CVector StartCoors;
  CVector TargetCoors;
  float local_b0;
  ushort local_ac [2];
  CNodeAddress local_a8;
  CNodeAddress local_a4;
  
                    /* Unresolved local var: CNodeAddress[2] NodeList@[DW_OP_breg31(sp): +88]
                       Unresolved local var: float TargetX@[???]
                       Unresolved local var: float TargetY@[???]
                       Unresolved local var: float NodeSearchDist@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: Int16 NodesGiven@[???]
                       Unresolved local var: float TargetOrientation@[???]
                       Unresolved local var: Int16 NeighLoop@[???]
                       Unresolved local var: float ClosestOrientation@[???]
                       Unresolved local var: Int16 ClosestNeighbour@[???]
                       Unresolved local var: float NodeOrientation@[???]
                       Unresolved local var: CNodeAddress FromNode@[???]
                       Unresolved local var: CNodeAddress CurrNode@[???]
                       Unresolved local var: CNodeAddress CandidateNode@[???]
                       Unresolved local var: CNodeAddress ClosestCandidate@[???]
                       Unresolved local var: Int16 Neighbours@[???]
                       Unresolved local var: Int16 LanesToChooseFrom@[???]
                       Unresolved local var: float OldDirX@[???]
                       Unresolved local var: float OldDirY@[???]
                       Unresolved local var: float NewDirX@[???]
                       Unresolved local var: float NewDirY@[???]
                       Unresolved local var: float OldLaneOffset@[???]
                       Unresolved local var: float NewLaneOffset@[???] */
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  local_a8.Region = 0xffff;
  local_a4.Region = 0xffff;
  if (pVehicle->ForcedRandomSeed != 0) {
    srand((uint)pVehicle->ForcedRandomSeed);
  }
  CVar7 = (pVehicle->AutoPilot).OldNode;
  fVar31 = 999999.9;
  StartNode = (pVehicle->AutoPilot).NewNode;
  if ((ushort)(CWeather::WeatherRegion | 4U) == 4) {
    fVar31 = 50.0;
  }
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  uVar17 = (uint)StartNode >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
  pCVar19 = ThePaths.pNodes[StartNode.Region];
  StartCoors.super_RwV3d.x = (float)(int)pCVar19[uVar17].CoorsX * 0.125;
  StartCoors.super_RwV3d.y = (float)(int)pCVar19[uVar17].CoorsY * 0.125;
  StartCoors.super_RwV3d.z = (float)(int)pCVar19[uVar17].CoorsZ * 0.125;
  TargetCoors.super_RwV3d.y = CarY;
  TargetCoors.super_RwV3d.x = CarX;
  TargetCoors.super_RwV3d.z = CarZ;
  CPathFind::DoPathSearch
            (&ThePaths,'\0',StartCoors,StartNode,TargetCoors,&local_a8,(Int16 *)local_ac,2,&local_b0
             ,fVar31,(CNodeAddress *)0x0,999999.9,false,EmptyNodeAddress,
             (pVehicle->super_CPhysical).super_CEntity.m_nModelIndex == 0x21b,false);
  if ((ushort)(CWeather::WeatherRegion | 4U) == 4) {
                    /* Begin: lexical_block_5
                       Unresolved local var: float StraightLineDistance@[???]
                       Unresolved local var: float PathFindDist@[???] */
    if (local_ac[0] == 0) {
      return true;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar20 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar6 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar20 != (CMatrix *)0x0) {
      pCVar6 = (CSimpleTransform *)&pCVar20->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar28 = CarY - (pCVar6->m_translate).super_RwV3d.y;
    fVar31 = CarX - (pCVar6->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if (SQRT(fVar28 * fVar28 + fVar31 * fVar31) * 3.0 < local_b0) {
      return true;
    }
  }
  uVar4 = (uint)StartNode & 0xffff;
  ppCVar3 = ThePaths.pNodes + StartNode.Region;
  if (local_ac[0] - 1 < 2) {
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
    if ((((uint)local_a8 & 0xffff) == ((uint)StartNode & 0xffff)) &&
       ((uint)local_a8 >> 0x10 == (uint)StartNode >> 0x10)) {
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
      if ((local_ac[0] != 2) ||
         ((((uint)local_a4 & 0xffff) == ((uint)StartNode & 0xffff) &&
          ((uint)local_a4 >> 0x10 == (uint)StartNode >> 0x10)))) goto LAB_004b3c44;
      sVar25 = 0;
      unaff_w27 = (uint)local_a4 >> 0x10;
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
      while ((lVar1 = (long)(*ppCVar3)[uVar17].IndexAdjacentNodes + (long)sVar25,
             (uint)ThePaths.pAdjacentNodes[uVar4][lVar1].Region != ((uint)local_a4 & 0xffff) ||
             (CVar24 = local_a4, ThePaths.pAdjacentNodes[uVar4][lVar1].Index != unaff_w27))) {
        sVar25 = sVar25 + 1;
      }
    }
    else {
      sVar25 = 0;
      unaff_w27 = (uint)local_a8 >> 0x10;
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
      while ((lVar1 = (long)(*ppCVar3)[uVar17].IndexAdjacentNodes + (long)sVar25,
             (uint)ThePaths.pAdjacentNodes[uVar4][lVar1].Region != ((uint)local_a8 & 0xffff) ||
             (CVar24 = local_a8, ThePaths.pAdjacentNodes[uVar4][lVar1].Index != unaff_w27))) {
        sVar25 = sVar25 + 1;
      }
    }
  }
  else {
LAB_004b3c44:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar20 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar6 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar20 != (CMatrix *)0x0) {
      pCVar6 = (CSimpleTransform *)&pCVar20->tx;
    }
    fVar31 = CGeneral::GetATanOfXY
                       (CarX - (pCVar6->m_translate).super_RwV3d.x,
                        CarY - (pCVar6->m_translate).super_RwV3d.y);
    pCVar19 = *ppCVar3;
    uVar5 = *(ushort *)&pCVar19[uVar17].field_0x20 & 0xf;
    if ((*(ushort *)&pCVar19[uVar17].field_0x20 & 0xf) == 0) {
      sVar25 = 0;
      CVar24.Region = 0xffff;
      CVar24.Index = 0;
    }
    else {
      iVar16 = 0;
      iVar26 = 0;
      CVar24.Region = 0xffff;
      CVar24.Index = 0;
      fVar28 = 10.0;
      while( true ) {
        CVar8 = ThePaths.pAdjacentNodes[uVar4][iVar16 + pCVar19[uVar17].IndexAdjacentNodes];
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
        if ((((((uint)CVar8 & 0xffff) != ((uint)CVar7 & 0xffff)) || (uVar5 == 1)) ||
            ((uint)CVar8 >> 0x10 != (uint)CVar7 >> 0x10)) &&
           (pCVar21 = ThePaths.pNodes[CVar8.Region], pCVar21 != (CPathNode *)0x0)) {
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
          fVar27 = CGeneral::GetATanOfXY
                             ((float)(int)pCVar19[uVar17].CoorsX * -0.125 +
                              (float)(int)pCVar21[(uint)CVar8 >> 0x10].CoorsX * 0.125,
                              (float)(int)pCVar19[uVar17].CoorsY * -0.125 +
                              (float)(int)pCVar21[(uint)CVar8 >> 0x10].CoorsY * 0.125);
          for (fVar27 = fVar27 - fVar31; 3.1415927 < fVar27; fVar27 = fVar27 + -6.2831855) {
          }
          for (; fVar27 < -3.1415927; fVar27 = fVar27 + 6.2831855) {
          }
          if (ABS(fVar27) <= fVar28) {
            unaff_w27 = (uint)CVar8 >> 0x10;
            iVar26 = iVar16;
            CVar24 = CVar8;
            fVar28 = ABS(fVar27);
          }
        }
        sVar25 = (short)iVar26;
        iVar16 = (int)(short)((short)iVar16 + 1);
        if ((int)uVar5 <= iVar16) break;
        pCVar19 = *ppCVar3;
      }
    }
  }
  CVar7 = (pVehicle->AutoPilot).NewNode;
  iVar16 = (pVehicle->AutoPilot).TimeToLeaveLink;
  iVar26 = (pVehicle->AutoPilot).TimeToGetToNextLink;
  (pVehicle->AutoPilot).NewNode = (CNodeAddress)((uint)CVar24 & 0xffff | unaff_w27 << 0x10);
  UVar12 = (pVehicle->AutoPilot).OldLink.Address;
  (pVehicle->AutoPilot).VeryOldNode = (pVehicle->AutoPilot).OldNode;
  IVar9 = (pVehicle->AutoPilot).InvertDirOldLink;
  IVar10 = (pVehicle->AutoPilot).InvertDirNewLink;
  (pVehicle->AutoPilot).VeryOldLink.Address = UVar12;
  (pVehicle->AutoPilot).InvertDirVeryOldLink = IVar9;
  uVar13 = (pVehicle->AutoPilot).NewLink.Address;
  cVar18 = (pVehicle->AutoPilot).NewLane;
  (pVehicle->AutoPilot).InvertDirOldLink = IVar10;
  (pVehicle->AutoPilot).OldNode = CVar7;
  (pVehicle->AutoPilot).OldLink.Address = uVar13;
  (pVehicle->AutoPilot).TimeToLeaveLink = iVar26 + iVar16;
  (pVehicle->AutoPilot).OldLane = cVar18;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  uVar14 = ThePaths.pAdjacentLinks[uVar4]
           [(long)(*ppCVar3)[uVar17].IndexAdjacentNodes + (long)sVar25].Address;
  uVar22 = (ulong)uVar14;
                    /* Begin: inline bool StopCarIfNodesAreInvalid(CVehicle * pVehicle) */
  (pVehicle->AutoPilot).NewLink.Address = uVar14;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  if ((((ulong)uVar13 == 0xffff) || (ThePaths.pNodes[uVar13 >> 10] == (CPathNode *)0x0)) ||
     ((uVar14 == 0xffff ||
      ((((uVar14 = uVar14 >> 10, ThePaths.pNodes[uVar14] == (CPathNode *)0x0 ||
         ((~(uint)CVar7 & 0xffff) == 0)) ||
        (ThePaths.pNodes[(uint)CVar7 & 0xffff] == (CPathNode *)0x0)) ||
       (((~(uint)CVar24 & 0xffff) == 0 ||
        (ThePaths.pNodes[(uint)CVar24 & 0xffff] == (CPathNode *)0x0)))))))) {
    puVar2 = &(pVehicle->AutoPilot).field_0x4b;
    *(ushort *)puVar2 = *(ushort *)puVar2 | 0x100;
    return true;
  }
                    /* Begin: inline bool operator<(CNodeAddress * this, CNodeAddress * Other) */
  if ((((uint)StartNode & 0xffff) < ((uint)CVar24 & 0xffff)) ||
     ((((uint)CVar24 & 0xffff) == ((uint)StartNode & 0xffff) &&
      ((uint)StartNode >> 0x10 < (unaff_w27 & 0xffff))))) {
    (pVehicle->AutoPilot).InvertDirNewLink = -1;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    pCVar23 = ThePaths.pLinks[uVar14];
    uVar14 = *(ushort *)&pCVar23[uVar22 & 0x3ff].field_0xb;
  }
  else {
    (pVehicle->AutoPilot).InvertDirNewLink = '\x01';
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    pCVar23 = ThePaths.pLinks[uVar14];
    uVar14 = *(ushort *)&pCVar23[uVar22 & 0x3ff].field_0xb >> 3;
  }
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
  uVar30 = NEON_scvtf(CONCAT44((int)ThePaths.pLinks[uVar13 >> 10][(ulong)uVar13 & 0x3ff].CoorsY,
                               (int)ThePaths.pLinks[uVar13 >> 10][(ulong)uVar13 & 0x3ff].CoorsX),4);
  uVar29 = NEON_scvtf(CONCAT44((int)pCVar23[uVar22 & 0x3ff].CoorsY,
                               (int)pCVar23[uVar22 & 0x3ff].CoorsX),4);
  fVar31 = -((float)uVar30 * 0.125) + (float)uVar29 * 0.125;
  fVar28 = -((float)((ulong)uVar30 >> 0x20) * 0.125) + (float)((ulong)uVar29 >> 0x20) * 0.125;
  if ((256.0 < fVar31 * fVar31 + fVar28 * fVar28) &&
     (((bVar11 = (pVehicle->AutoPilot).Mission, 0x3d < bVar11 ||
       ((1L << ((ulong)bVar11 & 0x3f) & 0x2050080000028014U) == 0)) &&
      (cVar15 = (pVehicle->AutoPilot).LaneChangeCounter + -1,
      (pVehicle->AutoPilot).LaneChangeCounter = cVar15, cVar15 == '\0')))) {
    iVar16 = rand();
    (pVehicle->AutoPilot).LaneChangeCounter = (byte)iVar16 & 3 | 4;
                    /* Begin: inline bool GetRandomTrueFalse(void)
                       Begin: inline int32 GetRandomNumber(void) */
    uVar17 = rand();
    cVar18 = -1;
    if ((uVar17 & 1) != 0) {
      cVar18 = '\x01';
    }
    cVar18 = cVar18 + (pVehicle->AutoPilot).NewLane;
    (pVehicle->AutoPilot).NewLane = cVar18;
  }
  iVar26 = (uVar14 & 7) - 1;
  iVar16 = (int)cVar18;
  if (iVar26 <= cVar18) {
    iVar16 = iVar26;
  }
  (pVehicle->AutoPilot).NewLane = (byte)iVar16 & ((byte)(iVar16 >> 0x1f) ^ 0xff);
  uVar13 = *(ushort *)&(pVehicle->AutoPilot).field_0x4b;
  if ((uVar13 >> 3 & 1) == 0) {
    if (((uVar13 >> 4 & 1) == 0) && (pVehicle->m_vehicleType != 10)) goto LAB_004b4148;
    cVar18 = '\0';
    if ((uVar14 & 7) != 0) {
      cVar18 = (char)(uVar14 & 7) + -1;
    }
  }
  else {
    cVar18 = '\0';
  }
  (pVehicle->AutoPilot).NewLane = cVar18;
LAB_004b4148:
  uVar13 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
  CCarPathLink::OneWayLaneOffset
            ((CCarPathLink *)
             (*(long *)((long)ThePaths.pLinks + ((ulong)(uVar13 >> 7) & 0x1f8)) +
             ((ulong)uVar13 & 0x3ff) * 0xe));
  uVar13 = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
  CCarPathLink::OneWayLaneOffset
            ((CCarPathLink *)
             (*(long *)((long)ThePaths.pLinks + ((ulong)(uVar13 >> 7) & 0x1f8)) +
             ((ulong)uVar13 & 0x3ff) * 0xe));
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b3a94` | **SUBPIECE** | `(stack, 0xffffffffffffff5a, 2)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4b3a94` | **PIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff58, 2)` | Concatenate two values into a larger one |
| 2 | `0x4b3a94` | **COPY** | `(stack, 0xffffffffffffff58, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 3 | `0x4b3a98` | **SUBPIECE** | `(stack, 0xffffffffffffff5e, 2)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4b3a98` | **PIECE** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5e, 2), (stack, 0xffffffffffffff5c, 2)` | Concatenate two values into a larger one |
| 5 | `0x4b3a98` | **COPY** | `(stack, 0xffffffffffffff5c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 6 | `0x4b3a9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x4b3a9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x59e, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b3aac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x4b3aac` | **CBRANCH** | `` | `(ram, 0x4b3ab4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4b3aac` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4b3ab0` | **CALL** | `` | `(ram, 0x31cb20, 8), (register, 0x4000, 4)` | Direct function call |
| 12 | `0x4b3ab0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4b3ab0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4b3ab0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4b3ab0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4b3ab0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4b3ab0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4b3ab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000393, 8)` | Load value from memory address |
| 19 | `0x4b3ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4b3ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (stack, 0xffffffffffffff54, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4b3ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4b3ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4b3ab4` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4b3ab4` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4b3ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b3ab4` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4b3ac0` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 28 | `0x4b3acc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x4b3acc` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4b3acc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4b3ad8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(ram, 0xe216f6, 2), (const, 0x4, 2)` | Bitwise OR |
| 32 | `0x4b3adc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000dda, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 33 | `0x4b3adc` | **CAST** | `(unique, 0x10000dda, 2)` | `(unique, 0x59b00, 2)` | Type cast without changing bit representation |
| 34 | `0x4b3ae0` | **CBRANCH** | `` | `(ram, 0x4b3aec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4b3ae8` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 36 | `0x4b3aec` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4b3af4` | **INT_RIGHT** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000ddc, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 38 | `0x4b3af4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000009a, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x4b3af4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000009a, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x4b3af4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000009a, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x4b3af4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000009a, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x4b3af4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000009a, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x4b3af4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000009a, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x4b3af4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000009a, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x4b3af4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000009a, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x4b3af4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000009a, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x4b3af4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000009a, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x4b3af4` | **CAST** | `(unique, 0x10000ddc, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 49 | `0x4b3b00` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x4b3b00` | **INT_ZEXT** | `(unique, 0x10000d4f, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 51 | `0x4b3b00` | **INT_ZEXT** | `(unique, 0x10000d57, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 52 | `0x4b3b04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x4b3b04` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4b3b04` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x100002d3, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4b3b04` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000072b, 8), (unique, 0x10000d4f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4b3b08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4b3b0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4b3b18` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 59 | `0x4b3b18` | **PTRADD** | `(unique, 0x10000ad3, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4b3b18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ad3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4b3b1c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 62 | `0x4b3b1c` | **PTRADD** | `(unique, 0x10000ae3, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4b3b1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ae3, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4b3b20` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x4b3b20` | **PTRADD** | `(unique, 0x10000af3, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4b3b20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000af3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4b3b28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 68 | `0x4b3b28` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4b3b28` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4b3b28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008b3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4b3b30` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 72 | `0x4b3b34` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 73 | `0x4b3b38` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x4b3b40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 75 | `0x4b3b44` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 76 | `0x4b3b48` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 77 | `0x4b3b4c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 78 | `0x4b3b50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 79 | `0x4b3b54` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 80 | `0x4b3b58` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 81 | `0x4b3b60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4b3b8c` | **CALL** | `` | `(ram, 0x32c0c0, 8), (unique, 0x1000027b, 8), (const, 0x0, 1), (VARIAB...` | Direct function call |
| 83 | `0x4b3b8c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 84 | `0x4b3b8c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 85 | `0x4b3b8c` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 86 | `0x4b3b8c` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 87 | `0x4b3b8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4b3b8c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4b3b8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4b3b8c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4b3b8c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4b3b8c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4b3b8c` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4b3b8c` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 95 | `0x4b3b8c` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 96 | `0x4b3b8c` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 97 | `0x4b3b8c` | **CAST** | `(unique, 0x10000de0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x4b3b94` | **INT_OR** | `(unique, 0x59b00, 2)` | `(ram, 0xe216f6, 2), (const, 0x4, 2)` | Bitwise OR |
| 99 | `0x4b3b98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000de8, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 100 | `0x4b3b98` | **CAST** | `(unique, 0x10000de8, 2)` | `(unique, 0x59b00, 2)` | Type cast without changing bit representation |
| 101 | `0x4b3b9c` | **CBRANCH** | `` | `(ram, 0x4b3bf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x4b3ba4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff54, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 103 | `0x4b3ba4` | **CBRANCH** | `` | `(ram, 0x4b3be8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4b3ba8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x4b3ba8` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4b3ba8` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4b3ba8` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(unique, 0x100008c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4b3ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b0b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4b3bac` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4b3bac` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(unique, 0x100003eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4b3bac` | **PTRSUB** | `(unique, 0x10000b1b, 8)` | `(unique, 0x100008d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4b3bac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b1b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4b3bb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4b3bb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x4b3bbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4b3bbc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d8b, 8), (unique, 0x10000d93, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4b3bbc` | **COPY** | `(unique, 0x10000d8b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 118 | `0x4b3bbc` | **COPY** | `(unique, 0x10000d93, 8)` | `(unique, 0x10000dea, 8)` | Direct copy/assignment of a value |
| 119 | `0x4b3bbc` | **CAST** | `(unique, 0x10000dea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 120 | `0x4b3bc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b2b, 8)` | Load value from memory address |
| 121 | `0x4b3bc0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 122 | `0x4b3bc0` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4b3bc0` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4b3bc0` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4b3bc0` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4b3bc0` | **PTRSUB** | `(unique, 0x10000b2b, 8)` | `(unique, 0x100008e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4b3bc0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4b3bc4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 129 | `0x4b3bc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 130 | `0x4b3bcc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 131 | `0x4b3bd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 132 | `0x4b3bd0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x4b3bd4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 134 | `0x4b3bdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 135 | `0x4b3be4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point less-than |
| 136 | `0x4b3be4` | **CBRANCH** | `` | `(ram, 0x4b3bf4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x4b3bf8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 138 | `0x4b3bf8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff54, 2)` | Zero-extend integer to a larger bit-width |
| 139 | `0x4b3bfc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000df2, 4), (const, 0xffff, 4)` | Bitwise AND |
| 140 | `0x4b3bfc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 141 | `0x4b3bfc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 142 | `0x4b3bfc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 143 | `0x4b3bfc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 144 | `0x4b3bfc` | **CAST** | `(unique, 0x10000df2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 145 | `0x4b3c04` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4b3c04` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(unique, 0x100002e3, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4b3c04` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000743, 8), (unique, 0x10000d57, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x4b3c08` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 149 | `0x4b3c08` | **CBRANCH** | `` | `(ram, 0x4b3c44, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x4b3c10` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10000df6, 4), (const, 0xffff, 4)` | Bitwise AND |
| 151 | `0x4b3c10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 152 | `0x4b3c10` | **INT_AND** | `(register, 0x4048, 4)` | `(unique, 0x10000dfa, 4), (const, 0xffff, 4)` | Bitwise AND |
| 153 | `0x4b3c10` | **CAST** | `(unique, 0x10000df6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 154 | `0x4b3c10` | **CAST** | `(unique, 0x10000dfa, 4)` | `(stack, 0xffffffffffffff58, 4)` | Type cast without changing bit representation |
| 155 | `0x4b3c14` | **CBRANCH** | `` | `(ram, 0x4b3e00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x4b3c18` | **INT_RIGHT** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000dfe, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 157 | `0x4b3c18` | **CAST** | `(unique, 0x10000dfe, 4)` | `(stack, 0xffffffffffffff58, 4)` | Type cast without changing bit representation |
| 158 | `0x4b3c1c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000e02, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x4b3c1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000025d, 4), (unique, 0x7f00, 4)` | Integer equality comparison (==) |
| 160 | `0x4b3c1c` | **CAST** | `(unique, 0x10000e02, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 161 | `0x4b3c20` | **CBRANCH** | `` | `(ram, 0x4b3e00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x4b3c24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 163 | `0x4b3c28` | **CBRANCH** | `` | `(ram, 0x4b3c44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x4b3c30` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10000e0e, 4), (const, 0xffff, 4)` | Bitwise AND |
| 165 | `0x4b3c30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 166 | `0x4b3c30` | **INT_AND** | `(register, 0x4040, 4)` | `(unique, 0x10000e12, 4), (const, 0xffff, 4)` | Bitwise AND |
| 167 | `0x4b3c30` | **CAST** | `(unique, 0x10000e0e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 168 | `0x4b3c30` | **CAST** | `(unique, 0x10000e12, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Type cast without changing bit representation |
| 169 | `0x4b3c34` | **CBRANCH** | `` | `(ram, 0x4b3fe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x4b3c38` | **INT_RIGHT** | `(unique, 0x10000261, 4)` | `(unique, 0x10000e16, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 171 | `0x4b3c38` | **CAST** | `(unique, 0x10000e16, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Type cast without changing bit representation |
| 172 | `0x4b3c3c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000e1a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 173 | `0x4b3c3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000261, 4), (unique, 0x7f00, 4)` | Integer equality comparison (==) |
| 174 | `0x4b3c3c` | **CAST** | `(unique, 0x10000e1a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 175 | `0x4b3c40` | **CBRANCH** | `` | `(ram, 0x4b3fe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x4b3c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x4b3c44` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4b3c44` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4b3c44` | **PTRSUB** | `(unique, 0x10000b3b, 8)` | `(unique, 0x10000903, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4b3c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b3b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4b3c48` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4b3c48` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4b3c48` | **PTRSUB** | `(unique, 0x10000b4b, 8)` | `(unique, 0x10000913, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4b3c48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b4b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4b3c4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4b3c50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 187 | `0x4b3c54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x4b3c54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000d7b, 8), (unique, 0x10000d83, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4b3c54` | **COPY** | `(unique, 0x10000d7b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 190 | `0x4b3c54` | **COPY** | `(unique, 0x10000d83, 8)` | `(unique, 0x10000e1e, 8)` | Direct copy/assignment of a value |
| 191 | `0x4b3c54` | **CAST** | `(unique, 0x10000e1e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 192 | `0x4b3c58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b5b, 8)` | Load value from memory address |
| 193 | `0x4b3c58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 194 | `0x4b3c58` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4b3c58` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4b3c58` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4b3c58` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(unique, 0x10000453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4b3c58` | **PTRSUB** | `(unique, 0x10000b5b, 8)` | `(unique, 0x10000923, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4b3c58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000092b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4b3c60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 201 | `0x4b3c64` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 202 | `0x4b3c68` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 203 | `0x4b3c68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4b3c68` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4b3c68` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4b3c68` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4b3c78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 208 | `0x4b3c84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e26, 8)` | Load value from memory address |
| 209 | `0x4b3c84` | **PTRADD** | `(unique, 0x10000b73, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x4b3c84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b73, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4b3c84` | **CAST** | `(unique, 0x10000e26, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 212 | `0x4b3c88` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Bitwise AND |
| 213 | `0x4b3c88` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 214 | `0x4b3c88` | **INT_AND** | `(unique, 0x100001f8, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 215 | `0x4b3c8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100001f8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 216 | `0x4b3c8c` | **CBRANCH** | `` | `(ram, 0x4b3e5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 217 | `0x4b3cb0` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4b3cb0` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x10000343, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4b3cb0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000075b, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x4b3cd0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 221 | `0x4b3cd4` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 222 | `0x4b3cd8` | **PIECE** | `(register, 0x40c8, 4)` | `(register, 0x40ca, 2), (register, 0x40c8, 2)` | Concatenate two values into a larger one |
| 223 | `0x4b3cd8` | **COPY** | `(register, 0x40c8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 224 | `0x4b3cd8` | **COPY** | `(register, 0x40ca, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 225 | `0x4b3cdc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 226 | `0x4b3ce4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000e2e, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 227 | `0x4b3ce4` | **CAST** | `(unique, 0x10000e2e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 228 | `0x4b3cf0` | **BRANCH** | `` | `(ram, 0x4b3cfc, 1)` | Unconditional jump to target address |
| 229 | `0x4b3cf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 230 | `0x4b3cfc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x4b3cfc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x4b3cfc` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x4b3cfc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x4b3cfc` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x4b3cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x4b3cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4b3cfc` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x4b3cfc` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x4b3cfc` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x4b3d00` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 241 | `0x4b3d00` | **PTRADD** | `(unique, 0x10000b8b, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x4b3d00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b8b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4b3d04` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 244 | `0x4b3d08` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (register, 0x4048, 4)` | Integer addition |
| 245 | `0x4b3d08` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 246 | `0x4b3d0c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 247 | `0x4b3d0c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 248 | `0x4b3d0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x4b3d10` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000e32, 4), (const, 0xffff, 4)` | Bitwise AND |
| 250 | `0x4b3d10` | **CAST** | `(unique, 0x10000e32, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 251 | `0x4b3d14` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10000e36, 4), (const, 0xffff, 4)` | Bitwise AND |
| 252 | `0x4b3d14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 253 | `0x4b3d14` | **CAST** | `(unique, 0x10000e36, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 254 | `0x4b3d18` | **CBRANCH** | `` | `(ram, 0x4b3d34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x4b3d1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 256 | `0x4b3d20` | **CBRANCH** | `` | `(ram, 0x4b3d34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x4b3d28` | **INT_RIGHT** | `(unique, 0x100000e0, 4)` | `(unique, 0x10000e3a, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 258 | `0x4b3d28` | **CAST** | `(unique, 0x10000e3a, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 259 | `0x4b3d2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000e0, 4), (unique, 0x50c00, 4)` | Integer inequality comparison (!=) |
| 260 | `0x4b3d30` | **CBRANCH** | `` | `(ram, 0x4b3de8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 261 | `0x4b3d30` | **COPY** | `(unique, 0x10000d9b, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 262 | `0x4b3d30` | **COPY** | `(unique, 0x10000dab, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 263 | `0x4b3d30` | **COPY** | `(unique, 0x10000dc7, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 264 | `0x4b3d34` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 265 | `0x4b3d34` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x4b3d38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x4b3d38` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4b3d38` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0x10000283, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4b3d38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000773, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x4b3d3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 271 | `0x4b3d3c` | **CBRANCH** | `` | `(ram, 0x4b3de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 272 | `0x4b3d3c` | **COPY** | `(unique, 0x10000d9f, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 273 | `0x4b3d3c` | **COPY** | `(unique, 0x10000daf, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 274 | `0x4b3d3c` | **COPY** | `(unique, 0x10000dcb, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 275 | `0x4b3d40` | **INT_RIGHT** | `(unique, 0x10000118, 4)` | `(unique, 0x10000e3e, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 276 | `0x4b3d40` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000118, 4)` | Zero-extend integer to a larger bit-width |
| 277 | `0x4b3d40` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000118, 4)` | Zero-extend integer to a larger bit-width |
| 278 | `0x4b3d40` | **CAST** | `(unique, 0x10000e3e, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 279 | `0x4b3d4c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 280 | `0x4b3d4c` | **PTRADD** | `(unique, 0x10000be3, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x4b3d4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000be3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4b3d50` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 283 | `0x4b3d50` | **PTRADD** | `(unique, 0x10000bf3, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x4b3d50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bf3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4b3d54` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 286 | `0x4b3d54` | **PTRADD** | `(unique, 0x10000c03, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x4b3d54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c03, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4b3d58` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 289 | `0x4b3d58` | **PTRADD** | `(unique, 0x10000c13, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x4b3d58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c13, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4b3d5c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 292 | `0x4b3d60` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 293 | `0x4b3d64` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 294 | `0x4b3d68` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 295 | `0x4b3d6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 296 | `0x4b3d70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 297 | `0x4b3d70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 298 | `0x4b3d74` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 299 | `0x4b3d78` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 300 | `0x4b3d7c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 301 | `0x4b3d80` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 302 | `0x4b3d84` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 303 | `0x4b3d88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 304 | `0x4b3d88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 305 | `0x4b3d8c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 306 | `0x4b3d8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4b3d8c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4b3d8c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4b3d8c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4b3d90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 311 | `0x4b3d98` | **FLOAT_LESS** | `(unique, 0x10000275, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000271, 4)` | Floating-point less-than |
| 312 | `0x4b3d98` | **CBRANCH** | `` | `(ram, 0x4b3da8, 1), (unique, 0x10000275, 1)` | Conditional branch based on boolean condition |
| 313 | `0x4b3d98` | **MULTIEQUAL** | `(unique, 0x10000271, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x4b3d9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000271, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 315 | `0x4b3dac` | **FLOAT_LESS** | `(unique, 0x1000027a, 1)` | `(unique, 0x10000276, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 316 | `0x4b3db0` | **CBRANCH** | `` | `(ram, 0x4b3dc0, 1), (unique, 0x1000027a, 1)` | Conditional branch based on boolean condition |
| 317 | `0x4b3db0` | **MULTIEQUAL** | `(unique, 0x10000276, 4)` | `(register, 0x5000, 4), (unique, 0x10000271, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x4b3db4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000276, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 319 | `0x4b3dcc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(unique, 0x10000276, 4)` | Floating-point absolute value |
| 320 | `0x4b3dd4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 321 | `0x4b3dd4` | **CBRANCH** | `` | `(ram, 0x4b3de8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 322 | `0x4b3dd4` | **COPY** | `(unique, 0x10000da3, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 323 | `0x4b3dd4` | **COPY** | `(unique, 0x10000db3, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 324 | `0x4b3dd4` | **COPY** | `(unique, 0x10000dcf, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 325 | `0x4b3dd8` | **INT_RIGHT** | `(unique, 0x10000134, 4)` | `(unique, 0x10000e42, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 326 | `0x4b3dd8` | **CAST** | `(unique, 0x10000e42, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 327 | `0x4b3de4` | **COPY** | `(unique, 0x10000da7, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 328 | `0x4b3de4` | **COPY** | `(unique, 0x10000db7, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 329 | `0x4b3de4` | **COPY** | `(unique, 0x10000dd3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 330 | `0x4b3de8` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x100001fa, 2), (const, 0x1, 2)` | Integer addition |
| 331 | `0x4b3de8` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x10000d9b, 4), (unique, 0x10000d9f, 4), (unique, 0x10000da3...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4b3de8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000dab, 4), (unique, 0x10000daf, 4), (unique, 0x10000db3...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x4b3de8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000dc7, 4), (unique, 0x10000dcb, 4), (unique, 0x10000dcf...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x4b3de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x4b3de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x4b3de8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x4b3de8` | **SUBPIECE** | `(register, 0x40e0, 2)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 338 | `0x4b3de8` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x4b3de8` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x4b3dec` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000e46, 2)` | Sign-extend integer to a larger bit-width |
| 341 | `0x4b3dec` | **SUBPIECE** | `(unique, 0x100001fa, 2)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 342 | `0x4b3dec` | **CAST** | `(unique, 0x10000e46, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 343 | `0x4b3df4` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x10000e48, 4), (unique, 0x7cb00, 4)` | Signed integer less-than-or-equal (<=) |
| 344 | `0x4b3df4` | **CBRANCH** | `` | `(ram, 0x4b3cf4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 345 | `0x4b3df4` | **CAST** | `(unique, 0x10000e48, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 346 | `0x4b3e08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 347 | `0x4b3e14` | **COPY** | `(register, 0x40e0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 348 | `0x4b3e20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x4b3e20` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4b3e20` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0x10000353, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4b3e20` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000078b, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x4b3e24` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 353 | `0x4b3e24` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 354 | `0x4b3e24` | **PTRADD** | `(unique, 0x10000c2b, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x4b3e24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c2b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x4b3e28` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000e06, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 357 | `0x4b3e28` | **CAST** | `(unique, 0x10000e06, 4)` | `(stack, 0xffffffffffffff58, 4)` | Type cast without changing bit representation |
| 358 | `0x4b3e2c` | **BRANCH** | `` | `(ram, 0x4b3e34, 1)` | Unconditional jump to target address |
| 359 | `0x4b3e30` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40e0, 2), (const, 0x1, 2)` | Integer addition |
| 360 | `0x4b3e34` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x40e0, 2)` | Sign-extend integer to a larger bit-width |
| 361 | `0x4b3e34` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb500, 8)` | Integer addition |
| 362 | `0x4b3e34` | **MULTIEQUAL** | `(register, 0x40e0, 2)` | `(register, 0x40e0, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x4b3e3c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c43, 8)` | Load value from memory address |
| 364 | `0x4b3e3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x4b3e3c` | **PTRSUB** | `(unique, 0x10000c43, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x4b3e40` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10000e0a, 4), (const, 0xffff, 4)` | Bitwise AND |
| 367 | `0x4b3e40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 368 | `0x4b3e40` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 369 | `0x4b3e40` | **CAST** | `(unique, 0x10000e0a, 4)` | `(stack, 0xffffffffffffff58, 4)` | Type cast without changing bit representation |
| 370 | `0x4b3e44` | **CBRANCH** | `` | `(ram, 0x4b3e30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 371 | `0x4b3e4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 372 | `0x4b3e4c` | **PTRADD** | `(unique, 0x10000c53, 8)` | `(register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x4b3e4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c53, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4b3e50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x50c00, 4)` | Integer inequality comparison (!=) |
| 375 | `0x4b3e50` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 376 | `0x4b3e54` | **CBRANCH** | `` | `(ram, 0x4b3e30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 377 | `0x4b3e54` | **COPY** | `(unique, 0x10000dc3, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 378 | `0x4b3e64` | **COPY** | `(register, 0x40e0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 379 | `0x4b3e68` | **PIECE** | `(register, 0x40c8, 4)` | `(register, 0x40ca, 2), (register, 0x40c8, 2)` | Concatenate two values into a larger one |
| 380 | `0x4b3e68` | **COPY** | `(register, 0x40c8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 381 | `0x4b3e68` | **COPY** | `(register, 0x40ca, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 382 | `0x4b3e68` | **COPY** | `(unique, 0x10000dbf, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 383 | `0x4b3e6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000953, 8)` | Load value from memory address |
| 384 | `0x4b3e6c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000dbf, 4), (unique, 0x10000dc3, 4), (register, 0x40c8, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x4b3e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x4b3e6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x4b3e6c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x50c00, 4), (register, 0x40d8, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x4b3e6c` | **MULTIEQUAL** | `(register, 0x40e0, 2)` | `(register, 0x40e0, 2), (register, 0x40e0, 2), (register, 0x40e0, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x4b3e6c` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x4b3e6c` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x4b3e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4b3e6c` | **PTRSUB** | `(unique, 0x10000953, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4b3e74` | **INT_AND** | `(unique, 0x27d00, 4)` | `(unique, 0x10000e54, 4), (const, 0xffff, 4)` | Bitwise AND |
| 394 | `0x4b3e74` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x27d00, 4), (unique, 0x10000164, 4)` | Bitwise OR |
| 395 | `0x4b3e74` | **INT_LEFT** | `(unique, 0x10000164, 4)` | `(register, 0x40d8, 4), (const, 0x10, 4)` | Left bit shift |
| 396 | `0x4b3e74` | **CAST** | `(unique, 0x10000e54, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 397 | `0x4b3e78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 398 | `0x4b3e78` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4b3e78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000483, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x4b3e7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x4b3e7c` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4b3e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000493, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4b3e80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 404 | `0x4b3e80` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x4b3e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4b3e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000e58, 4)` | Store value to memory address |
| 407 | `0x4b3e84` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4b3e84` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4b3e84` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4b3e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x4b3e84` | **CAST** | `(unique, 0x10000e58, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 412 | `0x4b3e88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004d3, 8)` | Load value from memory address |
| 413 | `0x4b3e88` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x4b3e88` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4b3e88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004c3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x4b3e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 417 | `0x4b3e8c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4b3e8c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4b3e8c` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4b3e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x4b3e90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 422 | `0x4b3e90` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x4b3e90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004eb, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x4b3e94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 425 | `0x4b3e98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 426 | `0x4b3e98` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4b3e98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004fb, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4b3e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051b, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 429 | `0x4b3e9c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4b3e9c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4b3e9c` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4b3e9c` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4b3e9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000050b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4b3ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 435 | `0x4b3ea0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4b3ea0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4b3ea0` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4b3ea0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000523, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x4b3ea4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000543, 8)` | Load value from memory address |
| 440 | `0x4b3ea4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 441 | `0x4b3ea4` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x4b3ea4` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4b3ea4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000533, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4b3ea8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 445 | `0x4b3ea8` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x4b3ea8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000054b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x4b3eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 448 | `0x4b3eac` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4b3eac` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4b3eac` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x4b3eac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000055b, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x4b3eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c3, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 453 | `0x4b3eb0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4b3eb0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4b3eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x4b3eb0` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x4b3eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000583, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 458 | `0x4b3eb4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4b3eb4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4b3eb4` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4b3eb4` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x4b3eb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000573, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4b3eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 464 | `0x4b3eb8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4b3eb8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4b3eb8` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x4b3eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000058b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x4b3ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 469 | `0x4b3ebc` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4b3ebc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4b3ebc` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x4b3ebc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000059b, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x4b3ec0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 474 | `0x4b3ecc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 475 | `0x4b3ecc` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x4b3ecc` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0x10000373, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x4b3ecc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100007a3, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x4b3ed8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 479 | `0x4b3ed8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 480 | `0x4b3ed8` | **PTRADD** | `(unique, 0x10000c6b, 8)` | `(register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x4b3ed8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c6b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x4b3edc` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x40e0, 2)` | Sign-extend integer to a larger bit-width |
| 483 | `0x4b3edc` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xb500, 8)` | Integer addition |
| 484 | `0x4b3ee0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c83, 8)` | Load value from memory address |
| 485 | `0x4b3ee0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 486 | `0x4b3ee0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x22800, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x4b3ee0` | **PTRSUB** | `(unique, 0x10000c83, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x4b3ee8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xffff, 8)` | Integer equality comparison (==) |
| 489 | `0x4b3eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 490 | `0x4b3eec` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4b3eec` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4b3eec` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x4b3eec` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x4b3eec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005b3, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x4b3ef0` | **CBRANCH** | `` | `(ram, 0x4b3fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 496 | `0x4b3ef4` | **INT_RIGHT** | `(unique, 0x10000170, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 497 | `0x4b3ef4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000170, 2)` | Zero-extend integer to a larger bit-width |
| 498 | `0x4b3ef4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000170, 2)` | Zero-extend integer to a larger bit-width |
| 499 | `0x4b3efc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 500 | `0x4b3efc` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4b3efc` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0x10000293, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x4b3efc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100007bb, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x4b3f00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 504 | `0x4b3f00` | **CBRANCH** | `` | `(ram, 0x4b3fa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 505 | `0x4b3f08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 506 | `0x4b3f0c` | **CBRANCH** | `` | `(ram, 0x4b3fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 507 | `0x4b3f10` | **INT_RIGHT** | `(unique, 0x10000176, 2)` | `(unique, 0x4a900, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 508 | `0x4b3f10` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000176, 2)` | Zero-extend integer to a larger bit-width |
| 509 | `0x4b3f10` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000176, 2)` | Zero-extend integer to a larger bit-width |
| 510 | `0x4b3f10` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000176, 2)` | Zero-extend integer to a larger bit-width |
| 511 | `0x4b3f18` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 512 | `0x4b3f18` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x4b3f18` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(unique, 0x100002a3, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x4b3f18` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100007d3, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x4b3f1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 516 | `0x4b3f1c` | **CBRANCH** | `` | `(ram, 0x4b3fa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 517 | `0x4b3f20` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10000e5c, 4)` | Bitwise NOT (one's complement) |
| 518 | `0x4b3f20` | **CAST** | `(unique, 0x10000e5c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 519 | `0x4b3f24` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 520 | `0x4b3f28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 521 | `0x4b3f28` | **CBRANCH** | `` | `(ram, 0x4b3fa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 522 | `0x4b3f2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000e60, 4), (const, 0xffff, 4)` | Bitwise AND |
| 523 | `0x4b3f2c` | **CAST** | `(unique, 0x10000e60, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 524 | `0x4b3f30` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 525 | `0x4b3f34` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 526 | `0x4b3f34` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x4b3f34` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(unique, 0x100002b3, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x4b3f34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100007eb, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x4b3f38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 530 | `0x4b3f38` | **CBRANCH** | `` | `(ram, 0x4b3fa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 531 | `0x4b3f3c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10000e64, 4)` | Bitwise NOT (one's complement) |
| 532 | `0x4b3f3c` | **CAST** | `(unique, 0x10000e64, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 533 | `0x4b3f40` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 534 | `0x4b3f44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 535 | `0x4b3f44` | **CBRANCH** | `` | `(ram, 0x4b3fa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 536 | `0x4b3f48` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000e68, 4), (const, 0xffff, 4)` | Bitwise AND |
| 537 | `0x4b3f48` | **CAST** | `(unique, 0x10000e68, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 538 | `0x4b3f4c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 539 | `0x4b3f50` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 540 | `0x4b3f50` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x4b3f50` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x100002c3, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x4b3f50` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000803, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x4b3f54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 544 | `0x4b3f54` | **CBRANCH** | `` | `(ram, 0x4b3fa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 545 | `0x4b3f58` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10000e7c, 4), (const, 0xffff, 4)` | Bitwise AND |
| 546 | `0x4b3f58` | **CAST** | `(unique, 0x10000e7c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 547 | `0x4b3f5c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x9700, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 548 | `0x4b3f5c` | **CBRANCH** | `` | `(ram, 0x4b3f7c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 549 | `0x4b3f60` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000e80, 4), (const, 0xffff, 4)` | Bitwise AND |
| 550 | `0x4b3f60` | **CAST** | `(unique, 0x10000e80, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 551 | `0x4b3f64` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10000e84, 4), (const, 0xffff, 4)` | Bitwise AND |
| 552 | `0x4b3f64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 553 | `0x4b3f64` | **CAST** | `(unique, 0x10000e84, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 554 | `0x4b3f68` | **CBRANCH** | `` | `(ram, 0x4b4040, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 555 | `0x4b3f70` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40d8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 556 | `0x4b3f74` | **INT_RIGHT** | `(unique, 0x10000267, 4)` | `(unique, 0x10000e88, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 557 | `0x4b3f74` | **CAST** | `(unique, 0x10000e88, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 558 | `0x4b3f78` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000267, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 559 | `0x4b3f78` | **CBRANCH** | `` | `(ram, 0x4b4040, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 560 | `0x4b3f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 561 | `0x4b3f80` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4b3f80` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x53b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4b3f80` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x4b3f80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005eb, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x4b3f88` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 566 | `0x4b3f88` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x4b3f88` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(unique, 0x100002f3, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x4b3f88` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000081b, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x4b3f8c` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4058, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 570 | `0x4b3f98` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e8c, 8)` | Load value from memory address |
| 571 | `0x4b3f98` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x1000026b, 2)` | Zero-extend integer to a larger bit-width |
| 572 | `0x4b3f98` | **PTRADD** | `(unique, 0x10000c93, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x4b3f98` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c93, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4b3f98` | **CAST** | `(unique, 0x10000e8c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 575 | `0x4b3f9c` | **BRANCH** | `` | `(ram, 0x4b4064, 1)` | Unconditional jump to target address |
| 576 | `0x4b3fa0` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x4b3fa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000603, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x4b3fa4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e6c, 8)` | Load value from memory address |
| 579 | `0x4b3fa4` | **CAST** | `(unique, 0x10000e6c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 580 | `0x4b3fac` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x100, 2)` | Bitwise OR |
| 581 | `0x4b3fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e74, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 582 | `0x4b3fb0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4b3fb0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4b3fb0` | **CAST** | `(unique, 0x10000e74, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 585 | `0x4b3fb4` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |
| 586 | `0x4b3fb4` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 587 | `0x4b3fe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 588 | `0x4b3fe0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 589 | `0x4b3fe0` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |
| 590 | `0x4b3fe0` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 591 | `0x4b3fe0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 592 | `0x4b3fe0` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |
| 593 | `0x4b3fe0` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 594 | `0x4b3fe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 595 | `0x4b3fe0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 596 | `0x4b3fe0` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |
| 597 | `0x4b3fe0` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 598 | `0x4b3fe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 599 | `0x4b3fe0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 600 | `0x4b3fe0` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |
| 601 | `0x4b3fe0` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 602 | `0x4b3fe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 603 | `0x4b3fec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 604 | `0x4b3ff8` | **COPY** | `(register, 0x40e0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 605 | `0x4b4004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 606 | `0x4b4004` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x4b4004` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(unique, 0x10000363, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x4b4004` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000833, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x4b4008` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 610 | `0x4b4008` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 611 | `0x4b4008` | **PTRADD** | `(unique, 0x10000cab, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x4b4008` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000cab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x4b400c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000e4c, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 614 | `0x4b400c` | **CAST** | `(unique, 0x10000e4c, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Type cast without changing bit representation |
| 615 | `0x4b4010` | **BRANCH** | `` | `(ram, 0x4b4018, 1)` | Unconditional jump to target address |
| 616 | `0x4b4014` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40e0, 2), (const, 0x1, 2)` | Integer addition |
| 617 | `0x4b4018` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x40e0, 2)` | Sign-extend integer to a larger bit-width |
| 618 | `0x4b4018` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb500, 8)` | Integer addition |
| 619 | `0x4b4018` | **MULTIEQUAL** | `(register, 0x40e0, 2)` | `(register, 0x40e0, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x4b4020` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000cc3, 8)` | Load value from memory address |
| 621 | `0x4b4020` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x4b4020` | **PTRSUB** | `(unique, 0x10000cc3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x4b4024` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10000e50, 4), (const, 0xffff, 4)` | Bitwise AND |
| 624 | `0x4b4024` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 625 | `0x4b4024` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 626 | `0x4b4024` | **CAST** | `(unique, 0x10000e50, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Type cast without changing bit representation |
| 627 | `0x4b4028` | **CBRANCH** | `` | `(ram, 0x4b4014, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 628 | `0x4b4030` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 629 | `0x4b4030` | **PTRADD** | `(unique, 0x10000cd3, 8)` | `(register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 630 | `0x4b4030` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000cd3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x4b4034` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x50c00, 4)` | Integer inequality comparison (!=) |
| 632 | `0x4b4034` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 633 | `0x4b4038` | **CBRANCH** | `` | `(ram, 0x4b4014, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 634 | `0x4b4038` | **COPY** | `(unique, 0x10000dbb, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 635 | `0x4b4044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 636 | `0x4b4044` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4b4044` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4b4044` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x4b4044` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000061b, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x4b404c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 641 | `0x4b404c` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x4b404c` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0x10000303, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x4b404c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000084b, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x4b4050` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4058, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 645 | `0x4b405c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e94, 8)` | Load value from memory address |
| 646 | `0x4b405c` | **PTRADD** | `(unique, 0x10000ceb, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 647 | `0x4b405c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000ceb, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x4b405c` | **CAST** | `(unique, 0x10000e94, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 649 | `0x4b4060` | **INT_RIGHT** | `(unique, 0x100001f2, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 650 | `0x4b4064` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x4b4064` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4058, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 652 | `0x4b4064` | **MULTIEQUAL** | `(unique, 0x1000026b, 2)` | `(unique, 0x4d600, 2), (unique, 0x100001f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x4b4064` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x4b4064` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x4b4068` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 656 | `0x4b4068` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x4b4068` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0x10000313, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x4b4068` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000863, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x4b406c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 660 | `0x4b4074` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x4b4078` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x4b407c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000d0b, 8)` | Load value from memory address |
| 663 | `0x4b407c` | **PTRSUB** | `(unique, 0x10000d0b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x4b4080` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 665 | `0x4b4080` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x4b4084` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000d1b, 8)` | Load value from memory address |
| 667 | `0x4b4084` | **PTRSUB** | `(unique, 0x10000d1b, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x4b4088` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 669 | `0x4b4088` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x4b408c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 671 | `0x4b4090` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 672 | `0x4b4090` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 673 | `0x4b4098` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 674 | `0x4b409c` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 675 | `0x4b40a4` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 676 | `0x4b40a4` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x4060, 4), (register, 0x4068, 4)` | Concatenate two values into a larger one |
| 677 | `0x4b40a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 678 | `0x4b40a8` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 679 | `0x4b40a8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 680 | `0x4b40a8` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000d5f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 681 | `0x4b40a8` | **INT_RIGHT** | `(unique, 0x10000d5f, 8)` | `(unique, 0x10000e9c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 682 | `0x4b40a8` | **CAST** | `(unique, 0x10000e9c, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 683 | `0x4b40ac` | **CALLOTHER** | `(register, 0x5020, 8)` | `(const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 684 | `0x4b40b0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 685 | `0x4b40b0` | **FLOAT_NEG** | `(register, 0x5044, 4)` | `(register, 0x5044, 4)` | Floating-point negation (unary minus) |
| 686 | `0x4b40b8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 687 | `0x4b40b8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 688 | `0x4b40b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point addition |
| 689 | `0x4b40b8` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point addition |
| 690 | `0x4b40b8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 691 | `0x4b40b8` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000d67, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 692 | `0x4b40b8` | **INT_RIGHT** | `(unique, 0x10000d67, 8)` | `(unique, 0x10000ea4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 693 | `0x4b40b8` | **CAST** | `(unique, 0x10000ea4, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 694 | `0x4b40bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 695 | `0x4b40bc` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 696 | `0x4b40c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 697 | `0x4b40c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0x7, 4)` | Bitwise AND |
| 698 | `0x4b40c8` | **INT_AND** | `(unique, 0x1000026d, 2)` | `(unique, 0x1000026b, 2), (const, 0x7, 2)` | Bitwise AND |
| 699 | `0x4b40cc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 700 | `0x4b40cc` | **CBRANCH** | `` | `(ram, 0x4b40fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 701 | `0x4b40d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 702 | `0x4b40d0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 703 | `0x4b40d0` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x4b40d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000064b, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x4b40d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3d, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 706 | `0x4b40d8` | **CBRANCH** | `` | `(ram, 0x4b4194, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 707 | `0x4b40e0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 708 | `0x4b40e0` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 709 | `0x4b40f4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2050080000028014, 8)` | Bitwise AND |
| 710 | `0x4b40f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 711 | `0x4b40f8` | **CBRANCH** | `` | `(ram, 0x4b4194, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 712 | `0x4b40fc` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 713 | `0x4b40fc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x4b40fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x4b40fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x4b40fc` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x4b40fc` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x4b4100` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer subtraction |
| 719 | `0x4b4108` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x78c00, 4), (unique, 0x7c200, 4)` | Signed integer less-than-or-equal (<=) |
| 720 | `0x4b4108` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 721 | `0x4b4108` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000d73, 4), (unique, 0x10000d77, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x4b4108` | **COPY** | `(unique, 0x10000d73, 4)` | `(unique, 0x7c200, 4)` | Direct copy/assignment of a value |
| 723 | `0x4b4108` | **COPY** | `(unique, 0x10000d77, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 724 | `0x4b410c` | **INT_XOR** | `(unique, 0x1000020f, 1)` | `(unique, 0x10000210, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 725 | `0x4b410c` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x1000020e, 1), (unique, 0x1000020f, 1)` | Bitwise AND |
| 726 | `0x4b4110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 727 | `0x4b4110` | **SUBPIECE** | `(unique, 0x1000020e, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 728 | `0x4b4110` | **SUBPIECE** | `(unique, 0x10000210, 1)` | `(unique, 0x10000d6f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 729 | `0x4b4110` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4b4110` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4b4110` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x4b4110` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000065b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x4b4110` | **INT_SRIGHT** | `(unique, 0x10000d6f, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 734 | `0x4b4114` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x4b4114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000066b, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x4b4118` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000eac, 8)` | Load value from memory address |
| 737 | `0x4b4118` | **CAST** | `(unique, 0x10000eac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 738 | `0x4b411c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f6, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 739 | `0x4b411c` | **CBRANCH** | `` | `(ram, 0x4b4140, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 740 | `0x4b411c` | **INT_RIGHT** | `(unique, 0x100001f4, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 741 | `0x4b411c` | **INT_AND** | `(unique, 0x100001f6, 2)` | `(unique, 0x100001f4, 2), (const, 0x1, 2)` | Bitwise AND |
| 742 | `0x4b4120` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 743 | `0x4b4120` | **CBRANCH** | `` | `(ram, 0x4b4130, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 744 | `0x4b4120` | **INT_RIGHT** | `(unique, 0x100001b6, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 745 | `0x4b4120` | **INT_AND** | `(unique, 0x100001b8, 2)` | `(unique, 0x100001b6, 2), (const, 0x1, 2)` | Bitwise AND |
| 746 | `0x4b4124` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 747 | `0x4b4124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x4b4128` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 749 | `0x4b412c` | **CBRANCH** | `` | `(ram, 0x4b4148, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 750 | `0x4b4130` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x1000026f, 1), (const, 0xff, 1)` | Integer addition |
| 751 | `0x4b4130` | **SUBPIECE** | `(unique, 0x1000026f, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 752 | `0x4b4134` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000026d, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 753 | `0x4b4138` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 754 | `0x4b4138` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 755 | `0x4b4138` | **COPY** | `(unique, 0x10000dd8, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 756 | `0x4b4138` | **COPY** | `(unique, 0x10000dd9, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 757 | `0x4b4140` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 758 | `0x4b4140` | **COPY** | `(unique, 0x10000dd7, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 759 | `0x4b4144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 760 | `0x4b4144` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x10000dd7, 1), (unique, 0x10000dd8, 1), (unique, 0x10000dd9...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x4b4144` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4b4144` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4b4144` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x4b4144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000683, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x4b4148` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006a3, 8)` | Load value from memory address |
| 766 | `0x4b4148` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 767 | `0x4b4148` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x4b4148` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x4b4148` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x4b4148` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x4b4148` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000693, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x4b4158` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100001c2, 2)` | Zero-extend integer to a larger bit-width |
| 773 | `0x4b4158` | **INT_RIGHT** | `(unique, 0x100001c2, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 774 | `0x4b415c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 775 | `0x4b4160` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 776 | `0x4b4160` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x4b4160` | **PTRSUB** | `(unique, 0x1000087b, 8)` | `(unique, 0x10000323, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x4b4160` | **INT_ADD** | `(unique, 0x10000ebc, 8)` | `(unique, 0x10000eb4, 8), (register, 0x4050, 8)` | Integer addition |
| 779 | `0x4b4160` | **CAST** | `(unique, 0x10000eb4, 8)` | `(unique, 0x1000087b, 8)` | Type cast without changing bit representation |
| 780 | `0x4b4160` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000ebc, 8)` | Type cast without changing bit representation |
| 781 | `0x4b4164` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 782 | `0x4b4168` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 783 | `0x4b4168` | **INT_ADD** | `(unique, 0x10000ec4, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 784 | `0x4b4168` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ec4, 8)` | Type cast without changing bit representation |
| 785 | `0x4b416c` | **CALL** | `` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 786 | `0x4b416c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4b416c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4b416c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4b416c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x4b4170` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006c3, 8)` | Load value from memory address |
| 791 | `0x4b4170` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 792 | `0x4b4170` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x4b4170` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x4b4170` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006b3, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x4b4174` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001c4, 2)` | Zero-extend integer to a larger bit-width |
| 796 | `0x4b4174` | **INT_RIGHT** | `(unique, 0x100001c4, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 797 | `0x4b4178` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 798 | `0x4b417c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 799 | `0x4b417c` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x4b417c` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(unique, 0x10000333, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x4b417c` | **INT_ADD** | `(unique, 0x10000ed4, 8)` | `(unique, 0x10000ecc, 8), (register, 0x4048, 8)` | Integer addition |
| 802 | `0x4b417c` | **CAST** | `(unique, 0x10000ecc, 8)` | `(unique, 0x10000893, 8)` | Type cast without changing bit representation |
| 803 | `0x4b417c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000ed4, 8)` | Type cast without changing bit representation |
| 804 | `0x4b4180` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 805 | `0x4b4184` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 806 | `0x4b4184` | **INT_ADD** | `(unique, 0x10000edc, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 807 | `0x4b4184` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000edc, 8)` | Type cast without changing bit representation |
| 808 | `0x4b4188` | **CALL** | `` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 809 | `0x4b4188` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4b4188` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4b4188` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x4b4188` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x4b4194` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 814 | `0x4b4194` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x4b4194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006d3, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x4b4198` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 817 | `0x4b41a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1)` | Store value to memory address |
| 818 | `0x4b41a0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4b41a0` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4b41a0` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x4b41a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006e3, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x4b41a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 823 | `0x4b41a4` | **CBRANCH** | `` | `(ram, 0x4b40fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 824 | `0x4b41a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 825 | `0x4b41a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4b41a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x4b41a8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4b41a8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x669, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4b41b0` | **INT_AND** | `(unique, 0x10000214, 1)` | `(unique, 0x10000217, 1), (const, 0x3, 1)` | Bitwise AND |
| 830 | `0x4b41b0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000214, 1), (const, 0x4, 1)` | Bitwise OR |
| 831 | `0x4b41b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 832 | `0x4b41b4` | **SUBPIECE** | `(unique, 0x10000217, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 833 | `0x4b41b4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4b41b4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x4b41b4` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x4b41b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006f3, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x4b41b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 838 | `0x4b41b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4b41b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4b41b8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4b41b8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4b41bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 843 | `0x4b41bc` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x4b41bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000703, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x4b41c8` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 846 | `0x4b41c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 847 | `0x4b41d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 848 | `0x4b41d0` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4048, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x4b41d0` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 850 | `0x4b41d0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 851 | `0x4b41d4` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x3c500, 1), (unique, 0x4a100, 1)` | Integer addition |
| 852 | `0x4b41d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x23d00, 1)` | Store value to memory address |
| 853 | `0x4b41d8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4b41d8` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4b41d8` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x4b41d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000713, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x4b41dc` | **BRANCH** | `` | `(ram, 0x4b40fc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| RETURN | Return from current function |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_XOR | Bitwise exclusive OR |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TargetCoors | (VARIABLE, 0x10, 12) | ? | — | 294 | 1960 | 1666 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 5315 | 5328 | 13 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 5315 | 5328 | 13 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 5316 | 5328 | 12 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 315 | 5316 | 5001 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5331 | 5331 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5332 | 5346 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5333 | 5346 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5334 | 5346 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5334 | 6235 | 901 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5335 | 5345 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5336 | 5344 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5336 | 5343 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5343 | 5345 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5337 | 5345 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5339 | 5342 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5339 | 5340 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5340 | 5340 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5337 | 5338 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 5338 | 5342 | 4 |
| uVar30 | (register, 0x5040, 8) | ? | — | 1407 | 6266 | 4859 |
| pVehicle | (register, 0x4000, 8) | ? | — | 5828 | 5942 | 114 |
| fVar31 | (register, 0x5000, 4) | ? | — | 370 | 380 | 10 |
| fVar31 | (register, 0x5000, 4) | ? | — | 657 | 928 | 271 |
| fVar31 | (register, 0x5040, 4) | ? | — | 1431 | 1436 | 5 |
| fVar31 | (register, 0x50c0, 4) | ? | — | 294 | 4749 | 4455 |
| fVar31 | (register, 0x50c0, 4) | ? | — | 126 | 4749 | 4623 |
| fVar31 | (register, 0x50e0, 4) | ? | — | 92 | 4749 | 4657 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5301 | 5314 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5301 | 5314 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5302 | 5314 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 410 | 5302 | 4892 |
| CarY | (register, 0x5020, 4) | ? | — | 365 | 6180 | 5815 |
| fVar27 | (unique, 0x10000271, 4) | ? | — | 946 | 5723 | 4777 |
| fVar27 | (unique, 0x10000276, 4) | ? | — | 985 | 5723 | 4738 |
| fVar27 | (register, 0x5000, 4) | ? | — | 985 | 5723 | 4738 |
| fVar27 | (register, 0x5000, 4) | ? | — | 928 | 5721 | 4793 |
| fVar27 | (register, 0x5000, 4) | ? | — | 948 | 5721 | 4773 |
| fVar27 | (register, 0x5000, 4) | ? | — | 927 | 928 | 1 |
| CarX | (register, 0x5000, 4) | ? | — | 370 | 6181 | 5811 |
| StartCoors | (VARIABLE, 0x0, 12) | ? | — | 294 | 1954 | 1660 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5349 | 5349 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5350 | 5364 | 14 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5351 | 5364 | 13 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5352 | 5364 | 12 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5352 | 6251 | 899 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5353 | 5363 | 10 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5354 | 5362 | 8 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5354 | 5361 | 7 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5361 | 5363 | 2 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5355 | 5363 | 8 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5357 | 5360 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5357 | 5358 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5358 | 5358 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5355 | 5356 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 5356 | 5360 | 4 |
| pCarWeChase | (register, 0x4008, 8) | ? | — | — | — | — |
| uVar29 | (register, 0x5020, 8) | ? | — | 1417 | 6267 | 4850 |
| CarZ | (register, 0x5040, 4) | ? | — | 6179 | 6179 | 0 |
| fVar28 | (unique, 0x10000dc7, 4) | ? | — | 4879 | 6217 | 1338 |
| fVar28 | (unique, 0x10000dcb, 4) | ? | — | 4879 | 6218 | 1339 |
| fVar28 | (unique, 0x10000dcf, 4) | ? | — | 4879 | 6219 | 1340 |
| fVar28 | (unique, 0x10000dd3, 4) | ? | — | 4879 | 6220 | 1341 |
| fVar28 | (register, 0x5020, 4) | ? | — | 365 | 375 | 10 |
| fVar28 | (register, 0x5044, 4) | ? | — | 1432 | 1437 | 5 |
| fVar28 | (register, 0x5120, 4) | ? | — | 1029 | 6219 | 5190 |
| fVar28 | (register, 0x5120, 4) | ? | — | 4385 | 4878 | 493 |
| fVar28 | (register, 0x5120, 4) | ? | — | 4878 | 4879 | 1 |
| unaff_w27 | (unique, 0x50c00, 4) | ? | — | 1861 | 5683 | 3822 |
| unaff_w27 | (unique, 0x50c00, 4) | ? | — | 1767 | 5683 | 3916 |
| unaff_w27 | (unique, 0x10000134, 4) | ? | — | 4988 | 5682 | 694 |
| unaff_w27 | (register, 0x40d8, 4) | ? | — | 1320 | 5683 | 4363 |
| unaff_w27 | (register, 0x40d8, 4) | ? | — | 5683 | 5686 | 3 |
| unaff_w27 | (register, 0x40d8, 4) | ? | — | 5682 | 5686 | 4 |
| unaff_w27 | (register, 0x40d8, 4) | ? | — | 5682 | 5686 | 4 |
| CVar24 | (unique, 0x10000dab, 4) | ? | — | 4871 | 6210 | 1339 |
| CVar24 | (unique, 0x10000daf, 4) | ? | — | 4871 | 6211 | 1340 |
| CVar24 | (unique, 0x10000db3, 4) | ? | — | 4871 | 6212 | 1341 |
| CVar24 | (unique, 0x10000db7, 4) | ? | — | 4871 | 6213 | 1342 |
| CVar24 | (unique, 0x10000dbb, 4) | ? | — | 4872 | 6214 | 1342 |
| CVar24 | (unique, 0x10000dbf, 4) | ? | — | 4872 | 6215 | 1343 |
| CVar24 | (unique, 0x10000dc3, 4) | ? | — | 4872 | 6216 | 1344 |
| CVar24 | (register, 0x40c8, 4) | ? | — | 4872 | 6261 | 1389 |
| CVar24 | (register, 0x40c8, 4) | ? | — | 4870 | 6212 | 1342 |
| CVar24 | (register, 0x40c8, 4) | ? | — | 4870 | 6186 | 1316 |
| CVar24 | (register, 0x40c8, 4) | ? | — | 4870 | 4872 | 2 |
| CVar24 | (register, 0x40c8, 4) | ? | — | 6189 | 6215 | 26 |
| iVar26 | (unique, 0x48f00, 4) | ? | — | 1099 | 1114 | 15 |
| iVar26 | (unique, 0x78c00, 4) | ? | — | 1495 | 6201 | 4706 |
| iVar26 | (unique, 0x10000d9b, 4) | ? | — | 4859 | 6206 | 1347 |
| iVar26 | (unique, 0x10000d9f, 4) | ? | — | 4859 | 6207 | 1348 |
| iVar26 | (unique, 0x10000da3, 4) | ? | — | 4859 | 6208 | 1349 |
| iVar26 | (unique, 0x10000da7, 4) | ? | — | 4859 | 6209 | 1350 |
| iVar26 | (register, 0x40e0, 4) | ? | — | 4858 | 6208 | 1350 |
| iVar26 | (register, 0x40e0, 4) | ? | — | 4857 | 4858 | 1 |
| iVar26 | (register, 0x40e0, 4) | ? | — | 4858 | 5690 | 832 |
| sVar25 | (unique, 0x22f00, 2) | ? | — | 5708 | 5709 | 1 |
| sVar25 | (unique, 0x22f00, 2) | ? | — | 5716 | 5717 | 1 |
| sVar25 | (register, 0x40e0, 2) | ? | — | 1165 | 5692 | 4527 |
| sVar25 | (register, 0x40e0, 2) | ? | — | 5691 | 5692 | 1 |
| sVar25 | (register, 0x40e0, 2) | ? | — | 1865 | 5717 | 3852 |
| sVar25 | (register, 0x40e0, 2) | ? | — | 5690 | 5692 | 2 |
| sVar25 | (register, 0x40e0, 2) | ? | — | 1771 | 5709 | 3938 |
| sVar25 | (register, 0x40e0, 2) | ? | — | 5708 | 5710 | 2 |
| sVar25 | (register, 0x40e0, 2) | ? | — | 5716 | 5718 | 2 |
| pCVar21 | (register, 0x4048, 8) | ? | — | 832 | 6104 | 5272 |
| pCVar20 | (register, 0x4040, 8) | ? | — | 603 | 5852 | 5249 |
| pCVar20 | (register, 0x4048, 8) | ? | — | 318 | 5843 | 5525 |
| pCVar23 | (register, 0x4060, 8) | ? | — | 3250 | 6133 | 2883 |
| pCVar23 | (register, 0x4060, 8) | ? | — | 1349 | 6120 | 4771 |
| pCVar23 | (register, 0x4060, 8) | ? | — | 1701 | 6131 | 4430 |
| uVar22 | (register, 0x4058, 8) | ? | — | 1180 | 3272 | 2092 |
| uVar17 | (unique, 0x1000009a, 4) | ? | — | 4754 | 6176 | 1422 |
| uVar17 | (register, 0x4000, 4) | ? | — | 1655 | 1662 | 7 |
| iVar16 | (unique, 0x3b200, 4) | ? | — | 2419 | 6199 | 3780 |
| iVar16 | (unique, 0x48f00, 4) | ? | — | 1096 | 1114 | 18 |
| iVar16 | (unique, 0x7cb00, 4) | ? | — | 1051 | 4855 | 3804 |
| iVar16 | (unique, 0x10000d73, 4) | ? | — | 2419 | 6200 | 3781 |
| iVar16 | (unique, 0x10000d77, 4) | ? | — | 2419 | 6201 | 3782 |
| iVar16 | (register, 0x4000, 4) | ? | — | 1641 | 5167 | 3526 |
| iVar16 | (register, 0x40a0, 4) | ? | — | 762 | 6209 | 5447 |
| iVar16 | (register, 0x40a0, 4) | ? | — | 4854 | 4855 | 1 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 153 | 6066 | 5913 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 3077 | 6102 | 3025 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 665 | 6082 | 5417 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 1730 | 3077 | 1347 |
| cVar18 | (unique, 0x23d00, 1) | ? | — | 1686 | 5022 | 3336 |
| cVar18 | (unique, 0x3c500, 1) | ? | — | 5022 | 5028 | 6 |
| cVar18 | (unique, 0x3c500, 1) | ? | — | 5028 | 5029 | 1 |
| cVar18 | (unique, 0x4a100, 1) | ? | — | 1131 | 5016 | 3885 |
| cVar18 | (unique, 0x10000dd7, 1) | ? | — | 5704 | 6221 | 517 |
| cVar18 | (unique, 0x10000dd8, 1) | ? | — | 5704 | 6222 | 518 |
| cVar18 | (unique, 0x10000dd9, 1) | ? | — | 5704 | 6223 | 519 |
| cVar18 | (register, 0x4040, 1) | ? | — | 1493 | 5016 | 3523 |
| cVar18 | (register, 0x4040, 1) | ? | — | 1581 | 5704 | 4123 |
| cVar18 | (register, 0x4048, 1) | ? | — | 5028 | 5032 | 4 |
| uVar13 | (unique, 0x4a500, 2) | ? | — | 1128 | 5039 | 3911 |
| uVar13 | (unique, 0x4a500, 2) | ? | — | 1529 | 5146 | 3617 |
| uVar13 | (unique, 0x4a500, 2) | ? | — | 1583 | 5114 | 3531 |
| uVar13 | (unique, 0x4a500, 2) | ? | — | 1609 | 5115 | 3506 |
| UVar12 | (unique, 0x4a500, 2) | ? | — | 1104 | 1123 | 19 |
| cVar15 | (unique, 0x78c00, 1) | ? | — | 1637 | 5161 | 3524 |
| uVar14 | (unique, 0x4a900, 2) | ? | — | 1179 | 5042 | 3863 |
| uVar14 | (unique, 0x4d600, 2) | ? | — | 1357 | 5711 | 4354 |
| uVar14 | (unique, 0x10000176, 2) | ? | — | 5042 | 6196 | 1154 |
| uVar14 | (unique, 0x100001f2, 2) | ? | — | 5145 | 5711 | 566 |
| uVar14 | (unique, 0x1000026b, 2) | ? | — | 5091 | 5712 | 621 |
| IVar9 | (unique, 0x4a100, 1) | ? | — | 1109 | 1126 | 17 |
| CVar8 | (unique, 0x49a00, 4) | ? | — | 770 | 6247 | 5477 |
| bVar11 | (unique, 0x4a100, 1) | ? | — | 1464 | 1477 | 13 |
| IVar10 | (unique, 0x4a100, 1) | ? | — | 1119 | 1135 | 16 |
| pCVar6 | (unique, 0x3b500, 8) | ? | — | 2422 | 5845 | 3423 |
| pCVar6 | (unique, 0x3b500, 8) | ? | — | 2420 | 5854 | 3434 |
| pCVar6 | (unique, 0x10000d7b, 8) | ? | — | 2420 | 6202 | 3782 |
| pCVar6 | (unique, 0x10000d83, 8) | ? | — | 2420 | 6203 | 3783 |
| pCVar6 | (unique, 0x10000d8b, 8) | ? | — | 2422 | 6204 | 3782 |
| pCVar6 | (unique, 0x10000d93, 8) | ? | — | 2422 | 6205 | 3783 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 671 | 6249 | 5578 |
| StartNode | (unique, 0x48f00, 4) | ? | — | 102 | 6263 | 6161 |
| CVar7 | (unique, 0x48f00, 4) | ? | — | 87 | 6244 | 6157 |
| CVar7 | (unique, 0x48f00, 4) | ? | — | 1093 | 6255 | 5162 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 6040 | 6259 | 219 |
| lVar1 | (unique, 0x22800, 8) | ? | — | 1871 | 6112 | 4241 |
| lVar1 | (unique, 0x22800, 8) | ? | — | 1777 | 6128 | 4351 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 502 | 6185 | 5683 |
| ppCVar3 | (unique, 0x24100, 8) | ? | — | 665 | 6003 | 5338 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| CarY | float | 1 |
| CarX | float | 1 |
| pCarWeChase | CVehicle * | 1 |
| CarZ | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_ac | (stack, 0xffffffffffffff54, 2) | 0x4b3ab4 | INDIRECT@0x4b3b8c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4b3ab4 | INDIRECT@0x4b3b8c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4b3cfc | INDIRECT@0x4b3d8c, MULTIEQUAL@0x4b3de8, MULTIEQUAL@0x4b3de8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4b3de8 | MULTIEQUAL@0x4b3cfc, MULTIEQUAL@0x4b3e6c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4b3e6c | INDIRECT@0x4b41a8, MULTIEQUAL@0x4b40fc, MULTIEQUAL@0x4b40fc, MULTIEQUAL@0x4b40fc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4b40fc | INDIRECT@0x4b416c |
| fVar31 | (register, 0x50c0, 4) | 0x4b3aec | CALL@0x4b3b8c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4b3ab4 | INDIRECT@0x4b3b8c |
| fVar27 | (unique, 0x10000271, 4) | 0x4b3d98 | FLOAT_LESS@0x4b3d98, FLOAT_ADD@0x4b3d9c, MULTIEQUAL@0x4b3db0 |
| fVar27 | (unique, 0x10000276, 4) | 0x4b3db0 | FLOAT_LESS@0x4b3dac, FLOAT_ADD@0x4b3db4, FLOAT_ABS@0x4b3dcc |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4b3ab4 | INDIRECT@0x4b3b8c |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4b3cfc | INDIRECT@0x4b3d8c, MULTIEQUAL@0x4b3de8, MULTIEQUAL@0x4b3de8 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4b3de8 | MULTIEQUAL@0x4b3cfc, MULTIEQUAL@0x4b3e6c |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4b3e6c | INDIRECT@0x4b41a8, MULTIEQUAL@0x4b40fc, MULTIEQUAL@0x4b40fc, MULTIEQUAL@0x4b40fc |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4b40fc | INDIRECT@0x4b416c |
| fVar28 | (register, 0x5120, 4) | 0x4b3cfc | COPY@0x4b3d30, COPY@0x4b3d3c, FLOAT_LESSEQUAL@0x4b3dd4, COPY@0x4b3dd4 |
| fVar28 | (register, 0x5120, 4) | 0x4b3de8 | MULTIEQUAL@0x4b3cfc |
| unaff_w27 | (register, 0x40d8, 4) | 0x4b3e6c | INT_LEFT@0x4b3e74, INT_AND@0x4b3f70 |
| unaff_w27 | (register, 0x40d8, 4) | 0x4b3de8 | MULTIEQUAL@0x4b3cfc, MULTIEQUAL@0x4b3e6c |
| unaff_w27 | (register, 0x40d8, 4) | 0x4b3cfc | MULTIEQUAL@0x4b3de8, MULTIEQUAL@0x4b3de8, MULTIEQUAL@0x4b3de8 |
| CVar24 | (register, 0x40c8, 4) | 0x4b3e6c | CAST@0x4b3e74, CAST@0x4b3f3c, CAST@0x4b3f48, CAST@0x4b3f60 |
| CVar24 | (register, 0x40c8, 4) | 0x4b3cfc | COPY@0x4b3d30, COPY@0x4b3d3c, COPY@0x4b3dd4 |
| CVar24 | (register, 0x40c8, 4) | 0x4b3de8 | MULTIEQUAL@0x4b3cfc, MULTIEQUAL@0x4b3e6c |
| iVar26 | (register, 0x40e0, 4) | 0x4b3cfc | COPY@0x4b3d30, COPY@0x4b3d3c, COPY@0x4b3dd4 |
| iVar26 | (register, 0x40e0, 4) | 0x4b3de8 | MULTIEQUAL@0x4b3cfc, SUBPIECE@0x4b3de8 |
| sVar25 | (register, 0x40e0, 2) | 0x4b3e6c | INT_SEXT@0x4b3edc |
| sVar25 | (register, 0x40e0, 2) | 0x4b3e34 | INT_SEXT@0x4b3e34, INT_ADD@0x4b3e30, MULTIEQUAL@0x4b3e6c |
| sVar25 | (register, 0x40e0, 2) | 0x4b4018 | INT_SEXT@0x4b4018, INT_ADD@0x4b4014, MULTIEQUAL@0x4b3e6c |
| pCVar23 | (register, 0x4060, 8) | 0x4b4064 | PTRADD@0x4b4074 |
| iVar16 | (unique, 0x3b200, 4) | 0x4b4108 | INT_SRIGHT@0x4b4110, SUBPIECE@0x4b4110 |
| iVar16 | (register, 0x40a0, 4) | 0x4b3cfc | INT_ADD@0x4b3d08, COPY@0x4b3de4, SUBPIECE@0x4b3dec |
| pCVar19 | (register, 0x4040, 8) | 0x4b3cfc | PTRADD@0x4b3d00, PTRADD@0x4b3d4c, PTRADD@0x4b3d54 |
| cVar18 | (unique, 0x3c500, 1) | 0x4b41d0 | INT_ADD@0x4b41d4 |
| cVar18 | (register, 0x4040, 1) | 0x4b40fc | INT_SEXT@0x4b40fc |
| cVar18 | (register, 0x4040, 1) | 0x4b4144 | STORE@0x4b4144 |
| uVar14 | (unique, 0x1000026b, 2) | 0x4b4064 | INT_ZEXT@0x4b3f98, INT_AND@0x4b40c8 |
| pCVar6 | (unique, 0x3b500, 8) | 0x4b3bbc | PTRSUB@0x4b3bc0, PTRSUB@0x4b3bc0 |
| pCVar6 | (unique, 0x3b500, 8) | 0x4b3c54 | PTRSUB@0x4b3c58, PTRSUB@0x4b3c58 |

### SSA Def-Use Graph

Nodes: 166 | Edges: 507

## Decompiler AST

Nodes: 1791 | Edges: 1790

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b3a5c | — |
| block_1 | BlockNode | B1 | 0x4b3ab0 | — |
| block_2 | BlockNode | B2 | 0x4b3ab4 | — |
| block_3 | BlockNode | B3 | 0x4b3ae4 | — |
| block_4 | BlockNode | B4 | 0x4b3aec | — |
| block_5 | BlockNode | B5 | 0x4b3ba0 | — |
| block_6 | BlockNode | B6 | 0x4b3be8 | — |
| block_7 | BlockNode | B7 | 0x4b3ba8 | — |
| block_8 | BlockNode | B8 | 0x4b3bbc | — |
| block_9 | BlockNode | B9 | 0x4b3bbc | — |
| block_10 | BlockNode | B10 | 0x4b3be8 | — |
| block_11 | BlockNode | B11 | 0x4b3bf4 | — |
| block_12 | BlockNode | B12 | 0x4b3c0c | — |
| block_13 | BlockNode | B13 | 0x4b3c18 | — |
| block_14 | BlockNode | B14 | 0x4b3e00 | — |
| block_15 | BlockNode | B15 | 0x4b3e34 | — |
| block_16 | BlockNode | B16 | 0x4b3e48 | — |
| block_17 | BlockNode | B17 | 0x4b3e30 | — |
| block_18 | BlockNode | B18 | 0x4b3c24 | — |
| block_19 | BlockNode | B19 | 0x4b3c2c | — |
| block_20 | BlockNode | B20 | 0x4b3c38 | — |
| block_21 | BlockNode | B21 | 0x4b3c44 | — |
| block_22 | BlockNode | B22 | 0x4b3c54 | — |
| block_23 | BlockNode | B23 | 0x4b3c54 | — |
| block_24 | BlockNode | B24 | 0x4b3e5c | — |
| block_25 | BlockNode | B25 | 0x4b3c90 | — |
| block_26 | BlockNode | B26 | 0x4b3cfc | — |
| block_27 | BlockNode | B27 | 0x4b3d1c | — |
| block_28 | BlockNode | B28 | 0x4b3d24 | — |
| block_29 | BlockNode | B29 | 0x4b3d34 | — |
| block_30 | BlockNode | B30 | 0x4b3d40 | — |
| block_31 | BlockNode | B31 | 0x4b3d98 | — |
| block_32 | BlockNode | B32 | 0x4b3d9c | — |
| block_33 | BlockNode | B33 | 0x4b3db0 | — |
| block_34 | BlockNode | B34 | 0x4b3db4 | — |
| block_35 | BlockNode | B35 | 0x4b3dc0 | — |
| block_36 | BlockNode | B36 | 0x4b3dd8 | — |
| block_37 | BlockNode | B37 | 0x4b3de8 | — |
| block_38 | BlockNode | B38 | 0x4b3cf4 | — |
| block_39 | BlockNode | B39 | 0x4b3fe4 | — |
| block_40 | BlockNode | B40 | 0x4b4018 | — |
| block_41 | BlockNode | B41 | 0x4b402c | — |
| block_42 | BlockNode | B42 | 0x4b4014 | — |
| block_43 | BlockNode | B43 | 0x4b3e6c | — |
| block_44 | BlockNode | B44 | 0x4b3ef4 | — |
| block_45 | BlockNode | B45 | 0x4b3f04 | — |
| block_46 | BlockNode | B46 | 0x4b3f10 | — |
| block_47 | BlockNode | B47 | 0x4b3f20 | — |
| block_48 | BlockNode | B48 | 0x4b3f2c | — |
| block_49 | BlockNode | B49 | 0x4b3f3c | — |
| block_50 | BlockNode | B50 | 0x4b3f48 | — |
| block_51 | BlockNode | B51 | 0x4b3fa0 | — |
| block_52 | BlockNode | B52 | 0x4b3f58 | — |
| block_53 | BlockNode | B53 | 0x4b3f60 | — |
| block_54 | BlockNode | B54 | 0x4b3f6c | — |
| block_55 | BlockNode | B55 | 0x4b3f7c | — |
| block_56 | BlockNode | B56 | 0x4b4040 | — |
| block_57 | BlockNode | B57 | 0x4b4064 | — |
| block_58 | BlockNode | B58 | 0x4b40d0 | — |
| block_59 | BlockNode | B59 | 0x4b40dc | — |
| block_60 | BlockNode | B60 | 0x4b4194 | — |
| block_61 | BlockNode | B61 | 0x4b41a8 | — |
| block_62 | BlockNode | B62 | 0x4b41d0 | — |
| block_63 | BlockNode | B63 | 0x4b41d0 | — |
| block_64 | BlockNode | B64 | 0x4b40fc | — |
| block_65 | BlockNode | B65 | 0x4b4108 | — |
| block_66 | BlockNode | B66 | 0x4b4108 | — |
| block_67 | BlockNode | B67 | 0x4b4140 | — |
| block_68 | BlockNode | B68 | 0x4b4120 | — |
| block_69 | BlockNode | B69 | 0x4b4124 | — |
| block_70 | BlockNode | B70 | 0x4b4130 | — |
| block_71 | BlockNode | B71 | 0x4b4138 | — |
| block_72 | BlockNode | B72 | 0x4b4144 | — |
| block_73 | BlockNode | B73 | 0x4b3fb4 | — |
| stmt_0 | StmtNode | assignment | 0x4b3a94 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff5a, 2) (stack, 0xffffffffffffff58, 4), (const, 0x2, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b3a94 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff5a, 2), (stack, 0xffff... | — | — |
| stmt_4 | StmtNode | assignment | 0x4b3a94 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff58, 2) (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b3a98 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff5e, 2) (stack, 0xffffffffffffff5c, 4), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b3a98 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5e, 2), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x4b3a98 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff5c, 2) (const, 0xffff, 2) | — | — |
| stmt_12 | StmtNode | load | 0x4b3a9c | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b3a9c | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x59e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b3aac | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4b3aac | 9 |
| expr_19 | ExprNode | None (ram, 0x4b3ab4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b3aac | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (unique, 0x4a500, 2) | — | — |
| stmt_22 | StmtNode | call | 0x4b3ab0 | 11 |
| expr_23 | ExprNode | None (ram, 0x31cb20, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b3ab0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x55, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b3ab0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff54, 2) (stack, 0xffffffffffffff54, 2), (const, 0x55, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b3ab0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x55, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b3ab0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x55, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b3ab0 | 16 |
| expr_33 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x55, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b3ab0 | 17 |
| expr_35 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x55, 4) | — | — |
| stmt_36 | StmtNode | load | 0x4b3ab4 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000393, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b3ab4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x4b3ab4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff54, 2) (stack, 0xffffffffffffff54, 2), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x4b3ab4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x4b3ab4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x4b3ab4 | 23 |
| expr_47 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b3ab4 | 24 |
| expr_49 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b3ab4 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b3ab4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000393, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b3ac0 | 27 |
| expr_55 | ExprNode | (register, 0x50e0, 4) (const, 0x497423fe, 4) | — | — |
| stmt_56 | StmtNode | load | 0x4b3acc | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b3acc | 29 |
| expr_59 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b3acc | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039b, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b3ad8 | 31 |
| expr_63 | ExprNode | (unique, 0x59b00, 2) (ram, 0xe216f6, 2), (const, 0x4, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b3adc | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x10000dda, 2), (const, 0x4, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b3adc | 33 |
| expr_67 | ExprNode | (unique, 0x10000dda, 2) (unique, 0x59b00, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x4b3ae0 | 34 |
| expr_69 | ExprNode | None (ram, 0x4b3aec, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b3ae8 | 35 |
| expr_71 | ExprNode | (register, 0x50c0, 4) (const, 0x42480000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b3aec | 36 |
| expr_73 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b3af4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000009a, 4) (unique, 0x10000ddc, 4), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b3af4 | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000009a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b3af4 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000009a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b3af4 | 40 |
| expr_81 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000009a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b3af4 | 41 |
| expr_83 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000009a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b3af4 | 42 |
| expr_85 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000009a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b3af4 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000009a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b3af4 | 44 |
| expr_89 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000009a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b3af4 | 45 |
| expr_91 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000009a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b3af4 | 46 |
| expr_93 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000009a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b3af4 | 47 |
| expr_95 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000009a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b3af4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000ddc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b3b00 | 49 |
| expr_99 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b3b00 | 50 |
| expr_101 | ExprNode | (unique, 0x10000d4f, 8) (unique, 0xa700, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b3b00 | 51 |
| expr_103 | ExprNode | (unique, 0x10000d57, 8) (unique, 0xa700, 2) | — | — |
| stmt_104 | StmtNode | load | 0x4b3b04 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b3b04 | 53 |
| expr_107 | ExprNode | (unique, 0x100002d3, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b3b04 | 54 |
| expr_109 | ExprNode | (unique, 0x1000072b, 8) (unique, 0x100002d3, 8), (const, 0x1008, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b3b04 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000072b, 8), (unique, 0x10000d4f, 8), (const,... | — | — |
| stmt_112 | StmtNode | assignment | 0x4b3b08 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b3b0c | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4b3b18 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b3b18 | 59 |
| expr_119 | ExprNode | (unique, 0x10000ad3, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_120 | StmtNode | assignment | 0x4b3b18 | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000ad3, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4b3b1c | 61 |
| expr_123 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b3b1c | 62 |
| expr_125 | ExprNode | (unique, 0x10000ae3, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_126 | StmtNode | assignment | 0x4b3b1c | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000ae3, 8), (const, 0x12, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4b3b20 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b3b20 | 65 |
| expr_131 | ExprNode | (unique, 0x10000af3, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x4b3b20 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000af3, 8), (const, 0x14, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4b3b28 | 67 |
| expr_135 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b3b28 | 68 |
| expr_137 | ExprNode | (unique, 0x100003c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b3b28 | 69 |
| expr_139 | ExprNode | (unique, 0x100008b3, 8) (unique, 0x100003c3, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b3b28 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100008b3, 8), (const, 0x32, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b3b30 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b3b34 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b3b38 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b3b40 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x21b, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b3b44 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b3b48 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b3b4c | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b3b50 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b3b54 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b3b58 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b3b60 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_164 | StmtNode | call | 0x4b3b8c | 82 |
| expr_165 | ExprNode | None (ram, 0x32c0c0, 8), (unique, 0x1000027b, 8), (const, 0x0, 1), (VARIABLE,... | — | — |
| stmt_166 | StmtNode | assignment | 0x4b3b8c | 83 |
| expr_167 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b3b8c | 84 |
| expr_169 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b3b8c | 85 |
| expr_171 | ExprNode | (VARIABLE, 0x10, 12) (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b3b8c | 86 |
| expr_173 | ExprNode | (VARIABLE, 0x30, 8) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b3b8c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x126, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b3b8c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff54, 2) (stack, 0xffffffffffffff54, 2), (const, 0x126, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b3b8c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x126, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b3b8c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x126, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b3b8c | 91 |
| expr_183 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x126, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b3b8c | 92 |
| expr_185 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x126, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b3b8c | 93 |
| expr_187 | ExprNode | (unique, 0x1000027b, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b3b8c | 94 |
| expr_189 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b3b8c | 95 |
| expr_191 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b3b8c | 96 |
| expr_193 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b3b8c | 97 |
| expr_195 | ExprNode | (unique, 0x10000de0, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b3b94 | 98 |
| expr_197 | ExprNode | (unique, 0x59b00, 2) (ram, 0xe216f6, 2), (const, 0x4, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b3b98 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x10000de8, 2), (const, 0x4, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b3b98 | 100 |
| expr_201 | ExprNode | (unique, 0x10000de8, 2) (unique, 0x59b00, 2) | — | — |
| stmt_202 | StmtNode | branch | 0x4b3b9c | 101 |
| expr_203 | ExprNode | None (ram, 0x4b3bf0, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b3ba4 | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff54, 2), (const, 0x0, 2) | — | — |
| stmt_206 | StmtNode | branch | 0x4b3ba4 | 103 |
| expr_207 | ExprNode | None (ram, 0x4b3be8, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | load | 0x4b3ba8 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b3ba8 | 105 |
| expr_211 | ExprNode | (unique, 0x100003db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b3ba8 | 106 |
| expr_213 | ExprNode | (unique, 0x100008c3, 8) (unique, 0x100003db, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b3ba8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000b0b, 8) (unique, 0x100008c3, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b3ba8 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b0b, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b3bac | 109 |
| expr_219 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b3bac | 110 |
| expr_221 | ExprNode | (unique, 0x100008d3, 8) (unique, 0x100003eb, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b3bac | 111 |
| expr_223 | ExprNode | (unique, 0x10000b1b, 8) (unique, 0x100008d3, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b3bac | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000b1b, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b3bb4 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b3bb8 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x4b3bbc | 115 |
| expr_231 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b3bbc | 116 |
| expr_233 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d8b, 8), (unique, 0x10000d93, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b3bbc | 117 |
| expr_235 | ExprNode | (unique, 0x10000d8b, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b3bbc | 118 |
| expr_237 | ExprNode | (unique, 0x10000d93, 8) (unique, 0x10000dea, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b3bbc | 119 |
| expr_239 | ExprNode | (unique, 0x10000dea, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | load | 0x4b3bc0 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000b2b, 8) | — | — |
| stmt_242 | StmtNode | load | 0x4b3bc0 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b3bc0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000403, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b3bc0 | 123 |
| expr_247 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b3bc0 | 124 |
| expr_249 | ExprNode | (unique, 0x100008e3, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b3bc0 | 125 |
| expr_251 | ExprNode | (unique, 0x100008eb, 8) (unique, 0x1000040b, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b3bc0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000b2b, 8) (unique, 0x100008e3, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b3bc0 | 127 |
| expr_255 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100008eb, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b3bc4 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b3bc8 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b3bcc | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4b3bd0 | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4b3bd0 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b3bd4 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4b3bdc | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b3be4 | 135 |
| expr_271 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x4b3be4 | 136 |
| expr_273 | ExprNode | None (ram, 0x4b3bf4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4b3bf8 | 137 |
| expr_275 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4b3bf8 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffff54, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x4b3bfc | 139 |
| expr_279 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000df2, 4), (const, 0xffff, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b3bfc | 140 |
| expr_281 | ExprNode | (register, 0x40a8, 8) (unique, 0x24300, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b3bfc | 141 |
| expr_283 | ExprNode | (register, 0x40a8, 8) (unique, 0x24300, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b3bfc | 142 |
| expr_285 | ExprNode | (register, 0x40a8, 8) (unique, 0x24300, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4b3bfc | 143 |
| expr_287 | ExprNode | (register, 0x40a8, 8) (unique, 0x24300, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b3bfc | 144 |
| expr_289 | ExprNode | (unique, 0x10000df2, 4) (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b3c04 | 145 |
| expr_291 | ExprNode | (unique, 0x100002e3, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b3c04 | 146 |
| expr_293 | ExprNode | (unique, 0x10000743, 8) (unique, 0x100002e3, 8), (const, 0x1008, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4b3c04 | 147 |
| expr_295 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000743, 8), (unique, 0x10000d57, 8), (const... | — | — |
| stmt_296 | StmtNode | assignment | 0x4b3c08 | 148 |
| expr_297 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x4b3c08 | 149 |
| expr_299 | ExprNode | None (ram, 0x4b3c44, 1), (unique, 0x1d00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4b3c10 | 150 |
| expr_301 | ExprNode | (unique, 0x9700, 4) (unique, 0x10000df6, 4), (const, 0xffff, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4b3c10 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (unique, 0x9700, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4b3c10 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 4) (unique, 0x10000dfa, 4), (const, 0xffff, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4b3c10 | 153 |
| expr_307 | ExprNode | (unique, 0x10000df6, 4) (unique, 0x48f00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4b3c10 | 154 |
| expr_309 | ExprNode | (unique, 0x10000dfa, 4) (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x4b3c14 | 155 |
| expr_311 | ExprNode | None (ram, 0x4b3e00, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b3c18 | 156 |
| expr_313 | ExprNode | (unique, 0x1000025d, 4) (unique, 0x10000dfe, 4), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b3c18 | 157 |
| expr_315 | ExprNode | (unique, 0x10000dfe, 4) (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4b3c1c | 158 |
| expr_317 | ExprNode | (unique, 0x7f00, 4) (unique, 0x10000e02, 4), (const, 0x10, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4b3c1c | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (unique, 0x1000025d, 4), (unique, 0x7f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4b3c1c | 160 |
| expr_321 | ExprNode | (unique, 0x10000e02, 4) (unique, 0x48f00, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x4b3c20 | 161 |
| expr_323 | ExprNode | None (ram, 0x4b3e00, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x4b3c24 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x4b3c28 | 163 |
| expr_327 | ExprNode | None (ram, 0x4b3c44, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4b3c30 | 164 |
| expr_329 | ExprNode | (unique, 0x9700, 4) (unique, 0x10000e0e, 4), (const, 0xffff, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4b3c30 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (unique, 0x9700, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4b3c30 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 4) (unique, 0x10000e12, 4), (const, 0xffff, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4b3c30 | 167 |
| expr_335 | ExprNode | (unique, 0x10000e0e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4b3c30 | 168 |
| expr_337 | ExprNode | (unique, 0x10000e12, 4) (stack, 0xffffffffffffff5c, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x4b3c34 | 169 |
| expr_339 | ExprNode | None (ram, 0x4b3fe4, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4b3c38 | 170 |
| expr_341 | ExprNode | (unique, 0x10000261, 4) (unique, 0x10000e16, 4), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4b3c38 | 171 |
| expr_343 | ExprNode | (unique, 0x10000e16, 4) (stack, 0xffffffffffffff5c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b3c3c | 172 |
| expr_345 | ExprNode | (unique, 0x7f00, 4) (unique, 0x10000e1a, 4), (const, 0x10, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4b3c3c | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x10000261, 4), (unique, 0x7f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4b3c3c | 174 |
| expr_349 | ExprNode | (unique, 0x10000e1a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x4b3c40 | 175 |
| expr_351 | ExprNode | None (ram, 0x4b3fe4, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | load | 0x4b3c44 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4b3c44 | 177 |
| expr_355 | ExprNode | (unique, 0x10000423, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4b3c44 | 178 |
| expr_357 | ExprNode | (unique, 0x10000903, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4b3c44 | 179 |
| expr_359 | ExprNode | (unique, 0x10000b3b, 8) (unique, 0x10000903, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4b3c44 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b3b, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4b3c48 | 181 |
| expr_363 | ExprNode | (unique, 0x10000433, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4b3c48 | 182 |
| expr_365 | ExprNode | (unique, 0x10000913, 8) (unique, 0x10000433, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4b3c48 | 183 |
| expr_367 | ExprNode | (unique, 0x10000b4b, 8) (unique, 0x10000913, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4b3c48 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000b4b, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4b3c4c | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4b3c50 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x4b3c54 | 187 |
| expr_375 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x4b3c54 | 188 |
| expr_377 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000d7b, 8), (unique, 0x10000d83, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4b3c54 | 189 |
| expr_379 | ExprNode | (unique, 0x10000d7b, 8) (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4b3c54 | 190 |
| expr_381 | ExprNode | (unique, 0x10000d83, 8) (unique, 0x10000e1e, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4b3c54 | 191 |
| expr_383 | ExprNode | (unique, 0x10000e1e, 8) (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | load | 0x4b3c58 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000b5b, 8) | — | — |
| stmt_386 | StmtNode | load | 0x4b3c58 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b3c58 | 194 |
| expr_389 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4b3c58 | 195 |
| expr_391 | ExprNode | (unique, 0x10000453, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4b3c58 | 196 |
| expr_393 | ExprNode | (unique, 0x10000923, 8) (unique, 0x1000044b, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4b3c58 | 197 |
| expr_395 | ExprNode | (unique, 0x1000092b, 8) (unique, 0x10000453, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4b3c58 | 198 |
| expr_397 | ExprNode | (unique, 0x10000b5b, 8) (unique, 0x10000923, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4b3c58 | 199 |
| expr_399 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000092b, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4b3c60 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4b3c64 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_404 | StmtNode | call | 0x4b3c68 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_406 | StmtNode | assignment | 0x4b3c68 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x291, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4b3c68 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x291, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4b3c68 | 205 |
| expr_411 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0x291, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4b3c68 | 206 |
| expr_413 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x291, 4) | — | — |
| stmt_414 | StmtNode | load | 0x4b3c78 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_416 | StmtNode | load | 0x4b3c84 | 208 |
| expr_417 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000e26, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4b3c84 | 209 |
| expr_419 | ExprNode | (unique, 0x10000b73, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_420 | StmtNode | assignment | 0x4b3c84 | 210 |
| expr_421 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000b73, 8), (const, 0x20, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4b3c84 | 211 |
| expr_423 | ExprNode | (unique, 0x10000e26, 8) (unique, 0xbe00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4b3c88 | 212 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b3a94 | (stack, 0xffffffffffffff5a, 2) = subpiece((stack, 0xffffffffffffff58, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffff5a, 2) | (stack, 0xffffffffffffff58, 4), (const, 0x2, 8) | inferred |
| 1 | 0x4b3a94 | (stack, 0xffffffffffffff58, 4) = piece((stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff58, 2)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff5a, 2), (stack, 0xffffffffffffff58, 2) | inferred |
| 2 | 0x4b3a94 | (stack, 0xffffffffffffff58, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff58, 2) | (const, 0xffff, 2) | inferred |
| 3 | 0x4b3a98 | (stack, 0xffffffffffffff5e, 2) = subpiece((stack, 0xffffffffffffff5c, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffff5e, 2) | (stack, 0xffffffffffffff5c, 4), (const, 0x2, 8) | inferred |
| 4 | 0x4b3a98 | (stack, 0xffffffffffffff5c, 4) = piece((stack, 0xffffffffffffff5e, 2), (stack, 0xffffffffffffff5c, 2)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5e, 2), (stack, 0xffffffffffffff5c, 2) | inferred |
| 5 | 0x4b3a98 | (stack, 0xffffffffffffff5c, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff5c, 2) | (const, 0xffff, 2) | inferred |
| 6 | 0x4b3a9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x4b3a9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x59e, 8) | inferred |
| 8 | 0x4b3aac | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x4b3aac | if ((unique, 0x31500, 1)) goto (ram, 0x4b3ab4, 1) |  | (ram, 0x4b3ab4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x4b3aac | (register, 0x4000, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4000, 4) | (unique, 0x4a500, 2) | inferred |
| 11 | 0x4b3ab0 | (ram, 0x31cb20, 8)((register, 0x4000, 4)) |  | (ram, 0x31cb20, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x4b3ab0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x55, 4) | inferred |
| 13 | 0x4b3ab0 | (stack, 0xffffffffffffff54, 2) = indirect((stack, 0xffffffffffffff54, 2), (const, 0x55, 4)) | (stack, 0xffffffffffffff54, 2) | (stack, 0xffffffffffffff54, 2), (const, 0x55, 4) | inferred |
| 14 | 0x4b3ab0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x55, 4) | inferred |
| 15 | 0x4b3ab0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x55, 4) | inferred |
| 16 | 0x4b3ab0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x55, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x55, 4) | inferred |
| 17 | 0x4b3ab0 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x55, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x55, 4) | inferred |
| 18 | 0x4b3ab4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000393, 8) | exact |
| 19 | 0x4b3ab4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 20 | 0x4b3ab4 | (stack, 0xffffffffffffff54, 2) = phi((stack, 0xffffffffffffff54, 2), (stack, 0xffffffffffffff54, 2)) | (stack, 0xffffffffffffff54, 2) | (stack, 0xffffffffffffff54, 2), (stack, 0xffffffffffffff54, 2) | inferred |
| 21 | 0x4b3ab4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 22 | 0x4b3ab4 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 23 | 0x4b3ab4 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 24 | 0x4b3ab4 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 25 | 0x4b3ab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 26 | 0x4b3ab4 | (unique, 0x10000393, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4b3ac0 | (register, 0x50e0, 4) = copy((const, 0x497423fe, 4)) | (register, 0x50e0, 4) | (const, 0x497423fe, 4) | inferred |
| 28 | 0x4b3acc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x4b3acc | (unique, 0x1000039b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 30 | 0x4b3acc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039b, 8), (const, 0x4, 8) | inferred |
| 31 | 0x4b3ad8 | (unique, 0x59b00, 2) = int_or((ram, 0xe216f6, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (ram, 0xe216f6, 2), (const, 0x4, 2) | inferred |
| 32 | 0x4b3adc | (register, 0x108, 1) = int_equal((unique, 0x10000dda, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x10000dda, 2), (const, 0x4, 2) | inferred |
| 33 | 0x4b3adc | (unique, 0x10000dda, 2) = cast((unique, 0x59b00, 2)) | (unique, 0x10000dda, 2) | (unique, 0x59b00, 2) | inferred |
| 34 | 0x4b3ae0 | if ((register, 0x108, 1)) goto (ram, 0x4b3aec, 1) |  | (ram, 0x4b3aec, 1), (register, 0x108, 1) | inferred |
| 35 | 0x4b3ae8 | (register, 0x50c0, 4) = copy((const, 0x42480000, 4)) | (register, 0x50c0, 4) | (const, 0x42480000, 4) | inferred |
| 36 | 0x4b3aec | (register, 0x50c0, 4) = phi((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 37 | 0x4b3af4 | (unique, 0x1000009a, 4) = int_right((unique, 0x10000ddc, 4), (const, 0x10, 8)) | (unique, 0x1000009a, 4) | (unique, 0x10000ddc, 4), (const, 0x10, 8) | inferred |
| 38 | 0x4b3af4 | (register, 0x40b0, 8) = int_zext((unique, 0x1000009a, 4)) | (register, 0x40b0, 8) | (unique, 0x1000009a, 4) | inferred |
| 39 | 0x4b3af4 | (register, 0x40b0, 8) = int_zext((unique, 0x1000009a, 4)) | (register, 0x40b0, 8) | (unique, 0x1000009a, 4) | inferred |
| 40 | 0x4b3af4 | (register, 0x40b0, 8) = int_zext((unique, 0x1000009a, 4)) | (register, 0x40b0, 8) | (unique, 0x1000009a, 4) | inferred |
| 41 | 0x4b3af4 | (register, 0x40b0, 8) = int_zext((unique, 0x1000009a, 4)) | (register, 0x40b0, 8) | (unique, 0x1000009a, 4) | inferred |
| 42 | 0x4b3af4 | (register, 0x40b0, 8) = int_zext((unique, 0x1000009a, 4)) | (register, 0x40b0, 8) | (unique, 0x1000009a, 4) | inferred |
| 43 | 0x4b3af4 | (register, 0x40b0, 8) = int_zext((unique, 0x1000009a, 4)) | (register, 0x40b0, 8) | (unique, 0x1000009a, 4) | inferred |
| 44 | 0x4b3af4 | (register, 0x40b0, 8) = int_zext((unique, 0x1000009a, 4)) | (register, 0x40b0, 8) | (unique, 0x1000009a, 4) | inferred |
| 45 | 0x4b3af4 | (register, 0x40b0, 8) = int_zext((unique, 0x1000009a, 4)) | (register, 0x40b0, 8) | (unique, 0x1000009a, 4) | inferred |
| 46 | 0x4b3af4 | (register, 0x40b0, 8) = int_zext((unique, 0x1000009a, 4)) | (register, 0x40b0, 8) | (unique, 0x1000009a, 4) | inferred |
| 47 | 0x4b3af4 | (register, 0x40b0, 8) = int_zext((unique, 0x1000009a, 4)) | (register, 0x40b0, 8) | (unique, 0x1000009a, 4) | inferred |
| 48 | 0x4b3af4 | (unique, 0x10000ddc, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ddc, 4) | (unique, 0x48f00, 4) | inferred |
| 49 | 0x4b3b00 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 50 | 0x4b3b00 | (unique, 0x10000d4f, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0x10000d4f, 8) | (unique, 0xa700, 2) | inferred |
| 51 | 0x4b3b00 | (unique, 0x10000d57, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0x10000d57, 8) | (unique, 0xa700, 2) | inferred |
| 52 | 0x4b3b04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x4b3b04 | (unique, 0x100002d3, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100002d3, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 54 | 0x4b3b04 | (unique, 0x1000072b, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x1008, 8)) | (unique, 0x1000072b, 8) | (unique, 0x100002d3, 8), (const, 0x1008, 8) | inferred |
| 55 | 0x4b3b04 | (unique, 0xc200, 8) = ptradd((unique, 0x1000072b, 8), (unique, 0x10000d4f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000072b, 8), (unique, 0x10000d4f, 8), (const, 0x8, 8) | inferred |
| 56 | 0x4b3b08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 57 | 0x4b3b0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff54, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | inferred |
| 58 | 0x4b3b18 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 59 | 0x4b3b18 | (unique, 0x10000ad3, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0x10000ad3, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 60 | 0x4b3b18 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000ad3, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000ad3, 8), (const, 0x10, 8) | inferred |
| 61 | 0x4b3b1c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 62 | 0x4b3b1c | (unique, 0x10000ae3, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0x10000ae3, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 63 | 0x4b3b1c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000ae3, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000ae3, 8), (const, 0x12, 8) | inferred |
| 64 | 0x4b3b20 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x4b3b20 | (unique, 0x10000af3, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0x10000af3, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 66 | 0x4b3b20 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000af3, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000af3, 8), (const, 0x14, 8) | inferred |
| 67 | 0x4b3b28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 68 | 0x4b3b28 | (unique, 0x100003c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4b3b28 | (unique, 0x100008b3, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x100008b3, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4b3b28 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008b3, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008b3, 8), (const, 0x32, 8) | inferred |
| 71 | 0x4b3b30 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 72 | 0x4b3b34 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 73 | 0x4b3b38 | (register, 0x5040, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5040, 2) | inferred |
| 74 | 0x4b3b40 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 75 | 0x4b3b44 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x4b3b48 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 77 | 0x4b3b4c | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 78 | 0x4b3b50 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 79 | 0x4b3b54 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 80 | 0x4b3b58 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 81 | 0x4b3b60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 82 | 0x4b3b8c | (ram, 0x32c0c0, 8)((unique, 0x1000027b, 8), (const, 0x0, 1), (VARIABLE, 0x0, 12), (unique, 0x48f00, 4), (VARIABLE, 0x10, 12), (unique, 0x23700, 8), (unique, 0x10000de0, 8), (const, 0x2, 4), (unique, 0x23700, 8), (register, 0x50c0, 4), (const, 0x0, 8), (const, 0x497423fe, 4), (const, 0x0, 1), (ram, 0xa8b688, 4), (register, 0x108, 1), (const, 0x0, 1)) |  | (ram, 0x32c0c0, 8), (unique, 0x1000027b, 8), (const, 0x0, 1), (VARI... | inferred |
| 83 | 0x4b3b8c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 84 | 0x4b3b8c | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x4b3b8c | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 86 | 0x4b3b8c | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 87 | 0x4b3b8c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x126, 4) | inferred |
| 88 | 0x4b3b8c | (stack, 0xffffffffffffff54, 2) = indirect((stack, 0xffffffffffffff54, 2), (const, 0x126, 4)) | (stack, 0xffffffffffffff54, 2) | (stack, 0xffffffffffffff54, 2), (const, 0x126, 4) | inferred |
| 89 | 0x4b3b8c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x126, 4) | inferred |
| 90 | 0x4b3b8c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x126, 4) | inferred |
| 91 | 0x4b3b8c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x126, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x126, 4) | inferred |
| 92 | 0x4b3b8c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x126, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x126, 4) | inferred |
| 93 | 0x4b3b8c | (unique, 0x1000027b, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000027b, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 94 | 0x4b3b8c | (register, 0x50a0, 4) = copy((register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4) | inferred |
| 95 | 0x4b3b8c | (register, 0x5080, 4) = copy((register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4) | inferred |
| 96 | 0x4b3b8c | (register, 0x5060, 4) = copy((register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4) | inferred |
| 97 | 0x4b3b8c | (unique, 0x10000de0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000de0, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x4b3b94 | (unique, 0x59b00, 2) = int_or((ram, 0xe216f6, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (ram, 0xe216f6, 2), (const, 0x4, 2) | inferred |
| 99 | 0x4b3b98 | (register, 0x108, 1) = int_equal((unique, 0x10000de8, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x10000de8, 2), (const, 0x4, 2) | inferred |
| 100 | 0x4b3b98 | (unique, 0x10000de8, 2) = cast((unique, 0x59b00, 2)) | (unique, 0x10000de8, 2) | (unique, 0x59b00, 2) | inferred |
| 101 | 0x4b3b9c | if ((register, 0x108, 1)) goto (ram, 0x4b3bf0, 1) |  | (ram, 0x4b3bf0, 1), (register, 0x108, 1) | inferred |
| 102 | 0x4b3ba4 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff54, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff54, 2), (const, 0x0, 2) | inferred |
| 103 | 0x4b3ba4 | if ((unique, 0x31500, 1)) goto (ram, 0x4b3be8, 1) |  | (ram, 0x4b3be8, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x4b3ba8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x4b3ba8 | (unique, 0x100003db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4b3ba8 | (unique, 0x100008c3, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x100008c3, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4b3ba8 | (unique, 0x10000b0b, 8) = ptrsub((unique, 0x100008c3, 8), (const, 0x0, 8)) | (unique, 0x10000b0b, 8) | (unique, 0x100008c3, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4b3ba8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b0b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b0b, 8), (const, 0x18, 8) | inferred |
| 109 | 0x4b3bac | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4b3bac | (unique, 0x100008d3, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x0, 8)) | (unique, 0x100008d3, 8) | (unique, 0x100003eb, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4b3bac | (unique, 0x10000b1b, 8) = ptrsub((unique, 0x100008d3, 8), (const, 0x0, 8)) | (unique, 0x10000b1b, 8) | (unique, 0x100008d3, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4b3bac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000b1b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b1b, 8), (const, 0x8, 8) | inferred |
| 113 | 0x4b3bb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 114 | 0x4b3bb8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 115 | 0x4b3bbc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 116 | 0x4b3bbc | (unique, 0x3b500, 8) = phi((unique, 0x10000d8b, 8), (unique, 0x10000d93, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d8b, 8), (unique, 0x10000d93, 8) | inferred |
| 117 | 0x4b3bbc | (unique, 0x10000d8b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d8b, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x4b3bbc | (unique, 0x10000d93, 8) = copy((unique, 0x10000dea, 8)) | (unique, 0x10000d93, 8) | (unique, 0x10000dea, 8) | inferred |
| 119 | 0x4b3bbc | (unique, 0x10000dea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000dea, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x4b3bc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b2b, 8) | exact |
| 121 | 0x4b3bc0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 122 | 0x4b3bc0 | (unique, 0x10000403, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 123 | 0x4b3bc0 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4b3bc0 | (unique, 0x100008e3, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x100008e3, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4b3bc0 | (unique, 0x100008eb, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x100008eb, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4b3bc0 | (unique, 0x10000b2b, 8) = ptrsub((unique, 0x100008e3, 8), (const, 0x0, 8)) | (unique, 0x10000b2b, 8) | (unique, 0x100008e3, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4b3bc0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008eb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008eb, 8), (const, 0x4, 8) | inferred |
| 128 | 0x4b3bc4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x4b3bc8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x4b3bcc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 131 | 0x4b3bd0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x4b3bd0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x4b3bd4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 134 | 0x4b3bdc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 135 | 0x4b3be4 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 136 | 0x4b3be4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b3bf4, 1) |  | (ram, 0x4b3bf4, 1), (unique, 0x2b00, 1) | inferred |
| 137 | 0x4b3bf8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 138 | 0x4b3bf8 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff54, 2)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff54, 2) | inferred |
| 139 | 0x4b3bfc | (unique, 0x24300, 4) = int_and((unique, 0x10000df2, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000df2, 4), (const, 0xffff, 4) | inferred |
| 140 | 0x4b3bfc | (register, 0x40a8, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40a8, 8) | (unique, 0x24300, 4) | inferred |
| 141 | 0x4b3bfc | (register, 0x40a8, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40a8, 8) | (unique, 0x24300, 4) | inferred |
| 142 | 0x4b3bfc | (register, 0x40a8, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40a8, 8) | (unique, 0x24300, 4) | inferred |
| 143 | 0x4b3bfc | (register, 0x40a8, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40a8, 8) | (unique, 0x24300, 4) | inferred |
| 144 | 0x4b3bfc | (unique, 0x10000df2, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000df2, 4) | (unique, 0x48f00, 4) | inferred |
| 145 | 0x4b3c04 | (unique, 0x100002e3, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100002e3, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 146 | 0x4b3c04 | (unique, 0x10000743, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x1008, 8)) | (unique, 0x10000743, 8) | (unique, 0x100002e3, 8), (const, 0x1008, 8) | inferred |
| 147 | 0x4b3c04 | (unique, 0x24100, 8) = ptradd((unique, 0x10000743, 8), (unique, 0x10000d57, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000743, 8), (unique, 0x10000d57, 8), (const, 0x8, 8) | inferred |
| 148 | 0x4b3c08 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 149 | 0x4b3c08 | if ((unique, 0x1d00, 1)) goto (ram, 0x4b3c44, 1) |  | (ram, 0x4b3c44, 1), (unique, 0x1d00, 1) | inferred |
| 150 | 0x4b3c10 | (unique, 0x9700, 4) = int_and((unique, 0x10000df6, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x10000df6, 4), (const, 0xffff, 4) | inferred |
| 151 | 0x4b3c10 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x9700, 4) | inferred |
| 152 | 0x4b3c10 | (register, 0x4048, 4) = int_and((unique, 0x10000dfa, 4), (const, 0xffff, 4)) | (register, 0x4048, 4) | (unique, 0x10000dfa, 4), (const, 0xffff, 4) | inferred |
| 153 | 0x4b3c10 | (unique, 0x10000df6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000df6, 4) | (unique, 0x48f00, 4) | inferred |
| 154 | 0x4b3c10 | (unique, 0x10000dfa, 4) = cast((stack, 0xffffffffffffff58, 4)) | (unique, 0x10000dfa, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 155 | 0x4b3c14 | if ((register, 0x108, 1)) goto (ram, 0x4b3e00, 1) |  | (ram, 0x4b3e00, 1), (register, 0x108, 1) | inferred |
| 156 | 0x4b3c18 | (unique, 0x1000025d, 4) = int_right((unique, 0x10000dfe, 4), (const, 0x10, 8)) | (unique, 0x1000025d, 4) | (unique, 0x10000dfe, 4), (const, 0x10, 8) | inferred |
| 157 | 0x4b3c18 | (unique, 0x10000dfe, 4) = cast((stack, 0xffffffffffffff58, 4)) | (unique, 0x10000dfe, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 158 | 0x4b3c1c | (unique, 0x7f00, 4) = int_right((unique, 0x10000e02, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x10000e02, 4), (const, 0x10, 4) | inferred |
| 159 | 0x4b3c1c | (register, 0x108, 1) = int_equal((unique, 0x1000025d, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (unique, 0x1000025d, 4), (unique, 0x7f00, 4) | inferred |
| 160 | 0x4b3c1c | (unique, 0x10000e02, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000e02, 4) | (unique, 0x48f00, 4) | inferred |
| 161 | 0x4b3c20 | if ((register, 0x108, 1)) goto (ram, 0x4b3e00, 1) |  | (ram, 0x4b3e00, 1), (register, 0x108, 1) | inferred |
| 162 | 0x4b3c24 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 163 | 0x4b3c28 | if ((register, 0x108, 1)) goto (ram, 0x4b3c44, 1) |  | (ram, 0x4b3c44, 1), (register, 0x108, 1) | inferred |
| 164 | 0x4b3c30 | (unique, 0x9700, 4) = int_and((unique, 0x10000e0e, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x10000e0e, 4), (const, 0xffff, 4) | inferred |
| 165 | 0x4b3c30 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x9700, 4) | inferred |
| 166 | 0x4b3c30 | (register, 0x4040, 4) = int_and((unique, 0x10000e12, 4), (const, 0xffff, 4)) | (register, 0x4040, 4) | (unique, 0x10000e12, 4), (const, 0xffff, 4) | inferred |
| 167 | 0x4b3c30 | (unique, 0x10000e0e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000e0e, 4) | (unique, 0x48f00, 4) | inferred |
| 168 | 0x4b3c30 | (unique, 0x10000e12, 4) = cast((stack, 0xffffffffffffff5c, 4)) | (unique, 0x10000e12, 4) | (stack, 0xffffffffffffff5c, 4) | inferred |
| 169 | 0x4b3c34 | if ((register, 0x108, 1)) goto (ram, 0x4b3fe4, 1) |  | (ram, 0x4b3fe4, 1), (register, 0x108, 1) | inferred |
| 170 | 0x4b3c38 | (unique, 0x10000261, 4) = int_right((unique, 0x10000e16, 4), (const, 0x10, 8)) | (unique, 0x10000261, 4) | (unique, 0x10000e16, 4), (const, 0x10, 8) | inferred |
| 171 | 0x4b3c38 | (unique, 0x10000e16, 4) = cast((stack, 0xffffffffffffff5c, 4)) | (unique, 0x10000e16, 4) | (stack, 0xffffffffffffff5c, 4) | inferred |
| 172 | 0x4b3c3c | (unique, 0x7f00, 4) = int_right((unique, 0x10000e1a, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x10000e1a, 4), (const, 0x10, 4) | inferred |
| 173 | 0x4b3c3c | (register, 0x108, 1) = int_equal((unique, 0x10000261, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (unique, 0x10000261, 4), (unique, 0x7f00, 4) | inferred |
| 174 | 0x4b3c3c | (unique, 0x10000e1a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000e1a, 4) | (unique, 0x48f00, 4) | inferred |
| 175 | 0x4b3c40 | if ((register, 0x108, 1)) goto (ram, 0x4b3fe4, 1) |  | (ram, 0x4b3fe4, 1), (register, 0x108, 1) | inferred |
| 176 | 0x4b3c44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x4b3c44 | (unique, 0x10000423, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4b3c44 | (unique, 0x10000903, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x10000903, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4b3c44 | (unique, 0x10000b3b, 8) = ptrsub((unique, 0x10000903, 8), (const, 0x0, 8)) | (unique, 0x10000b3b, 8) | (unique, 0x10000903, 8), (const, 0x0, 8) | inferred |
| 180 | 0x4b3c44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b3b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b3b, 8), (const, 0x18, 8) | inferred |
| 181 | 0x4b3c48 | (unique, 0x10000433, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4b3c48 | (unique, 0x10000913, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x10000913, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4b3c48 | (unique, 0x10000b4b, 8) = ptrsub((unique, 0x10000913, 8), (const, 0x0, 8)) | (unique, 0x10000b4b, 8) | (unique, 0x10000913, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4b3c48 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000b4b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b4b, 8), (const, 0x8, 8) | inferred |
| 185 | 0x4b3c4c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 186 | 0x4b3c50 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 187 | 0x4b3c54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 188 | 0x4b3c54 | (unique, 0x3b500, 8) = phi((unique, 0x10000d7b, 8), (unique, 0x10000d83, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000d7b, 8), (unique, 0x10000d83, 8) | inferred |
| 189 | 0x4b3c54 | (unique, 0x10000d7b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000d7b, 8) | (unique, 0x23700, 8) | inferred |
| 190 | 0x4b3c54 | (unique, 0x10000d83, 8) = copy((unique, 0x10000e1e, 8)) | (unique, 0x10000d83, 8) | (unique, 0x10000e1e, 8) | inferred |
| 191 | 0x4b3c54 | (unique, 0x10000e1e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e1e, 8) | (unique, 0x23700, 8) | inferred |
| 192 | 0x4b3c58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b5b, 8) | exact |
| 193 | 0x4b3c58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 194 | 0x4b3c58 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4b3c58 | (unique, 0x10000453, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4b3c58 | (unique, 0x10000923, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x0, 8)) | (unique, 0x10000923, 8) | (unique, 0x1000044b, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4b3c58 | (unique, 0x1000092b, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x0, 8)) | (unique, 0x1000092b, 8) | (unique, 0x10000453, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4b3c58 | (unique, 0x10000b5b, 8) = ptrsub((unique, 0x10000923, 8), (const, 0x0, 8)) | (unique, 0x10000b5b, 8) | (unique, 0x10000923, 8), (const, 0x0, 8) | inferred |
| 199 | 0x4b3c58 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000092b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000092b, 8), (const, 0x4, 8) | inferred |
| 200 | 0x4b3c60 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 201 | 0x4b3c64 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 202 | 0x4b3c68 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 203 | 0x4b3c68 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x291, 4) | inferred |
| 204 | 0x4b3c68 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x291, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x291, 4) | inferred |
| 205 | 0x4b3c68 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x291, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x291, 4) | inferred |
| 206 | 0x4b3c68 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x291, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x291, 4) | inferred |
| 207 | 0x4b3c78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 208 | 0x4b3c84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000e26, 8) | exact |
| 209 | 0x4b3c84 | (unique, 0x10000b73, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0x10000b73, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 210 | 0x4b3c84 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b73, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b73, 8), (const, 0x20, 8) | inferred |
| 211 | 0x4b3c84 | (unique, 0x10000e26, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000e26, 8) | (unique, 0xbe00, 8) | inferred |
| 212 | 0x4b3c88 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xf, 4) | inferred |
| 213 | 0x4b3c88 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 214 | 0x4b3c88 | (unique, 0x100001f8, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x100001f8, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 215 | 0x4b3c8c | (unique, 0x31500, 1) = int_equal((unique, 0x100001f8, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x100001f8, 2), (const, 0x0, 2) | inferred |
| 216 | 0x4b3c8c | if ((unique, 0x31500, 1)) goto (ram, 0x4b3e5c, 1) |  | (ram, 0x4b3e5c, 1), (unique, 0x31500, 1) | inferred |
| 217 | 0x4b3cb0 | (unique, 0x10000343, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000343, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 218 | 0x4b3cb0 | (unique, 0x1000075b, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x1488, 8)) | (unique, 0x1000075b, 8) | (unique, 0x10000343, 8), (const, 0x1488, 8) | inferred |
| 219 | 0x4b3cb0 | (unique, 0x24100, 8) = ptradd((unique, 0x1000075b, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000075b, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 220 | 0x4b3cd0 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 221 | 0x4b3cd4 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 222 | 0x4b3cd8 | (register, 0x40c8, 4) = piece((register, 0x40ca, 2), (register, 0x40c8, 2)) | (register, 0x40c8, 4) | (register, 0x40ca, 2), (register, 0x40c8, 2) | inferred |
| 223 | 0x4b3cd8 | (register, 0x40c8, 2) = copy((const, 0xffff, 2)) | (register, 0x40c8, 2) | (const, 0xffff, 2) | inferred |
| 224 | 0x4b3cd8 | (register, 0x40ca, 2) = copy((const, 0x0, 2)) | (register, 0x40ca, 2) | (const, 0x0, 2) | inferred |
| 225 | 0x4b3cdc | (register, 0x5120, 4) = copy((const, 0x41200000, 4)) | (register, 0x5120, 4) | (const, 0x41200000, 4) | inferred |
| 226 | 0x4b3ce4 | (unique, 0x50c00, 4) = int_right((unique, 0x10000e2e, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000e2e, 4), (const, 0x10, 4) | inferred |
| 227 | 0x4b3ce4 | (unique, 0x10000e2e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000e2e, 4) | (unique, 0x48f00, 4) | inferred |
| 228 | 0x4b3cf0 | branch((ram, 0x4b3cfc, 1)) |  | (ram, 0x4b3cfc, 1) | inferred |
| 229 | 0x4b3cf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 230 | 0x4b3cfc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 231 | 0x4b3cfc | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x7cb00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x7cb00, 4) | inferred |
| 232 | 0x4b3cfc | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 233 | 0x4b3cfc | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 234 | 0x4b3cfc | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 235 | 0x4b3cfc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 236 | 0x4b3cfc | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 237 | 0x4b3cfc | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 238 | 0x4b3cfc | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 239 | 0x4b3cfc | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2) | inferred |
| 240 | 0x4b3d00 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 241 | 0x4b3d00 | (unique, 0x10000b8b, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0x10000b8b, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 242 | 0x4b3d00 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b8b, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b8b, 8), (const, 0x18, 8) | inferred |
| 243 | 0x4b3d04 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 244 | 0x4b3d08 | (unique, 0x23d00, 4) = (register, 0x40a0, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (register, 0x4048, 4) | exact |
| 245 | 0x4b3d08 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 246 | 0x4b3d0c | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 247 | 0x4b3d0c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 248 | 0x4b3d0c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 249 | 0x4b3d10 | (unique, 0x24300, 4) = int_and((unique, 0x10000e32, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000e32, 4), (const, 0xffff, 4) | inferred |
| 250 | 0x4b3d10 | (unique, 0x10000e32, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000e32, 4) | (unique, 0x49a00, 4) | inferred |
| 251 | 0x4b3d14 | (unique, 0x9700, 4) = int_and((unique, 0x10000e36, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x10000e36, 4), (const, 0xffff, 4) | inferred |
| 252 | 0x4b3d14 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (unique, 0x9700, 4) | inferred |
| 253 | 0x4b3d14 | (unique, 0x10000e36, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000e36, 4) | (unique, 0x48f00, 4) | inferred |
| 254 | 0x4b3d18 | if ((register, 0x108, 1)) goto (ram, 0x4b3d34, 1) |  | (ram, 0x4b3d34, 1), (register, 0x108, 1) | inferred |
| 255 | 0x4b3d1c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 256 | 0x4b3d20 | if ((register, 0x108, 1)) goto (ram, 0x4b3d34, 1) |  | (ram, 0x4b3d34, 1), (register, 0x108, 1) | inferred |
| 257 | 0x4b3d28 | (unique, 0x100000e0, 4) = int_right((unique, 0x10000e3a, 4), (const, 0x10, 8)) | (unique, 0x100000e0, 4) | (unique, 0x10000e3a, 4), (const, 0x10, 8) | inferred |
| 258 | 0x4b3d28 | (unique, 0x10000e3a, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000e3a, 4) | (unique, 0x49a00, 4) | inferred |
| 259 | 0x4b3d2c | (register, 0x108, 1) = int_notequal((unique, 0x100000e0, 4), (unique, 0x50c00, 4)) | (register, 0x108, 1) | (unique, 0x100000e0, 4), (unique, 0x50c00, 4) | inferred |
| 260 | 0x4b3d30 | if ((register, 0x108, 1)) goto (ram, 0x4b3de8, 1) |  | (ram, 0x4b3de8, 1), (register, 0x108, 1) | inferred |
| 261 | 0x4b3d30 | (unique, 0x10000d9b, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000d9b, 4) | (register, 0x40e0, 4) | inferred |
| 262 | 0x4b3d30 | (unique, 0x10000dab, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000dab, 4) | (register, 0x40c8, 4) | inferred |
| 263 | 0x4b3d30 | (unique, 0x10000dc7, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000dc7, 4) | (register, 0x5120, 4) | inferred |
| 264 | 0x4b3d34 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 265 | 0x4b3d34 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 266 | 0x4b3d38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x4b3d38 | (unique, 0x10000283, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000283, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 268 | 0x4b3d38 | (unique, 0x10000773, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x1008, 8)) | (unique, 0x10000773, 8) | (unique, 0x10000283, 8), (const, 0x1008, 8) | inferred |
| 269 | 0x4b3d38 | (unique, 0xc200, 8) = ptradd((unique, 0x10000773, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000773, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 270 | 0x4b3d3c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 271 | 0x4b3d3c | if ((unique, 0x31600, 1)) goto (ram, 0x4b3de8, 1) |  | (ram, 0x4b3de8, 1), (unique, 0x31600, 1) | inferred |
| 272 | 0x4b3d3c | (unique, 0x10000d9f, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000d9f, 4) | (register, 0x40e0, 4) | inferred |
| 273 | 0x4b3d3c | (unique, 0x10000daf, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000daf, 4) | (register, 0x40c8, 4) | inferred |
| 274 | 0x4b3d3c | (unique, 0x10000dcb, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000dcb, 4) | (register, 0x5120, 4) | inferred |
| 275 | 0x4b3d40 | (unique, 0x10000118, 4) = int_right((unique, 0x10000e3e, 4), (const, 0x10, 8)) | (unique, 0x10000118, 4) | (unique, 0x10000e3e, 4), (const, 0x10, 8) | inferred |
| 276 | 0x4b3d40 | (register, 0x4050, 8) = int_zext((unique, 0x10000118, 4)) | (register, 0x4050, 8) | (unique, 0x10000118, 4) | inferred |
| 277 | 0x4b3d40 | (register, 0x4050, 8) = int_zext((unique, 0x10000118, 4)) | (register, 0x4050, 8) | (unique, 0x10000118, 4) | inferred |
| 278 | 0x4b3d40 | (unique, 0x10000e3e, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000e3e, 4) | (unique, 0x49a00, 4) | inferred |
| 279 | 0x4b3d4c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 280 | 0x4b3d4c | (unique, 0x10000be3, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0x10000be3, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 281 | 0x4b3d4c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000be3, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000be3, 8), (const, 0x10, 8) | inferred |
| 282 | 0x4b3d50 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 283 | 0x4b3d50 | (unique, 0x10000bf3, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000bf3, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 284 | 0x4b3d50 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000bf3, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000bf3, 8), (const, 0x10, 8) | inferred |
| 285 | 0x4b3d54 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 286 | 0x4b3d54 | (unique, 0x10000c03, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0x10000c03, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 287 | 0x4b3d54 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000c03, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000c03, 8), (const, 0x12, 8) | inferred |
| 288 | 0x4b3d58 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 289 | 0x4b3d58 | (unique, 0x10000c13, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000c13, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 290 | 0x4b3d58 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000c13, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000c13, 8), (const, 0x12, 8) | inferred |
| 291 | 0x4b3d5c | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 292 | 0x4b3d60 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 293 | 0x4b3d64 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 294 | 0x4b3d68 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 295 | 0x4b3d6c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xbe000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe000000, 4) | inferred |
| 296 | 0x4b3d70 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 297 | 0x4b3d70 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 298 | 0x4b3d74 | (register, 0x5020, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5020, 4) | (register, 0x5040, 2) | inferred |
| 299 | 0x4b3d78 | (register, 0x5040, 4) = int_sext((register, 0x5060, 2)) | (register, 0x5040, 4) | (register, 0x5060, 2) | inferred |
| 300 | 0x4b3d7c | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 301 | 0x4b3d80 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 302 | 0x4b3d84 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0xbe000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbe000000, 4) | inferred |
| 303 | 0x4b3d88 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 304 | 0x4b3d88 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 305 | 0x4b3d8c | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 306 | 0x4b3d8c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x39f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x39f, 4) | inferred |
| 307 | 0x4b3d8c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x39f, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x39f, 4) | inferred |
| 308 | 0x4b3d8c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x39f, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x39f, 4) | inferred |
| 309 | 0x4b3d8c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x39f, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x39f, 4) | inferred |
| 310 | 0x4b3d90 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 311 | 0x4b3d98 | (unique, 0x10000275, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x10000271, 4)) | (unique, 0x10000275, 1) | (const, 0x40490fdb, 4), (unique, 0x10000271, 4) | inferred |
| 312 | 0x4b3d98 | if ((unique, 0x10000275, 1)) goto (ram, 0x4b3da8, 1) |  | (ram, 0x4b3da8, 1), (unique, 0x10000275, 1) | inferred |
| 313 | 0x4b3d98 | (unique, 0x10000271, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000271, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 314 | 0x4b3d9c | (register, 0x5000, 4) = float_add((unique, 0x10000271, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x10000271, 4), (const, 0xc0c90fdb, 4) | inferred |
| 315 | 0x4b3dac | (unique, 0x1000027a, 1) = float_less((unique, 0x10000276, 4), (const, 0xc0490fdb, 4)) | (unique, 0x1000027a, 1) | (unique, 0x10000276, 4), (const, 0xc0490fdb, 4) | inferred |
| 316 | 0x4b3db0 | if ((unique, 0x1000027a, 1)) goto (ram, 0x4b3dc0, 1) |  | (ram, 0x4b3dc0, 1), (unique, 0x1000027a, 1) | inferred |
| 317 | 0x4b3db0 | (unique, 0x10000276, 4) = phi((register, 0x5000, 4), (unique, 0x10000271, 4)) | (unique, 0x10000276, 4) | (register, 0x5000, 4), (unique, 0x10000271, 4) | inferred |
| 318 | 0x4b3db4 | (register, 0x5000, 4) = float_add((unique, 0x10000276, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x10000276, 4), (const, 0x40c90fdb, 4) | inferred |
| 319 | 0x4b3dcc | (register, 0x5000, 4) = float_abs((unique, 0x10000276, 4)) | (register, 0x5000, 4) | (unique, 0x10000276, 4) | inferred |
| 320 | 0x4b3dd4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 321 | 0x4b3dd4 | if ((unique, 0x2800, 1)) goto (ram, 0x4b3de8, 1) |  | (ram, 0x4b3de8, 1), (unique, 0x2800, 1) | inferred |
| 322 | 0x4b3dd4 | (unique, 0x10000da3, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000da3, 4) | (register, 0x40e0, 4) | inferred |
| 323 | 0x4b3dd4 | (unique, 0x10000db3, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000db3, 4) | (register, 0x40c8, 4) | inferred |
| 324 | 0x4b3dd4 | (unique, 0x10000dcf, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000dcf, 4) | (register, 0x5120, 4) | inferred |
| 325 | 0x4b3dd8 | (unique, 0x10000134, 4) = int_right((unique, 0x10000e42, 4), (const, 0x10, 8)) | (unique, 0x10000134, 4) | (unique, 0x10000e42, 4), (const, 0x10, 8) | inferred |
| 326 | 0x4b3dd8 | (unique, 0x10000e42, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000e42, 4) | (unique, 0x49a00, 4) | inferred |
| 327 | 0x4b3de4 | (unique, 0x10000da7, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000da7, 4) | (register, 0x40a0, 4) | inferred |
| 328 | 0x4b3de4 | (unique, 0x10000db7, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x10000db7, 4) | (unique, 0x49a00, 4) | inferred |
| 329 | 0x4b3de4 | (unique, 0x10000dd3, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000dd3, 4) | (register, 0x5000, 4) | inferred |
| 330 | 0x4b3de8 | (unique, 0x7c800, 2) = (unique, 0x100001fa, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x100001fa, 2), (const, 0x1, 2) | exact |
| 331 | 0x4b3de8 | (register, 0x40e0, 4) = phi((unique, 0x10000d9b, 4), (unique, 0x10000d9f, 4), (unique, 0x10000da3, 4), (unique, 0x10000da7, 4)) | (register, 0x40e0, 4) | (unique, 0x10000d9b, 4), (unique, 0x10000d9f, 4), (unique, 0x10000d... | inferred |
| 332 | 0x4b3de8 | (register, 0x40c8, 4) = phi((unique, 0x10000dab, 4), (unique, 0x10000daf, 4), (unique, 0x10000db3, 4), (unique, 0x10000db7, 4)) | (register, 0x40c8, 4) | (unique, 0x10000dab, 4), (unique, 0x10000daf, 4), (unique, 0x10000d... | inferred |
| 333 | 0x4b3de8 | (register, 0x5120, 4) = phi((unique, 0x10000dc7, 4), (unique, 0x10000dcb, 4), (unique, 0x10000dcf, 4), (unique, 0x10000dd3, 4)) | (register, 0x5120, 4) | (unique, 0x10000dc7, 4), (unique, 0x10000dcb, 4), (unique, 0x10000d... | inferred |
| 334 | 0x4b3de8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 335 | 0x4b3de8 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 336 | 0x4b3de8 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4), (unique, 0x10000134, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4), (register, 0x40d8, 4)... | inferred |
| 337 | 0x4b3de8 | (register, 0x40e0, 2) = subpiece((register, 0x40e0, 4), (const, 0x0, 4)) | (register, 0x40e0, 2) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 338 | 0x4b3de8 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0... | inferred |
| 339 | 0x4b3de8 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0... | inferred |
| 340 | 0x4b3dec | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000e46, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000e46, 2) | inferred |
| 341 | 0x4b3dec | (unique, 0x100001fa, 2) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x100001fa, 2) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 342 | 0x4b3dec | (unique, 0x10000e46, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000e46, 2) | (unique, 0x7c800, 2) | inferred |
| 343 | 0x4b3df4 | (unique, 0x2400, 1) = int_slessequal((unique, 0x10000e48, 4), (unique, 0x7cb00, 4)) | (unique, 0x2400, 1) | (unique, 0x10000e48, 4), (unique, 0x7cb00, 4) | inferred |
| 344 | 0x4b3df4 | if ((unique, 0x2400, 1)) goto (ram, 0x4b3cf4, 1) |  | (ram, 0x4b3cf4, 1), (unique, 0x2400, 1) | inferred |
| 345 | 0x4b3df4 | (unique, 0x10000e48, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000e48, 4) | (unique, 0x24300, 4) | inferred |
| 346 | 0x4b3e08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 347 | 0x4b3e14 | (register, 0x40e0, 2) = copy((const, 0x0, 2)) | (register, 0x40e0, 2) | (const, 0x0, 2) | inferred |
| 348 | 0x4b3e20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x4b3e20 | (unique, 0x10000353, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000353, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 350 | 0x4b3e20 | (unique, 0x1000078b, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x1488, 8)) | (unique, 0x1000078b, 8) | (unique, 0x10000353, 8), (const, 0x1488, 8) | inferred |
| 351 | 0x4b3e20 | (unique, 0xc200, 8) = ptradd((unique, 0x1000078b, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000078b, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 352 | 0x4b3e24 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 353 | 0x4b3e24 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 354 | 0x4b3e24 | (unique, 0x10000c2b, 8) = ptradd((register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0x10000c2b, 8) | (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 355 | 0x4b3e24 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000c2b, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000c2b, 8), (const, 0x18, 8) | inferred |
| 356 | 0x4b3e28 | (unique, 0x50c00, 4) = int_right((unique, 0x10000e06, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000e06, 4), (const, 0x10, 4) | inferred |
| 357 | 0x4b3e28 | (unique, 0x10000e06, 4) = cast((stack, 0xffffffffffffff58, 4)) | (unique, 0x10000e06, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 358 | 0x4b3e2c | branch((ram, 0x4b3e34, 1)) |  | (ram, 0x4b3e34, 1) | inferred |
| 359 | 0x4b3e30 | (unique, 0x22f00, 2) = (register, 0x40e0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40e0, 2), (const, 0x1, 2) | exact |
| 360 | 0x4b3e34 | (unique, 0xb500, 8) = int_sext((register, 0x40e0, 2)) | (unique, 0xb500, 8) | (register, 0x40e0, 2) | inferred |
| 361 | 0x4b3e34 | (unique, 0x22800, 8) = (register, 0x4048, 8) + (unique, 0xb500, 8) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xb500, 8) | exact |
| 362 | 0x4b3e34 | (register, 0x40e0, 2) = phi((register, 0x40e0, 2), (unique, 0x22f00, 2)) | (register, 0x40e0, 2) | (register, 0x40e0, 2), (unique, 0x22f00, 2) | inferred |
| 363 | 0x4b3e3c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000c43, 8) | exact |
| 364 | 0x4b3e3c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 365 | 0x4b3e3c | (unique, 0x10000c43, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000c43, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 366 | 0x4b3e40 | (unique, 0x9700, 4) = int_and((unique, 0x10000e0a, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x10000e0a, 4), (const, 0xffff, 4) | inferred |
| 367 | 0x4b3e40 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9700, 4) | inferred |
| 368 | 0x4b3e40 | (register, 0x4058, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4058, 4) | (unique, 0x4a900, 2) | inferred |
| 369 | 0x4b3e40 | (unique, 0x10000e0a, 4) = cast((stack, 0xffffffffffffff58, 4)) | (unique, 0x10000e0a, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 370 | 0x4b3e44 | if ((register, 0x108, 1)) goto (ram, 0x4b3e30, 1) |  | (ram, 0x4b3e30, 1), (register, 0x108, 1) | inferred |
| 371 | 0x4b3e4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 372 | 0x4b3e4c | (unique, 0x10000c53, 8) = ptradd((register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x10000c53, 8) | (register, 0x4040, 8), (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 373 | 0x4b3e4c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000c53, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000c53, 8), (const, 0x2, 8) | inferred |
| 374 | 0x4b3e50 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (unique, 0x50c00, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x50c00, 4) | inferred |
| 375 | 0x4b3e50 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 376 | 0x4b3e54 | if ((register, 0x108, 1)) goto (ram, 0x4b3e30, 1) |  | (ram, 0x4b3e30, 1), (register, 0x108, 1) | inferred |
| 377 | 0x4b3e54 | (unique, 0x10000dc3, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x10000dc3, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 378 | 0x4b3e64 | (register, 0x40e0, 2) = copy((const, 0x0, 2)) | (register, 0x40e0, 2) | (const, 0x0, 2) | inferred |
| 379 | 0x4b3e68 | (register, 0x40c8, 4) = piece((register, 0x40ca, 2), (register, 0x40c8, 2)) | (register, 0x40c8, 4) | (register, 0x40ca, 2), (register, 0x40c8, 2) | inferred |
| 380 | 0x4b3e68 | (register, 0x40c8, 2) = copy((const, 0xffff, 2)) | (register, 0x40c8, 2) | (const, 0xffff, 2) | inferred |
| 381 | 0x4b3e68 | (register, 0x40ca, 2) = copy((const, 0x0, 2)) | (register, 0x40ca, 2) | (const, 0x0, 2) | inferred |
| 382 | 0x4b3e68 | (unique, 0x10000dbf, 4) = copy((register, 0x40c8, 4)) | (unique, 0x10000dbf, 4) | (register, 0x40c8, 4) | inferred |
| 383 | 0x4b3e6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000953, 8) | exact |
| 384 | 0x4b3e6c | (register, 0x40c8, 4) = phi((unique, 0x10000dbf, 4), (unique, 0x10000dc3, 4), (register, 0x40c8, 4), (unique, 0x10000dbb, 4)) | (register, 0x40c8, 4) | (unique, 0x10000dbf, 4), (unique, 0x10000dc3, 4), (register, 0x40c8... | inferred |
| 385 | 0x4b3e6c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 386 | 0x4b3e6c | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 387 | 0x4b3e6c | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x50c00, 4), (register, 0x40d8, 4), (unique, 0x50c00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x50c00, 4), (register, 0x40d8, 4),... | inferred |
| 388 | 0x4b3e6c | (register, 0x40e0, 2) = phi((register, 0x40e0, 2), (register, 0x40e0, 2), (register, 0x40e0, 2), (register, 0x40e0, 2)) | (register, 0x40e0, 2) | (register, 0x40e0, 2), (register, 0x40e0, 2), (register, 0x40e0, 2)... | inferred |
| 389 | 0x4b3e6c | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0... | inferred |
| 390 | 0x4b3e6c | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0... | inferred |
| 391 | 0x4b3e6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 392 | 0x4b3e6c | (unique, 0x10000953, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000953, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x4b3e74 | (unique, 0x27d00, 4) = int_and((unique, 0x10000e54, 4), (const, 0xffff, 4)) | (unique, 0x27d00, 4) | (unique, 0x10000e54, 4), (const, 0xffff, 4) | inferred |
| 394 | 0x4b3e74 | (unique, 0x28400, 4) = int_or((unique, 0x27d00, 4), (unique, 0x10000164, 4)) | (unique, 0x28400, 4) | (unique, 0x27d00, 4), (unique, 0x10000164, 4) | inferred |
| 395 | 0x4b3e74 | (unique, 0x10000164, 4) = int_left((register, 0x40d8, 4), (const, 0x10, 4)) | (unique, 0x10000164, 4) | (register, 0x40d8, 4), (const, 0x10, 4) | inferred |
| 396 | 0x4b3e74 | (unique, 0x10000e54, 4) = cast((register, 0x40c8, 4)) | (unique, 0x10000e54, 4) | (register, 0x40c8, 4) | inferred |
| 397 | 0x4b3e78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 398 | 0x4b3e78 | (unique, 0x10000483, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000483, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 399 | 0x4b3e78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000483, 8), (const, 0x4, 8) | inferred |
| 400 | 0x4b3e7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x4b3e7c | (unique, 0x10000493, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000493, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 402 | 0x4b3e7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000493, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000493, 8), (const, 0xc, 8) | inferred |
| 403 | 0x4b3e80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 404 | 0x4b3e80 | (unique, 0x100004a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004a3, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 405 | 0x4b3e80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a3, 8), (const, 0x10, 8) | inferred |
| 406 | 0x4b3e84 | *((unique, 0xc000, 8)) = (unique, 0x10000e58, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000e58, 4) | exact |
| 407 | 0x4b3e84 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x44e, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x44e, 4) | inferred |
| 408 | 0x4b3e84 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x44e, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x44e, 4) | inferred |
| 409 | 0x4b3e84 | (unique, 0x100004b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004b3, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 410 | 0x4b3e84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b3, 8), (const, 0x4, 8) | inferred |
| 411 | 0x4b3e84 | (unique, 0x10000e58, 4) = cast((unique, 0x28400, 4)) | (unique, 0x10000e58, 4) | (unique, 0x28400, 4) | inferred |
| 412 | 0x4b3e88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100004d3, 8) | exact |
| 413 | 0x4b3e88 | (unique, 0x100004c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004c3, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 414 | 0x4b3e88 | (unique, 0x100004d3, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 415 | 0x4b3e88 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004c3, 8), (const, 0x14, 8) | inferred |
| 416 | 0x4b3e8c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 417 | 0x4b3e8c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x453, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x453, 4) | inferred |
| 418 | 0x4b3e8c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x453, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x453, 4) | inferred |
| 419 | 0x4b3e8c | (unique, 0x100004db, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004db, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 420 | 0x4b3e8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004db, 8), (const, 0x8, 8) | inferred |
| 421 | 0x4b3e90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 422 | 0x4b3e90 | (unique, 0x100004eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004eb, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 423 | 0x4b3e90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004eb, 8), (const, 0x25, 8) | inferred |
| 424 | 0x4b3e94 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 425 | 0x4b3e98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 426 | 0x4b3e98 | (unique, 0x100004fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004fb, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 427 | 0x4b3e98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004fb, 8), (const, 0x26, 8) | inferred |
| 428 | 0x4b3e9c | *((unique, 0x1000051b, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x1000051b, 8), (unique, 0x4a500, 2) | exact |
| 429 | 0x4b3e9c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x463, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x463, 4) | inferred |
| 430 | 0x4b3e9c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x463, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x463, 4) | inferred |
| 431 | 0x4b3e9c | (unique, 0x1000050b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000050b, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 432 | 0x4b3e9c | (unique, 0x1000051b, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 433 | 0x4b3e9c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000050b, 8), (const, 0x18, 8) | inferred |
| 434 | 0x4b3ea0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 435 | 0x4b3ea0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x466, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x466, 4) | inferred |
| 436 | 0x4b3ea0 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x466, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x466, 4) | inferred |
| 437 | 0x4b3ea0 | (unique, 0x10000523, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000523, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 438 | 0x4b3ea0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000523, 8), (const, 0x24, 8) | inferred |
| 439 | 0x4b3ea4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000543, 8) | exact |
| 440 | 0x4b3ea4 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 441 | 0x4b3ea4 | (unique, 0x10000533, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000533, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 442 | 0x4b3ea4 | (unique, 0x10000543, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 443 | 0x4b3ea4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000533, 8), (const, 0x16, 8) | inferred |
| 444 | 0x4b3ea8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 445 | 0x4b3ea8 | (unique, 0x1000054b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000054b, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 446 | 0x4b3ea8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000054b, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000054b, 8), (const, 0x28, 8) | inferred |
| 447 | 0x4b3eac | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 448 | 0x4b3eac | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x46f, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x46f, 4) | inferred |
| 449 | 0x4b3eac | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x46f, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x46f, 4) | inferred |
| 450 | 0x4b3eac | (unique, 0x1000055b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000055b, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 451 | 0x4b3eac | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000055b, 8), (const, 0x25, 8) | inferred |
| 452 | 0x4b3eb0 | *((unique, 0x100009c3, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100009c3, 8), (unique, 0x48f00, 4) | exact |
| 453 | 0x4b3eb0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x471, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x471, 4) | inferred |
| 454 | 0x4b3eb0 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x471, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x471, 4) | inferred |
| 455 | 0x4b3eb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 456 | 0x4b3eb0 | (unique, 0x100009c3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100009c3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 457 | 0x4b3eb4 | *((unique, 0x10000583, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000583, 8), (unique, 0x4a500, 2) | exact |
| 458 | 0x4b3eb4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x474, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x474, 4) | inferred |
| 459 | 0x4b3eb4 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x474, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x474, 4) | inferred |
| 460 | 0x4b3eb4 | (unique, 0x10000573, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000573, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 461 | 0x4b3eb4 | (unique, 0x10000583, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 462 | 0x4b3eb4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000573, 8), (const, 0x14, 8) | inferred |
| 463 | 0x4b3eb8 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 464 | 0x4b3eb8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x476, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x476, 4) | inferred |
| 465 | 0x4b3eb8 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x476, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x476, 4) | inferred |
| 466 | 0x4b3eb8 | (unique, 0x1000058b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000058b, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 467 | 0x4b3eb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000058b, 8), (const, 0xc, 8) | inferred |
| 468 | 0x4b3ebc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 469 | 0x4b3ebc | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x479, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x479, 4) | inferred |
| 470 | 0x4b3ebc | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x479, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x479, 4) | inferred |
| 471 | 0x4b3ebc | (unique, 0x1000059b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000059b, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 472 | 0x4b3ebc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000059b, 8), (const, 0x27, 8) | inferred |
| 473 | 0x4b3ec0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 474 | 0x4b3ecc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 475 | 0x4b3ecc | (unique, 0x10000373, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000373, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 476 | 0x4b3ecc | (unique, 0x100007a3, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x1b48, 8)) | (unique, 0x100007a3, 8) | (unique, 0x10000373, 8), (const, 0x1b48, 8) | inferred |
| 477 | 0x4b3ecc | (unique, 0xc200, 8) = ptradd((unique, 0x100007a3, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100007a3, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 478 | 0x4b3ed8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 479 | 0x4b3ed8 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 480 | 0x4b3ed8 | (unique, 0x10000c6b, 8) = ptradd((register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0x10000c6b, 8) | (register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 481 | 0x4b3ed8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000c6b, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000c6b, 8), (const, 0x18, 8) | inferred |
| 482 | 0x4b3edc | (unique, 0xb500, 8) = int_sext((register, 0x40e0, 2)) | (unique, 0xb500, 8) | (register, 0x40e0, 2) | inferred |
| 483 | 0x4b3edc | (unique, 0x22800, 8) = (register, 0x4050, 8) + (unique, 0xb500, 8) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xb500, 8) | exact |
| 484 | 0x4b3ee0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000c83, 8) | exact |
| 485 | 0x4b3ee0 | (register, 0x4058, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4058, 8) | (unique, 0x4a900, 2) | inferred |
| 486 | 0x4b3ee0 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0x22800, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0x22800, 8), (const, 0x2, 8) | inferred |
| 487 | 0x4b3ee0 | (unique, 0x10000c83, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000c83, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 488 | 0x4b3ee8 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0xffff, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0xffff, 8) | inferred |
| 489 | 0x4b3eec | *((unique, 0x100005c3, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0x100005c3, 8), (unique, 0x4a900, 2) | exact |
| 490 | 0x4b3eec | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0x4ab, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0x4ab, 4) | inferred |
| 491 | 0x4b3eec | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x4ab, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x4ab, 4) | inferred |
| 492 | 0x4b3eec | (unique, 0x100005b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100005b3, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 493 | 0x4b3eec | (unique, 0x100005c3, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 494 | 0x4b3eec | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005b3, 8), (const, 0x16, 8) | inferred |
| 495 | 0x4b3ef0 | if ((register, 0x108, 1)) goto (ram, 0x4b3fa0, 1) |  | (ram, 0x4b3fa0, 1), (register, 0x108, 1) | inferred |
| 496 | 0x4b3ef4 | (unique, 0x10000170, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x10000170, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 497 | 0x4b3ef4 | (register, 0x4050, 8) = int_zext((unique, 0x10000170, 2)) | (register, 0x4050, 8) | (unique, 0x10000170, 2) | inferred |
| 498 | 0x4b3ef4 | (register, 0x4050, 8) = int_zext((unique, 0x10000170, 2)) | (register, 0x4050, 8) | (unique, 0x10000170, 2) | inferred |
| 499 | 0x4b3efc | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined1 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined1 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined2 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 74 | **Edges:** 117

```mermaid
flowchart TD
    BB0["Block 0\n0x4b3a5c\n0x4b3aac"]
    BB1["Block 1\n0x4b3ab0\n0x4b3ab0"]
    BB2["Block 2\n0x4b3ab4\n0x4b3ae0"]
    BB3["Block 3\n0x4b3ae4\n0x4b3ae8"]
    BB4["Block 4\n0x4b3aec\n0x4b3b9c"]
    BB5["Block 5\n0x4b3ba0\n0x4b3ba4"]
    BB6["Block 6\n0x4b3be8\n0x4b3fe0"]
    BB7["Block 7\n0x4b3ba8\n0x4b3bbc"]
    BB8["Block 8\n0x4b3bbc\n0x4b3bbc"]
    BB9["Block 9\n0x4b3bbc\n0x4b3be4"]
    BB10["Block 10\n0x4b3be8\n0x4b3fe0"]
    BB11["Block 11\n0x4b3bf4\n0x4b3c08"]
    BB12["Block 12\n0x4b3c0c\n0x4b3c14"]
    BB13["Block 13\n0x4b3c18\n0x4b3c20"]
    BB14["Block 14\n0x4b3e00\n0x4b3e2c"]
    BB15["Block 15\n0x4b3e34\n0x4b3e44"]
    BB16["Block 16\n0x4b3e48\n0x4b3e54"]
    BB17["Block 17\n0x4b3e30\n0x4b3e30"]
    BB18["Block 18\n0x4b3c24\n0x4b3c28"]
    BB19["Block 19\n0x4b3c2c\n0x4b3c34"]
    BB20["Block 20\n0x4b3c38\n0x4b3c40"]
    BB21["Block 21\n0x4b3c44\n0x4b3c54"]
    BB22["Block 22\n0x4b3c54\n0x4b3c54"]
    BB23["Block 23\n0x4b3c54\n0x4b3c8c"]
    BB24["Block 24\n0x4b3e5c\n0x4b3e68"]
    BB25["Block 25\n0x4b3c90\n0x4b3cf0"]
    BB26["Block 26\n0x4b3cfc\n0x4b3d18"]
    BB27["Block 27\n0x4b3d1c\n0x4b3d20"]
    BB28["Block 28\n0x4b3d24\n0x4b3d30"]
    BB29["Block 29\n0x4b3d34\n0x4b3d3c"]
    BB30["Block 30\n0x4b3d40\n0x4b3d94"]
    BB31["Block 31\n0x4b3d98\n0x4b3d98"]
    BB32["Block 32\n0x4b3d9c\n0x4b3da0"]
    BB33["Block 33\n0x4b3db0\n0x4b3db0"]
    BB34["Block 34\n0x4b3db4\n0x4b3db8"]
    BB35["Block 35\n0x4b3dc0\n0x4b3dd4"]
    BB36["Block 36\n0x4b3dd8\n0x4b3de4"]
    BB37["Block 37\n0x4b3de8\n0x4b3df4"]
    BB38["Block 38\n0x4b3cf4\n0x4b3cf4"]
    BB39["Block 39\n0x4b3fe4\n0x4b4010"]
    BB40["Block 40\n0x4b4018\n0x4b4028"]
    BB41["Block 41\n0x4b402c\n0x4b4038"]
    BB42["Block 42\n0x4b4014\n0x4b4014"]
    BB43["Block 43\n0x4b3e6c\n0x4b3ef0"]
    BB44["Block 44\n0x4b3ef4\n0x4b3f00"]
    BB45["Block 45\n0x4b3f04\n0x4b3f0c"]
    BB46["Block 46\n0x4b3f10\n0x4b3f1c"]
    BB47["Block 47\n0x4b3f20\n0x4b3f28"]
    BB48["Block 48\n0x4b3f2c\n0x4b3f38"]
    BB49["Block 49\n0x4b3f3c\n0x4b3f44"]
    BB50["Block 50\n0x4b3f48\n0x4b3f54"]
    BB51["Block 51\n0x4b3fa0\n0x4b3fe0"]
    BB52["Block 52\n0x4b3f58\n0x4b3f5c"]
    BB53["Block 53\n0x4b3f60\n0x4b3f68"]
    BB54["Block 54\n0x4b3f6c\n0x4b3f78"]
    BB55["Block 55\n0x4b3f7c\n0x4b3f9c"]
    BB56["Block 56\n0x4b4040\n0x4b4060"]
    BB57["Block 57\n0x4b4064\n0x4b40cc"]
    BB58["Block 58\n0x4b40d0\n0x4b40d8"]
    BB59["Block 59\n0x4b40dc\n0x4b40f8"]
    BB60["Block 60\n0x4b4194\n0x4b41a4"]
    BB61["Block 61\n0x4b41a8\n0x4b41d0"]
    BB62["Block 62\n0x4b41d0\n0x4b41d0"]
    BB63["Block 63\n0x4b41d0\n0x4b41dc"]
    BB64["Block 64\n0x4b40fc\n0x4b4108"]
    BB65["Block 65\n0x4b4108\n0x4b4108"]
    BB66["Block 66\n0x4b4108\n0x4b411c"]
    BB67["Block 67\n0x4b4140\n0x4b4140"]
    BB68["Block 68\n0x4b4120\n0x4b4120"]
    BB69["Block 69\n0x4b4124\n0x4b412c"]
    BB70["Block 70\n0x4b4130\n0x4b4138"]
    BB71["Block 71\n0x4b4138\n0x4b4138"]
    BB72["Block 72\n0x4b4144\n0x4b4144"]
    BB73["Block 73\n0x4b3fb4\n0x4b4190"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB43
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB15
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB39
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB39
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB43
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB31
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB33
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB43
    BB38 -->|"fallthrough"| BB26
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB40
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB51
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB51
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB51
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB51
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB51
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB51
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB55
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB64
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB64
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB64
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB72
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB73
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b3a5c | 0x4b3aac | 0 | 2 |
| 1 | 0x4b3ab0 | 0x4b3ab0 | 1 | 1 |
| 2 | 0x4b3ab4 | 0x4b3ae0 | 2 | 2 |
| 3 | 0x4b3ae4 | 0x4b3ae8 | 1 | 1 |
| 4 | 0x4b3aec | 0x4b3b9c | 2 | 2 |
| 5 | 0x4b3ba0 | 0x4b3ba4 | 1 | 2 |
| 6 | 0x4b3be8 | 0x4b3fe0 | 1 | 0 |
| 7 | 0x4b3ba8 | 0x4b3bbc | 1 | 2 |
| 8 | 0x4b3bbc | 0x4b3bbc | 1 | 1 |
| 9 | 0x4b3bbc | 0x4b3be4 | 2 | 2 |
| 10 | 0x4b3be8 | 0x4b3fe0 | 1 | 0 |
| 11 | 0x4b3bf4 | 0x4b3c08 | 2 | 2 |
| 12 | 0x4b3c0c | 0x4b3c14 | 1 | 2 |
| 13 | 0x4b3c18 | 0x4b3c20 | 1 | 2 |
| 14 | 0x4b3e00 | 0x4b3e2c | 2 | 1 |
| 15 | 0x4b3e34 | 0x4b3e44 | 2 | 2 |
| 16 | 0x4b3e48 | 0x4b3e54 | 1 | 2 |
| 17 | 0x4b3e30 | 0x4b3e30 | 2 | 1 |
| 18 | 0x4b3c24 | 0x4b3c28 | 1 | 2 |
| 19 | 0x4b3c2c | 0x4b3c34 | 1 | 2 |
| 20 | 0x4b3c38 | 0x4b3c40 | 1 | 2 |
| 21 | 0x4b3c44 | 0x4b3c54 | 3 | 2 |
| 22 | 0x4b3c54 | 0x4b3c54 | 1 | 1 |
| 23 | 0x4b3c54 | 0x4b3c8c | 2 | 2 |
| 24 | 0x4b3e5c | 0x4b3e68 | 1 | 1 |
| 25 | 0x4b3c90 | 0x4b3cf0 | 1 | 1 |
| 26 | 0x4b3cfc | 0x4b3d18 | 2 | 2 |
| 27 | 0x4b3d1c | 0x4b3d20 | 1 | 2 |
| 28 | 0x4b3d24 | 0x4b3d30 | 1 | 2 |
| 29 | 0x4b3d34 | 0x4b3d3c | 3 | 2 |
| 30 | 0x4b3d40 | 0x4b3d94 | 1 | 1 |
| 31 | 0x4b3d98 | 0x4b3d98 | 2 | 2 |
| 32 | 0x4b3d9c | 0x4b3da0 | 1 | 1 |
| 33 | 0x4b3db0 | 0x4b3db0 | 2 | 2 |
| 34 | 0x4b3db4 | 0x4b3db8 | 1 | 1 |
| 35 | 0x4b3dc0 | 0x4b3dd4 | 1 | 2 |
| 36 | 0x4b3dd8 | 0x4b3de4 | 1 | 1 |
| 37 | 0x4b3de8 | 0x4b3df4 | 4 | 2 |
| 38 | 0x4b3cf4 | 0x4b3cf4 | 1 | 1 |
| 39 | 0x4b3fe4 | 0x4b4010 | 2 | 1 |
| 40 | 0x4b4018 | 0x4b4028 | 2 | 2 |
| 41 | 0x4b402c | 0x4b4038 | 1 | 2 |
| 42 | 0x4b4014 | 0x4b4014 | 2 | 1 |
| 43 | 0x4b3e6c | 0x4b3ef0 | 4 | 2 |
| 44 | 0x4b3ef4 | 0x4b3f00 | 1 | 2 |
| 45 | 0x4b3f04 | 0x4b3f0c | 1 | 2 |
| 46 | 0x4b3f10 | 0x4b3f1c | 1 | 2 |
| 47 | 0x4b3f20 | 0x4b3f28 | 1 | 2 |
| 48 | 0x4b3f2c | 0x4b3f38 | 1 | 2 |
| 49 | 0x4b3f3c | 0x4b3f44 | 1 | 2 |
| 50 | 0x4b3f48 | 0x4b3f54 | 1 | 2 |
| 51 | 0x4b3fa0 | 0x4b3fe0 | 8 | 0 |
| 52 | 0x4b3f58 | 0x4b3f5c | 1 | 2 |
| 53 | 0x4b3f60 | 0x4b3f68 | 1 | 2 |
| 54 | 0x4b3f6c | 0x4b3f78 | 1 | 2 |
| 55 | 0x4b3f7c | 0x4b3f9c | 2 | 1 |
| 56 | 0x4b4040 | 0x4b4060 | 2 | 1 |
| 57 | 0x4b4064 | 0x4b40cc | 2 | 2 |
| 58 | 0x4b40d0 | 0x4b40d8 | 1 | 2 |
| 59 | 0x4b40dc | 0x4b40f8 | 1 | 2 |
| 60 | 0x4b4194 | 0x4b41a4 | 2 | 2 |
| 61 | 0x4b41a8 | 0x4b41d0 | 1 | 2 |
| 62 | 0x4b41d0 | 0x4b41d0 | 1 | 1 |
| 63 | 0x4b41d0 | 0x4b41dc | 2 | 1 |
| 64 | 0x4b40fc | 0x4b4108 | 4 | 2 |
| 65 | 0x4b4108 | 0x4b4108 | 1 | 1 |
| 66 | 0x4b4108 | 0x4b411c | 2 | 2 |
| 67 | 0x4b4140 | 0x4b4140 | 1 | 1 |
| 68 | 0x4b4120 | 0x4b4120 | 1 | 2 |
| 69 | 0x4b4124 | 0x4b412c | 1 | 2 |
| 70 | 0x4b4130 | 0x4b4138 | 2 | 2 |
| 71 | 0x4b4138 | 0x4b4138 | 1 | 1 |
| 72 | 0x4b4144 | 0x4b4144 | 3 | 1 |
| 73 | 0x4b3fb4 | 0x4b4190 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 68 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x4b3a5c\n0x4b3aaf"]
    BB1["Block 1\n0x4b3ab0\n0x4b3ab3"]
    BB2["Block 2\n0x4b3ab4\n0x4b3ae3"]
    BB3["Block 3\n0x4b3ae4\n0x4b3aeb"]
    BB4["Block 4\n0x4b3aec\n0x4b3b9f"]
    BB5["Block 5\n0x4b3ba0\n0x4b3ba7"]
    BB6["Block 6\n0x4b3ba8\n0x4b3be7"]
    BB7["Block 7\n0x4b3be8\n0x4b3bef"]
    BB8["Block 8\n0x4b3bf0\n0x4b3bf3"]
    BB9["Block 9\n0x4b3bf4\n0x4b3c0b"]
    BB10["Block 10\n0x4b3c0c\n0x4b3c17"]
    BB11["Block 11\n0x4b3c18\n0x4b3c23"]
    BB12["Block 12\n0x4b3c24\n0x4b3c2b"]
    BB13["Block 13\n0x4b3c2c\n0x4b3c37"]
    BB14["Block 14\n0x4b3c38\n0x4b3c43"]
    BB15["Block 15\n0x4b3c44\n0x4b3c8f"]
    BB16["Block 16\n0x4b3c90\n0x4b3cf3"]
    BB17["Block 17\n0x4b3cf4\n0x4b3cfb"]
    BB18["Block 18\n0x4b3cfc\n0x4b3d1b"]
    BB19["Block 19\n0x4b3d1c\n0x4b3d23"]
    BB20["Block 20\n0x4b3d24\n0x4b3d33"]
    BB21["Block 21\n0x4b3d34\n0x4b3d3f"]
    BB22["Block 22\n0x4b3d40\n0x4b3d9b"]
    BB23["Block 23\n0x4b3d9c\n0x4b3da7"]
    BB24["Block 24\n0x4b3da8\n0x4b3db3"]
    BB25["Block 25\n0x4b3db4\n0x4b3dbf"]
    BB26["Block 26\n0x4b3dc0\n0x4b3dd7"]
    BB27["Block 27\n0x4b3dd8\n0x4b3de7"]
    BB28["Block 28\n0x4b3de8\n0x4b3df7"]
    BB29["Block 29\n0x4b3df8\n0x4b3dff"]
    BB30["Block 30\n0x4b3e00\n0x4b3e2f"]
    BB31["Block 31\n0x4b3e30\n0x4b3e33"]
    BB32["Block 32\n0x4b3e34\n0x4b3e47"]
    BB33["Block 33\n0x4b3e48\n0x4b3e57"]
    BB34["Block 34\n0x4b3e58\n0x4b3e5b"]
    BB35["Block 35\n0x4b3e5c\n0x4b3e6b"]
    BB36["Block 36\n0x4b3e6c\n0x4b3ef3"]
    BB37["Block 37\n0x4b3ef4\n0x4b3f03"]
    BB38["Block 38\n0x4b3f04\n0x4b3f0f"]
    BB39["Block 39\n0x4b3f10\n0x4b3f1f"]
    BB40["Block 40\n0x4b3f20\n0x4b3f2b"]
    BB41["Block 41\n0x4b3f2c\n0x4b3f3b"]
    BB42["Block 42\n0x4b3f3c\n0x4b3f47"]
    BB43["Block 43\n0x4b3f48\n0x4b3f57"]
    BB44["Block 44\n0x4b3f58\n0x4b3f5f"]
    BB45["Block 45\n0x4b3f60\n0x4b3f6b"]
    BB46["Block 46\n0x4b3f6c\n0x4b3f7b"]
    BB47["Block 47\n0x4b3f7c\n0x4b3f9f"]
    BB48["Block 48\n0x4b3fa0\n0x4b3fb3"]
    BB49["Block 49\n0x4b3fb4\n0x4b3fe3"]
    BB50["Block 50\n0x4b3fe4\n0x4b4013"]
    BB51["Block 51\n0x4b4014\n0x4b4017"]
    BB52["Block 52\n0x4b4018\n0x4b402b"]
    BB53["Block 53\n0x4b402c\n0x4b403b"]
    BB54["Block 54\n0x4b403c\n0x4b403f"]
    BB55["Block 55\n0x4b4040\n0x4b4063"]
    BB56["Block 56\n0x4b4064\n0x4b40cf"]
    BB57["Block 57\n0x4b40d0\n0x4b40db"]
    BB58["Block 58\n0x4b40dc\n0x4b40fb"]
    BB59["Block 59\n0x4b40fc\n0x4b411f"]
    BB60["Block 60\n0x4b4120\n0x4b4123"]
    BB61["Block 61\n0x4b4124\n0x4b412f"]
    BB62["Block 62\n0x4b4130\n0x4b413f"]
    BB63["Block 63\n0x4b4140\n0x4b4143"]
    BB64["Block 64\n0x4b4144\n0x4b4147"]
    BB65["Block 65\n0x4b4148\n0x4b4193"]
    BB66["Block 66\n0x4b4194\n0x4b41a7"]
    BB67["Block 67\n0x4b41a8\n0x4b41df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB49
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB30
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB30
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB50
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB50
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB35
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB17
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB36
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB31
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB31
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB48
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB48
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB48
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB48
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB48
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB48
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB48
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB55
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB55
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB56
    BB48 -->|"FALL THROUGH"| BB49
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB51
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB51
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB36
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB66
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB66
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB63
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB49
    BB66 -->|"CONDITIONAL JUMP"| BB59
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB59
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b3a5c | 0x4b3aaf | 21 |
| 1 | 0x4b3ab0 | 0x4b3ab3 | 1 |
| 2 | 0x4b3ab4 | 0x4b3ae3 | 12 |
| 3 | 0x4b3ae4 | 0x4b3aeb | 2 |
| 4 | 0x4b3aec | 0x4b3b9f | 45 |
| 5 | 0x4b3ba0 | 0x4b3ba7 | 2 |
| 6 | 0x4b3ba8 | 0x4b3be7 | 16 |
| 7 | 0x4b3be8 | 0x4b3bef | 2 |
| 8 | 0x4b3bf0 | 0x4b3bf3 | 1 |
| 9 | 0x4b3bf4 | 0x4b3c0b | 6 |
| 10 | 0x4b3c0c | 0x4b3c17 | 3 |
| 11 | 0x4b3c18 | 0x4b3c23 | 3 |
| 12 | 0x4b3c24 | 0x4b3c2b | 2 |
| 13 | 0x4b3c2c | 0x4b3c37 | 3 |
| 14 | 0x4b3c38 | 0x4b3c43 | 3 |
| 15 | 0x4b3c44 | 0x4b3c8f | 19 |
| 16 | 0x4b3c90 | 0x4b3cf3 | 25 |
| 17 | 0x4b3cf4 | 0x4b3cfb | 2 |
| 18 | 0x4b3cfc | 0x4b3d1b | 8 |
| 19 | 0x4b3d1c | 0x4b3d23 | 2 |
| 20 | 0x4b3d24 | 0x4b3d33 | 4 |
| 21 | 0x4b3d34 | 0x4b3d3f | 3 |
| 22 | 0x4b3d40 | 0x4b3d9b | 23 |
| 23 | 0x4b3d9c | 0x4b3da7 | 3 |
| 24 | 0x4b3da8 | 0x4b3db3 | 3 |
| 25 | 0x4b3db4 | 0x4b3dbf | 3 |
| 26 | 0x4b3dc0 | 0x4b3dd7 | 6 |
| 27 | 0x4b3dd8 | 0x4b3de7 | 4 |
| 28 | 0x4b3de8 | 0x4b3df7 | 4 |
| 29 | 0x4b3df8 | 0x4b3dff | 2 |
| 30 | 0x4b3e00 | 0x4b3e2f | 12 |
| 31 | 0x4b3e30 | 0x4b3e33 | 1 |
| 32 | 0x4b3e34 | 0x4b3e47 | 5 |
| 33 | 0x4b3e48 | 0x4b3e57 | 4 |
| 34 | 0x4b3e58 | 0x4b3e5b | 1 |
| 35 | 0x4b3e5c | 0x4b3e6b | 4 |
| 36 | 0x4b3e6c | 0x4b3ef3 | 34 |
| 37 | 0x4b3ef4 | 0x4b3f03 | 4 |
| 38 | 0x4b3f04 | 0x4b3f0f | 3 |
| 39 | 0x4b3f10 | 0x4b3f1f | 4 |
| 40 | 0x4b3f20 | 0x4b3f2b | 3 |
| 41 | 0x4b3f2c | 0x4b3f3b | 4 |
| 42 | 0x4b3f3c | 0x4b3f47 | 3 |
| 43 | 0x4b3f48 | 0x4b3f57 | 4 |
| 44 | 0x4b3f58 | 0x4b3f5f | 2 |
| 45 | 0x4b3f60 | 0x4b3f6b | 3 |
| 46 | 0x4b3f6c | 0x4b3f7b | 4 |
| 47 | 0x4b3f7c | 0x4b3f9f | 9 |
| 48 | 0x4b3fa0 | 0x4b3fb3 | 5 |
| 49 | 0x4b3fb4 | 0x4b3fe3 | 12 |
| 50 | 0x4b3fe4 | 0x4b4013 | 12 |
| 51 | 0x4b4014 | 0x4b4017 | 1 |
| 52 | 0x4b4018 | 0x4b402b | 5 |
| 53 | 0x4b402c | 0x4b403b | 4 |
| 54 | 0x4b403c | 0x4b403f | 1 |
| 55 | 0x4b4040 | 0x4b4063 | 9 |
| 56 | 0x4b4064 | 0x4b40cf | 27 |
| 57 | 0x4b40d0 | 0x4b40db | 3 |
| 58 | 0x4b40dc | 0x4b40fb | 8 |
| 59 | 0x4b40fc | 0x4b411f | 9 |
| 60 | 0x4b4120 | 0x4b4123 | 1 |
| 61 | 0x4b4124 | 0x4b412f | 3 |
| 62 | 0x4b4130 | 0x4b413f | 4 |
| 63 | 0x4b4140 | 0x4b4143 | 1 |
| 64 | 0x4b4144 | 0x4b4147 | 1 |
| 65 | 0x4b4148 | 0x4b4193 | 19 |
| 66 | 0x4b4194 | 0x4b41a7 | 5 |
| 67 | 0x4b41a8 | 0x4b41df | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 7 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 13 | 18 |
| 18 | 19 |
| 19 | 20 |
| 11 | 21 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 26 | 37 |
| 37 | 38 |
| 19 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 43 | 51 |
| 50 | 52 |
| 52 | 53 |
| 53 | 54 |
| 52 | 55 |
| 53 | 56 |
| 52 | 57 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 66 | 72 |
| 66 | 73 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | CarY | float |
| parameter | CarX | float |
| parameter | pCarWeChase | CVehicle * |
| parameter | CarZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cb20, 8) |
| call_arg | callee: (ram, 0x32c0c0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000051b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100009c3, 8) |
| global_write | addr: (unique, 0x10000583, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100005c3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000e74, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    PickNextNodeToChaseCar["PickNextNodeToChaseCar"]
    PickNextNodeAccordingStrategy_caller["PickNextNodeAccordingStrategy"]
    PickNextNodeAccordingStrategy_caller --> PickNextNodeToChaseCar
    srand_callee["srand"]
    PickNextNodeToChaseCar -->|"call"| srand_callee
    DoPathSearch_callee["DoPathSearch"]
    PickNextNodeToChaseCar -->|"call"| DoPathSearch_callee
    GetATanOfXY_callee["GetATanOfXY"]
    PickNextNodeToChaseCar -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    PickNextNodeToChaseCar -->|"call"| GetATanOfXY_callee
    None_callee[""]
    PickNextNodeToChaseCar -->|"call"| None_callee
    None_callee[""]
    PickNextNodeToChaseCar -->|"call"| None_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    PickNextNodeToChaseCar -->|"call"| OneWayLaneOffset_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    PickNextNodeToChaseCar -->|"call"| OneWayLaneOffset_callee
    rand_callee["rand"]
    PickNextNodeToChaseCar -->|"call"| rand_callee
    rand_callee["rand"]
    PickNextNodeToChaseCar -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickNextNodeAccordingStrategy` | `CCarCtrl` | `0x4b1188` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x4b3ab0` | No | Yes | srand |
| `DoPathSearch` | `CPathFind` | `0x32c0c0` | `0x4b3b8c` | No | Yes | DoPathSearch |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b3c68` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b3d8c` | No | Yes | GetATanOfXY |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4b409c` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4b40ac` | No | No |  |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4b416c` | No | Yes | OneWayLaneOffset |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4b4188` | No | Yes | OneWayLaneOffset |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4b41a8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4b41b8` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8713c8` | — | — | INDIRECTION | No | Yes |
| `0x8b2c00` | — | — | DATA | No | Yes |
| `0x4b128c` | CCarCtrl::PickNextNodeAccordingStrategy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

