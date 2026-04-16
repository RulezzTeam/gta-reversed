# Function: `GenerateCarCreationCoors2`

> **Qualified Name:** `CCarCtrl::GenerateCarCreationCoors2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aafcc` |
| **Signature** | `bool GenerateCarCreationCoors2(CVector Center, float DirectionX, float DirectionY, float RequiredDotProduct, bool bRequiredInside, float CreationDistOnScreen, float CreationDistOffScreen, CVector * pResult, CNodeAddress * pFromNode, CNodeAddress * pToNode, float * pFraction, bool bIgnoreSwitchedOff, bool bNoWater)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 732 |
| **Body Range** | `0x4aafcc` .. `0x4abb3b` |

## Function Metadata

**Comment:**

carctrl.cpp:335
DWARF DIE: 4dc843
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4aafcc
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: bool GenerateCarCreationCoors2(CVector Center, float DirectionX, float DirectionY, float RequiredDotProduct, bool bRequiredInside, float CreationDistOnScreen, float CreationDistOffScreen, CVector * pResult, CNodeAddress * pFromNode, CNodeAddress * pToNode, float * pFraction, bool bIgnoreSwitchedOff, bool bNoWater)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: Find2NodesForCarCreation @ 0x320570 | CPathFind
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindNodeClosestToCoors @ 0x31ed20 | CPathFind
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: ThisNodeWillLeadIntoADeadEnd @ 0x320b90 | CPathFind
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * TYPE: CCarPathLink * | CCarPathLink
 * TYPE: CPathNode * | CPathNode
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: UInt16 * | UInt16
 * TYPE: ulong | ulong
 * TYPE: Int16 * | Int16
 * TYPE: ushort * | ushort
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: bool | bool
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: CVector * | CVector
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
 * TYPE: undefined2 | undefined2
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:335
   DWARF DIE: 4dc843
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarCtrl::GenerateCarCreationCoors2
               (CVector Center,float DirectionX,float DirectionY,float RequiredDotProduct,
               bool bRequiredInside,float CreationDistOnScreen,float CreationDistOffScreen,
               CVector *pResult,CNodeAddress *pFromNode,CNodeAddress *pToNode,float *pFraction,
               bool bIgnoreSwitchedOff,bool bNoWater)

{
  Int16 *pIVar1;
  Int16 *pIVar2;
  CNodeAddress CVar3;
  ushort uVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  CNodeAddress CVar11;
  int iVar12;
  uint uVar13;
  CPathNode *pCVar14;
  CCarPathLink *pCVar15;
  ulong uVar16;
  UInt16 *pUVar17;
  CPathNode *pCVar18;
  long lVar19;
  ushort *puVar20;
  long lVar21;
  Int16 *pIVar22;
  Int16 *pIVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  float fVar31;
  RwReal RVar32;
  float fVar33;
  short sVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  CNodeAddress local_118;
  CNodeAddress local_114;
  ushort local_110;
  ushort local_10c;
  ushort local_108;
  ushort local_104;
  ushort local_100;
  ushort local_fc;
  ushort local_f8;
  ushort local_f4;
  ushort local_f0;
  ushort local_ec;
  ushort local_e8;
  ushort local_e4;
  ushort local_e0;
  ushort local_dc;
  ushort local_d8;
  ushort local_d4;
  ushort local_d0;
  ushort local_cc;
  ushort local_c8;
  ushort local_c4;
  ushort local_c0;
  ushort local_bc;
  ushort local_b8;
  ushort local_b4;
  ushort local_b0;
  ushort local_ac;
  ushort local_a8;
  ushort local_a4;
  
                    /* Unresolved local var: float DistanceAlongRoad@[???]
                       Unresolved local var: float Dist1@[???]
                       Unresolved local var: float Dist2@[???]
                       Unresolved local var: float Diff1@[???]
                       Unresolved local var: float Diff2@[???]
                       Unresolved local var: float VecToPointY@[???]
                       Unresolved local var: float VecToPointX@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: float DotPr@[???]
                       Unresolved local var: CNodeAddress NewNode@[???]
                       Unresolved local var: CNodeAddress CurrentNode@[???]
                       Unresolved local var: CPathNode * pNewNode@[???]
                       Unresolved local var: CPathNode * pCurrentNode@[???]
                       Unresolved local var: Int32 NeighbourToTest@[???] */
  RVar32 = Center.super_RwV3d.z;
  fVar29 = Center.super_RwV3d.y;
  fVar26 = Center.super_RwV3d.x;
  if (((GenerateCarCreationCoors2(CVector,float,float,float,bool,float,float,CVector*,CNodeAddress*,CNodeAddress*,float*,bool,bool)
        ::StoredNearestNode & 1) == 0) &&
     (iVar9 = __cxa_guard_acquire(&GenerateCarCreationCoors2(CVector,float,float,float,bool,float,float,CVector*,CNodeAddress*,CNodeAddress*,float*,bool,bool)
                                   ::StoredNearestNode), iVar9 != 0)) {
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
    GenerateCarCreationCoors2::StoredNearestNode.Region = 0xffff;
    __cxa_guard_release(&GenerateCarCreationCoors2(CVector,float,float,float,bool,float,float,CVector*,CNodeAddress*,CNodeAddress*,float*,bool,bool)
                         ::StoredNearestNode);
  }
  if (((GenerateCarCreationCoors2(CVector,float,float,float,bool,float,float,CVector*,CNodeAddress*,CNodeAddress*,float*,bool,bool)
        ::StoredSecondNearestNode & 1) == 0) &&
     (iVar9 = __cxa_guard_acquire(&GenerateCarCreationCoors2(CVector,float,float,float,bool,float,float,CVector*,CNodeAddress*,CNodeAddress*,float*,bool,bool)
                                   ::StoredSecondNearestNode), iVar9 != 0)) {
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
    GenerateCarCreationCoors2::StoredSecondNearestNode.Region = 0xffff;
    __cxa_guard_release(&GenerateCarCreationCoors2(CVector,float,float,float,bool,float,float,CVector*,CNodeAddress*,CNodeAddress*,float*,bool,bool)
                         ::StoredSecondNearestNode);
  }
  if (((GenerateCarCreationCoors2(CVector,float,float,float,bool,float,float,CVector*,CNodeAddress*,CNodeAddress*,float*,bool,bool)
        ::StoredNearestNode_IncludingSwitchedOff & 1) == 0) &&
     (iVar9 = __cxa_guard_acquire(&GenerateCarCreationCoors2(CVector,float,float,float,bool,float,float,CVector*,CNodeAddress*,CNodeAddress*,float*,bool,bool)
                                   ::StoredNearestNode_IncludingSwitchedOff), iVar9 != 0)) {
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
    GenerateCarCreationCoors2::StoredNearestNode_IncludingSwitchedOff.Region = 0xffff;
    __cxa_guard_release(&GenerateCarCreationCoors2(CVector,float,float,float,bool,float,float,CVector*,CNodeAddress*,CNodeAddress*,float*,bool,bool)
                         ::StoredNearestNode_IncludingSwitchedOff);
  }
  if (((GenerateCarCreationCoors2(CVector,float,float,float,bool,float,float,CVector*,CNodeAddress*,CNodeAddress*,float*,bool,bool)
        ::StoredSecondNearestNode_IncludingSwitchedOff & 1) == 0) &&
     (iVar9 = __cxa_guard_acquire(&GenerateCarCreationCoors2(CVector,float,float,float,bool,float,float,CVector*,CNodeAddress*,CNodeAddress*,float*,bool,bool)
                                   ::StoredSecondNearestNode_IncludingSwitchedOff), iVar9 != 0)) {
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
    GenerateCarCreationCoors2::StoredSecondNearestNode_IncludingSwitchedOff.Region = 0xffff;
    __cxa_guard_release(&GenerateCarCreationCoors2(CVector,float,float,float,bool,float,float,CVector*,CNodeAddress*,CNodeAddress*,float*,bool,bool)
                         ::StoredSecondNearestNode_IncludingSwitchedOff);
  }
  if (((GenerateCarCreationCoors2(CVector,float,float,float,bool,float,float,CVector*,CNodeAddress*,CNodeAddress*,float*,bool,bool)
        ::UpdateCoors & 1) == 0) &&
     (iVar9 = __cxa_guard_acquire(&GenerateCarCreationCoors2(CVector,float,float,float,bool,float,float,CVector*,CNodeAddress*,CNodeAddress*,float*,bool,bool)
                                   ::UpdateCoors), iVar9 != 0)) {
    __cxa_guard_release(&GenerateCarCreationCoors2(CVector,float,float,float,bool,float,float,CVector*,CNodeAddress*,CNodeAddress*,float*,bool,bool)
                         ::UpdateCoors);
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((10.0 < SQRT((fVar29 - GenerateCarCreationCoors2::UpdateCoors.super_RwV3d.y) *
                   (fVar29 - GenerateCarCreationCoors2::UpdateCoors.super_RwV3d.y) +
                   (fVar26 - GenerateCarCreationCoors2::UpdateCoors.super_RwV3d.x) *
                   (fVar26 - GenerateCarCreationCoors2::UpdateCoors.super_RwV3d.x))) ||
     (GenerateCarCreationCoors2::UpdateTime < CTimer::m_snTimeInMilliseconds)) {
    CPathFind::Find2NodesForCarCreation
              (&ThePaths,Center,&GenerateCarCreationCoors2::StoredNearestNode,
               &GenerateCarCreationCoors2::StoredSecondNearestNode,true);
    CPathFind::Find2NodesForCarCreation
              (&ThePaths,Center,&GenerateCarCreationCoors2::StoredNearestNode_IncludingSwitchedOff,
               &GenerateCarCreationCoors2::StoredSecondNearestNode_IncludingSwitchedOff,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    GenerateCarCreationCoors2::UpdateTime = CTimer::m_snTimeInMilliseconds + 5000;
    GenerateCarCreationCoors2::UpdateCoors.super_RwV3d.x = fVar26;
    GenerateCarCreationCoors2::UpdateCoors.super_RwV3d.y = fVar29;
    GenerateCarCreationCoors2::UpdateCoors.super_RwV3d.z = RVar32;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    if ((GenerateCarCreationCoors2::StoredNearestNode.Region != 0xffff) &&
       (pCVar14 = ThePaths.pNodes[GenerateCarCreationCoors2::StoredNearestNode.Region],
       pCVar14 != (CPathNode *)0x0)) {
      uVar10 = (uint)GenerateCarCreationCoors2::StoredNearestNode >> 0x10;
                    /* Begin: lexical_block_10
                       Unresolved local var: CPathNode * pNNode@[???]
                       Unresolved local var: CLinkAddress FirstLink@[???] */
      uVar4 = ThePaths.pAdjacentLinks[pCVar14[uVar10].Address.Region]
              [pCVar14[uVar10].IndexAdjacentNodes].Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
      uVar6 = uVar4 >> 10;
      if (ThePaths.pNodes[uVar6] != (CPathNode *)0x0) {
                    /* Begin: lexical_block_10_2
                       Unresolved local var: CCarPathLink * pLink@[???]
                       Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
        uVar16 = (ulong)uVar4 & 0x3ff;
        uVar4 = *(ushort *)&ThePaths.pLinks[uVar6][uVar16].field_0xb;
                    /* Begin: inline CVector GetCoors(CCarPathLink * this)
                       Begin: inline float GetCoorsX(CCarPathLink * this) */
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
        if ((((uVar4 & 6) < 2) && ((uVar4 & 0x30) < 9)) ||
           (pCVar15 = ThePaths.pLinks[uVar6] + uVar16,
           fVar24 = (float)(int)pCVar15->CoorsX * 0.125 - fVar26,
           fVar28 = (float)(int)pCVar15->CoorsY * 0.125 - fVar29,
           40.0 <= SQRT(fVar28 * fVar28 + fVar24 * fVar24))) {
          CPopulation::m_bMoreCarsAndFewerPeds = false;
        }
        else {
          CPopulation::m_bMoreCarsAndFewerPeds =
               (bool)((byte)((ushort)*(undefined2 *)&pCVar14[uVar10].field_0x20 >> 0xd) & 1);
        }
      }
    }
  }
  uVar10 = rand();
  if (((uVar10 & 0xf) != 4) || (bNoWater)) {
    uVar10 = rand();
    if ((uVar10 & 3) == 0) {
      if (bIgnoreSwitchedOff) {
        uVar16 = (ulong)(uint)GenerateCarCreationCoors2::StoredSecondNearestNode;
      }
      else {
        uVar16 = (ulong)(uint)GenerateCarCreationCoors2::
                              StoredSecondNearestNode_IncludingSwitchedOff;
      }
    }
    else if (bIgnoreSwitchedOff) {
      uVar16 = (ulong)(uint)GenerateCarCreationCoors2::StoredNearestNode;
    }
    else {
      uVar16 = (ulong)(uint)GenerateCarCreationCoors2::StoredNearestNode_IncludingSwitchedOff;
    }
  }
  else {
    CVar11 = CPathFind::FindNodeClosestToCoors
                       (&ThePaths,Center,'\0',50.0,false,false,false,true,true);
    uVar16 = (ulong)(uint)CVar11;
    CreationDistOnScreen = CreationDistOnScreen * 1.5;
  }
  local_118 = SUB84(uVar16,0);
                    /* Begin: inline bool IsEmpty(CNodeAddress * this) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  if (((~(uint)local_118 & 0xffff) == 0) ||
     (ThePaths.pNodes[(uint)local_118 & 0xffff] == (CPathNode *)0x0)) {
    return false;
  }
                    /* Begin: lexical_block_15 - Disjoint
                       Unresolved local var: CNodeAddress[30] aNodesFoundSoFar@[DW_OP_breg31(sp):
                       +104]
                       Unresolved local var: Int32 NodesFoundSoFar@[???]
                       Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  local_114.Region = 0xffff;
  local_110 = 0xffff;
  local_10c = 0xffff;
  local_108 = 0xffff;
  local_104 = 0xffff;
  local_100 = 0xffff;
  local_fc = 0xffff;
  local_f8 = 0xffff;
  local_f4 = 0xffff;
  local_f0 = 0xffff;
  local_ec = 0xffff;
  local_e8 = 0xffff;
  local_e4 = 0xffff;
  local_e0 = 0xffff;
  local_dc = 0xffff;
  local_d8 = 0xffff;
  local_d4 = 0xffff;
  local_d0 = 0xffff;
  local_cc = 0xffff;
  local_c8 = 0xffff;
  local_c4 = 0xffff;
  local_c0 = 0xffff;
  local_bc = 0xffff;
  local_b8 = 0xffff;
  local_b4 = 0xffff;
  local_b0 = 0xffff;
  local_ac = 0xffff;
  local_a8 = 0xffff;
  local_a4 = 0xffff;
  fVar24 = 0.0;
  lVar21 = 1;
LAB_004ab488:
                    /* Begin: lexical_block_15_1 - Disjoint
                       Unresolved local var: Int32 NumNeighbours@[???]
                       Unresolved local var: bool bThisPointWillDo@[???] */
  CVar11 = SUB84(uVar16,0);
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  pCVar14 = ThePaths.pNodes[uVar16 & 0xffff];
  if (pCVar14 == (CPathNode *)0x0) {
    return false;
  }
  uVar7 = (uint)CVar11 >> 0x10;
  uVar4 = *(ushort *)&pCVar14[uVar7].field_0x20;
  uVar10 = uVar4 & 0xf;
  SequenceElements = uVar10;
                    /* Begin: inline void InitSequence(Int32 NumElements) */
  iVar12 = rand();
  iVar9 = 0;
  if (SequenceElements != 0) {
    iVar9 = iVar12 / SequenceElements;
  }
  SequenceRandomOffset = iVar12 - iVar9 * SequenceElements;
                    /* Begin: inline int32 GetRandomNumber(void) */
  uVar13 = rand();
  uVar13 = uVar13 >> 4 & 1;
  bSequenceOtherWay = SUB41(uVar13,0);
                    /* Begin: lexical_block_15_1_2
                       Unresolved local var: Int32 NeighbourI@[???] */
  if ((uVar4 & 0xf) == 0) {
    return false;
  }
  iVar9 = 0;
  do {
                    /* Begin: lexical_block_15_1_2_0
                       Unresolved local var: CLinkAddress ConnectingLink@[???]
                       Begin: inline Int32 FindSequenceElement(Int32 Element) */
    iVar12 = (SequenceRandomOffset - iVar9) + SequenceElements;
    if (uVar13 != 0) {
      iVar12 = SequenceRandomOffset + iVar9;
    }
    iVar5 = 0;
    if (SequenceElements != 0) {
      iVar5 = iVar12 / SequenceElements;
    }
    iVar12 = (iVar12 - iVar5 * SequenceElements) + (int)pCVar14[uVar7].IndexAdjacentNodes;
    CVar3 = ThePaths.pAdjacentNodes[(uint)CVar11 & 0xffff][iVar12];
    uVar16 = (ulong)(uint)CVar3;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    pCVar18 = ThePaths.pNodes[CVar3.Region];
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
    if ((pCVar18 != (CPathNode *)0x0) &&
       (*(long *)((long)ThePaths.pNodes +
                 ((ulong)(ThePaths.pAdjacentLinks[(uint)CVar11 & 0xffff][iVar12].Address >> 7) &
                 0x1f8)) != 0)) {
      lVar19 = 0;
      bVar8 = false;
      puVar20 = (ushort *)((ulong)&local_118 | 2);
      do {
                    /* Begin: lexical_block_15_1_2_0_3
                       Unresolved local var: bool bInList@[???]
                       Begin: lexical_block_15_1_2_0_3_0
                       Unresolved local var: Int32 C@[???]
                       Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
        if ((uint)puVar20[-1] == ((uint)CVar3 & 0xffff)) {
          bVar8 = (bool)(bVar8 | (uint)*puVar20 == (uint)CVar3 >> 0x10);
        }
        lVar19 = lVar19 + 1;
        puVar20 = puVar20 + 2;
      } while (lVar21 != lVar19);
      if (!bVar8) break;
    }
    iVar9 = iVar9 + 1;
    if ((int)uVar10 <= iVar9) {
      return false;
    }
  } while( true );
  pIVar22 = &pCVar14[uVar7].CoorsX;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
  uVar10 = (uint)CVar3 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
  pIVar23 = &pCVar18[uVar10].CoorsX;
  if ((*(ushort *)&pCVar18[uVar10].field_0x20 >> 5 & 1) == 0) {
    if ((*(ushort *)&pCVar14[uVar7].field_0x20 & 0x20) != 0 && bIgnoreSwitchedOff)
    goto LAB_004ab8ec;
  }
  else if (bIgnoreSwitchedOff) goto LAB_004ab8ec;
  fVar33 = (float)(int)pCVar14[uVar7].CoorsY * 0.125;
  fVar25 = (float)(int)pCVar18[uVar10].CoorsY * 0.125;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar31 = fVar29 - fVar33;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar39 = fVar29 - fVar25;
  fVar28 = fVar26 - (float)(int)*pIVar22 * 0.125;
  fVar38 = fVar26 - (float)(int)*pIVar23 * 0.125;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
  fVar40 = SQRT(fVar31 * fVar31 + fVar28 * fVar28);
  fVar38 = SQRT(fVar39 * fVar39 + fVar38 * fVar38);
  fVar28 = fVar40 - CreationDistOnScreen;
  fVar31 = fVar38 - CreationDistOnScreen;
  pIVar1 = &pCVar14[uVar7].CoorsZ;
  pIVar2 = &pCVar18[uVar10].CoorsZ;
  if (0.0 <= fVar28 * fVar31) {
LAB_004ab764:
    fVar40 = fVar40 - CreationDistOffScreen;
    fVar38 = fVar38 - CreationDistOffScreen;
    if (0.0 <= fVar40 * fVar38) goto LAB_004ab8ec;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
    sVar36 = pCVar14[uVar7].CoorsY;
    sVar35 = *pIVar1;
    fVar40 = ABS(fVar40);
    fVar38 = ABS(fVar38);
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
    sVar34 = pCVar18[uVar10].CoorsY;
    sVar37 = *pIVar2;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    fVar28 = 1.0 / (fVar40 + fVar38);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    (pResult->super_RwV3d).x =
         fVar28 * (fVar38 * (float)(int)*pIVar22 * 0.125 + (float)(int)*pIVar23 * 0.125 * fVar40);
    (pResult->super_RwV3d).y =
         fVar28 * (fVar38 * (float)(int)sVar36 * 0.125 + (float)(int)sVar34 * 0.125 * fVar40);
    (pResult->super_RwV3d).z =
         fVar28 * (fVar38 * (float)(int)sVar35 * 0.125 + (float)(int)sVar37 * 0.125 * fVar40);
    bVar8 = CCamera::IsSphereVisible(&TheCamera,pResult,5.0);
    if (bVar8) goto LAB_004ab8ec;
    fVar28 = fVar40 / (fVar40 + fVar38);
  }
  else {
    fVar28 = ABS(fVar28);
    fVar31 = ABS(fVar31);
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
    sVar34 = *pIVar2;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
    sVar36 = *pIVar1;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator/(CVector * v, float f) */
    fVar39 = 1.0 / (fVar28 + fVar31);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    (pResult->super_RwV3d).x =
         fVar39 * (fVar31 * (float)(int)*pIVar22 * 0.125 + (float)(int)*pIVar23 * 0.125 * fVar28);
    (pResult->super_RwV3d).y = fVar39 * (fVar31 * fVar33 + fVar25 * fVar28);
    (pResult->super_RwV3d).z =
         fVar39 * (fVar31 * (float)(int)sVar36 * 0.125 + (float)(int)sVar34 * 0.125 * fVar28);
    bVar8 = CCamera::IsSphereVisible(&TheCamera,pResult,5.0);
    if (!bVar8) goto LAB_004ab764;
    fVar28 = fVar28 / (fVar28 + fVar31);
  }
                    /* Begin: lexical_block_15_1_19
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: float HeightDiff@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  *pFraction = fVar28;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
  uVar30 = NEON_scvtf(CONCAT44((int)pCVar18[uVar10].CoorsY,(int)*pIVar23),4);
  uVar27 = NEON_scvtf(CONCAT44((int)pCVar14[uVar7].CoorsY,(int)*pIVar22),4);
  fVar28 = -((float)uVar30 * 0.125) + (float)uVar27 * 0.125;
  fVar31 = -((float)((ulong)uVar30 >> 0x20) * 0.125) + (float)((ulong)uVar27 >> 0x20) * 0.125;
                    /* Begin: inline float Magnitude2D(CVector * this) */
  if (ABS((float)(int)*pIVar2 * -0.125 + (float)(int)*pIVar1 * 0.125) <=
      SQRT(fVar28 * fVar28 + fVar31 * fVar31) * 0.5) {
                    /* Begin: lexical_block_15_1_24
                       Unresolved local var: CPathNode * pNewNode@[???]
                       Unresolved local var: CPathNode * pOldNode@[???] */
    uVar10 = rand();
    if ((uVar10 >> 3 & 1) == 0) {
      *pFromNode = CVar3;
      *pToNode = CVar11;
      *pFraction = 1.0 - *pFraction;
      uVar16 = (ulong)(uint)*pToNode;
    }
    else {
      *pFromNode = CVar11;
      *pToNode = CVar3;
    }
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    if ((((*(ushort *)&ThePaths.pNodes[uVar16 & 0xffff][uVar16 >> 0x10].field_0x20 >> 4 & 1) != 0)
        && (bVar8 = CPathFind::ThisNodeWillLeadIntoADeadEnd
                              (&ThePaths,ThePaths.pNodes[uVar16 & 0xffff] + (uVar16 >> 0x10),
                               ThePaths.pNodes[(*pFromNode).Region] + ((uint)*pFromNode >> 0x10)),
           bVar8)) && (bIgnoreSwitchedOff)) {
      return false;
    }
    fVar29 = (pResult->super_RwV3d).y - fVar29;
    fVar26 = (pResult->super_RwV3d).x - fVar26;
    fVar24 = SQRT(fVar29 * fVar29 + fVar26 * fVar26);
    bVar8 = RequiredDotProduct < (fVar29 / fVar24) * DirectionY + DirectionX * (fVar26 / fVar24);
    if ((bVar8 && bRequiredInside) != (bVar8 || bRequiredInside)) {
      return false;
    }
                    /* Begin: lexical_block_15_1_24_2
                       Unresolved local var: Int32 Link@[???]
                       Unresolved local var: CLinkAddress TempNewLink@[???] */
    CVar11 = *pFromNode;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    uVar4 = *(ushort *)&ThePaths.pNodes[CVar11.Region][(uint)CVar11 >> 0x10].field_0x20;
    if ((uVar4 & 0xf) != 0) {
      uVar10 = (uint)pToNode->Region;
      iVar9 = 0;
      pUVar17 = &ThePaths.pAdjacentNodes[(uint)CVar11 & 0xffff]
                 [ThePaths.pNodes[CVar11.Region][(uint)CVar11 >> 0x10].IndexAdjacentNodes].Index;
      goto LAB_004abae0;
    }
    uVar10 = (uint)pToNode->Region;
    goto LAB_004abb14;
  }
LAB_004ab8ec:
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
  sVar34 = *pIVar23;
  sVar36 = pCVar18[uVar10].CoorsY;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
  sVar35 = *pIVar22;
  sVar37 = pCVar14[uVar7].CoorsY;
  (&local_118)[lVar21] = CVar3;
  if (0x1c < lVar21) {
    return false;
  }
  uVar30 = NEON_scvtf(CONCAT44((int)sVar37,(int)sVar35),4);
  uVar27 = NEON_scvtf(CONCAT44((int)sVar36,(int)sVar34),4);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar28 = -((float)uVar30 * 0.125) + (float)uVar27 * 0.125;
  fVar31 = -((float)((ulong)uVar30 >> 0x20) * 0.125) + (float)((ulong)uVar27 >> 0x20) * 0.125;
                    /* Begin: inline float Magnitude2D(CVector * this) */
  fVar24 = fVar24 + SQRT(fVar28 * fVar28 + fVar31 * fVar31);
  lVar21 = lVar21 + 1;
  if (230.0 <= fVar24) {
    return false;
  }
  goto LAB_004ab488;
  while( true ) {
    iVar9 = iVar9 + 1;
    pUVar17 = pUVar17 + 2;
    if ((int)(uVar4 & 0xf) <= iVar9) break;
LAB_004abae0:
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
    if ((((CNodeAddress *)(pUVar17 + -1))->Region == pToNode->Region) &&
       (*pUVar17 == pToNode->Index)) break;
  }
LAB_004abb14:
  sprintf(gString,"tell Obbe it happened again %d/%d %d/%d",(uint)CVar11 & 0xffff,
          (uint)pFromNode->Index,uVar10,(uint)pToNode->Index);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aafcc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4aafcc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4aafcc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4ab044` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000286, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x4ab044` | **CBRANCH** | `` | `(ram, 0x4ab070, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4ab044` | **INT_AND** | `(unique, 0x10000286, 1)` | `(ram, 0xa76888, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x4ab050` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000329, 8)` | Direct function call |
| 7 | `0x4ab050` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4ab050` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4ab050` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4ab050` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ab050` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4ab050` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4ab050` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4ab050` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4ab050` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4ab050` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4ab050` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4ab050` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4ab050` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4ab050` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4ab050` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4ab050` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4ab050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4ab050` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4ab050` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(const, 0x0, 8), (const, 0xa76888, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4ab054` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x4ab054` | **CBRANCH** | `` | `(ram, 0x4ab070, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4ab068` | **SUBPIECE** | `(ram, 0xa76886, 2)` | `(ram, 0xa76884, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x4ab068` | **PIECE** | `(ram, 0xa76884, 4)` | `(ram, 0xa76886, 2), (ram, 0xa76884, 2)` | Concatenate two values into a larger one |
| 30 | `0x4ab068` | **COPY** | `(ram, 0xa76884, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 31 | `0x4ab06c` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000331, 8)` | Direct function call |
| 32 | `0x4ab06c` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4ab06c` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4ab06c` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4ab06c` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4ab06c` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4ab06c` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4ab06c` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4ab06c` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4ab06c` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4ab06c` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4ab06c` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4ab06c` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4ab06c` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4ab06c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4ab06c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4ab06c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4ab06c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4ab06c` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4ab06c` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(const, 0x0, 8), (const, 0xa76888, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4ab070` | **MULTIEQUAL** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4ab070` | **MULTIEQUAL** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4ab070` | **MULTIEQUAL** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4ab070` | **MULTIEQUAL** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4ab070` | **MULTIEQUAL** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4ab070` | **MULTIEQUAL** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4ab070` | **MULTIEQUAL** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4ab070` | **MULTIEQUAL** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4ab070` | **MULTIEQUAL** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4ab070` | **MULTIEQUAL** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4ab070` | **MULTIEQUAL** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4ab070` | **MULTIEQUAL** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4ab070` | **MULTIEQUAL** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4ab070` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4ab070` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4ab070` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4ab070` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4ab070` | **MULTIEQUAL** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4ab07c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000287, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 70 | `0x4ab07c` | **CBRANCH** | `` | `(ram, 0x4ab0a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4ab07c` | **INT_AND** | `(unique, 0x10000287, 1)` | `(ram, 0xa76898, 1), (const, 0x1, 1)` | Bitwise AND |
| 72 | `0x4ab088` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000341, 8)` | Direct function call |
| 73 | `0x4ab088` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4ab088` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4ab088` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4ab088` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4ab088` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4ab088` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4ab088` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4ab088` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4ab088` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4ab088` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4ab088` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4ab088` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4ab088` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4ab088` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4ab088` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4ab088` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4ab088` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4ab088` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4ab088` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(const, 0x0, 8), (const, 0xa76898, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4ab08c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x4ab08c` | **CBRANCH** | `` | `(ram, 0x4ab0a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4ab0a0` | **SUBPIECE** | `(ram, 0xa76892, 2)` | `(ram, 0xa76890, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x4ab0a0` | **PIECE** | `(ram, 0xa76890, 4)` | `(ram, 0xa76892, 2), (ram, 0xa76890, 2)` | Concatenate two values into a larger one |
| 96 | `0x4ab0a0` | **COPY** | `(ram, 0xa76890, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 97 | `0x4ab0a4` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000349, 8)` | Direct function call |
| 98 | `0x4ab0a4` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4ab0a4` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4ab0a4` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4ab0a4` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4ab0a4` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4ab0a4` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4ab0a4` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4ab0a4` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4ab0a4` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4ab0a4` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4ab0a4` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4ab0a4` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4ab0a4` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4ab0a4` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4ab0a4` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4ab0a4` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4ab0a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4ab0a4` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4ab0a4` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(const, 0x0, 8), (const, 0xa76898, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4ab0a8` | **MULTIEQUAL** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4ab0a8` | **MULTIEQUAL** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4ab0a8` | **MULTIEQUAL** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4ab0a8` | **MULTIEQUAL** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4ab0a8` | **MULTIEQUAL** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4ab0a8` | **MULTIEQUAL** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4ab0a8` | **MULTIEQUAL** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4ab0a8` | **MULTIEQUAL** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4ab0a8` | **MULTIEQUAL** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4ab0a8` | **MULTIEQUAL** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4ab0a8` | **MULTIEQUAL** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4ab0a8` | **MULTIEQUAL** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4ab0a8` | **MULTIEQUAL** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4ab0a8` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4ab0a8` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4ab0a8` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4ab0a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4ab0a8` | **MULTIEQUAL** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4ab0b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000288, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 136 | `0x4ab0b4` | **CBRANCH** | `` | `(ram, 0x4ab0e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x4ab0b4` | **INT_AND** | `(unique, 0x10000288, 1)` | `(ram, 0xa768a8, 1), (const, 0x1, 1)` | Bitwise AND |
| 138 | `0x4ab0c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000359, 8)` | Direct function call |
| 139 | `0x4ab0c0` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4ab0c0` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4ab0c0` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4ab0c0` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4ab0c0` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4ab0c0` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4ab0c0` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4ab0c0` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4ab0c0` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4ab0c0` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4ab0c0` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4ab0c0` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4ab0c0` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4ab0c0` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4ab0c0` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4ab0c0` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4ab0c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4ab0c0` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4ab0c0` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(const, 0x0, 8), (const, 0xa768a8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4ab0c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 159 | `0x4ab0c4` | **CBRANCH** | `` | `(ram, 0x4ab0e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 160 | `0x4ab0d8` | **SUBPIECE** | `(ram, 0xa768a2, 2)` | `(ram, 0xa768a0, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x4ab0d8` | **PIECE** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a2, 2), (ram, 0xa768a0, 2)` | Concatenate two values into a larger one |
| 162 | `0x4ab0d8` | **COPY** | `(ram, 0xa768a0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 163 | `0x4ab0dc` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000361, 8)` | Direct function call |
| 164 | `0x4ab0dc` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4ab0dc` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4ab0dc` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4ab0dc` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4ab0dc` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4ab0dc` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4ab0dc` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4ab0dc` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4ab0dc` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4ab0dc` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4ab0dc` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4ab0dc` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4ab0dc` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4ab0dc` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4ab0dc` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4ab0dc` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4ab0dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4ab0dc` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4ab0dc` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(const, 0x0, 8), (const, 0xa768a8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4ab0e0` | **MULTIEQUAL** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4ab0e0` | **MULTIEQUAL** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x4ab0e0` | **MULTIEQUAL** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x4ab0e0` | **MULTIEQUAL** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4ab0e0` | **MULTIEQUAL** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4ab0e0` | **MULTIEQUAL** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4ab0e0` | **MULTIEQUAL** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4ab0e0` | **MULTIEQUAL** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4ab0e0` | **MULTIEQUAL** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4ab0e0` | **MULTIEQUAL** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4ab0e0` | **MULTIEQUAL** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4ab0e0` | **MULTIEQUAL** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4ab0e0` | **MULTIEQUAL** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4ab0e0` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4ab0e0` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4ab0e0` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4ab0e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4ab0e0` | **MULTIEQUAL** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4ab0ec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000289, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 202 | `0x4ab0ec` | **CBRANCH** | `` | `(ram, 0x4ab118, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 203 | `0x4ab0ec` | **INT_AND** | `(unique, 0x10000289, 1)` | `(ram, 0xa768b8, 1), (const, 0x1, 1)` | Bitwise AND |
| 204 | `0x4ab0f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000371, 8)` | Direct function call |
| 205 | `0x4ab0f8` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4ab0f8` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4ab0f8` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4ab0f8` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4ab0f8` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4ab0f8` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4ab0f8` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4ab0f8` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4ab0f8` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4ab0f8` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4ab0f8` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4ab0f8` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4ab0f8` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4ab0f8` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4ab0f8` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4ab0f8` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4ab0f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4ab0f8` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4ab0f8` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(const, 0x0, 8), (const, 0xa768b8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4ab0fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 225 | `0x4ab0fc` | **CBRANCH** | `` | `(ram, 0x4ab118, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 226 | `0x4ab110` | **SUBPIECE** | `(ram, 0xa768b2, 2)` | `(ram, 0xa768b0, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 227 | `0x4ab110` | **PIECE** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b2, 2), (ram, 0xa768b0, 2)` | Concatenate two values into a larger one |
| 228 | `0x4ab110` | **COPY** | `(ram, 0xa768b0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 229 | `0x4ab114` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000379, 8)` | Direct function call |
| 230 | `0x4ab114` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4ab114` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4ab114` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4ab114` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4ab114` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4ab114` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4ab114` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4ab114` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4ab114` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4ab114` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4ab114` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4ab114` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4ab114` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4ab114` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4ab114` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4ab114` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4ab114` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4ab114` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4ab114` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(const, 0x0, 8), (const, 0xa768b8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4ab118` | **MULTIEQUAL** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4ab118` | **MULTIEQUAL** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4ab118` | **MULTIEQUAL** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x4ab118` | **MULTIEQUAL** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x4ab118` | **MULTIEQUAL** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4ab118` | **MULTIEQUAL** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x4ab118` | **MULTIEQUAL** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x4ab118` | **MULTIEQUAL** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4ab118` | **MULTIEQUAL** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x4ab118` | **MULTIEQUAL** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x4ab118` | **MULTIEQUAL** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4ab118` | **MULTIEQUAL** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4ab118` | **MULTIEQUAL** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4ab118` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4ab118` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4ab118` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x4ab118` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x4ab118` | **MULTIEQUAL** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x4ab124` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000028a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 268 | `0x4ab124` | **CBRANCH** | `` | `(ram, 0x4ab144, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 269 | `0x4ab124` | **INT_AND** | `(unique, 0x1000028a, 1)` | `(ram, 0xa768d0, 1), (const, 0x1, 1)` | Bitwise AND |
| 270 | `0x4ab130` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000381, 8)` | Direct function call |
| 271 | `0x4ab130` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4ab130` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4ab130` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4ab130` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4ab130` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4ab130` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4ab130` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4ab130` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4ab130` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4ab130` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4ab130` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4ab130` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4ab130` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4ab130` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4ab130` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4ab130` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4ab130` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4ab130` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4ab130` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(const, 0x0, 8), (const, 0xa768d0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4ab134` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 291 | `0x4ab134` | **CBRANCH** | `` | `(ram, 0x4ab144, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 292 | `0x4ab140` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x10000389, 8)` | Direct function call |
| 293 | `0x4ab140` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4ab140` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4ab140` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4ab140` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4ab140` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4ab140` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4ab140` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4ab140` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4ab140` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4ab140` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4ab140` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4ab140` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4ab140` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4ab140` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4ab140` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4ab140` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4ab140` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4ab140` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4ab140` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(const, 0x0, 8), (const, 0xa768d0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x4ab144` | **MULTIEQUAL** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x4ab144` | **MULTIEQUAL** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x4ab144` | **MULTIEQUAL** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x4ab144` | **MULTIEQUAL** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x4ab144` | **MULTIEQUAL** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x4ab144` | **MULTIEQUAL** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x4ab144` | **MULTIEQUAL** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x4ab144` | **MULTIEQUAL** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x4ab144` | **MULTIEQUAL** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x4ab144` | **MULTIEQUAL** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x4ab144` | **MULTIEQUAL** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x4ab144` | **MULTIEQUAL** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x4ab144` | **MULTIEQUAL** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x4ab144` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x4ab144` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x4ab144` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4ab144` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4ab144` | **MULTIEQUAL** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4ab150` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xa768c4, 4)` | Floating-point subtraction |
| 331 | `0x4ab154` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xa768c0, 4)` | Floating-point subtraction |
| 332 | `0x4ab158` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 333 | `0x4ab15c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 334 | `0x4ab15c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 335 | `0x4ab160` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 336 | `0x4ab16c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 337 | `0x4ab16c` | **CBRANCH** | `` | `(ram, 0x4ab18c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 338 | `0x4ab188` | **INT_LESS** | `(unique, 0x2000, 1)` | `(ram, 0xa768d8, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 339 | `0x4ab188` | **CBRANCH** | `` | `(ram, 0x4ab2f8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 340 | `0x4ab188` | **COPY** | `(unique, 0x10000b2e, 4)` | `(ram, 0xa768c0, 4)` | Direct copy/assignment of a value |
| 341 | `0x4ab188` | **COPY** | `(unique, 0x10000b46, 4)` | `(ram, 0xa768c4, 4)` | Direct copy/assignment of a value |
| 342 | `0x4ab188` | **COPY** | `(unique, 0x10000b5e, 4)` | `(ram, 0xa768c8, 4)` | Direct copy/assignment of a value |
| 343 | `0x4ab1bc` | **CALL** | `` | `(ram, 0x320570, 8), (unique, 0x10000391, 8), (VARIABLE, 0x0, 12), (un...` | Direct function call |
| 344 | `0x4ab1bc` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4ab1bc` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4ab1bc` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4ab1bc` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4ab1bc` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4ab1bc` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4ab1bc` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4ab1bc` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4ab1bc` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4ab1bc` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4ab1bc` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4ab1bc` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4ab1bc` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4ab1bc` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4ab1bc` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4ab1bc` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4ab1bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4ab1bc` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4ab1bc` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(const, 0x0, 8), (const, 0xa76884, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x4ab1bc` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(const, 0x0, 8), (const, 0xa76890, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x4ab1bc` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x4ab1e4` | **CALL** | `` | `(ram, 0x320570, 8), (unique, 0x10000399, 8), (VARIABLE, 0x0, 12), (un...` | Direct function call |
| 366 | `0x4ab1e4` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4ab1e4` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4ab1e4` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4ab1e4` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4ab1e4` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4ab1e4` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4ab1e4` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4ab1e4` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4ab1e4` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4ab1e4` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4ab1e4` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4ab1e4` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4ab1e4` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4ab1e4` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4ab1e4` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4ab1e4` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4ab1e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4ab1e4` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4ab1e4` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(const, 0x0, 8), (const, 0xa768a0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x4ab1e4` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(const, 0x0, 8), (const, 0xa768b0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x4ab1e4` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4ab1f8` | **SUBPIECE** | `(ram, 0xa76884, 2)` | `(ram, 0xa76884, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 388 | `0x4ab208` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76884, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 389 | `0x4ab20c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x1388, 4)` | Integer addition |
| 390 | `0x4ab214` | **CBRANCH** | `` | `(ram, 0x4ab2f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 391 | `0x4ab214` | **COPY** | `(unique, 0x10000b32, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 392 | `0x4ab214` | **COPY** | `(unique, 0x10000b4a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 393 | `0x4ab214` | **COPY** | `(unique, 0x10000b62, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 394 | `0x4ab220` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(ram, 0xa76884, 2)` | Zero-extend integer to a larger bit-width |
| 395 | `0x4ab224` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 396 | `0x4ab224` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4ab224` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x100003b1, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4ab224` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000601, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x4ab228` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 400 | `0x4ab228` | **CBRANCH** | `` | `(ram, 0x4ab2f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 401 | `0x4ab22c` | **INT_RIGHT** | `(unique, 0x100001d2, 4)` | `(unique, 0x10000b7a, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 402 | `0x4ab22c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001d2, 4)` | Zero-extend integer to a larger bit-width |
| 403 | `0x4ab22c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001d2, 4)` | Zero-extend integer to a larger bit-width |
| 404 | `0x4ab22c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001d2, 4)` | Zero-extend integer to a larger bit-width |
| 405 | `0x4ab22c` | **CAST** | `(unique, 0x10000b7a, 4)` | `(ram, 0xa76884, 4)` | Type cast without changing bit representation |
| 406 | `0x4ab238` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000084a, 8)` | Load value from memory address |
| 407 | `0x4ab238` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 408 | `0x4ab238` | **PTRADD** | `(unique, 0x1000083a, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x4ab238` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000083a, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4ab238` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x4ab23c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 412 | `0x4ab23c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 413 | `0x4ab23c` | **PTRADD** | `(unique, 0x10000852, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x4ab23c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000852, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4ab244` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 416 | `0x4ab244` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x4ab244` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x10000471, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4ab244` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000619, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x4ab248` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000086a, 8)` | Load value from memory address |
| 420 | `0x4ab248` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 421 | `0x4ab248` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x4ab248` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x4ab24c` | **INT_RIGHT** | `(unique, 0x100001d6, 2)` | `(unique, 0x4a900, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 424 | `0x4ab24c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100001d6, 2)` | Zero-extend integer to a larger bit-width |
| 425 | `0x4ab24c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100001d6, 2)` | Zero-extend integer to a larger bit-width |
| 426 | `0x4ab254` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x4ab254` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4ab254` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(unique, 0x10000431, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x4ab254` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000631, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x4ab258` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 431 | `0x4ab258` | **CBRANCH** | `` | `(ram, 0x4ab2f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 432 | `0x4ab25c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 433 | `0x4ab25c` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4ab25c` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x10000441, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x4ab25c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000649, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x4ab260` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 437 | `0x4ab26c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b7e, 8)` | Load value from memory address |
| 438 | `0x4ab26c` | **PTRADD** | `(unique, 0x1000087a, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x4ab26c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000087a, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x4ab26c` | **CAST** | `(unique, 0x10000b7e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 441 | `0x4ab270` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x6, 2)` | Bitwise AND |
| 442 | `0x4ab278` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 2), (const, 0x2, 2)` | Unsigned integer less-than (<) |
| 443 | `0x4ab278` | **CBRANCH** | `` | `(ram, 0x4ab28c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 444 | `0x4ab27c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x30, 2)` | Bitwise AND |
| 445 | `0x4ab284` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 2), (const, 0x9, 2)` | Unsigned integer less-than (<) |
| 446 | `0x4ab288` | **CBRANCH** | `` | `(ram, 0x4ab2e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 447 | `0x4ab290` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x4ab294` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x10000892, 8)` | Load value from memory address |
| 449 | `0x4ab294` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x4ab298` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 451 | `0x4ab298` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x4ab2a4` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 453 | `0x4ab2a8` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 454 | `0x4ab2ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 455 | `0x4ab2b0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 456 | `0x4ab2b4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 457 | `0x4ab2b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 458 | `0x4ab2b8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 459 | `0x4ab2b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 460 | `0x4ab2c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 461 | `0x4ab2c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 462 | `0x4ab2c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 463 | `0x4ab2c8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 464 | `0x4ab2cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42200000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 465 | `0x4ab2d0` | **CBRANCH** | `` | `(ram, 0x4ab2e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 466 | `0x4ab2dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b86, 8)` | Load value from memory address |
| 467 | `0x4ab2dc` | **PTRADD** | `(unique, 0x100008aa, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x4ab2dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008aa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x4ab2dc` | **CAST** | `(unique, 0x10000b86, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 470 | `0x4ab2e0` | **INT_AND** | `(unique, 0x10000b90, 1)` | `(unique, 0x10000316, 1), (const, 0x1, 1)` | Bitwise AND |
| 471 | `0x4ab2e0` | **SUBPIECE** | `(unique, 0x10000316, 1)` | `(unique, 0x10000aec, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 472 | `0x4ab2e0` | **INT_RIGHT** | `(unique, 0x10000aec, 2)` | `(unique, 0x10000b8e, 2), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 473 | `0x4ab2e0` | **CAST** | `(unique, 0x10000b8e, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 474 | `0x4ab2e0` | **CAST** | `(unique, 0x1000030f, 1)` | `(unique, 0x10000b90, 1)` | Type cast without changing bit representation |
| 475 | `0x4ab2e4` | **BRANCH** | `` | `(ram, 0x4ab2ec, 1)` | Unconditional jump to target address |
| 476 | `0x4ab2e8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 477 | `0x4ab2f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 478 | `0x4ab2f8` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4ab2f8` | **MULTIEQUAL** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x4ab2f8` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4ab2f8` | **MULTIEQUAL** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x4ab2f8` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4ab2f8` | **MULTIEQUAL** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x4ab2f8` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4ab2f8` | **MULTIEQUAL** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x4ab2f8` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4ab2f8` | **MULTIEQUAL** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x4ab2f8` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4ab2f8` | **MULTIEQUAL** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x4ab2f8` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4ab2f8` | **MULTIEQUAL** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x4ab2f8` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4ab2f8` | **MULTIEQUAL** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x4ab2f8` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4ab2f8` | **MULTIEQUAL** | `(ram, 0xa768c0, 4)` | `(unique, 0x10000b2e, 4), (unique, 0x10000b32, 4), (unique, 0x10000b32...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x4ab2f8` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4ab2f8` | **MULTIEQUAL** | `(ram, 0xa768c4, 4)` | `(unique, 0x10000b46, 4), (unique, 0x10000b4a, 4), (unique, 0x10000b4a...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x4ab2f8` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4ab2f8` | **MULTIEQUAL** | `(ram, 0xa768c8, 4)` | `(unique, 0x10000b5e, 4), (unique, 0x10000b62, 4), (unique, 0x10000b62...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x4ab2f8` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4ab2f8` | **MULTIEQUAL** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x4ab2f8` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4ab2f8` | **MULTIEQUAL** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x4ab2f8` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4ab2f8` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x4ab2f8` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4ab2f8` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4ab2f8` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4ab2f8` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4ab2f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4ab2f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x4ab2f8` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4ab2f8` | **MULTIEQUAL** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x4ab2fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 515 | `0x4ab300` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 516 | `0x4ab304` | **CBRANCH** | `` | `(ram, 0x4ab354, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 517 | `0x4ab308` | **CBRANCH** | `` | `(ram, 0x4ab354, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 518 | `0x4ab340` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ed20, 8), (unique, 0x100003a1, 8), (VARIABLE, 0x0, 12), (co...` | Direct function call |
| 519 | `0x4ab340` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000ba1, 4)` | Zero-extend integer to a larger bit-width |
| 520 | `0x4ab340` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4ab340` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4ab340` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4ab340` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4ab340` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4ab340` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4ab340` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4ab340` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4ab340` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4ab340` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4ab340` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4ab340` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4ab340` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4ab340` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4ab340` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4ab340` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4ab340` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4ab340` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4ab340` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x4ab340` | **CAST** | `(unique, 0x10000ba1, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 540 | `0x4ab34c` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x50c0, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 541 | `0x4ab350` | **BRANCH** | `` | `(ram, 0x4ab394, 1)` | Unconditional jump to target address |
| 542 | `0x4ab354` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 543 | `0x4ab354` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4ab354` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4ab354` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4ab354` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4ab354` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4ab354` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4ab354` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4ab354` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4ab354` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4ab354` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4ab354` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4ab354` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4ab354` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4ab354` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4ab354` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4ab354` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4ab354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4ab354` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0xa87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4ab358` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 562 | `0x4ab35c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 563 | `0x4ab35c` | **CBRANCH** | `` | `(ram, 0x4ab370, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 564 | `0x4ab360` | **CBRANCH** | `` | `(ram, 0x4ab380, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 565 | `0x4ab368` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x10000b9d, 4)` | Zero-extend integer to a larger bit-width |
| 566 | `0x4ab368` | **CAST** | `(unique, 0x10000b9d, 4)` | `(ram, 0xa76884, 4)` | Type cast without changing bit representation |
| 567 | `0x4ab36c` | **BRANCH** | `` | `(ram, 0x4ab394, 1)` | Unconditional jump to target address |
| 568 | `0x4ab370` | **CBRANCH** | `` | `(ram, 0x4ab38c, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 569 | `0x4ab378` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x10000b95, 4)` | Zero-extend integer to a larger bit-width |
| 570 | `0x4ab378` | **CAST** | `(unique, 0x10000b95, 4)` | `(ram, 0xa76890, 4)` | Type cast without changing bit representation |
| 571 | `0x4ab37c` | **BRANCH** | `` | `(ram, 0x4ab394, 1)` | Unconditional jump to target address |
| 572 | `0x4ab384` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x10000b99, 4)` | Zero-extend integer to a larger bit-width |
| 573 | `0x4ab384` | **CAST** | `(unique, 0x10000b99, 4)` | `(ram, 0xa768a0, 4)` | Type cast without changing bit representation |
| 574 | `0x4ab388` | **BRANCH** | `` | `(ram, 0x4ab394, 1)` | Unconditional jump to target address |
| 575 | `0x4ab390` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x10000b91, 4)` | Zero-extend integer to a larger bit-width |
| 576 | `0x4ab390` | **CAST** | `(unique, 0x10000b91, 4)` | `(ram, 0xa768b0, 4)` | Type cast without changing bit representation |
| 577 | `0x4ab394` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10000ba5, 4)` | Bitwise NOT (one's complement) |
| 578 | `0x4ab394` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 579 | `0x4ab394` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (register, 0x40d0, 8), (register, 0x40d0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x4ab394` | **MULTIEQUAL** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x4ab394` | **MULTIEQUAL** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x4ab394` | **MULTIEQUAL** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x4ab394` | **MULTIEQUAL** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x4ab394` | **MULTIEQUAL** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x4ab394` | **MULTIEQUAL** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x4ab394` | **MULTIEQUAL** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x4ab394` | **MULTIEQUAL** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x4ab394` | **MULTIEQUAL** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x4ab394` | **MULTIEQUAL** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x4ab394` | **MULTIEQUAL** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x4ab394` | **MULTIEQUAL** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x4ab394` | **MULTIEQUAL** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x4ab394` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x4ab394` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x4ab394` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x4ab394` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x4ab394` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x4ab394` | **MULTIEQUAL** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x4ab394` | **CAST** | `(unique, 0x10000ba5, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 600 | `0x4ab398` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 601 | `0x4ab39c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 602 | `0x4ab39c` | **CBRANCH** | `` | `(ram, 0x4ab958, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 603 | `0x4ab3a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000ba9, 4), (const, 0xffff, 4)` | Bitwise AND |
| 604 | `0x4ab3a8` | **CAST** | `(unique, 0x10000ba9, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 605 | `0x4ab3ac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 606 | `0x4ab3b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 607 | `0x4ab3b0` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x4ab3b0` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0x100003c1, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x4ab3b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000661, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x4ab3b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 611 | `0x4ab3b4` | **CBRANCH** | `` | `(ram, 0x4ab958, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 612 | `0x4ab3e8` | **COPY** | `(stack, 0xfffffffffffffeec, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 613 | `0x4ab3ec` | **COPY** | `(stack, 0xfffffffffffffef0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 614 | `0x4ab3f0` | **COPY** | `(stack, 0xfffffffffffffef4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 615 | `0x4ab3f4` | **COPY** | `(stack, 0xfffffffffffffef8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 616 | `0x4ab3f8` | **COPY** | `(stack, 0xfffffffffffffefc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 617 | `0x4ab3fc` | **COPY** | `(stack, 0xffffffffffffff00, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 618 | `0x4ab400` | **COPY** | `(stack, 0xffffffffffffff04, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 619 | `0x4ab404` | **COPY** | `(stack, 0xffffffffffffff08, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 620 | `0x4ab408` | **COPY** | `(stack, 0xffffffffffffff0c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 621 | `0x4ab40c` | **COPY** | `(stack, 0xffffffffffffff10, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 622 | `0x4ab410` | **COPY** | `(stack, 0xffffffffffffff14, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 623 | `0x4ab414` | **COPY** | `(stack, 0xffffffffffffff18, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 624 | `0x4ab418` | **COPY** | `(stack, 0xffffffffffffff1c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 625 | `0x4ab41c` | **COPY** | `(stack, 0xffffffffffffff20, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 626 | `0x4ab420` | **COPY** | `(stack, 0xffffffffffffff24, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 627 | `0x4ab424` | **COPY** | `(stack, 0xffffffffffffff28, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 628 | `0x4ab428` | **COPY** | `(stack, 0xffffffffffffff2c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 629 | `0x4ab42c` | **COPY** | `(stack, 0xffffffffffffff30, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 630 | `0x4ab430` | **COPY** | `(stack, 0xffffffffffffff34, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 631 | `0x4ab434` | **COPY** | `(stack, 0xffffffffffffff38, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 632 | `0x4ab438` | **COPY** | `(stack, 0xffffffffffffff3c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 633 | `0x4ab43c` | **COPY** | `(stack, 0xffffffffffffff40, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 634 | `0x4ab440` | **COPY** | `(stack, 0xffffffffffffff44, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 635 | `0x4ab444` | **COPY** | `(stack, 0xffffffffffffff48, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 636 | `0x4ab448` | **COPY** | `(stack, 0xffffffffffffff4c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 637 | `0x4ab44c` | **COPY** | `(stack, 0xffffffffffffff50, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 638 | `0x4ab450` | **COPY** | `(stack, 0xffffffffffffff54, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 639 | `0x4ab454` | **COPY** | `(stack, 0xffffffffffffff58, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 640 | `0x4ab458` | **COPY** | `(stack, 0xffffffffffffff5c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 641 | `0x4ab468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x4ab46c` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 643 | `0x4ab470` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 644 | `0x4ab47c` | **INT_OR** | `(unique, 0x10000bb5, 8)` | `(unique, 0x10000bad, 8), (const, 0x2, 8)` | Bitwise OR |
| 645 | `0x4ab47c` | **CAST** | `(unique, 0x10000bad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 646 | `0x4ab47c` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000bb5, 8)` | Type cast without changing bit representation |
| 647 | `0x4ab488` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x4ab488` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x4ab488` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x4ab488` | **MULTIEQUAL** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (ram, 0xa76884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x4ab488` | **MULTIEQUAL** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (ram, 0xa76888, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x4ab488` | **MULTIEQUAL** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (ram, 0xa76890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x4ab488` | **MULTIEQUAL** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (ram, 0xa76898, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x4ab488` | **MULTIEQUAL** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (ram, 0xa768a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x4ab488` | **MULTIEQUAL** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (ram, 0xa768a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x4ab488` | **MULTIEQUAL** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (ram, 0xa768b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x4ab488` | **MULTIEQUAL** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (ram, 0xa768b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x4ab488` | **MULTIEQUAL** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (ram, 0xa768c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x4ab488` | **MULTIEQUAL** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (ram, 0xa768c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x4ab488` | **MULTIEQUAL** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (ram, 0xa768c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x4ab488` | **MULTIEQUAL** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (ram, 0xa768d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x4ab488` | **MULTIEQUAL** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (ram, 0xa768d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x40d0, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (stack, 0xfffffffffffffeec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (stack, 0xfffffffffffffef0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (stack, 0xfffffffffffffef4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 2)` | `(stack, 0xfffffffffffffef8, 2), (stack, 0xfffffffffffffef8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (stack, 0xffffffffffffff04, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (stack, 0xffffffffffffff24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (stack, 0xffffffffffffff28, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (stack, 0xffffffffffffff2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (stack, 0xffffffffffffff30, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 2)` | `(stack, 0xffffffffffffff34, 2), (stack, 0xffffffffffffff34, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (stack, 0xffffffffffffff38, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (stack, 0xffffffffffffff50, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (stack, 0xffffffffffffff54, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x4ab488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x4ab488` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x4ab488` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x4ab488` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x4ab488` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x4ab488` | **MULTIEQUAL** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x4ab48c` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 699 | `0x4ab490` | **INT_AND** | `(unique, 0xa900, 8)` | `(register, 0x40d0, 8), (const, 0xffff, 8)` | Bitwise AND |
| 700 | `0x4ab494` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 701 | `0x4ab494` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x4ab494` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x100003d1, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x4ab494` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000679, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x4ab498` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 705 | `0x4ab498` | **CBRANCH** | `` | `(ram, 0x4ab958, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 706 | `0x4ab49c` | **INT_RIGHT** | `(unique, 0x10000213, 4)` | `(unique, 0x10000bbd, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 707 | `0x4ab49c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000213, 4)` | Zero-extend integer to a larger bit-width |
| 708 | `0x4ab49c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000213, 4)` | Zero-extend integer to a larger bit-width |
| 709 | `0x4ab49c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000213, 4)` | Zero-extend integer to a larger bit-width |
| 710 | `0x4ab49c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000213, 4)` | Zero-extend integer to a larger bit-width |
| 711 | `0x4ab49c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000213, 4)` | Zero-extend integer to a larger bit-width |
| 712 | `0x4ab49c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000213, 4)` | Zero-extend integer to a larger bit-width |
| 713 | `0x4ab49c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000213, 4)` | Zero-extend integer to a larger bit-width |
| 714 | `0x4ab49c` | **CAST** | `(unique, 0x10000bbd, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 715 | `0x4ab4ac` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000bc1, 8)` | Load value from memory address |
| 716 | `0x4ab4ac` | **PTRADD** | `(unique, 0x100008c2, 8)` | `(register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x4ab4ac` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100008c2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x4ab4ac` | **CAST** | `(unique, 0x10000bc1, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 719 | `0x4ab4bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 720 | `0x4ab4bc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 721 | `0x4ab4bc` | **INT_AND** | `(unique, 0x1000029c, 2)` | `(unique, 0x4a700, 2), (const, 0xf, 2)` | Bitwise AND |
| 722 | `0x4ab4c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 723 | `0x4ab4c4` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4ab4c4` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4ab4c4` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4ab4c4` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4ab4c4` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4ab4c4` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4ab4c4` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4ab4c4` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4ab4c4` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4ab4c4` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4ab4c4` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4ab4c4` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4ab4c4` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 2)` | `(stack, 0xfffffffffffffef8, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 2)` | `(stack, 0xffffffffffffff34, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4ab4c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4ab4c4` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(unique, 0x10000b76, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4ab4c4` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4ab4c4` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4ab4c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4ab4c4` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4ab4c4` | **COPY** | `(unique, 0x10000b76, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 772 | `0x4ab4cc` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 773 | `0x4ab4cc` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0xa76878, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 774 | `0x4ab4cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 775 | `0x4ab4cc` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (ram, 0xa76878, 4)` | Signed integer division |
| 776 | `0x4ab4cc` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x4ab4d0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (ram, 0xa76878, 4)` | Integer multiplication |
| 778 | `0x4ab4d0` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 779 | `0x4ab4d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 780 | `0x4ab4d8` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4ab4d8` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4ab4d8` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4ab4d8` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4ab4d8` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4ab4d8` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4ab4d8` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4ab4d8` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4ab4d8` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4ab4d8` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x4ab4d8` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4ab4d8` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4ab4d8` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 2)` | `(stack, 0xfffffffffffffef8, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 2)` | `(stack, 0xffffffffffffff34, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4ab4d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x4ab4d8` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4ab4d8` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(unique, 0x55700, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4ab4d8` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4ab4d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x4ab4d8` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4ab4e4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 829 | `0x4ab4e4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 830 | `0x4ab4e8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 831 | `0x4ab4ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000029c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 832 | `0x4ab4ec` | **CBRANCH** | `` | `(ram, 0x4ab958, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 833 | `0x4ab500` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000bc9, 4), (const, 0xffff, 4)` | Bitwise AND |
| 834 | `0x4ab500` | **CAST** | `(unique, 0x10000bc9, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 835 | `0x4ab50c` | **INT_ZEXT** | `(unique, 0x10000aee, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 836 | `0x4ab50c` | **INT_ZEXT** | `(unique, 0x10000af6, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 837 | `0x4ab510` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 838 | `0x4ab510` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x4ab510` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(unique, 0x10000461, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x4ab510` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000691, 8), (unique, 0x10000aee, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 841 | `0x4ab514` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 842 | `0x4ab514` | **PTRADD** | `(unique, 0x100008da, 8)` | `(register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 843 | `0x4ab514` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x4ab51c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 845 | `0x4ab520` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x4ab520` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x10000481, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x4ab520` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100006a9, 8), (unique, 0x10000af6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 848 | `0x4ab534` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xa7687c, 4), (register, 0x4048, 4)` | Integer subtraction |
| 849 | `0x4ab534` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x4ab538` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa7687c, 4), (register, 0x4048, 4)` | Integer addition |
| 851 | `0x4ab53c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (ram, 0xa76878, 4)` | Integer addition |
| 852 | `0x4ab540` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 853 | `0x4ab544` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 854 | `0x4ab544` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000b1e, 4), (unique, 0x10000b22, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x4ab544` | **COPY** | `(unique, 0x10000b1e, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 856 | `0x4ab544` | **COPY** | `(unique, 0x10000b22, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 857 | `0x4ab548` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 858 | `0x4ab548` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0xa76878, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 859 | `0x4ab548` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 860 | `0x4ab548` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x3b200, 4), (ram, 0xa76878, 4)` | Signed integer division |
| 861 | `0x4ab548` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x4ab54c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (ram, 0xa76878, 4)` | Integer multiplication |
| 863 | `0x4ab54c` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x3b200, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 864 | `0x4ab550` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55700, 4), (register, 0x4068, 4)` | Integer addition |
| 865 | `0x4ab550` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 866 | `0x4ab554` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 867 | `0x4ab554` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 868 | `0x4ab554` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x10000bcd, 4)` | Zero-extend integer to a larger bit-width |
| 869 | `0x4ab554` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 870 | `0x4ab554` | **CAST** | `(unique, 0x10000bcd, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 871 | `0x4ab558` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 872 | `0x4ab558` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 873 | `0x4ab55c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 874 | `0x4ab55c` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x4ab55c` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x100003e1, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x4ab55c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006c1, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 877 | `0x4ab560` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 878 | `0x4ab560` | **CBRANCH** | `` | `(ram, 0x4ab5c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 879 | `0x4ab564` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 880 | `0x4ab568` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 881 | `0x4ab56c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100008fa, 8)` | Load value from memory address |
| 882 | `0x4ab56c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4088, 8), (register, 0x4080, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 883 | `0x4ab56c` | **PTRSUB** | `(unique, 0x100008fa, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x4ab570` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x1000022b, 2)` | Zero-extend integer to a larger bit-width |
| 885 | `0x4ab570` | **INT_RIGHT** | `(unique, 0x1000022b, 2)` | `(unique, 0x4a900, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 886 | `0x4ab574` | **INT_AND** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 887 | `0x4ab57c` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 888 | `0x4ab57c` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x4ab57c` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(unique, 0x100003f1, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x4ab57c` | **INT_ADD** | `(unique, 0x10000bd9, 8)` | `(unique, 0x10000bd1, 8), (register, 0x4080, 8)` | Integer addition |
| 891 | `0x4ab57c` | **CAST** | `(unique, 0x10000bd1, 8)` | `(unique, 0x100006d9, 8)` | Type cast without changing bit representation |
| 892 | `0x4ab57c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000bd9, 8)` | Type cast without changing bit representation |
| 893 | `0x4ab580` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 894 | `0x4ab580` | **CBRANCH** | `` | `(ram, 0x4ab5c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 895 | `0x4ab584` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 896 | `0x4ab588` | **COPY** | `(unique, 0x100002f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 897 | `0x4ab58c` | **COPY** | `(unique, 0x10000b26, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 898 | `0x4ab590` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 899 | `0x4ab590` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x4ab590` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000b26, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x4ab590` | **MULTIEQUAL** | `(unique, 0x100002f7, 1)` | `(unique, 0x100002f8, 1), (unique, 0x100002f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x4ab590` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4090, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 903 | `0x4ab594` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10000be1, 4), (const, 0xffff, 4)` | Bitwise AND |
| 904 | `0x4ab594` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 905 | `0x4ab594` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 906 | `0x4ab594` | **CAST** | `(unique, 0x10000be1, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 907 | `0x4ab598` | **CBRANCH** | `` | `(ram, 0x4ab5ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 908 | `0x4ab59c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 909 | `0x4ab5a0` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000be5, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 910 | `0x4ab5a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x7f00, 4)` | Integer equality comparison (==) |
| 911 | `0x4ab5a0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 912 | `0x4ab5a0` | **CAST** | `(unique, 0x10000be5, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 913 | `0x4ab5a8` | **INT_OR** | `(unique, 0x10000be9, 1)` | `(unique, 0x100002f7, 1), (register, 0x108, 1)` | Bitwise OR |
| 914 | `0x4ab5a8` | **CAST** | `(unique, 0x100002f5, 1)` | `(unique, 0x10000be9, 1)` | Type cast without changing bit representation |
| 915 | `0x4ab5ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 916 | `0x4ab5ac` | **MULTIEQUAL** | `(unique, 0x100002f3, 1)` | `(unique, 0x100002f7, 1), (unique, 0x100002f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x4ab5b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 918 | `0x4ab5b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 919 | `0x4ab5b8` | **CBRANCH** | `` | `(ram, 0x4ab590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 920 | `0x4ab5bc` | **CBRANCH** | `` | `(ram, 0x4ab5d0, 1), (unique, 0x100002f4, 1)` | Conditional branch based on boolean condition |
| 921 | `0x4ab5bc` | **BOOL_NEGATE** | `(unique, 0x100002f4, 1)` | `(unique, 0x100002f3, 1)` | Boolean NOT (logical negation) |
| 922 | `0x4ab5c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 923 | `0x4ab5c8` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x10000c4e, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 924 | `0x4ab5c8` | **CBRANCH** | `` | `(ram, 0x4ab534, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 925 | `0x4ab5c8` | **CAST** | `(unique, 0x10000c4e, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 926 | `0x4ab5e4` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 927 | `0x4ab5e4` | **PTRADD** | `(unique, 0x10000952, 8)` | `(register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 928 | `0x4ab5e4` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000952, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x4ab5e8` | **INT_RIGHT** | `(unique, 0x10000241, 4)` | `(unique, 0x10000bea, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 930 | `0x4ab5e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000241, 4)` | Zero-extend integer to a larger bit-width |
| 931 | `0x4ab5e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000241, 4)` | Zero-extend integer to a larger bit-width |
| 932 | `0x4ab5e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000241, 4)` | Zero-extend integer to a larger bit-width |
| 933 | `0x4ab5e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000241, 4)` | Zero-extend integer to a larger bit-width |
| 934 | `0x4ab5e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000241, 4)` | Zero-extend integer to a larger bit-width |
| 935 | `0x4ab5e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000241, 4)` | Zero-extend integer to a larger bit-width |
| 936 | `0x4ab5e8` | **CAST** | `(unique, 0x10000bea, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 937 | `0x4ab5f4` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 938 | `0x4ab5f4` | **PTRADD** | `(unique, 0x100009c2, 8)` | `(register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 939 | `0x4ab5f4` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100009c2, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x4ab5f8` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 941 | `0x4ab5f8` | **PTRADD** | `(unique, 0x100009d2, 8)` | `(register, 0x4078, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x4ab5f8` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x100009d2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x4ab600` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 944 | `0x4ab600` | **PTRADD** | `(unique, 0x100009e2, 8)` | `(register, 0x4078, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 945 | `0x4ab600` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x100009e2, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x4ab608` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000bee, 8)` | Load value from memory address |
| 947 | `0x4ab608` | **PTRADD** | `(unique, 0x100009f2, 8)` | `(register, 0x4078, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 948 | `0x4ab608` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009f2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x4ab608` | **CAST** | `(unique, 0x10000bee, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 950 | `0x4ab610` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002a0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 951 | `0x4ab610` | **CBRANCH** | `` | `(ram, 0x4ab638, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 952 | `0x4ab610` | **INT_RIGHT** | `(unique, 0x1000029e, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 953 | `0x4ab610` | **INT_AND** | `(unique, 0x100002a0, 2)` | `(unique, 0x1000029e, 2), (const, 0x1, 2)` | Bitwise AND |
| 954 | `0x4ab618` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000bf6, 8)` | Load value from memory address |
| 955 | `0x4ab618` | **CAST** | `(unique, 0x10000bf6, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 956 | `0x4ab620` | **INT_NOTEQUAL** | `(unique, 0x100002ab, 1)` | `(unique, 0x100002ac, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 957 | `0x4ab620` | **INT_AND** | `(unique, 0x100002ac, 2)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Bitwise AND |
| 958 | `0x4ab630` | **CBRANCH** | `` | `(ram, 0x4ab640, 1), (unique, 0x100002fa, 1)` | Conditional branch based on boolean condition |
| 959 | `0x4ab630` | **BOOL_AND** | `(unique, 0x100002fa, 1)` | `(unique, 0x100002ab, 1), (register, 0x4028, 1)` | Boolean AND |
| 960 | `0x4ab63c` | **CBRANCH** | `` | `(ram, 0x4ab8ec, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 961 | `0x4ab644` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 962 | `0x4ab644` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 963 | `0x4ab648` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 964 | `0x4ab648` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 965 | `0x4ab64c` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 966 | `0x4ab64c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 967 | `0x4ab654` | **INT2FLOAT** | `(unique, 0x1000015a, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 968 | `0x4ab654` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 969 | `0x4ab658` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 970 | `0x4ab65c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 971 | `0x4ab660` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 972 | `0x4ab664` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x1000015a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 973 | `0x4ab668` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 974 | `0x4ab66c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 975 | `0x4ab670` | **FLOAT_SUB** | `(unique, 0x1000015e, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 976 | `0x4ab674` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 977 | `0x4ab678` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 978 | `0x4ab67c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 979 | `0x4ab680` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000015e, 4), (unique, 0x1000015e, 4)` | Floating-point multiplication |
| 980 | `0x4ab680` | **FLOAT_ADD** | `(unique, 0x10000162, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 981 | `0x4ab684` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 982 | `0x4ab684` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 983 | `0x4ab688` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(unique, 0x10000162, 4)` | Floating-point square root |
| 984 | `0x4ab68c` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 985 | `0x4ab690` | **FLOAT_SUB** | `(unique, 0x10000166, 4)` | `(register, 0x5100, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 986 | `0x4ab694` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 987 | `0x4ab698` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x10000166, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 988 | `0x4ab69c` | **PTRADD** | `(unique, 0x10000a02, 8)` | `(register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 989 | `0x4ab69c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a02, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x4ab6a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 991 | `0x4ab6a4` | **PTRADD** | `(unique, 0x10000a12, 8)` | `(register, 0x4078, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 992 | `0x4ab6a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a12, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x4ab6ac` | **CBRANCH** | `` | `(ram, 0x4ab764, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 994 | `0x4ab6b0` | **FLOAT_ABS** | `(register, 0x51a0, 4)` | `(unique, 0x10000166, 4)` | Floating-point absolute value |
| 995 | `0x4ab6b4` | **FLOAT_ABS** | `(unique, 0x1000016a, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 996 | `0x4ab6b8` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 997 | `0x4ab6bc` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 998 | `0x4ab6c0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x1000016a, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 999 | `0x4ab6c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1000 | `0x4ab6c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1001 | `0x4ab6c8` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 1002 | `0x4ab6cc` | **INT_SEXT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 1003 | `0x4ab6d0` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 1004 | `0x4ab6d8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x1000016a, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1005 | `0x4ab6dc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 1006 | `0x4ab6e0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1007 | `0x4ab6e8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x51a0, 4), (unique, 0x1000016a, 4)` | Floating-point addition |
| 1008 | `0x4ab6ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1009 | `0x4ab6ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1010 | `0x4ab6f4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1011 | `0x4ab6f8` | **FLOAT_MULT** | `(unique, 0x1000016e, 4)` | `(unique, 0x1000016a, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1012 | `0x4ab6fc` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5120, 4)` | Floating-point division |
| 1013 | `0x4ab700` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1014 | `0x4ab700` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x1000016e, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1015 | `0x4ab704` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1016 | `0x4ab708` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1017 | `0x4ab70c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1018 | `0x4ab710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000796, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1019 | `0x4ab710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1020 | `0x4ab710` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4ab710` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4ab710` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4ab710` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4ab710` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4ab710` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x4ab710` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x4ab710` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x4ab710` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x4ab710` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x4ab710` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4ab710` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x4ab710` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x4ab710` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x4ab710` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x4ab710` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x4ab710` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x4ab710` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x4ab710` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x4ab710` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x4ab710` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x4ab710` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x4ab710` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x4ab710` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x4ab710` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x4ab710` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x4ab710` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x4ab710` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x4ab710` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x4ab710` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x4ab710` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(unique, 0x74700, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x4ab710` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x4ab710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x4ab710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x4ab710` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x709, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x4ab710` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x4ab710` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x4ab710` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x4ab710` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0x10000519, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x4ab710` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000521, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x4ab714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1061 | `0x4ab714` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x4ab714` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x4ab714` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x4ab714` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x4ab714` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x4ab714` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4ab714` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4ab714` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4ab714` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4ab714` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x4ab714` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x4ab714` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x4ab714` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x4ab714` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x4ab714` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4ab714` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4ab714` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4ab714` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x4ab714` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x4ab714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000531, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x4ab734` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x10000491, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1082 | `0x4ab734` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4ab734` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4ab734` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4ab734` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4ab734` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4ab734` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4ab734` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x4ab734` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4ab734` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x4ab734` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x4ab734` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4ab734` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4ab734` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4ab734` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4ab734` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4ab734` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4ab734` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x4ab734` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 2)` | `(stack, 0xfffffffffffffef8, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x4ab734` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff34, 2)` | `(stack, 0xffffffffffffff34, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x4ab734` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x4ab734` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x4ab734` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x4ab734` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x4ab734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x4ab734` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x71c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x4ab734` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x4ab754` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1132 | `0x4ab754` | **CBRANCH** | `` | `(ram, 0x4ab764, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1133 | `0x4ab758` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5120, 4)` | Floating-point division |
| 1134 | `0x4ab760` | **BRANCH** | `` | `(ram, 0x4ab864, 1)` | Unconditional jump to target address |
| 1135 | `0x4ab764` | **MULTIEQUAL** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (ram, 0xa76884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x4ab764` | **MULTIEQUAL** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (ram, 0xa76888, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x4ab764` | **MULTIEQUAL** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (ram, 0xa76890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x4ab764` | **MULTIEQUAL** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (ram, 0xa76898, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x4ab764` | **MULTIEQUAL** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (ram, 0xa768a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x4ab764` | **MULTIEQUAL** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (ram, 0xa768a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x4ab764` | **MULTIEQUAL** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (ram, 0xa768b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x4ab764` | **MULTIEQUAL** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (ram, 0xa768b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x4ab764` | **MULTIEQUAL** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (ram, 0xa768c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x4ab764` | **MULTIEQUAL** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (ram, 0xa768c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x4ab764` | **MULTIEQUAL** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (ram, 0xa768c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x4ab764` | **MULTIEQUAL** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (ram, 0xa768d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x4ab764` | **MULTIEQUAL** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (ram, 0xa768d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (stack, 0xfffffffffffffeec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (stack, 0xfffffffffffffef0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (stack, 0xfffffffffffffef4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 2)` | `(stack, 0xfffffffffffffef8, 2), (stack, 0xfffffffffffffef8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (stack, 0xffffffffffffff04, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (stack, 0xffffffffffffff24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (stack, 0xffffffffffffff28, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (stack, 0xffffffffffffff2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (stack, 0xffffffffffffff30, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 2)` | `(stack, 0xffffffffffffff34, 2), (stack, 0xffffffffffffff34, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (stack, 0xffffffffffffff38, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (stack, 0xffffffffffffff50, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (stack, 0xffffffffffffff54, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x4ab764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x4ab764` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x4ab764` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x4ab764` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(unique, 0x74700, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x4ab764` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x4ab764` | **MULTIEQUAL** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x4ab76c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 1184 | `0x4ab770` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 1185 | `0x4ab774` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1186 | `0x4ab778` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1187 | `0x4ab77c` | **CBRANCH** | `` | `(ram, 0x4ab8ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1188 | `0x4ab780` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1189 | `0x4ab784` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1190 | `0x4ab788` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1191 | `0x4ab78c` | **FLOAT_ABS** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1192 | `0x4ab790` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1193 | `0x4ab794` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1194 | `0x4ab798` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 1195 | `0x4ab7a0` | **INT_SEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 1196 | `0x4ab7a4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 1197 | `0x4ab7a8` | **INT2FLOAT** | `(unique, 0x10000176, 4)` | `(unique, 0x10000132, 4)` | P-code operation |
| 1198 | `0x4ab7a8` | **INT_SEXT** | `(unique, 0x10000132, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 1199 | `0x4ab7ac` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 1200 | `0x4ab7b4` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 1201 | `0x4ab7b8` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1202 | `0x4ab7bc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1203 | `0x4ab7c0` | **FLOAT_MULT** | `(unique, 0x1000017a, 4)` | `(unique, 0x10000176, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1204 | `0x4ab7c4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1205 | `0x4ab7c8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1206 | `0x4ab7cc` | **FLOAT_MULT** | `(unique, 0x1000017e, 4)` | `(register, 0x5000, 4), (unique, 0x1000017a, 4)` | Floating-point multiplication |
| 1207 | `0x4ab7d0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1208 | `0x4ab7d4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1209 | `0x4ab7d8` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1210 | `0x4ab7dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1211 | `0x4ab7e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1212 | `0x4ab7e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1213 | `0x4ab7e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1214 | `0x4ab7e8` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 1215 | `0x4ab7ec` | **INT_SEXT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 1216 | `0x4ab7f0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1217 | `0x4ab7f4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 1218 | `0x4ab800` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1219 | `0x4ab804` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1220 | `0x4ab808` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point division |
| 1221 | `0x4ab80c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1222 | `0x4ab80c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x1000017e, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1223 | `0x4ab810` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1224 | `0x4ab810` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1225 | `0x4ab814` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1226 | `0x4ab818` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1227 | `0x4ab81c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1228 | `0x4ab820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ae, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1229 | `0x4ab820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1230 | `0x4ab820` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4ab820` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4ab820` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4ab820` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4ab820` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4ab820` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x4ab820` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4ab820` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4ab820` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4ab820` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4ab820` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4ab820` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4ab820` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4ab820` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4ab820` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4ab820` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4ab820` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4ab820` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4ab820` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x4ab820` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x4ab820` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x4ab820` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4ab820` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4ab820` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4ab820` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x4ab820` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x4ab820` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x4ab820` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x4ab820` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x4ab820` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x4ab820` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x4ab820` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x4ab820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x4ab820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x4ab820` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x4ab820` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0xa5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x4ab820` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x4ab820` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x4ab820` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(unique, 0x10000541, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x4ab820` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000549, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x4ab824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1271 | `0x4ab824` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x4ab824` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x4ab824` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x4ab824` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x4ab824` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x4ab824` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x4ab824` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x4ab824` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4ab824` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x4ab824` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x4ab824` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4ab824` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x4ab824` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4ab824` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x4ab824` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x4ab824` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x4ab824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x4ab824` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0xa5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x4ab824` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x4ab824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000559, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x4ab840` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x10000499, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1292 | `0x4ab840` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x4ab840` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x4ab840` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x4ab840` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x4ab840` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x4ab840` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x4ab840` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x4ab840` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x4ab840` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x4ab840` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x4ab840` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x4ab840` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x4ab840` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x4ab840` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x4ab840` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x4ab840` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x4ab840` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x4ab840` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 2)` | `(stack, 0xfffffffffffffef8, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x4ab840` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff34, 2)` | `(stack, 0xffffffffffffff34, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x4ab840` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x4ab840` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x4ab840` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x4ab840` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x4ab840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x4ab840` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x4ab840` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x4ab85c` | **CBRANCH** | `` | `(ram, 0x4ab8ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1342 | `0x4ab860` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point division |
| 1343 | `0x4ab864` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x4ab864` | **MULTIEQUAL** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (ram, 0xa76884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x4ab864` | **MULTIEQUAL** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (ram, 0xa76888, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x4ab864` | **MULTIEQUAL** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (ram, 0xa76890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x4ab864` | **MULTIEQUAL** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (ram, 0xa76898, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x4ab864` | **MULTIEQUAL** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (ram, 0xa768a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x4ab864` | **MULTIEQUAL** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (ram, 0xa768a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x4ab864` | **MULTIEQUAL** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (ram, 0xa768b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x4ab864` | **MULTIEQUAL** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (ram, 0xa768b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x4ab864` | **MULTIEQUAL** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (ram, 0xa768c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x4ab864` | **MULTIEQUAL** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (ram, 0xa768c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x4ab864` | **MULTIEQUAL** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (ram, 0xa768c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x4ab864` | **MULTIEQUAL** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (ram, 0xa768d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x4ab864` | **MULTIEQUAL** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (ram, 0xa768d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (stack, 0xfffffffffffffeec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (stack, 0xfffffffffffffef0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (stack, 0xfffffffffffffef4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 2)` | `(stack, 0xfffffffffffffef8, 2), (stack, 0xfffffffffffffef8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (stack, 0xffffffffffffff04, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (stack, 0xffffffffffffff24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (stack, 0xffffffffffffff28, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (stack, 0xffffffffffffff2c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (stack, 0xffffffffffffff30, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 2)` | `(stack, 0xffffffffffffff34, 2), (stack, 0xffffffffffffff34, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (stack, 0xffffffffffffff38, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (stack, 0xffffffffffffff50, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (stack, 0xffffffffffffff54, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x4ab864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x4ab864` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x4ab864` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x4ab864` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x4ab864` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x4ab864` | **MULTIEQUAL** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x4ab86c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1393 | `0x4ab86c` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4ab86c` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x4ab86c` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x4ab86c` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x4ab86c` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x4ab86c` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x4ab86c` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x4ab86c` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x4ab86c` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x4ab86c` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x4ab86c` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x4ab86c` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x4ab86c` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x4ab86c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x4ab86c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x4ab86c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x4ab86c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x4ab86c` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x4ab870` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1412 | `0x4ab874` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1413 | `0x4ab878` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1414 | `0x4ab87c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1415 | `0x4ab880` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1416 | `0x4ab884` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1417 | `0x4ab884` | **PTRADD** | `(unique, 0x10000a22, 8)` | `(register, 0x4078, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1418 | `0x4ab884` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a22, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x4ab888` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1420 | `0x4ab888` | **PTRADD** | `(unique, 0x10000a32, 8)` | `(register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1421 | `0x4ab888` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a32, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x4ab890` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1423 | `0x4ab894` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1424 | `0x4ab898` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1425 | `0x4ab898` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 1426 | `0x4ab89c` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1427 | `0x4ab8a0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1428 | `0x4ab8a4` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1429 | `0x4ab8a8` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1430 | `0x4ab8a8` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1431 | `0x4ab8ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1432 | `0x4ab8b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 1433 | `0x4ab8b4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1434 | `0x4ab8b4` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1435 | `0x4ab8b4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1436 | `0x4ab8b4` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000afe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1437 | `0x4ab8b4` | **INT_RIGHT** | `(unique, 0x10000afe, 8)` | `(unique, 0x10000bfe, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1438 | `0x4ab8b4` | **CAST** | `(unique, 0x10000bfe, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 1439 | `0x4ab8bc` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1440 | `0x4ab8c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1441 | `0x4ab8c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1442 | `0x4ab8c4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 1443 | `0x4ab8c4` | **FLOAT_NEG** | `(register, 0x5024, 4)` | `(register, 0x5064, 4)` | Floating-point negation (unary minus) |
| 1444 | `0x4ab8c8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1445 | `0x4ab8c8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1446 | `0x4ab8c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 1447 | `0x4ab8c8` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 1448 | `0x4ab8c8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1449 | `0x4ab8c8` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000b06, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1450 | `0x4ab8c8` | **INT_RIGHT** | `(unique, 0x10000b06, 8)` | `(unique, 0x10000c06, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1451 | `0x4ab8c8` | **CAST** | `(unique, 0x10000c06, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1452 | `0x4ab8cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1453 | `0x4ab8cc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1454 | `0x4ab8d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1455 | `0x4ab8d4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 1456 | `0x4ab8dc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1457 | `0x4ab8e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1458 | `0x4ab8e8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1459 | `0x4ab8e8` | **CBRANCH** | `` | `(ram, 0x4ab98c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1460 | `0x4ab8ec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1461 | `0x4ab8ec` | **MULTIEQUAL** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x4ab8ec` | **MULTIEQUAL** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x4ab8ec` | **MULTIEQUAL** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x4ab8ec` | **MULTIEQUAL** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x4ab8ec` | **MULTIEQUAL** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x4ab8ec` | **MULTIEQUAL** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x4ab8ec` | **MULTIEQUAL** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x4ab8ec` | **MULTIEQUAL** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x4ab8ec` | **MULTIEQUAL** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x4ab8ec` | **MULTIEQUAL** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x4ab8ec` | **MULTIEQUAL** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x4ab8ec` | **MULTIEQUAL** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x4ab8ec` | **MULTIEQUAL** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (stack, 0xfffffffffffffeec, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (stack, 0xfffffffffffffef0, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (stack, 0xfffffffffffffef4, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 2)` | `(stack, 0xfffffffffffffef8, 2), (stack, 0xfffffffffffffef8, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (stack, 0xffffffffffffff04, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (stack, 0xffffffffffffff24, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (stack, 0xffffffffffffff28, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (stack, 0xffffffffffffff2c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (stack, 0xffffffffffffff30, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 2)` | `(stack, 0xffffffffffffff34, 2), (stack, 0xffffffffffffff34, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (stack, 0xffffffffffffff38, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (stack, 0xffffffffffffff50, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (stack, 0xffffffffffffff54, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x4ab8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x4ab8ec` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x4ab8ec` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x4ab8ec` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x4ab8ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x4ab8ec` | **MULTIEQUAL** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x4ab8f0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1510 | `0x4ab8f0` | **PTRADD** | `(unique, 0x10000a42, 8)` | `(register, 0x4078, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1511 | `0x4ab8f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a42, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x4ab8f4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1513 | `0x4ab8f8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1514 | `0x4ab8f8` | **PTRADD** | `(unique, 0x10000a52, 8)` | `(register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1515 | `0x4ab8f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a52, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x4ab910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 1517 | `0x4ab910` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x4ab910` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x4ab910` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x4ab910` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 2)` | `(stack, 0xfffffffffffffef8, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x4ab910` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff34, 2)` | `(stack, 0xffffffffffffff34, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x4ab910` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x5b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x4ab910` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x4ab910` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007d6, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1548 | `0x4ab914` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1c, 8), (register, 0x40a0, 8)` | Signed integer less-than (<) |
| 1549 | `0x4ab914` | **CBRANCH** | `` | `(ram, 0x4ab958, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1550 | `0x4ab918` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1551 | `0x4ab91c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1552 | `0x4ab91c` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 1553 | `0x4ab920` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1554 | `0x4ab924` | **CALLOTHER** | `(register, 0x5020, 8)` | `(const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1555 | `0x4ab928` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1556 | `0x4ab928` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x4048, 4), (register, 0x4058, 4)` | Concatenate two values into a larger one |
| 1557 | `0x4ab92c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1558 | `0x4ab92c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1559 | `0x4ab92c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1560 | `0x4ab92c` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000b0e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1561 | `0x4ab92c` | **INT_RIGHT** | `(unique, 0x10000b0e, 8)` | `(unique, 0x10000c3e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1562 | `0x4ab92c` | **CAST** | `(unique, 0x10000c3e, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 1563 | `0x4ab930` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1564 | `0x4ab934` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 1565 | `0x4ab934` | **FLOAT_NEG** | `(register, 0x5024, 4)` | `(register, 0x5024, 4)` | Floating-point negation (unary minus) |
| 1566 | `0x4ab938` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1567 | `0x4ab938` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1568 | `0x4ab938` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 1569 | `0x4ab938` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 1570 | `0x4ab938` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1571 | `0x4ab938` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000b16, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1572 | `0x4ab938` | **INT_RIGHT** | `(unique, 0x10000b16, 8)` | `(unique, 0x10000c46, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1573 | `0x4ab938` | **CAST** | `(unique, 0x10000c46, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 1574 | `0x4ab93c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1575 | `0x4ab93c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1576 | `0x4ab940` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1577 | `0x4ab944` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1578 | `0x4ab948` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1579 | `0x4ab94c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43660000, 4), (register, 0x51e0, 4)` | Floating-point less-than-or-equal |
| 1580 | `0x4ab950` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 1581 | `0x4ab954` | **CBRANCH** | `` | `(ram, 0x4ab488, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1582 | `0x4ab95c` | **COPY** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4)` | Direct copy/assignment of a value |
| 1583 | `0x4ab95c` | **COPY** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1)` | Direct copy/assignment of a value |
| 1584 | `0x4ab95c` | **COPY** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4)` | Direct copy/assignment of a value |
| 1585 | `0x4ab95c` | **COPY** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1)` | Direct copy/assignment of a value |
| 1586 | `0x4ab95c` | **COPY** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4)` | Direct copy/assignment of a value |
| 1587 | `0x4ab95c` | **COPY** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1)` | Direct copy/assignment of a value |
| 1588 | `0x4ab95c` | **COPY** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4)` | Direct copy/assignment of a value |
| 1589 | `0x4ab95c` | **COPY** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1)` | Direct copy/assignment of a value |
| 1590 | `0x4ab95c` | **COPY** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4)` | Direct copy/assignment of a value |
| 1591 | `0x4ab95c` | **COPY** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4)` | Direct copy/assignment of a value |
| 1592 | `0x4ab95c` | **COPY** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4)` | Direct copy/assignment of a value |
| 1593 | `0x4ab95c` | **COPY** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1)` | Direct copy/assignment of a value |
| 1594 | `0x4ab95c` | **COPY** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4)` | Direct copy/assignment of a value |
| 1595 | `0x4ab95c` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 1596 | `0x4ab95c` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 1597 | `0x4ab95c` | **COPY** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1)` | Direct copy/assignment of a value |
| 1598 | `0x4ab95c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1599 | `0x4ab95c` | **COPY** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1)` | Direct copy/assignment of a value |
| 1600 | `0x4ab988` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1601 | `0x4ab988` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1602 | `0x4ab988` | **COPY** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4)` | Direct copy/assignment of a value |
| 1603 | `0x4ab988` | **COPY** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1)` | Direct copy/assignment of a value |
| 1604 | `0x4ab988` | **COPY** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4)` | Direct copy/assignment of a value |
| 1605 | `0x4ab988` | **COPY** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1)` | Direct copy/assignment of a value |
| 1606 | `0x4ab988` | **COPY** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4)` | Direct copy/assignment of a value |
| 1607 | `0x4ab988` | **COPY** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1)` | Direct copy/assignment of a value |
| 1608 | `0x4ab988` | **COPY** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4)` | Direct copy/assignment of a value |
| 1609 | `0x4ab988` | **COPY** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1)` | Direct copy/assignment of a value |
| 1610 | `0x4ab988` | **COPY** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4)` | Direct copy/assignment of a value |
| 1611 | `0x4ab988` | **COPY** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4)` | Direct copy/assignment of a value |
| 1612 | `0x4ab988` | **COPY** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4)` | Direct copy/assignment of a value |
| 1613 | `0x4ab988` | **COPY** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1)` | Direct copy/assignment of a value |
| 1614 | `0x4ab988` | **COPY** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4)` | Direct copy/assignment of a value |
| 1615 | `0x4ab988` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 1616 | `0x4ab988` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 1617 | `0x4ab988` | **COPY** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1)` | Direct copy/assignment of a value |
| 1618 | `0x4ab988` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1619 | `0x4ab988` | **COPY** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1)` | Direct copy/assignment of a value |
| 1620 | `0x4ab988` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1621 | `0x4ab988` | **COPY** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4)` | Direct copy/assignment of a value |
| 1622 | `0x4ab988` | **COPY** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1)` | Direct copy/assignment of a value |
| 1623 | `0x4ab988` | **COPY** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4)` | Direct copy/assignment of a value |
| 1624 | `0x4ab988` | **COPY** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1)` | Direct copy/assignment of a value |
| 1625 | `0x4ab988` | **COPY** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4)` | Direct copy/assignment of a value |
| 1626 | `0x4ab988` | **COPY** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1)` | Direct copy/assignment of a value |
| 1627 | `0x4ab988` | **COPY** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4)` | Direct copy/assignment of a value |
| 1628 | `0x4ab988` | **COPY** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1)` | Direct copy/assignment of a value |
| 1629 | `0x4ab988` | **COPY** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4)` | Direct copy/assignment of a value |
| 1630 | `0x4ab988` | **COPY** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4)` | Direct copy/assignment of a value |
| 1631 | `0x4ab988` | **COPY** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4)` | Direct copy/assignment of a value |
| 1632 | `0x4ab988` | **COPY** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1)` | Direct copy/assignment of a value |
| 1633 | `0x4ab988` | **COPY** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4)` | Direct copy/assignment of a value |
| 1634 | `0x4ab988` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 1635 | `0x4ab988` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 1636 | `0x4ab988` | **COPY** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1)` | Direct copy/assignment of a value |
| 1637 | `0x4ab988` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1638 | `0x4ab988` | **COPY** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1)` | Direct copy/assignment of a value |
| 1639 | `0x4ab988` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1640 | `0x4ab988` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1641 | `0x4ab988` | **COPY** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4)` | Direct copy/assignment of a value |
| 1642 | `0x4ab988` | **COPY** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1)` | Direct copy/assignment of a value |
| 1643 | `0x4ab988` | **COPY** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4)` | Direct copy/assignment of a value |
| 1644 | `0x4ab988` | **COPY** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1)` | Direct copy/assignment of a value |
| 1645 | `0x4ab988` | **COPY** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4)` | Direct copy/assignment of a value |
| 1646 | `0x4ab988` | **COPY** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1)` | Direct copy/assignment of a value |
| 1647 | `0x4ab988` | **COPY** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4)` | Direct copy/assignment of a value |
| 1648 | `0x4ab988` | **COPY** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1)` | Direct copy/assignment of a value |
| 1649 | `0x4ab988` | **COPY** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4)` | Direct copy/assignment of a value |
| 1650 | `0x4ab988` | **COPY** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4)` | Direct copy/assignment of a value |
| 1651 | `0x4ab988` | **COPY** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4)` | Direct copy/assignment of a value |
| 1652 | `0x4ab988` | **COPY** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1)` | Direct copy/assignment of a value |
| 1653 | `0x4ab988` | **COPY** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4)` | Direct copy/assignment of a value |
| 1654 | `0x4ab988` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 1655 | `0x4ab988` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 1656 | `0x4ab988` | **COPY** | `(ram, 0xa76880, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1657 | `0x4ab988` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1658 | `0x4ab988` | **COPY** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1)` | Direct copy/assignment of a value |
| 1659 | `0x4ab988` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1660 | `0x4ab988` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1661 | `0x4ab988` | **COPY** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4)` | Direct copy/assignment of a value |
| 1662 | `0x4ab988` | **COPY** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1)` | Direct copy/assignment of a value |
| 1663 | `0x4ab988` | **COPY** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4)` | Direct copy/assignment of a value |
| 1664 | `0x4ab988` | **COPY** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1)` | Direct copy/assignment of a value |
| 1665 | `0x4ab988` | **COPY** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4)` | Direct copy/assignment of a value |
| 1666 | `0x4ab988` | **COPY** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1)` | Direct copy/assignment of a value |
| 1667 | `0x4ab988` | **COPY** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4)` | Direct copy/assignment of a value |
| 1668 | `0x4ab988` | **COPY** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1)` | Direct copy/assignment of a value |
| 1669 | `0x4ab988` | **COPY** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4)` | Direct copy/assignment of a value |
| 1670 | `0x4ab988` | **COPY** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4)` | Direct copy/assignment of a value |
| 1671 | `0x4ab988` | **COPY** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4)` | Direct copy/assignment of a value |
| 1672 | `0x4ab988` | **COPY** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1)` | Direct copy/assignment of a value |
| 1673 | `0x4ab988` | **COPY** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4)` | Direct copy/assignment of a value |
| 1674 | `0x4ab988` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 1675 | `0x4ab988` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 1676 | `0x4ab988` | **COPY** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1)` | Direct copy/assignment of a value |
| 1677 | `0x4ab988` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1678 | `0x4ab988` | **COPY** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1)` | Direct copy/assignment of a value |
| 1679 | `0x4ab988` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1680 | `0x4ab988` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1681 | `0x4ab988` | **COPY** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4)` | Direct copy/assignment of a value |
| 1682 | `0x4ab988` | **COPY** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1)` | Direct copy/assignment of a value |
| 1683 | `0x4ab988` | **COPY** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4)` | Direct copy/assignment of a value |
| 1684 | `0x4ab988` | **COPY** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1)` | Direct copy/assignment of a value |
| 1685 | `0x4ab988` | **COPY** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4)` | Direct copy/assignment of a value |
| 1686 | `0x4ab988` | **COPY** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1)` | Direct copy/assignment of a value |
| 1687 | `0x4ab988` | **COPY** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4)` | Direct copy/assignment of a value |
| 1688 | `0x4ab988` | **COPY** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1)` | Direct copy/assignment of a value |
| 1689 | `0x4ab988` | **COPY** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4)` | Direct copy/assignment of a value |
| 1690 | `0x4ab988` | **COPY** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4)` | Direct copy/assignment of a value |
| 1691 | `0x4ab988` | **COPY** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4)` | Direct copy/assignment of a value |
| 1692 | `0x4ab988` | **COPY** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1)` | Direct copy/assignment of a value |
| 1693 | `0x4ab988` | **COPY** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4)` | Direct copy/assignment of a value |
| 1694 | `0x4ab988` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 1695 | `0x4ab988` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 1696 | `0x4ab988` | **COPY** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1)` | Direct copy/assignment of a value |
| 1697 | `0x4ab988` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1698 | `0x4ab988` | **COPY** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1)` | Direct copy/assignment of a value |
| 1699 | `0x4ab988` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1700 | `0x4ab988` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1701 | `0x4ab988` | **COPY** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4)` | Direct copy/assignment of a value |
| 1702 | `0x4ab988` | **COPY** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1)` | Direct copy/assignment of a value |
| 1703 | `0x4ab988` | **COPY** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4)` | Direct copy/assignment of a value |
| 1704 | `0x4ab988` | **COPY** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1)` | Direct copy/assignment of a value |
| 1705 | `0x4ab988` | **COPY** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4)` | Direct copy/assignment of a value |
| 1706 | `0x4ab988` | **COPY** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1)` | Direct copy/assignment of a value |
| 1707 | `0x4ab988` | **COPY** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4)` | Direct copy/assignment of a value |
| 1708 | `0x4ab988` | **COPY** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1)` | Direct copy/assignment of a value |
| 1709 | `0x4ab988` | **COPY** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4)` | Direct copy/assignment of a value |
| 1710 | `0x4ab988` | **COPY** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4)` | Direct copy/assignment of a value |
| 1711 | `0x4ab988` | **COPY** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4)` | Direct copy/assignment of a value |
| 1712 | `0x4ab988` | **COPY** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1)` | Direct copy/assignment of a value |
| 1713 | `0x4ab988` | **COPY** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4)` | Direct copy/assignment of a value |
| 1714 | `0x4ab988` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 1715 | `0x4ab988` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 1716 | `0x4ab988` | **COPY** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1)` | Direct copy/assignment of a value |
| 1717 | `0x4ab988` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1718 | `0x4ab988` | **COPY** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1)` | Direct copy/assignment of a value |
| 1719 | `0x4ab988` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1720 | `0x4ab988` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1721 | `0x4ab988` | **COPY** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4)` | Direct copy/assignment of a value |
| 1722 | `0x4ab988` | **COPY** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1)` | Direct copy/assignment of a value |
| 1723 | `0x4ab988` | **COPY** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4)` | Direct copy/assignment of a value |
| 1724 | `0x4ab988` | **COPY** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1)` | Direct copy/assignment of a value |
| 1725 | `0x4ab988` | **COPY** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4)` | Direct copy/assignment of a value |
| 1726 | `0x4ab988` | **COPY** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1)` | Direct copy/assignment of a value |
| 1727 | `0x4ab988` | **COPY** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4)` | Direct copy/assignment of a value |
| 1728 | `0x4ab988` | **COPY** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1)` | Direct copy/assignment of a value |
| 1729 | `0x4ab988` | **COPY** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4)` | Direct copy/assignment of a value |
| 1730 | `0x4ab988` | **COPY** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4)` | Direct copy/assignment of a value |
| 1731 | `0x4ab988` | **COPY** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4)` | Direct copy/assignment of a value |
| 1732 | `0x4ab988` | **COPY** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1)` | Direct copy/assignment of a value |
| 1733 | `0x4ab988` | **COPY** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4)` | Direct copy/assignment of a value |
| 1734 | `0x4ab988` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 1735 | `0x4ab988` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 1736 | `0x4ab988` | **COPY** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1)` | Direct copy/assignment of a value |
| 1737 | `0x4ab988` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1738 | `0x4ab988` | **COPY** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1)` | Direct copy/assignment of a value |
| 1739 | `0x4ab988` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1740 | `0x4ab988` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1741 | `0x4ab988` | **COPY** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4)` | Direct copy/assignment of a value |
| 1742 | `0x4ab988` | **COPY** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1)` | Direct copy/assignment of a value |
| 1743 | `0x4ab988` | **COPY** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4)` | Direct copy/assignment of a value |
| 1744 | `0x4ab988` | **COPY** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1)` | Direct copy/assignment of a value |
| 1745 | `0x4ab988` | **COPY** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4)` | Direct copy/assignment of a value |
| 1746 | `0x4ab988` | **COPY** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1)` | Direct copy/assignment of a value |
| 1747 | `0x4ab988` | **COPY** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4)` | Direct copy/assignment of a value |
| 1748 | `0x4ab988` | **COPY** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1)` | Direct copy/assignment of a value |
| 1749 | `0x4ab988` | **COPY** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4)` | Direct copy/assignment of a value |
| 1750 | `0x4ab988` | **COPY** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4)` | Direct copy/assignment of a value |
| 1751 | `0x4ab988` | **COPY** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4)` | Direct copy/assignment of a value |
| 1752 | `0x4ab988` | **COPY** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1)` | Direct copy/assignment of a value |
| 1753 | `0x4ab988` | **COPY** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4)` | Direct copy/assignment of a value |
| 1754 | `0x4ab988` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 1755 | `0x4ab988` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 1756 | `0x4ab988` | **COPY** | `(ram, 0xa76880, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 1757 | `0x4ab988` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1758 | `0x4ab988` | **COPY** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1)` | Direct copy/assignment of a value |
| 1759 | `0x4ab988` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1760 | `0x4ab988` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1761 | `0x4ab988` | **COPY** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4)` | Direct copy/assignment of a value |
| 1762 | `0x4ab988` | **COPY** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1)` | Direct copy/assignment of a value |
| 1763 | `0x4ab988` | **COPY** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4)` | Direct copy/assignment of a value |
| 1764 | `0x4ab988` | **COPY** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1)` | Direct copy/assignment of a value |
| 1765 | `0x4ab988` | **COPY** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4)` | Direct copy/assignment of a value |
| 1766 | `0x4ab988` | **COPY** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1)` | Direct copy/assignment of a value |
| 1767 | `0x4ab988` | **COPY** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4)` | Direct copy/assignment of a value |
| 1768 | `0x4ab988` | **COPY** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1)` | Direct copy/assignment of a value |
| 1769 | `0x4ab988` | **COPY** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4)` | Direct copy/assignment of a value |
| 1770 | `0x4ab988` | **COPY** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4)` | Direct copy/assignment of a value |
| 1771 | `0x4ab988` | **COPY** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4)` | Direct copy/assignment of a value |
| 1772 | `0x4ab988` | **COPY** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1)` | Direct copy/assignment of a value |
| 1773 | `0x4ab988` | **COPY** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4)` | Direct copy/assignment of a value |
| 1774 | `0x4ab988` | **COPY** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4)` | Direct copy/assignment of a value |
| 1775 | `0x4ab988` | **COPY** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4)` | Direct copy/assignment of a value |
| 1776 | `0x4ab988` | **COPY** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1)` | Direct copy/assignment of a value |
| 1777 | `0x4ab988` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1778 | `0x4ab988` | **COPY** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1)` | Direct copy/assignment of a value |
| 1779 | `0x4ab988` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1780 | `0x4ab98c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1781 | `0x4ab98c` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x4ab98c` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x4ab98c` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x4ab98c` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x4ab98c` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x4ab98c` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x4ab98c` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x4ab98c` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x4ab98c` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x4ab98c` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x4ab98c` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x4ab98c` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x4ab98c` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x4ab98c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x4ab98c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x4ab98c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x4ab98c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x4ab98c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 2)` | `(stack, 0xfffffffffffffef8, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x4ab98c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 2)` | `(stack, 0xffffffffffffff34, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x4ab98c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x4ab98c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x4ab98c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x4ab98c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x4ab98c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x4ab98c` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x4ab990` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1830 | `0x4ab990` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1831 | `0x4ab990` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1832 | `0x4ab990` | **CBRANCH** | `` | `(ram, 0x4ab9c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1833 | `0x4ab99c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 1834 | `0x4ab99c` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x4ab99c` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x4ab99c` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x4ab99c` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x4ab99c` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x4ab99c` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x4ab99c` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x4ab99c` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x4ab99c` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x4ab99c` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x4ab99c` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x4ab99c` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x4ab99c` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x4ab99c` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x4ab99c` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x4ab99c` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x4ab99c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x4ab99c` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x4ab9a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 1853 | `0x4ab9a8` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x4ab9a8` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x4ab9a8` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x4ab9a8` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x4ab9a8` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x4ab9a8` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x4ab9a8` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x4ab9a8` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x4ab9a8` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x4ab9a8` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x4ab9a8` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x4ab9a8` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x4ab9a8` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x4ab9a8` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x4ab9a8` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x4ab9a8` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x4ab9a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x4ab9a8` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x4ab9b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 1872 | `0x4ab9b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1873 | `0x4ab9b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1874 | `0x4ab9b8` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x4ab9b8` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x4ab9b8` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x4ab9b8` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x4ab9b8` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x4ab9b8` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x4ab9b8` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x4ab9b8` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x4ab9b8` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x4ab9b8` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x4ab9b8` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x4ab9b8` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x4ab9b8` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x4ab9b8` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x4ab9b8` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x4ab9b8` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x4ab9b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x4ab9b8` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x4ab9bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 1893 | `0x4ab9bc` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x10000c0e, 4)` | Zero-extend integer to a larger bit-width |
| 1894 | `0x4ab9bc` | **CAST** | `(unique, 0x10000c0e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1895 | `0x4ab9c0` | **BRANCH** | `` | `(ram, 0x4ab9d8, 1)` | Unconditional jump to target address |
| 1896 | `0x4ab9cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 1897 | `0x4ab9cc` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x4ab9cc` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x4ab9cc` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x4ab9cc` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x4ab9cc` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x4ab9cc` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x4ab9cc` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x4ab9cc` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x4ab9cc` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x4ab9cc` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x4ab9cc` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x4ab9cc` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x4ab9cc` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x4ab9cc` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x4ab9cc` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x4ab9cc` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x4ab9cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x4ab9cc` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x4ab9d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 1916 | `0x4ab9d4` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x4ab9d4` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x4ab9d4` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x4ab9d4` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x4ab9d4` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x4ab9d4` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x4ab9d4` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x4ab9d4` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x4ab9d4` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x4ab9d4` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x4ab9d4` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x4ab9d4` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x4ab9d4` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x4ab9d4` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x4ab9d4` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x4ab9d4` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x4ab9d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x4ab9d4` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x4ab9d8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x4ab9d8` | **MULTIEQUAL** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (ram, 0xa76884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x4ab9d8` | **MULTIEQUAL** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (ram, 0xa76888, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x4ab9d8` | **MULTIEQUAL** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (ram, 0xa76890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x4ab9d8` | **MULTIEQUAL** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (ram, 0xa76898, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x4ab9d8` | **MULTIEQUAL** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (ram, 0xa768a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x4ab9d8` | **MULTIEQUAL** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (ram, 0xa768a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x4ab9d8` | **MULTIEQUAL** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (ram, 0xa768b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x4ab9d8` | **MULTIEQUAL** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (ram, 0xa768b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x4ab9d8` | **MULTIEQUAL** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (ram, 0xa768c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x4ab9d8` | **MULTIEQUAL** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (ram, 0xa768c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x4ab9d8` | **MULTIEQUAL** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (ram, 0xa768c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x4ab9d8` | **MULTIEQUAL** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (ram, 0xa768d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x4ab9d8` | **MULTIEQUAL** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (ram, 0xa768d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x4ab9d8` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x4ab9d8` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x4ab9d8` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x4ab9d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x4ab9d8` | **MULTIEQUAL** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x4ab9f8` | **INT_AND** | `(unique, 0xa900, 8)` | `(register, 0x40d0, 8), (const, 0xffff, 8)` | Bitwise AND |
| 1954 | `0x4ab9fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1955 | `0x4ab9fc` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1956 | `0x4ab9fc` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x10000401, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1957 | `0x4ab9fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006f1, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1958 | `0x4aba00` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 1959 | `0x4aba0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c12, 8)` | Load value from memory address |
| 1960 | `0x4aba0c` | **PTRADD** | `(unique, 0x10000a72, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1961 | `0x4aba0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a72, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1962 | `0x4aba0c` | **CAST** | `(unique, 0x10000c12, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1963 | `0x4aba14` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c2, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1964 | `0x4aba14` | **CBRANCH** | `` | `(ram, 0x4aba4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1965 | `0x4aba14` | **INT_RIGHT** | `(unique, 0x100002c0, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1966 | `0x4aba14` | **INT_AND** | `(unique, 0x100002c2, 2)` | `(unique, 0x100002c0, 2), (const, 0x1, 2)` | Bitwise AND |
| 1967 | `0x4aba18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 1968 | `0x4aba20` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1969 | `0x4aba28` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 1970 | `0x4aba28` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1971 | `0x4aba2c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1972 | `0x4aba2c` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1973 | `0x4aba2c` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x10000411, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 1974 | `0x4aba2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000709, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1975 | `0x4aba30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000268, 4)` | Zero-extend integer to a larger bit-width |
| 1976 | `0x4aba30` | **INT_RIGHT** | `(unique, 0x10000268, 4)` | `(unique, 0x10000c1a, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 1977 | `0x4aba30` | **CAST** | `(unique, 0x10000c1a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1978 | `0x4aba34` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1979 | `0x4aba38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x320b90, 8), (unique, 0x100003a9, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1980 | `0x4aba38` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x4aba38` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x4aba38` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x4aba38` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x4aba38` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x4aba38` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x4aba38` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x4aba38` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x4aba38` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x4aba38` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x4aba38` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x4aba38` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x4aba38` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x4aba38` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x4aba38` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x4aba38` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x4aba38` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x4aba38` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 2)` | `(stack, 0xfffffffffffffef8, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x4aba38` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff34, 2)` | `(stack, 0xffffffffffffff34, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x4aba38` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x4aba38` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x4aba38` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x4aba38` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x4aba38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x4aba38` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x4aba38` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x4aba44` | **CBRANCH** | `` | `(ram, 0x4aba4c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2030 | `0x4aba48` | **CBRANCH** | `` | `(ram, 0x4ab958, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 2031 | `0x4aba4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007f6, 8)` | Load value from memory address |
| 2032 | `0x4aba4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2033 | `0x4aba4c` | **MULTIEQUAL** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x4aba4c` | **MULTIEQUAL** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x4aba4c` | **MULTIEQUAL** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x4aba4c` | **MULTIEQUAL** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x4aba4c` | **MULTIEQUAL** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x4aba4c` | **MULTIEQUAL** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x4aba4c` | **MULTIEQUAL** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x4aba4c` | **MULTIEQUAL** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x4aba4c` | **MULTIEQUAL** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x4aba4c` | **MULTIEQUAL** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x4aba4c` | **MULTIEQUAL** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x4aba4c` | **MULTIEQUAL** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x4aba4c` | **MULTIEQUAL** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (stack, 0xfffffffffffffeec, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (stack, 0xfffffffffffffef0, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (stack, 0xfffffffffffffef4, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 2)` | `(stack, 0xfffffffffffffef8, 2), (stack, 0xfffffffffffffef8, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (stack, 0xfffffffffffffefc, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (stack, 0xffffffffffffff00, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (stack, 0xffffffffffffff04, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (stack, 0xffffffffffffff24, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (stack, 0xffffffffffffff28, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (stack, 0xffffffffffffff2c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (stack, 0xffffffffffffff30, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 2)` | `(stack, 0xffffffffffffff34, 2), (stack, 0xffffffffffffff34, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (stack, 0xffffffffffffff38, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (stack, 0xffffffffffffff50, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (stack, 0xffffffffffffff54, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (stack, 0xffffffffffffff58, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x4aba4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x4aba4c` | **MULTIEQUAL** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x4aba4c` | **MULTIEQUAL** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x4aba4c` | **MULTIEQUAL** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x4aba4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x4aba4c` | **MULTIEQUAL** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x4aba4c` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2082 | `0x4aba4c` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2083 | `0x4aba4c` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(unique, 0x10000599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2084 | `0x4aba4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2085 | `0x4aba50` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2086 | `0x4aba54` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2087 | `0x4aba58` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2088 | `0x4aba5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2089 | `0x4aba5c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2090 | `0x4aba60` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 2091 | `0x4aba64` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 2092 | `0x4aba68` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 2093 | `0x4aba6c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2094 | `0x4aba70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2095 | `0x4aba70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2096 | `0x4aba78` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2097 | `0x4aba7c` | **BOOL_AND** | `(unique, 0x10000315, 1)` | `(unique, 0x5a00, 1), (register, 0x4000, 1)` | Boolean AND |
| 2098 | `0x4aba84` | **BOOL_OR** | `(unique, 0x24300, 1)` | `(unique, 0x5a00, 1), (register, 0x4000, 1)` | Boolean OR |
| 2099 | `0x4aba88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000315, 1), (unique, 0x24300, 1)` | Integer inequality comparison (!=) |
| 2100 | `0x4aba8c` | **CBRANCH** | `` | `(ram, 0x4ab958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2101 | `0x4aba90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 2102 | `0x4aba94` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 2103 | `0x4aba94` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2104 | `0x4aba98` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2105 | `0x4aba98` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 2106 | `0x4aba98` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x10000421, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 2107 | `0x4aba98` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000721, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2108 | `0x4aba9c` | **INT_RIGHT** | `(unique, 0x10000276, 4)` | `(unique, 0x10000c1e, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 2109 | `0x4aba9c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000276, 4)` | Zero-extend integer to a larger bit-width |
| 2110 | `0x4aba9c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000276, 4)` | Zero-extend integer to a larger bit-width |
| 2111 | `0x4aba9c` | **CAST** | `(unique, 0x10000c1e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2112 | `0x4abaa8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c22, 8)` | Load value from memory address |
| 2113 | `0x4abaa8` | **PTRADD** | `(unique, 0x10000a9a, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2114 | `0x4abaa8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a9a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2115 | `0x4abaa8` | **CAST** | `(unique, 0x10000c22, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2116 | `0x4abaac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Bitwise AND |
| 2117 | `0x4abaac` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2118 | `0x4abaac` | **INT_AND** | `(unique, 0x100002cc, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 2119 | `0x4abab0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100002cc, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2120 | `0x4abab0` | **CBRANCH** | `` | `(ram, 0x4abb10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2121 | `0x4abab4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000c2a, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2122 | `0x4abab4` | **CAST** | `(unique, 0x10000c2a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2123 | `0x4ababc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2124 | `0x4abac4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2125 | `0x4abac4` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 2126 | `0x4abac4` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x10000451, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 2127 | `0x4abac4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000739, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2128 | `0x4abac8` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x100005c9, 8)` | Load value from memory address |
| 2129 | `0x4abac8` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 2130 | `0x4abac8` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4018, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2131 | `0x4abac8` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2132 | `0x4abacc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2133 | `0x4abacc` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2134 | `0x4abacc` | **PTRADD** | `(unique, 0x10000ab2, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 2135 | `0x4abacc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ab2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2136 | `0x4abad0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2137 | `0x4abadc` | **PTRADD** | `(unique, 0x10000aca, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2138 | `0x4abadc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000aca, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2139 | `0x4abae0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ada, 8)` | Load value from memory address |
| 2140 | `0x4abae0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x4abae0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x4abae0` | **PTRADD** | `(unique, 0x10000c2e, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2143 | `0x4abae0` | **PTRSUB** | `(unique, 0x10000ada, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2144 | `0x4abae0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c2e, 8)` | Type cast without changing bit representation |
| 2145 | `0x4abae4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d600, 2), (unique, 0x4a700, 2)` | Integer equality comparison (==) |
| 2146 | `0x4abae8` | **CBRANCH** | `` | `(ram, 0x4abafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2147 | `0x4abaec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 2148 | `0x4abaf0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 2149 | `0x4abaf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 2150 | `0x4abaf8` | **CBRANCH** | `` | `(ram, 0x4abb14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2151 | `0x4abafc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 2152 | `0x4abb04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2153 | `0x4abb08` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x10000c36, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 2154 | `0x4abb08` | **CBRANCH** | `` | `(ram, 0x4abae0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2155 | `0x4abb08` | **CAST** | `(unique, 0x10000c36, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 2156 | `0x4abb10` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x100005e1, 8)` | Load value from memory address |
| 2157 | `0x4abb10` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 2158 | `0x4abb10` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2159 | `0x4abb14` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x4abb14` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4018, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2161 | `0x4abb18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2162 | `0x4abb18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 2163 | `0x4abb1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 2164 | `0x4abb28` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000c3a, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2165 | `0x4abb28` | **CAST** | `(unique, 0x10000c3a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2166 | `0x4abb30` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100004a1, 8), (unique, 0x10000319, 8),...` | Direct function call |
| 2167 | `0x4abb30` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2168 | `0x4abb30` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2169 | `0x4abb30` | **INDIRECT** | `(ram, 0xa76884, 4)` | `(ram, 0xa76884, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x4abb30` | **INDIRECT** | `(ram, 0xa76888, 1)` | `(ram, 0xa76888, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x4abb30` | **INDIRECT** | `(ram, 0xa76890, 4)` | `(ram, 0xa76890, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x4abb30` | **INDIRECT** | `(ram, 0xa76898, 1)` | `(ram, 0xa76898, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x4abb30` | **INDIRECT** | `(ram, 0xa768a0, 4)` | `(ram, 0xa768a0, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x4abb30` | **INDIRECT** | `(ram, 0xa768a8, 1)` | `(ram, 0xa768a8, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x4abb30` | **INDIRECT** | `(ram, 0xa768b0, 4)` | `(ram, 0xa768b0, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x4abb30` | **INDIRECT** | `(ram, 0xa768b8, 1)` | `(ram, 0xa768b8, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x4abb30` | **INDIRECT** | `(ram, 0xa768c0, 4)` | `(ram, 0xa768c0, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x4abb30` | **INDIRECT** | `(ram, 0xa768c4, 4)` | `(ram, 0xa768c4, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x4abb30` | **INDIRECT** | `(ram, 0xa768c8, 4)` | `(ram, 0xa768c8, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x4abb30` | **INDIRECT** | `(ram, 0xa768d0, 1)` | `(ram, 0xa768d0, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x4abb30` | **INDIRECT** | `(ram, 0xa768d8, 4)` | `(ram, 0xa768d8, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x4abb30` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x4abb30` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 2)` | `(stack, 0xfffffffffffffeec, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x4abb30` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 2)` | `(stack, 0xfffffffffffffef0, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x4abb30` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 2)` | `(stack, 0xfffffffffffffef4, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x4abb30` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 2)` | `(stack, 0xfffffffffffffef8, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x4abb30` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 2)` | `(stack, 0xfffffffffffffefc, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff00, 2)` | `(stack, 0xffffffffffffff00, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff04, 2)` | `(stack, 0xffffffffffffff04, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 2)` | `(stack, 0xffffffffffffff2c, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 2)` | `(stack, 0xffffffffffffff30, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff34, 2)` | `(stack, 0xffffffffffffff34, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 2)` | `(stack, 0xffffffffffffff38, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 2)` | `(stack, 0xffffffffffffff58, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x4abb30` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x4abb30` | **INDIRECT** | `(ram, 0xa76878, 4)` | `(ram, 0xa76878, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x4abb30` | **INDIRECT** | `(ram, 0xa7687c, 4)` | `(ram, 0xa7687c, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x4abb30` | **INDIRECT** | `(ram, 0xa76880, 1)` | `(ram, 0xa76880, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x4abb30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x4abb30` | **INDIRECT** | `(ram, 0xd90ab5, 1)` | `(ram, 0xd90ab5, 1), (const, 0x94b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x4abb30` | **COPY** | `(unique, 0x10000319, 8)` | `(const, 0x83f208, 8)` | Direct copy/assignment of a value |
| 2218 | `0x4abb30` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_OR | Bitwise OR |
| INT_SDIV | Signed integer division |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BOOL_AND | Boolean AND |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| BOOL_OR | Boolean OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar15 | (register, 0x4050, 8) | ? | — | 12602 | 12604 | 2 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 505 | 12606 | 12101 |
| pCVar14 | (register, 0x40b0, 8) | ? | — | 967 | 12665 | 11698 |
| uVar13 | (unique, 0x81f00, 4) | ? | — | 1011 | 3553 | 2542 |
| uVar13 | (register, 0x4000, 4) | ? | — | 1001 | 1006 | 5 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 1102 | 1129 | 27 |
| iVar12 | (unique, 0x3b200, 4) | ? | — | 1094 | 3423 | 2329 |
| iVar12 | (unique, 0x10000b1e, 4) | ? | — | 3423 | 13023 | 9600 |
| iVar12 | (unique, 0x10000b22, 4) | ? | — | 3423 | 13024 | 9601 |
| iVar12 | (register, 0x4000, 4) | ? | — | 986 | 996 | 10 |
| lVar19 | (unique, 0x23700, 8) | ? | — | 1190 | 5017 | 3827 |
| lVar19 | (register, 0x4088, 8) | ? | — | 1190 | 5017 | 3827 |
| lVar19 | (register, 0x4088, 8) | ? | — | 1149 | 5017 | 3868 |
| pCVar18 | (register, 0x4078, 8) | ? | — | 1124 | 12663 | 11539 |
| pUVar17 | (unique, 0x23700, 8) | ? | — | 4727 | 12681 | 7954 |
| pUVar17 | (unique, 0x23700, 8) | ? | — | 4727 | 12508 | 7781 |
| pUVar17 | (register, 0x4058, 8) | ? | — | 2318 | 12508 | 10190 |
| uVar16 | (register, 0x4000, 8) | ? | — | 4166 | 5129 | 963 |
| uVar16 | (register, 0x4058, 8) | ? | — | 549 | 12602 | 12053 |
| uVar16 | (register, 0x40d0, 8) | ? | — | 956 | 5127 | 4171 |
| uVar16 | (register, 0x40d0, 8) | ? | — | 5110 | 5129 | 19 |
| uVar16 | (register, 0x40d0, 8) | ? | — | 2068 | 5124 | 3056 |
| uVar16 | (register, 0x40d0, 8) | ? | — | 2046 | 5124 | 3078 |
| uVar16 | (register, 0x40d0, 8) | ? | — | 1111 | 5127 | 4016 |
| uVar16 | (register, 0x40d0, 8) | ? | — | 2708 | 5129 | 2421 |
| uVar16 | (register, 0x40d0, 8) | ? | — | 2713 | 5129 | 2416 |
| uVar16 | (register, 0x40d0, 8) | ? | — | 2723 | 5129 | 2406 |
| uVar16 | (register, 0x40d0, 8) | ? | — | 2728 | 5129 | 2401 |
| pIVar23 | (register, 0x40d8, 8) | ? | — | 1342 | 12650 | 11308 |
| pIVar22 | (register, 0x40b0, 8) | ? | — | 1332 | 12628 | 11296 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 1540 | 5077 | 3537 |
| lVar21 | (register, 0x40a0, 8) | ? | — | 1198 | 12667 | 11469 |
| lVar21 | (register, 0x40a0, 8) | ? | — | 929 | 5077 | 4148 |
| puVar20 | (unique, 0x23700, 8) | ? | — | 5056 | 12483 | 7427 |
| puVar20 | (unique, 0x10000b26, 8) | ? | — | 5056 | 13025 | 7969 |
| puVar20 | (register, 0x4090, 8) | ? | — | 1172 | 12483 | 11311 |
| uVar27 | (register, 0x5000, 8) | ? | — | 1492 | 13083 | 11591 |
| uVar27 | (register, 0x5040, 8) | ? | — | 1947 | 13072 | 11125 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2166 | 2188 | 22 |
| fVar26 | (register, 0x5000, 4) | ? | — | 329 | 13027 | 12698 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1584 | 1761 | 177 |
| fVar24 | (register, 0x5000, 4) | ? | — | 637 | 659 | 22 |
| fVar24 | (register, 0x5040, 4) | ? | — | 2178 | 2188 | 10 |
| fVar24 | (register, 0x51e0, 4) | ? | — | 1520 | 8542 | 7022 |
| fVar24 | (register, 0x51e0, 4) | ? | — | 8305 | 8542 | 237 |
| fVar24 | (register, 0x51e0, 4) | ? | — | 1520 | 8818 | 7298 |
| fVar31 | (unique, 0x1000016a, 4) | ? | — | 1691 | 1773 | 82 |
| fVar31 | (register, 0x5024, 4) | ? | — | 1958 | 1963 | 5 |
| fVar31 | (register, 0x5024, 4) | ? | — | 1501 | 1506 | 5 |
| fVar31 | (register, 0x50a0, 4) | ? | — | 1643 | 1691 | 48 |
| fVar31 | (register, 0x50a0, 4) | ? | — | 1594 | 1614 | 20 |
| uVar30 | (register, 0x5020, 8) | ? | — | 1483 | 13082 | 11599 |
| uVar30 | (register, 0x5060, 8) | ? | — | 1923 | 13071 | 11148 |
| fVar29 | (register, 0x5020, 4) | ? | — | 2161 | 2183 | 22 |
| fVar29 | (register, 0x5020, 4) | ? | — | 324 | 13033 | 12709 |
| fVar28 | (unique, 0x1000015e, 4) | ? | — | 1604 | 1624 | 20 |
| fVar28 | (unique, 0x10000166, 4) | ? | — | 1638 | 1686 | 48 |
| fVar28 | (register, 0x5000, 4) | ? | — | 1861 | 8671 | 6810 |
| fVar28 | (register, 0x5000, 4) | ? | — | 1835 | 8671 | 6836 |
| fVar28 | (register, 0x5000, 4) | ? | — | 2681 | 8671 | 5990 |
| fVar28 | (register, 0x5020, 4) | ? | — | 643 | 654 | 11 |
| fVar28 | (register, 0x5020, 4) | ? | — | 2626 | 2645 | 19 |
| fVar28 | (register, 0x5020, 4) | ? | — | 1957 | 1962 | 5 |
| fVar28 | (register, 0x5020, 4) | ? | — | 1500 | 1505 | 5 |
| fVar28 | (register, 0x51a0, 4) | ? | — | 1686 | 1835 | 149 |
| sVar35 | (unique, 0x4bb00, 2) | ? | — | 1425 | 4650 | 3225 |
| sVar35 | (register, 0x50a0, 2) | ? | — | 2457 | 2493 | 36 |
| sVar34 | (unique, 0x4bb00, 2) | ? | — | 1419 | 4702 | 3283 |
| sVar34 | (register, 0x5040, 2) | ? | — | 2520 | 2586 | 66 |
| sVar34 | (register, 0x50a0, 2) | ? | — | 1697 | 1716 | 19 |
| fVar33 | (register, 0x5040, 4) | ? | — | 1579 | 1739 | 160 |
| RVar32 | (register, 0x5040, 4) | ? | — | 2788 | 13039 | 10251 |
| fVar39 | (register, 0x5040, 4) | ? | — | 1778 | 1795 | 17 |
| fVar39 | (register, 0x50e0, 4) | ? | — | 1599 | 1619 | 20 |
| fVar38 | (register, 0x5000, 4) | ? | — | 2467 | 2561 | 94 |
| fVar38 | (register, 0x5020, 4) | ? | — | 2419 | 2467 | 48 |
| fVar38 | (register, 0x50c0, 4) | ? | — | 1609 | 1626 | 17 |
| fVar38 | (register, 0x5140, 4) | ? | — | 1633 | 2419 | 786 |
| sVar37 | (unique, 0x4bb00, 2) | ? | — | 1428 | 4484 | 3056 |
| sVar37 | (register, 0x50c0, 2) | ? | — | 2526 | 2593 | 67 |
| sVar36 | (unique, 0x4bb00, 2) | ? | — | 1422 | 4590 | 3168 |
| sVar36 | (register, 0x5080, 2) | ? | — | 2451 | 6572 | 4121 |
| sVar36 | (register, 0x50c0, 2) | ? | — | 1703 | 1723 | 20 |
| fVar40 | (register, 0x5000, 4) | ? | — | 2414 | 2462 | 48 |
| fVar40 | (register, 0x5100, 4) | ? | — | 1628 | 2414 | 786 |
| fVar40 | (register, 0x5140, 4) | ? | — | 2462 | 2681 | 219 |
| Center | (VARIABLE, 0x0, 12) | ? | — | 421 | 2791 | 2370 |
| DirectionY | (register, 0x5080, 4) | ? | — | 2193 | 2193 | 0 |
| DirectionX | (register, 0x5060, 4) | ? | — | 2198 | 2198 | 0 |
| bRequiredInside | (register, 0x4000, 1) | ? | — | 12150 | 12414 | 264 |
| RequiredDotProduct | (register, 0x50a0, 4) | ? | — | 2214 | 2214 | 0 |
| CreationDistOffScreen | (register, 0x50e0, 4) | ? | — | 2414 | 2419 | 5 |
| CreationDistOnScreen | (register, 0x50c0, 4) | ? | — | 759 | 12085 | 11326 |
| CreationDistOnScreen | (register, 0x51c0, 4) | ? | — | 1638 | 12085 | 10447 |
| CreationDistOnScreen | (register, 0x51c0, 4) | ? | — | 759 | 12085 | 11326 |
| pFromNode | (register, 0x4010, 8) | ? | — | 2022 | 12511 | 10489 |
| pResult | (register, 0x4008, 8) | ? | — | 1820 | 12501 | 10681 |
| pFraction | (register, 0x4020, 8) | ? | — | 1861 | 2043 | 182 |
| pToNode | (register, 0x4018, 8) | ? | — | 2028 | 12510 | 10482 |
| bNoWater | (register, 0x4030, 1) | ? | — | 721 | 721 | 0 |
| bIgnoreSwitchedOff | (register, 0x4028, 1) | ? | — | 2148 | 12104 | 9956 |
| local_118 | (register, 0x40d0, 4) | ? | — | 5110 | 13056 | 7946 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 10221 | 10235 | 14 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 10221 | 10222 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 10222 | 10234 | 12 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 10223 | 10234 | 11 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 10224 | 10234 | 10 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 10224 | 10233 | 9 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 10225 | 10233 | 8 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 10232 | 10235 | 3 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 10225 | 10230 | 5 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 10226 | 10230 | 4 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 10227 | 10230 | 3 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 10227 | 10227 | 0 |
| local_10c | (stack, 0xfffffffffffffef4, 2) | ? | — | 829 | 10346 | 9517 |
| local_10c | (stack, 0xfffffffffffffef4, 2) | ? | — | 10332 | 10346 | 14 |
| local_10c | (stack, 0xfffffffffffffef4, 2) | ? | — | 10332 | 10333 | 1 |
| local_10c | (stack, 0xfffffffffffffef4, 2) | ? | — | 10333 | 10345 | 12 |
| local_10c | (stack, 0xfffffffffffffef4, 2) | ? | — | 10334 | 10345 | 11 |
| local_10c | (stack, 0xfffffffffffffef4, 2) | ? | — | 10335 | 10345 | 10 |
| local_10c | (stack, 0xfffffffffffffef4, 2) | ? | — | 10335 | 10344 | 9 |
| local_10c | (stack, 0xfffffffffffffef4, 2) | ? | — | 10336 | 10344 | 8 |
| local_10c | (stack, 0xfffffffffffffef4, 2) | ? | — | 10339 | 10343 | 4 |
| local_10c | (stack, 0xfffffffffffffef4, 2) | ? | — | 10339 | 10346 | 7 |
| local_10c | (stack, 0xfffffffffffffef4, 2) | ? | — | 10336 | 10341 | 5 |
| local_10c | (stack, 0xfffffffffffffef4, 2) | ? | — | 10337 | 10341 | 4 |
| local_10c | (stack, 0xfffffffffffffef4, 2) | ? | — | 10338 | 10341 | 3 |
| local_10c | (stack, 0xfffffffffffffef4, 2) | ? | — | 10338 | 10338 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 2) | ? | — | 832 | 10383 | 9551 |
| local_108 | (stack, 0xfffffffffffffef8, 2) | ? | — | 10369 | 10383 | 14 |
| local_108 | (stack, 0xfffffffffffffef8, 2) | ? | — | 10369 | 10370 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 2) | ? | — | 10370 | 10382 | 12 |
| local_108 | (stack, 0xfffffffffffffef8, 2) | ? | — | 10371 | 10382 | 11 |
| local_108 | (stack, 0xfffffffffffffef8, 2) | ? | — | 10372 | 10382 | 10 |
| local_108 | (stack, 0xfffffffffffffef8, 2) | ? | — | 10372 | 10381 | 9 |
| local_108 | (stack, 0xfffffffffffffef8, 2) | ? | — | 10373 | 10381 | 8 |
| local_108 | (stack, 0xfffffffffffffef8, 2) | ? | — | 10376 | 10380 | 4 |
| local_108 | (stack, 0xfffffffffffffef8, 2) | ? | — | 10376 | 10383 | 7 |
| local_108 | (stack, 0xfffffffffffffef8, 2) | ? | — | 10373 | 10378 | 5 |
| local_108 | (stack, 0xfffffffffffffef8, 2) | ? | — | 10374 | 10378 | 4 |
| local_108 | (stack, 0xfffffffffffffef8, 2) | ? | — | 10375 | 10378 | 3 |
| local_108 | (stack, 0xfffffffffffffef8, 2) | ? | — | 10375 | 10375 | 0 |
| local_114 | (stack, 0xfffffffffffffeec, 2) | ? | — | 823 | 10272 | 9449 |
| local_114 | (stack, 0xfffffffffffffeec, 2) | ? | — | 10258 | 10272 | 14 |
| local_114 | (stack, 0xfffffffffffffeec, 2) | ? | — | 10258 | 10259 | 1 |
| local_114 | (stack, 0xfffffffffffffeec, 2) | ? | — | 10259 | 10271 | 12 |
| local_114 | (stack, 0xfffffffffffffeec, 2) | ? | — | 10260 | 10271 | 11 |
| local_114 | (stack, 0xfffffffffffffeec, 2) | ? | — | 10261 | 10271 | 10 |
| local_114 | (stack, 0xfffffffffffffeec, 2) | ? | — | 10261 | 10270 | 9 |
| local_114 | (stack, 0xfffffffffffffeec, 2) | ? | — | 10262 | 10270 | 8 |
| local_114 | (stack, 0xfffffffffffffeec, 2) | ? | — | 10265 | 10269 | 4 |
| local_114 | (stack, 0xfffffffffffffeec, 2) | ? | — | 10265 | 10272 | 7 |
| local_114 | (stack, 0xfffffffffffffeec, 2) | ? | — | 10262 | 10267 | 5 |
| local_114 | (stack, 0xfffffffffffffeec, 2) | ? | — | 10263 | 10267 | 4 |
| local_114 | (stack, 0xfffffffffffffeec, 2) | ? | — | 10264 | 10267 | 3 |
| local_114 | (stack, 0xfffffffffffffeec, 2) | ? | — | 10264 | 10264 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 2) | ? | — | 826 | 10309 | 9483 |
| local_110 | (stack, 0xfffffffffffffef0, 2) | ? | — | 10295 | 10309 | 14 |
| local_110 | (stack, 0xfffffffffffffef0, 2) | ? | — | 10295 | 10296 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 2) | ? | — | 10296 | 10308 | 12 |
| local_110 | (stack, 0xfffffffffffffef0, 2) | ? | — | 10297 | 10308 | 11 |
| local_110 | (stack, 0xfffffffffffffef0, 2) | ? | — | 10298 | 10308 | 10 |
| local_110 | (stack, 0xfffffffffffffef0, 2) | ? | — | 10298 | 10307 | 9 |
| local_110 | (stack, 0xfffffffffffffef0, 2) | ? | — | 10299 | 10307 | 8 |
| local_110 | (stack, 0xfffffffffffffef0, 2) | ? | — | 10302 | 10306 | 4 |
| local_110 | (stack, 0xfffffffffffffef0, 2) | ? | — | 10302 | 10309 | 7 |
| local_110 | (stack, 0xfffffffffffffef0, 2) | ? | — | 10299 | 10304 | 5 |
| local_110 | (stack, 0xfffffffffffffef0, 2) | ? | — | 10300 | 10304 | 4 |
| local_110 | (stack, 0xfffffffffffffef0, 2) | ? | — | 10301 | 10304 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 2) | ? | — | 10301 | 10301 | 0 |
| local_fc | (stack, 0xffffffffffffff04, 2) | ? | — | 841 | 10494 | 9653 |
| local_fc | (stack, 0xffffffffffffff04, 2) | ? | — | 10480 | 10494 | 14 |
| local_fc | (stack, 0xffffffffffffff04, 2) | ? | — | 10480 | 10481 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 2) | ? | — | 10481 | 10493 | 12 |
| local_fc | (stack, 0xffffffffffffff04, 2) | ? | — | 10482 | 10493 | 11 |
| local_fc | (stack, 0xffffffffffffff04, 2) | ? | — | 10483 | 10493 | 10 |
| local_fc | (stack, 0xffffffffffffff04, 2) | ? | — | 10483 | 10492 | 9 |
| local_fc | (stack, 0xffffffffffffff04, 2) | ? | — | 10484 | 10492 | 8 |
| local_fc | (stack, 0xffffffffffffff04, 2) | ? | — | 10487 | 10491 | 4 |
| local_fc | (stack, 0xffffffffffffff04, 2) | ? | — | 10487 | 10494 | 7 |
| local_fc | (stack, 0xffffffffffffff04, 2) | ? | — | 10484 | 10489 | 5 |
| local_fc | (stack, 0xffffffffffffff04, 2) | ? | — | 10485 | 10489 | 4 |
| local_fc | (stack, 0xffffffffffffff04, 2) | ? | — | 10486 | 10489 | 3 |
| local_fc | (stack, 0xffffffffffffff04, 2) | ? | — | 10486 | 10486 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 844 | 10531 | 9687 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 10517 | 10531 | 14 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 10517 | 10518 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 10518 | 10530 | 12 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 10519 | 10530 | 11 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 10520 | 10530 | 10 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 10520 | 10529 | 9 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 10521 | 10529 | 8 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 10524 | 10528 | 4 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 10524 | 10531 | 7 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 10521 | 10526 | 5 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 10522 | 10526 | 4 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 10523 | 10526 | 3 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 10523 | 10523 | 0 |
| local_104 | (stack, 0xfffffffffffffefc, 2) | ? | — | 835 | 10420 | 9585 |
| local_104 | (stack, 0xfffffffffffffefc, 2) | ? | — | 10406 | 10420 | 14 |
| local_104 | (stack, 0xfffffffffffffefc, 2) | ? | — | 10406 | 10407 | 1 |
| local_104 | (stack, 0xfffffffffffffefc, 2) | ? | — | 10407 | 10419 | 12 |
| local_104 | (stack, 0xfffffffffffffefc, 2) | ? | — | 10408 | 10419 | 11 |
| local_104 | (stack, 0xfffffffffffffefc, 2) | ? | — | 10409 | 10419 | 10 |
| local_104 | (stack, 0xfffffffffffffefc, 2) | ? | — | 10409 | 10418 | 9 |
| local_104 | (stack, 0xfffffffffffffefc, 2) | ? | — | 10410 | 10418 | 8 |
| local_104 | (stack, 0xfffffffffffffefc, 2) | ? | — | 10413 | 10417 | 4 |
| local_104 | (stack, 0xfffffffffffffefc, 2) | ? | — | 10413 | 10420 | 7 |
| local_104 | (stack, 0xfffffffffffffefc, 2) | ? | — | 10410 | 10415 | 5 |
| local_104 | (stack, 0xfffffffffffffefc, 2) | ? | — | 10411 | 10415 | 4 |
| local_104 | (stack, 0xfffffffffffffefc, 2) | ? | — | 10412 | 10415 | 3 |
| local_104 | (stack, 0xfffffffffffffefc, 2) | ? | — | 10412 | 10412 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 2) | ? | — | 838 | 10457 | 9619 |
| local_100 | (stack, 0xffffffffffffff00, 2) | ? | — | 10443 | 10457 | 14 |
| local_100 | (stack, 0xffffffffffffff00, 2) | ? | — | 10443 | 10444 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 2) | ? | — | 10444 | 10456 | 12 |
| local_100 | (stack, 0xffffffffffffff00, 2) | ? | — | 10445 | 10456 | 11 |
| local_100 | (stack, 0xffffffffffffff00, 2) | ? | — | 10446 | 10456 | 10 |
| local_100 | (stack, 0xffffffffffffff00, 2) | ? | — | 10446 | 10455 | 9 |
| local_100 | (stack, 0xffffffffffffff00, 2) | ? | — | 10447 | 10455 | 8 |
| local_100 | (stack, 0xffffffffffffff00, 2) | ? | — | 10450 | 10454 | 4 |
| local_100 | (stack, 0xffffffffffffff00, 2) | ? | — | 10450 | 10457 | 7 |
| local_100 | (stack, 0xffffffffffffff00, 2) | ? | — | 10447 | 10452 | 5 |
| local_100 | (stack, 0xffffffffffffff00, 2) | ? | — | 10448 | 10452 | 4 |
| local_100 | (stack, 0xffffffffffffff00, 2) | ? | — | 10449 | 10452 | 3 |
| local_100 | (stack, 0xffffffffffffff00, 2) | ? | — | 10449 | 10449 | 0 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 853 | 10642 | 9789 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 10628 | 10642 | 14 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 10628 | 10629 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 10629 | 10641 | 12 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 10630 | 10641 | 11 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 10631 | 10641 | 10 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 10631 | 10640 | 9 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 10632 | 10640 | 8 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 10635 | 10639 | 4 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 10635 | 10642 | 7 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 10632 | 10637 | 5 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 10633 | 10637 | 4 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 10634 | 10637 | 3 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 10634 | 10634 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 856 | 10679 | 9823 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 10665 | 10679 | 14 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 10665 | 10666 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 10666 | 10678 | 12 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 10667 | 10678 | 11 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 10668 | 10678 | 10 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 10668 | 10677 | 9 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 10669 | 10677 | 8 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 10672 | 10676 | 4 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 10672 | 10679 | 7 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 10669 | 10674 | 5 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 10670 | 10674 | 4 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 10671 | 10674 | 3 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 10671 | 10671 | 0 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 847 | 10568 | 9721 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 10554 | 10568 | 14 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 10554 | 10555 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 10555 | 10567 | 12 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 10556 | 10567 | 11 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 10557 | 10567 | 10 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 10557 | 10566 | 9 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 10558 | 10566 | 8 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 10561 | 10565 | 4 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 10561 | 10568 | 7 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 10558 | 10563 | 5 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 10559 | 10563 | 4 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 10560 | 10563 | 3 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 10560 | 10560 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 850 | 10605 | 9755 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 10591 | 10605 | 14 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 10591 | 10592 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 10592 | 10604 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 10593 | 10604 | 11 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 10594 | 10604 | 10 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 10594 | 10603 | 9 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 10595 | 10603 | 8 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 10598 | 10602 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 10598 | 10605 | 7 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 10595 | 10600 | 5 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 10596 | 10600 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 10597 | 10600 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 10597 | 10597 | 0 |
| local_dc | (stack, 0xffffffffffffff24, 2) | ? | — | 865 | 10790 | 9925 |
| local_dc | (stack, 0xffffffffffffff24, 2) | ? | — | 10776 | 10790 | 14 |
| local_dc | (stack, 0xffffffffffffff24, 2) | ? | — | 10776 | 10777 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 2) | ? | — | 10777 | 10789 | 12 |
| local_dc | (stack, 0xffffffffffffff24, 2) | ? | — | 10778 | 10789 | 11 |
| local_dc | (stack, 0xffffffffffffff24, 2) | ? | — | 10779 | 10789 | 10 |
| local_dc | (stack, 0xffffffffffffff24, 2) | ? | — | 10779 | 10788 | 9 |
| local_dc | (stack, 0xffffffffffffff24, 2) | ? | — | 10780 | 10788 | 8 |
| local_dc | (stack, 0xffffffffffffff24, 2) | ? | — | 10783 | 10787 | 4 |
| local_dc | (stack, 0xffffffffffffff24, 2) | ? | — | 10783 | 10790 | 7 |
| local_dc | (stack, 0xffffffffffffff24, 2) | ? | — | 10780 | 10785 | 5 |
| local_dc | (stack, 0xffffffffffffff24, 2) | ? | — | 10781 | 10785 | 4 |
| local_dc | (stack, 0xffffffffffffff24, 2) | ? | — | 10782 | 10785 | 3 |
| local_dc | (stack, 0xffffffffffffff24, 2) | ? | — | 10782 | 10782 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 2) | ? | — | 868 | 10827 | 9959 |
| local_d8 | (stack, 0xffffffffffffff28, 2) | ? | — | 10813 | 10827 | 14 |
| local_d8 | (stack, 0xffffffffffffff28, 2) | ? | — | 10813 | 10814 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 2) | ? | — | 10814 | 10826 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 2) | ? | — | 10815 | 10826 | 11 |
| local_d8 | (stack, 0xffffffffffffff28, 2) | ? | — | 10816 | 10826 | 10 |
| local_d8 | (stack, 0xffffffffffffff28, 2) | ? | — | 10816 | 10825 | 9 |
| local_d8 | (stack, 0xffffffffffffff28, 2) | ? | — | 10817 | 10825 | 8 |
| local_d8 | (stack, 0xffffffffffffff28, 2) | ? | — | 10820 | 10824 | 4 |
| local_d8 | (stack, 0xffffffffffffff28, 2) | ? | — | 10820 | 10827 | 7 |
| local_d8 | (stack, 0xffffffffffffff28, 2) | ? | — | 10817 | 10822 | 5 |
| local_d8 | (stack, 0xffffffffffffff28, 2) | ? | — | 10818 | 10822 | 4 |
| local_d8 | (stack, 0xffffffffffffff28, 2) | ? | — | 10819 | 10822 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 2) | ? | — | 10819 | 10819 | 0 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | ? | — | 859 | 10716 | 9857 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | ? | — | 10702 | 10716 | 14 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | ? | — | 10702 | 10703 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | ? | — | 10703 | 10715 | 12 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | ? | — | 10704 | 10715 | 11 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | ? | — | 10705 | 10715 | 10 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | ? | — | 10705 | 10714 | 9 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | ? | — | 10706 | 10714 | 8 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | ? | — | 10709 | 10713 | 4 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | ? | — | 10709 | 10716 | 7 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | ? | — | 10706 | 10711 | 5 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | ? | — | 10707 | 10711 | 4 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | ? | — | 10708 | 10711 | 3 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | ? | — | 10708 | 10708 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 862 | 10753 | 9891 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 10739 | 10753 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 10739 | 10740 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 10740 | 10752 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 10741 | 10752 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 10742 | 10752 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 10742 | 10751 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 10743 | 10751 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 10746 | 10750 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 10746 | 10753 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 10743 | 10748 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 10744 | 10748 | 4 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 10745 | 10748 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | ? | — | 10745 | 10745 | 0 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 877 | 10938 | 10061 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 10924 | 10938 | 14 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 10924 | 10925 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 10925 | 10937 | 12 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 10926 | 10937 | 11 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 10927 | 10937 | 10 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 10927 | 10936 | 9 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 10928 | 10936 | 8 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 10931 | 10935 | 4 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 10931 | 10938 | 7 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 10928 | 10933 | 5 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 10929 | 10933 | 4 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 10930 | 10933 | 3 |
| local_cc | (stack, 0xffffffffffffff34, 2) | ? | — | 10930 | 10930 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 2) | ? | — | 880 | 10975 | 10095 |
| local_c8 | (stack, 0xffffffffffffff38, 2) | ? | — | 10961 | 10975 | 14 |
| local_c8 | (stack, 0xffffffffffffff38, 2) | ? | — | 10961 | 10962 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 2) | ? | — | 10962 | 10974 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 2) | ? | — | 10963 | 10974 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 2) | ? | — | 10964 | 10974 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 2) | ? | — | 10964 | 10973 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 2) | ? | — | 10965 | 10973 | 8 |
| local_c8 | (stack, 0xffffffffffffff38, 2) | ? | — | 10968 | 10972 | 4 |
| local_c8 | (stack, 0xffffffffffffff38, 2) | ? | — | 10968 | 10975 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 2) | ? | — | 10965 | 10970 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 2) | ? | — | 10966 | 10970 | 4 |
| local_c8 | (stack, 0xffffffffffffff38, 2) | ? | — | 10967 | 10970 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 2) | ? | — | 10967 | 10967 | 0 |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | ? | — | 871 | 10864 | 9993 |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | ? | — | 10850 | 10864 | 14 |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | ? | — | 10850 | 10851 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | ? | — | 10851 | 10863 | 12 |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | ? | — | 10852 | 10863 | 11 |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | ? | — | 10853 | 10863 | 10 |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | ? | — | 10853 | 10862 | 9 |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | ? | — | 10854 | 10862 | 8 |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | ? | — | 10857 | 10861 | 4 |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | ? | — | 10857 | 10864 | 7 |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | ? | — | 10854 | 10859 | 5 |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | ? | — | 10855 | 10859 | 4 |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | ? | — | 10856 | 10859 | 3 |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | ? | — | 10856 | 10856 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 2) | ? | — | 874 | 10901 | 10027 |
| local_d0 | (stack, 0xffffffffffffff30, 2) | ? | — | 10887 | 10901 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 2) | ? | — | 10887 | 10888 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 2) | ? | — | 10888 | 10900 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 2) | ? | — | 10889 | 10900 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 2) | ? | — | 10890 | 10900 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 2) | ? | — | 10890 | 10899 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 2) | ? | — | 10891 | 10899 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 2) | ? | — | 10894 | 10898 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 2) | ? | — | 10894 | 10901 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 2) | ? | — | 10891 | 10896 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 2) | ? | — | 10892 | 10896 | 4 |
| local_d0 | (stack, 0xffffffffffffff30, 2) | ? | — | 10893 | 10896 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 2) | ? | — | 10893 | 10893 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 889 | 11086 | 10197 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 11072 | 11086 | 14 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 11072 | 11073 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 11073 | 11085 | 12 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 11074 | 11085 | 11 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 11075 | 11085 | 10 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 11075 | 11084 | 9 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 11076 | 11084 | 8 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 11079 | 11083 | 4 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 11079 | 11086 | 7 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 11076 | 11081 | 5 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 11077 | 11081 | 4 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 11078 | 11081 | 3 |
| local_bc | (stack, 0xffffffffffffff44, 2) | ? | — | 11078 | 11078 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 892 | 11123 | 10231 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 11109 | 11123 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 11109 | 11110 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 11110 | 11122 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 11111 | 11122 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 11112 | 11122 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 11112 | 11121 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 11113 | 11121 | 8 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 11116 | 11120 | 4 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 11116 | 11123 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 11113 | 11118 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 11114 | 11118 | 4 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 11115 | 11118 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 11115 | 11115 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 883 | 11012 | 10129 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 10998 | 11012 | 14 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 10998 | 10999 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 10999 | 11011 | 12 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 11000 | 11011 | 11 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 11001 | 11011 | 10 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 11001 | 11010 | 9 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 11002 | 11010 | 8 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 11005 | 11009 | 4 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 11005 | 11012 | 7 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 11002 | 11007 | 5 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 11003 | 11007 | 4 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 11004 | 11007 | 3 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 11004 | 11004 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 886 | 11049 | 10163 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 11035 | 11049 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 11035 | 11036 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 11036 | 11048 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 11037 | 11048 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 11038 | 11048 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 11038 | 11047 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 11039 | 11047 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 11042 | 11046 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 11042 | 11049 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 11039 | 11044 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 11040 | 11044 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 11041 | 11044 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 11041 | 11041 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 901 | 11234 | 10333 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 11220 | 11234 | 14 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 11220 | 11221 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 11221 | 11233 | 12 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 11222 | 11233 | 11 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 11223 | 11233 | 10 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 11223 | 11232 | 9 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 11224 | 11232 | 8 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 11227 | 11231 | 4 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 11227 | 11234 | 7 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 11224 | 11229 | 5 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 11225 | 11229 | 4 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 11226 | 11229 | 3 |
| local_ac | (stack, 0xffffffffffffff54, 2) | ? | — | 11226 | 11226 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 904 | 11271 | 10367 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 11257 | 11271 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 11257 | 11258 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 11258 | 11270 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 11259 | 11270 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 11260 | 11270 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 11260 | 11269 | 9 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 11261 | 11269 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 11264 | 11268 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 11264 | 11271 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 11261 | 11266 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 11262 | 11266 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 11263 | 11266 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | ? | — | 11263 | 11263 | 0 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 895 | 11160 | 10265 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 11146 | 11160 | 14 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 11146 | 11147 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 11147 | 11159 | 12 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 11148 | 11159 | 11 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 11149 | 11159 | 10 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 11149 | 11158 | 9 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 11150 | 11158 | 8 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 11153 | 11157 | 4 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 11153 | 11160 | 7 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 11150 | 11155 | 5 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 11151 | 11155 | 4 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 11152 | 11155 | 3 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | ? | — | 11152 | 11152 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 2) | ? | — | 898 | 11197 | 10299 |
| local_b0 | (stack, 0xffffffffffffff50, 2) | ? | — | 11183 | 11197 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 2) | ? | — | 11183 | 11184 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 2) | ? | — | 11184 | 11196 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 2) | ? | — | 11185 | 11196 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 2) | ? | — | 11186 | 11196 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 2) | ? | — | 11186 | 11195 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 2) | ? | — | 11187 | 11195 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Center | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| DirectionY | float | 1 |
| DirectionX | float | 1 |
| bRequiredInside | bool | 1 |
| RequiredDotProduct | float | 1 |
| CreationDistOffScreen | float | 1 |
| CreationDistOnScreen | float | 3 |
| pFromNode | CNodeAddress * | 1 |
| pResult | CVector * | 1 |
| pFraction | float * | 1 |
| pToNode | CNodeAddress * | 1 |
| bNoWater | bool | 1 |
| bIgnoreSwitchedOff | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bRequiredInside | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar12 | (unique, 0x3b200, 4) | 0x4ab544 | INT_SDIV@0x4ab548, INT_SUB@0x4ab54c |
| lVar19 | (register, 0x4088, 8) | 0x4ab590 | INT_ADD@0x4ab5ac |
| pUVar17 | (register, 0x4058, 8) | 0x4abae0 | PTRADD@0x4abae0, LOAD@0x4abaec, PTRADD@0x4abb04 |
| uVar16 | (register, 0x40d0, 8) | 0x4ab488 | SUBPIECE@0x4ab48c, INT_AND@0x4ab490 |
| uVar16 | (register, 0x40d0, 8) | 0x4ab394 | SUBPIECE@0x4ab394, MULTIEQUAL@0x4ab488 |
| uVar16 | (register, 0x40d0, 8) | 0x4ab9d8 | INT_AND@0x4ab9f8, INT_RIGHT@0x4aba00 |
| lVar21 | (register, 0x40a0, 8) | 0x4ab488 | INT_NOTEQUAL@0x4ab5b0, PTRADD@0x4ab910, INT_SLESS@0x4ab914, INT_ADD@0x4ab950 |
| puVar20 | (register, 0x4090, 8) | 0x4ab590 | PTRADD@0x4ab590, LOAD@0x4ab59c, PTRADD@0x4ab5b4 |
| fVar24 | (register, 0x51e0, 4) | 0x4ab488 | FLOAT_ADD@0x4ab948 |
| fVar28 | (register, 0x5000, 4) | 0x4ab864 | STORE@0x4ab86c |
| CreationDistOnScreen | (register, 0x51c0, 4) | 0x4ab394 | FLOAT_SUB@0x4ab690, FLOAT_SUB@0x4ab694 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x4ab8ec | MULTIEQUAL@0x4ab488 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_10c | (stack, 0xfffffffffffffef4, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_10c | (stack, 0xfffffffffffffef4, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_10c | (stack, 0xfffffffffffffef4, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_10c | (stack, 0xfffffffffffffef4, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_10c | (stack, 0xfffffffffffffef4, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_108 | (stack, 0xfffffffffffffef8, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_108 | (stack, 0xfffffffffffffef8, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_108 | (stack, 0xfffffffffffffef8, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_108 | (stack, 0xfffffffffffffef8, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_108 | (stack, 0xfffffffffffffef8, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_114 | (stack, 0xfffffffffffffeec, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_114 | (stack, 0xfffffffffffffeec, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_114 | (stack, 0xfffffffffffffeec, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_114 | (stack, 0xfffffffffffffeec, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_114 | (stack, 0xfffffffffffffeec, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_110 | (stack, 0xfffffffffffffef0, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_110 | (stack, 0xfffffffffffffef0, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_110 | (stack, 0xfffffffffffffef0, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_110 | (stack, 0xfffffffffffffef0, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_110 | (stack, 0xfffffffffffffef0, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_fc | (stack, 0xffffffffffffff04, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_fc | (stack, 0xffffffffffffff04, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_fc | (stack, 0xffffffffffffff04, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_fc | (stack, 0xffffffffffffff04, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_fc | (stack, 0xffffffffffffff04, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_f8 | (stack, 0xffffffffffffff08, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_f8 | (stack, 0xffffffffffffff08, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_104 | (stack, 0xfffffffffffffefc, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_104 | (stack, 0xfffffffffffffefc, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_104 | (stack, 0xfffffffffffffefc, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_104 | (stack, 0xfffffffffffffefc, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_104 | (stack, 0xfffffffffffffefc, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_100 | (stack, 0xffffffffffffff00, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_100 | (stack, 0xffffffffffffff00, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_100 | (stack, 0xffffffffffffff00, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_100 | (stack, 0xffffffffffffff00, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_100 | (stack, 0xffffffffffffff00, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_f0 | (stack, 0xffffffffffffff10, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_f0 | (stack, 0xffffffffffffff10, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_dc | (stack, 0xffffffffffffff24, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_dc | (stack, 0xffffffffffffff24, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_dc | (stack, 0xffffffffffffff24, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_dc | (stack, 0xffffffffffffff24, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_dc | (stack, 0xffffffffffffff24, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_d8 | (stack, 0xffffffffffffff28, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_d8 | (stack, 0xffffffffffffff28, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_d8 | (stack, 0xffffffffffffff28, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_d8 | (stack, 0xffffffffffffff28, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_d8 | (stack, 0xffffffffffffff28, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_cc | (stack, 0xffffffffffffff34, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_cc | (stack, 0xffffffffffffff34, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_cc | (stack, 0xffffffffffffff34, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_cc | (stack, 0xffffffffffffff34, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_cc | (stack, 0xffffffffffffff34, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_c8 | (stack, 0xffffffffffffff38, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_c8 | (stack, 0xffffffffffffff38, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_c8 | (stack, 0xffffffffffffff38, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_c8 | (stack, 0xffffffffffffff38, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_c8 | (stack, 0xffffffffffffff38, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_d4 | (stack, 0xffffffffffffff2c, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_d0 | (stack, 0xffffffffffffff30, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_d0 | (stack, 0xffffffffffffff30, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_d0 | (stack, 0xffffffffffffff30, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_d0 | (stack, 0xffffffffffffff30, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_d0 | (stack, 0xffffffffffffff30, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_ac | (stack, 0xffffffffffffff54, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_ac | (stack, 0xffffffffffffff54, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_ac | (stack, 0xffffffffffffff54, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_ac | (stack, 0xffffffffffffff54, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_ac | (stack, 0xffffffffffffff54, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_a8 | (stack, 0xffffffffffffff58, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_a8 | (stack, 0xffffffffffffff58, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_a8 | (stack, 0xffffffffffffff58, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_b0 | (stack, 0xffffffffffffff50, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_b0 | (stack, 0xffffffffffffff50, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_b0 | (stack, 0xffffffffffffff50, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_b0 | (stack, 0xffffffffffffff50, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_b0 | (stack, 0xffffffffffffff50, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x4ab488 | INDIRECT@0x4ab4c4 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x4ab764 | INDIRECT@0x4ab840, MULTIEQUAL@0x4ab8ec |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x4ab864 | INDIRECT@0x4ab98c, MULTIEQUAL@0x4ab8ec |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x4ab8ec | INDIRECT@0x4ab910 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x4aba4c | INDIRECT@0x4abb30 |
| iVar5 | (unique, 0x6bf00, 4) | 0x4ab548 | INT_MULT@0x4ab54c |
| uVar10 | (register, 0x4020, 4) | 0x4abb14 | CALL@0x4abb30 |
| iVar9 | (unique, 0x6bf00, 4) | 0x4ab4cc | INT_MULT@0x4ab4d0 |
| iVar9 | (register, 0x4048, 4) | 0x4ab534 | INT_SUB@0x4ab534, INT_ADD@0x4ab538, INT_ADD@0x4ab5c0 |
| iVar9 | (register, 0x4048, 4) | 0x4abae0 | INT_ADD@0x4abafc |
| bVar8 | (unique, 0x100002f3, 1) | 0x4ab5ac | MULTIEQUAL@0x4ab590, BOOL_NEGATE@0x4ab5bc |
| bVar8 | (unique, 0x100002f7, 1) | 0x4ab590 | INT_OR@0x4ab5a8, MULTIEQUAL@0x4ab5ac |

### SSA Def-Use Graph

Nodes: 566 | Edges: 1538

## Decompiler AST

Nodes: 4528 | Edges: 4527

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4aafcc | — |
| block_1 | BlockNode | B1 | 0x4ab048 | — |
| block_2 | BlockNode | B2 | 0x4ab058 | — |
| block_3 | BlockNode | B3 | 0x4ab070 | — |
| block_4 | BlockNode | B4 | 0x4ab080 | — |
| block_5 | BlockNode | B5 | 0x4ab090 | — |
| block_6 | BlockNode | B6 | 0x4ab0a8 | — |
| block_7 | BlockNode | B7 | 0x4ab0b8 | — |
| block_8 | BlockNode | B8 | 0x4ab0c8 | — |
| block_9 | BlockNode | B9 | 0x4ab0e0 | — |
| block_10 | BlockNode | B10 | 0x4ab0f0 | — |
| block_11 | BlockNode | B11 | 0x4ab100 | — |
| block_12 | BlockNode | B12 | 0x4ab118 | — |
| block_13 | BlockNode | B13 | 0x4ab128 | — |
| block_14 | BlockNode | B14 | 0x4ab138 | — |
| block_15 | BlockNode | B15 | 0x4ab144 | — |
| block_16 | BlockNode | B16 | 0x4ab170 | — |
| block_17 | BlockNode | B17 | 0x4ab18c | — |
| block_18 | BlockNode | B18 | 0x4ab218 | — |
| block_19 | BlockNode | B19 | 0x4ab22c | — |
| block_20 | BlockNode | B20 | 0x4ab25c | — |
| block_21 | BlockNode | B21 | 0x4ab27c | — |
| block_22 | BlockNode | B22 | 0x4ab28c | — |
| block_23 | BlockNode | B23 | 0x4ab2e8 | — |
| block_24 | BlockNode | B24 | 0x4ab2d4 | — |
| block_25 | BlockNode | B25 | 0x4ab2f8 | — |
| block_26 | BlockNode | B26 | 0x4ab308 | — |
| block_27 | BlockNode | B27 | 0x4ab354 | — |
| block_28 | BlockNode | B28 | 0x4ab370 | — |
| block_29 | BlockNode | B29 | 0x4ab38c | — |
| block_30 | BlockNode | B30 | 0x4ab374 | — |
| block_31 | BlockNode | B31 | 0x4ab360 | — |
| block_32 | BlockNode | B32 | 0x4ab380 | — |
| block_33 | BlockNode | B33 | 0x4ab364 | — |
| block_34 | BlockNode | B34 | 0x4ab30c | — |
| block_35 | BlockNode | B35 | 0x4ab394 | — |
| block_36 | BlockNode | B36 | 0x4ab3a0 | — |
| block_37 | BlockNode | B37 | 0x4ab958 | — |
| block_38 | BlockNode | B38 | 0x4ab3b8 | — |
| block_39 | BlockNode | B39 | 0x4ab488 | — |
| block_40 | BlockNode | B40 | 0x4ab49c | — |
| block_41 | BlockNode | B41 | 0x4ab4cc | — |
| block_42 | BlockNode | B42 | 0x4ab4cc | — |
| block_43 | BlockNode | B43 | 0x4ab4f0 | — |
| block_44 | BlockNode | B44 | 0x4ab534 | — |
| block_45 | BlockNode | B45 | 0x4ab544 | — |
| block_46 | BlockNode | B46 | 0x4ab544 | — |
| block_47 | BlockNode | B47 | 0x4ab548 | — |
| block_48 | BlockNode | B48 | 0x4ab548 | — |
| block_49 | BlockNode | B49 | 0x4ab564 | — |
| block_50 | BlockNode | B50 | 0x4ab584 | — |
| block_51 | BlockNode | B51 | 0x4ab590 | — |
| block_52 | BlockNode | B52 | 0x4ab59c | — |
| block_53 | BlockNode | B53 | 0x4ab5ac | — |
| block_54 | BlockNode | B54 | 0x4ab5bc | — |
| block_55 | BlockNode | B55 | 0x4ab5d0 | — |
| block_56 | BlockNode | B56 | 0x4ab638 | — |
| block_57 | BlockNode | B57 | 0x4ab614 | — |
| block_58 | BlockNode | B58 | 0x4ab640 | — |
| block_59 | BlockNode | B59 | 0x4ab6b0 | — |
| block_60 | BlockNode | B60 | 0x4ab764 | — |
| block_61 | BlockNode | B61 | 0x4ab780 | — |
| block_62 | BlockNode | B62 | 0x4ab860 | — |
| block_63 | BlockNode | B63 | 0x4ab758 | — |
| block_64 | BlockNode | B64 | 0x4ab864 | — |
| block_65 | BlockNode | B65 | 0x4ab98c | — |
| block_66 | BlockNode | B66 | 0x4ab9c4 | — |
| block_67 | BlockNode | B67 | 0x4ab994 | — |
| block_68 | BlockNode | B68 | 0x4ab9d8 | — |
| block_69 | BlockNode | B69 | 0x4aba18 | — |
| block_70 | BlockNode | B70 | 0x4aba48 | — |
| block_71 | BlockNode | B71 | 0x4aba4c | — |
| block_72 | BlockNode | B72 | 0x4aba90 | — |
| block_73 | BlockNode | B73 | 0x4abb10 | — |
| block_74 | BlockNode | B74 | 0x4abab4 | — |
| block_75 | BlockNode | B75 | 0x4abae0 | — |
| block_76 | BlockNode | B76 | 0x4abaec | — |
| block_77 | BlockNode | B77 | 0x4abafc | — |
| block_78 | BlockNode | B78 | 0x4ab95c | — |
| block_79 | BlockNode | B79 | 0x4ab958 | — |
| block_80 | BlockNode | B80 | 0x4ab958 | — |
| block_81 | BlockNode | B81 | 0x4ab8ec | — |
| block_82 | BlockNode | B82 | 0x4ab958 | — |
| block_83 | BlockNode | B83 | 0x4ab918 | — |
| block_84 | BlockNode | B84 | 0x4ab958 | — |
| block_85 | BlockNode | B85 | 0x4ab5c0 | — |
| block_86 | BlockNode | B86 | 0x4ab958 | — |
| block_87 | BlockNode | B87 | 0x4ab958 | — |
| block_88 | BlockNode | B88 | 0x4ab958 | — |
| stmt_0 | StmtNode | assignment | 0x4aafcc | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4aafcc | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4aafcc | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ab044 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000286, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4ab044 | 4 |
| expr_9 | ExprNode | None (ram, 0x4ab070, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ab044 | 5 |
| expr_11 | ExprNode | (unique, 0x10000286, 1) (ram, 0xa76888, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | call | 0x4ab050 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000329, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ab050 | 7 |
| expr_15 | ExprNode | (ram, 0xa76884, 4) (ram, 0xa76884, 4), (const, 0x73, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ab050 | 8 |
| expr_17 | ExprNode | (ram, 0xa76888, 1) (ram, 0xa76888, 1), (const, 0x73, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ab050 | 9 |
| expr_19 | ExprNode | (ram, 0xa76890, 4) (ram, 0xa76890, 4), (const, 0x73, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ab050 | 10 |
| expr_21 | ExprNode | (ram, 0xa76898, 1) (ram, 0xa76898, 1), (const, 0x73, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ab050 | 11 |
| expr_23 | ExprNode | (ram, 0xa768a0, 4) (ram, 0xa768a0, 4), (const, 0x73, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ab050 | 12 |
| expr_25 | ExprNode | (ram, 0xa768a8, 1) (ram, 0xa768a8, 1), (const, 0x73, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ab050 | 13 |
| expr_27 | ExprNode | (ram, 0xa768b0, 4) (ram, 0xa768b0, 4), (const, 0x73, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ab050 | 14 |
| expr_29 | ExprNode | (ram, 0xa768b8, 1) (ram, 0xa768b8, 1), (const, 0x73, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ab050 | 15 |
| expr_31 | ExprNode | (ram, 0xa768c0, 4) (ram, 0xa768c0, 4), (const, 0x73, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ab050 | 16 |
| expr_33 | ExprNode | (ram, 0xa768c4, 4) (ram, 0xa768c4, 4), (const, 0x73, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ab050 | 17 |
| expr_35 | ExprNode | (ram, 0xa768c8, 4) (ram, 0xa768c8, 4), (const, 0x73, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ab050 | 18 |
| expr_37 | ExprNode | (ram, 0xa768d0, 1) (ram, 0xa768d0, 1), (const, 0x73, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ab050 | 19 |
| expr_39 | ExprNode | (ram, 0xa768d8, 4) (ram, 0xa768d8, 4), (const, 0x73, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ab050 | 20 |
| expr_41 | ExprNode | (ram, 0xa76878, 4) (ram, 0xa76878, 4), (const, 0x73, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ab050 | 21 |
| expr_43 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (const, 0x73, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ab050 | 22 |
| expr_45 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (const, 0x73, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ab050 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ab050 | 24 |
| expr_49 | ExprNode | (ram, 0xd90ab5, 1) (ram, 0xd90ab5, 1), (const, 0x73, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ab050 | 25 |
| expr_51 | ExprNode | (unique, 0x10000329, 8) (const, 0x0, 8), (const, 0xa76888, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ab054 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4ab054 | 27 |
| expr_55 | ExprNode | None (ram, 0x4ab070, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ab068 | 28 |
| expr_57 | ExprNode | (ram, 0xa76886, 2) (ram, 0xa76884, 4), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ab068 | 29 |
| expr_59 | ExprNode | (ram, 0xa76884, 4) (ram, 0xa76886, 2), (ram, 0xa76884, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ab068 | 30 |
| expr_61 | ExprNode | (ram, 0xa76884, 2) (const, 0xffff, 2) | — | — |
| stmt_62 | StmtNode | call | 0x4ab06c | 31 |
| expr_63 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000331, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ab06c | 32 |
| expr_65 | ExprNode | (ram, 0xa76884, 4) (ram, 0xa76884, 4), (const, 0x86, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ab06c | 33 |
| expr_67 | ExprNode | (ram, 0xa76888, 1) (ram, 0xa76888, 1), (const, 0x86, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ab06c | 34 |
| expr_69 | ExprNode | (ram, 0xa76890, 4) (ram, 0xa76890, 4), (const, 0x86, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ab06c | 35 |
| expr_71 | ExprNode | (ram, 0xa76898, 1) (ram, 0xa76898, 1), (const, 0x86, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ab06c | 36 |
| expr_73 | ExprNode | (ram, 0xa768a0, 4) (ram, 0xa768a0, 4), (const, 0x86, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ab06c | 37 |
| expr_75 | ExprNode | (ram, 0xa768a8, 1) (ram, 0xa768a8, 1), (const, 0x86, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ab06c | 38 |
| expr_77 | ExprNode | (ram, 0xa768b0, 4) (ram, 0xa768b0, 4), (const, 0x86, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ab06c | 39 |
| expr_79 | ExprNode | (ram, 0xa768b8, 1) (ram, 0xa768b8, 1), (const, 0x86, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ab06c | 40 |
| expr_81 | ExprNode | (ram, 0xa768c0, 4) (ram, 0xa768c0, 4), (const, 0x86, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ab06c | 41 |
| expr_83 | ExprNode | (ram, 0xa768c4, 4) (ram, 0xa768c4, 4), (const, 0x86, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ab06c | 42 |
| expr_85 | ExprNode | (ram, 0xa768c8, 4) (ram, 0xa768c8, 4), (const, 0x86, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ab06c | 43 |
| expr_87 | ExprNode | (ram, 0xa768d0, 1) (ram, 0xa768d0, 1), (const, 0x86, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ab06c | 44 |
| expr_89 | ExprNode | (ram, 0xa768d8, 4) (ram, 0xa768d8, 4), (const, 0x86, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ab06c | 45 |
| expr_91 | ExprNode | (ram, 0xa76878, 4) (ram, 0xa76878, 4), (const, 0x86, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ab06c | 46 |
| expr_93 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (const, 0x86, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ab06c | 47 |
| expr_95 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (const, 0x86, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ab06c | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ab06c | 49 |
| expr_99 | ExprNode | (ram, 0xd90ab5, 1) (ram, 0xd90ab5, 1), (const, 0x86, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ab06c | 50 |
| expr_101 | ExprNode | (unique, 0x10000331, 8) (const, 0x0, 8), (const, 0xa76888, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ab070 | 51 |
| expr_103 | ExprNode | (ram, 0xa76884, 4) (ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ab070 | 52 |
| expr_105 | ExprNode | (ram, 0xa76888, 1) (ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ab070 | 53 |
| expr_107 | ExprNode | (ram, 0xa76890, 4) (ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ab070 | 54 |
| expr_109 | ExprNode | (ram, 0xa76898, 1) (ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ab070 | 55 |
| expr_111 | ExprNode | (ram, 0xa768a0, 4) (ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ab070 | 56 |
| expr_113 | ExprNode | (ram, 0xa768a8, 1) (ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ab070 | 57 |
| expr_115 | ExprNode | (ram, 0xa768b0, 4) (ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ab070 | 58 |
| expr_117 | ExprNode | (ram, 0xa768b8, 1) (ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ab070 | 59 |
| expr_119 | ExprNode | (ram, 0xa768c0, 4) (ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ab070 | 60 |
| expr_121 | ExprNode | (ram, 0xa768c4, 4) (ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ab070 | 61 |
| expr_123 | ExprNode | (ram, 0xa768c8, 4) (ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ab070 | 62 |
| expr_125 | ExprNode | (ram, 0xa768d0, 1) (ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ab070 | 63 |
| expr_127 | ExprNode | (ram, 0xa768d8, 4) (ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ab070 | 64 |
| expr_129 | ExprNode | (ram, 0xa76878, 4) (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ab070 | 65 |
| expr_131 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ab070 | 66 |
| expr_133 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ab070 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ab070 | 68 |
| expr_137 | ExprNode | (ram, 0xd90ab5, 1) (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ab07c | 69 |
| expr_139 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000287, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x4ab07c | 70 |
| expr_141 | ExprNode | None (ram, 0x4ab0a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ab07c | 71 |
| expr_143 | ExprNode | (unique, 0x10000287, 1) (ram, 0xa76898, 1), (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | call | 0x4ab088 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000341, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ab088 | 73 |
| expr_147 | ExprNode | (ram, 0xa76884, 4) (ram, 0xa76884, 4), (const, 0x9f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ab088 | 74 |
| expr_149 | ExprNode | (ram, 0xa76888, 1) (ram, 0xa76888, 1), (const, 0x9f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ab088 | 75 |
| expr_151 | ExprNode | (ram, 0xa76890, 4) (ram, 0xa76890, 4), (const, 0x9f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ab088 | 76 |
| expr_153 | ExprNode | (ram, 0xa76898, 1) (ram, 0xa76898, 1), (const, 0x9f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ab088 | 77 |
| expr_155 | ExprNode | (ram, 0xa768a0, 4) (ram, 0xa768a0, 4), (const, 0x9f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ab088 | 78 |
| expr_157 | ExprNode | (ram, 0xa768a8, 1) (ram, 0xa768a8, 1), (const, 0x9f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ab088 | 79 |
| expr_159 | ExprNode | (ram, 0xa768b0, 4) (ram, 0xa768b0, 4), (const, 0x9f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ab088 | 80 |
| expr_161 | ExprNode | (ram, 0xa768b8, 1) (ram, 0xa768b8, 1), (const, 0x9f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ab088 | 81 |
| expr_163 | ExprNode | (ram, 0xa768c0, 4) (ram, 0xa768c0, 4), (const, 0x9f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ab088 | 82 |
| expr_165 | ExprNode | (ram, 0xa768c4, 4) (ram, 0xa768c4, 4), (const, 0x9f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ab088 | 83 |
| expr_167 | ExprNode | (ram, 0xa768c8, 4) (ram, 0xa768c8, 4), (const, 0x9f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ab088 | 84 |
| expr_169 | ExprNode | (ram, 0xa768d0, 1) (ram, 0xa768d0, 1), (const, 0x9f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ab088 | 85 |
| expr_171 | ExprNode | (ram, 0xa768d8, 4) (ram, 0xa768d8, 4), (const, 0x9f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ab088 | 86 |
| expr_173 | ExprNode | (ram, 0xa76878, 4) (ram, 0xa76878, 4), (const, 0x9f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ab088 | 87 |
| expr_175 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (const, 0x9f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ab088 | 88 |
| expr_177 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (const, 0x9f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ab088 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ab088 | 90 |
| expr_181 | ExprNode | (ram, 0xd90ab5, 1) (ram, 0xd90ab5, 1), (const, 0x9f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ab088 | 91 |
| expr_183 | ExprNode | (unique, 0x10000341, 8) (const, 0x0, 8), (const, 0xa76898, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ab08c | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4ab08c | 93 |
| expr_187 | ExprNode | None (ram, 0x4ab0a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ab0a0 | 94 |
| expr_189 | ExprNode | (ram, 0xa76892, 2) (ram, 0xa76890, 4), (const, 0x2, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ab0a0 | 95 |
| expr_191 | ExprNode | (ram, 0xa76890, 4) (ram, 0xa76892, 2), (ram, 0xa76890, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ab0a0 | 96 |
| expr_193 | ExprNode | (ram, 0xa76890, 2) (const, 0xffff, 2) | — | — |
| stmt_194 | StmtNode | call | 0x4ab0a4 | 97 |
| expr_195 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000349, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ab0a4 | 98 |
| expr_197 | ExprNode | (ram, 0xa76884, 4) (ram, 0xa76884, 4), (const, 0xb2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ab0a4 | 99 |
| expr_199 | ExprNode | (ram, 0xa76888, 1) (ram, 0xa76888, 1), (const, 0xb2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ab0a4 | 100 |
| expr_201 | ExprNode | (ram, 0xa76890, 4) (ram, 0xa76890, 4), (const, 0xb2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ab0a4 | 101 |
| expr_203 | ExprNode | (ram, 0xa76898, 1) (ram, 0xa76898, 1), (const, 0xb2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ab0a4 | 102 |
| expr_205 | ExprNode | (ram, 0xa768a0, 4) (ram, 0xa768a0, 4), (const, 0xb2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ab0a4 | 103 |
| expr_207 | ExprNode | (ram, 0xa768a8, 1) (ram, 0xa768a8, 1), (const, 0xb2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ab0a4 | 104 |
| expr_209 | ExprNode | (ram, 0xa768b0, 4) (ram, 0xa768b0, 4), (const, 0xb2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ab0a4 | 105 |
| expr_211 | ExprNode | (ram, 0xa768b8, 1) (ram, 0xa768b8, 1), (const, 0xb2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ab0a4 | 106 |
| expr_213 | ExprNode | (ram, 0xa768c0, 4) (ram, 0xa768c0, 4), (const, 0xb2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ab0a4 | 107 |
| expr_215 | ExprNode | (ram, 0xa768c4, 4) (ram, 0xa768c4, 4), (const, 0xb2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ab0a4 | 108 |
| expr_217 | ExprNode | (ram, 0xa768c8, 4) (ram, 0xa768c8, 4), (const, 0xb2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ab0a4 | 109 |
| expr_219 | ExprNode | (ram, 0xa768d0, 1) (ram, 0xa768d0, 1), (const, 0xb2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ab0a4 | 110 |
| expr_221 | ExprNode | (ram, 0xa768d8, 4) (ram, 0xa768d8, 4), (const, 0xb2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ab0a4 | 111 |
| expr_223 | ExprNode | (ram, 0xa76878, 4) (ram, 0xa76878, 4), (const, 0xb2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ab0a4 | 112 |
| expr_225 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (const, 0xb2, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ab0a4 | 113 |
| expr_227 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (const, 0xb2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ab0a4 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ab0a4 | 115 |
| expr_231 | ExprNode | (ram, 0xd90ab5, 1) (ram, 0xd90ab5, 1), (const, 0xb2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ab0a4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000349, 8) (const, 0x0, 8), (const, 0xa76898, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4ab0a8 | 117 |
| expr_235 | ExprNode | (ram, 0xa76884, 4) (ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ab0a8 | 118 |
| expr_237 | ExprNode | (ram, 0xa76888, 1) (ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4ab0a8 | 119 |
| expr_239 | ExprNode | (ram, 0xa76890, 4) (ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ab0a8 | 120 |
| expr_241 | ExprNode | (ram, 0xa76898, 1) (ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ab0a8 | 121 |
| expr_243 | ExprNode | (ram, 0xa768a0, 4) (ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ab0a8 | 122 |
| expr_245 | ExprNode | (ram, 0xa768a8, 1) (ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4ab0a8 | 123 |
| expr_247 | ExprNode | (ram, 0xa768b0, 4) (ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ab0a8 | 124 |
| expr_249 | ExprNode | (ram, 0xa768b8, 1) (ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ab0a8 | 125 |
| expr_251 | ExprNode | (ram, 0xa768c0, 4) (ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ab0a8 | 126 |
| expr_253 | ExprNode | (ram, 0xa768c4, 4) (ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4ab0a8 | 127 |
| expr_255 | ExprNode | (ram, 0xa768c8, 4) (ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4ab0a8 | 128 |
| expr_257 | ExprNode | (ram, 0xa768d0, 1) (ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4ab0a8 | 129 |
| expr_259 | ExprNode | (ram, 0xa768d8, 4) (ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4ab0a8 | 130 |
| expr_261 | ExprNode | (ram, 0xa76878, 4) (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4ab0a8 | 131 |
| expr_263 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4ab0a8 | 132 |
| expr_265 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4ab0a8 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4ab0a8 | 134 |
| expr_269 | ExprNode | (ram, 0xd90ab5, 1) (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ab0b4 | 135 |
| expr_271 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000288, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x4ab0b4 | 136 |
| expr_273 | ExprNode | None (ram, 0x4ab0e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ab0b4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000288, 1) (ram, 0xa768a8, 1), (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | call | 0x4ab0c0 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000359, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ab0c0 | 139 |
| expr_279 | ExprNode | (ram, 0xa76884, 4) (ram, 0xa76884, 4), (const, 0xcb, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4ab0c0 | 140 |
| expr_281 | ExprNode | (ram, 0xa76888, 1) (ram, 0xa76888, 1), (const, 0xcb, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4ab0c0 | 141 |
| expr_283 | ExprNode | (ram, 0xa76890, 4) (ram, 0xa76890, 4), (const, 0xcb, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ab0c0 | 142 |
| expr_285 | ExprNode | (ram, 0xa76898, 1) (ram, 0xa76898, 1), (const, 0xcb, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ab0c0 | 143 |
| expr_287 | ExprNode | (ram, 0xa768a0, 4) (ram, 0xa768a0, 4), (const, 0xcb, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4ab0c0 | 144 |
| expr_289 | ExprNode | (ram, 0xa768a8, 1) (ram, 0xa768a8, 1), (const, 0xcb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4ab0c0 | 145 |
| expr_291 | ExprNode | (ram, 0xa768b0, 4) (ram, 0xa768b0, 4), (const, 0xcb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4ab0c0 | 146 |
| expr_293 | ExprNode | (ram, 0xa768b8, 1) (ram, 0xa768b8, 1), (const, 0xcb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4ab0c0 | 147 |
| expr_295 | ExprNode | (ram, 0xa768c0, 4) (ram, 0xa768c0, 4), (const, 0xcb, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ab0c0 | 148 |
| expr_297 | ExprNode | (ram, 0xa768c4, 4) (ram, 0xa768c4, 4), (const, 0xcb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4ab0c0 | 149 |
| expr_299 | ExprNode | (ram, 0xa768c8, 4) (ram, 0xa768c8, 4), (const, 0xcb, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ab0c0 | 150 |
| expr_301 | ExprNode | (ram, 0xa768d0, 1) (ram, 0xa768d0, 1), (const, 0xcb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4ab0c0 | 151 |
| expr_303 | ExprNode | (ram, 0xa768d8, 4) (ram, 0xa768d8, 4), (const, 0xcb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4ab0c0 | 152 |
| expr_305 | ExprNode | (ram, 0xa76878, 4) (ram, 0xa76878, 4), (const, 0xcb, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4ab0c0 | 153 |
| expr_307 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (const, 0xcb, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4ab0c0 | 154 |
| expr_309 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (const, 0xcb, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4ab0c0 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcb, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4ab0c0 | 156 |
| expr_313 | ExprNode | (ram, 0xd90ab5, 1) (ram, 0xd90ab5, 1), (const, 0xcb, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4ab0c0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000359, 8) (const, 0x0, 8), (const, 0xa768a8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4ab0c4 | 158 |
| expr_317 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x4ab0c4 | 159 |
| expr_319 | ExprNode | None (ram, 0x4ab0e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4ab0d8 | 160 |
| expr_321 | ExprNode | (ram, 0xa768a2, 2) (ram, 0xa768a0, 4), (const, 0x2, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4ab0d8 | 161 |
| expr_323 | ExprNode | (ram, 0xa768a0, 4) (ram, 0xa768a2, 2), (ram, 0xa768a0, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x4ab0d8 | 162 |
| expr_325 | ExprNode | (ram, 0xa768a0, 2) (const, 0xffff, 2) | — | — |
| stmt_326 | StmtNode | call | 0x4ab0dc | 163 |
| expr_327 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x10000361, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4ab0dc | 164 |
| expr_329 | ExprNode | (ram, 0xa76884, 4) (ram, 0xa76884, 4), (const, 0xde, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4ab0dc | 165 |
| expr_331 | ExprNode | (ram, 0xa76888, 1) (ram, 0xa76888, 1), (const, 0xde, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4ab0dc | 166 |
| expr_333 | ExprNode | (ram, 0xa76890, 4) (ram, 0xa76890, 4), (const, 0xde, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4ab0dc | 167 |
| expr_335 | ExprNode | (ram, 0xa76898, 1) (ram, 0xa76898, 1), (const, 0xde, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4ab0dc | 168 |
| expr_337 | ExprNode | (ram, 0xa768a0, 4) (ram, 0xa768a0, 4), (const, 0xde, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4ab0dc | 169 |
| expr_339 | ExprNode | (ram, 0xa768a8, 1) (ram, 0xa768a8, 1), (const, 0xde, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4ab0dc | 170 |
| expr_341 | ExprNode | (ram, 0xa768b0, 4) (ram, 0xa768b0, 4), (const, 0xde, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4ab0dc | 171 |
| expr_343 | ExprNode | (ram, 0xa768b8, 1) (ram, 0xa768b8, 1), (const, 0xde, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4ab0dc | 172 |
| expr_345 | ExprNode | (ram, 0xa768c0, 4) (ram, 0xa768c0, 4), (const, 0xde, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4ab0dc | 173 |
| expr_347 | ExprNode | (ram, 0xa768c4, 4) (ram, 0xa768c4, 4), (const, 0xde, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ab0dc | 174 |
| expr_349 | ExprNode | (ram, 0xa768c8, 4) (ram, 0xa768c8, 4), (const, 0xde, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4ab0dc | 175 |
| expr_351 | ExprNode | (ram, 0xa768d0, 1) (ram, 0xa768d0, 1), (const, 0xde, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ab0dc | 176 |
| expr_353 | ExprNode | (ram, 0xa768d8, 4) (ram, 0xa768d8, 4), (const, 0xde, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4ab0dc | 177 |
| expr_355 | ExprNode | (ram, 0xa76878, 4) (ram, 0xa76878, 4), (const, 0xde, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4ab0dc | 178 |
| expr_357 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (const, 0xde, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4ab0dc | 179 |
| expr_359 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (const, 0xde, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4ab0dc | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4ab0dc | 181 |
| expr_363 | ExprNode | (ram, 0xd90ab5, 1) (ram, 0xd90ab5, 1), (const, 0xde, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4ab0dc | 182 |
| expr_365 | ExprNode | (unique, 0x10000361, 8) (const, 0x0, 8), (const, 0xa768a8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4ab0e0 | 183 |
| expr_367 | ExprNode | (ram, 0xa76884, 4) (ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4ab0e0 | 184 |
| expr_369 | ExprNode | (ram, 0xa76888, 1) (ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ab0e0 | 185 |
| expr_371 | ExprNode | (ram, 0xa76890, 4) (ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4ab0e0 | 186 |
| expr_373 | ExprNode | (ram, 0xa76898, 1) (ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x4ab0e0 | 187 |
| expr_375 | ExprNode | (ram, 0xa768a0, 4) (ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4ab0e0 | 188 |
| expr_377 | ExprNode | (ram, 0xa768a8, 1) (ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4ab0e0 | 189 |
| expr_379 | ExprNode | (ram, 0xa768b0, 4) (ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4ab0e0 | 190 |
| expr_381 | ExprNode | (ram, 0xa768b8, 1) (ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x4ab0e0 | 191 |
| expr_383 | ExprNode | (ram, 0xa768c0, 4) (ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4ab0e0 | 192 |
| expr_385 | ExprNode | (ram, 0xa768c4, 4) (ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4ab0e0 | 193 |
| expr_387 | ExprNode | (ram, 0xa768c8, 4) (ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4ab0e0 | 194 |
| expr_389 | ExprNode | (ram, 0xa768d0, 1) (ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x4ab0e0 | 195 |
| expr_391 | ExprNode | (ram, 0xa768d8, 4) (ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4ab0e0 | 196 |
| expr_393 | ExprNode | (ram, 0xa76878, 4) (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4ab0e0 | 197 |
| expr_395 | ExprNode | (ram, 0xa7687c, 4) (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4ab0e0 | 198 |
| expr_397 | ExprNode | (ram, 0xa76880, 1) (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x4ab0e0 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4ab0e0 | 200 |
| expr_401 | ExprNode | (ram, 0xd90ab5, 1) (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x4ab0ec | 201 |
| expr_403 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000289, 1), (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | branch | 0x4ab0ec | 202 |
| expr_405 | ExprNode | None (ram, 0x4ab118, 1), (unique, 0x30c00, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x4ab0ec | 203 |
| expr_407 | ExprNode | (unique, 0x10000289, 1) (ram, 0xa768b8, 1), (const, 0x1, 1) | — | — |
| stmt_408 | StmtNode | call | 0x4ab0f8 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x10000371, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4aafcc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4aafcc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4aafcc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4ab044 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000286, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000286, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4ab044 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ab070, 1) |  | (ram, 0x4ab070, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x4ab044 | (unique, 0x10000286, 1) = int_and((ram, 0xa76888, 1), (const, 0x1, 1)) | (unique, 0x10000286, 1) | (ram, 0xa76888, 1), (const, 0x1, 1) | inferred |
| 6 | 0x4ab050 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000329, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000329, 8) | inferred |
| 7 | 0x4ab050 | (ram, 0xa76884, 4) = indirect((ram, 0xa76884, 4), (const, 0x73, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (const, 0x73, 4) | inferred |
| 8 | 0x4ab050 | (ram, 0xa76888, 1) = indirect((ram, 0xa76888, 1), (const, 0x73, 4)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (const, 0x73, 4) | inferred |
| 9 | 0x4ab050 | (ram, 0xa76890, 4) = indirect((ram, 0xa76890, 4), (const, 0x73, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (const, 0x73, 4) | inferred |
| 10 | 0x4ab050 | (ram, 0xa76898, 1) = indirect((ram, 0xa76898, 1), (const, 0x73, 4)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (const, 0x73, 4) | inferred |
| 11 | 0x4ab050 | (ram, 0xa768a0, 4) = indirect((ram, 0xa768a0, 4), (const, 0x73, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (const, 0x73, 4) | inferred |
| 12 | 0x4ab050 | (ram, 0xa768a8, 1) = indirect((ram, 0xa768a8, 1), (const, 0x73, 4)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (const, 0x73, 4) | inferred |
| 13 | 0x4ab050 | (ram, 0xa768b0, 4) = indirect((ram, 0xa768b0, 4), (const, 0x73, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (const, 0x73, 4) | inferred |
| 14 | 0x4ab050 | (ram, 0xa768b8, 1) = indirect((ram, 0xa768b8, 1), (const, 0x73, 4)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (const, 0x73, 4) | inferred |
| 15 | 0x4ab050 | (ram, 0xa768c0, 4) = indirect((ram, 0xa768c0, 4), (const, 0x73, 4)) | (ram, 0xa768c0, 4) | (ram, 0xa768c0, 4), (const, 0x73, 4) | inferred |
| 16 | 0x4ab050 | (ram, 0xa768c4, 4) = indirect((ram, 0xa768c4, 4), (const, 0x73, 4)) | (ram, 0xa768c4, 4) | (ram, 0xa768c4, 4), (const, 0x73, 4) | inferred |
| 17 | 0x4ab050 | (ram, 0xa768c8, 4) = indirect((ram, 0xa768c8, 4), (const, 0x73, 4)) | (ram, 0xa768c8, 4) | (ram, 0xa768c8, 4), (const, 0x73, 4) | inferred |
| 18 | 0x4ab050 | (ram, 0xa768d0, 1) = indirect((ram, 0xa768d0, 1), (const, 0x73, 4)) | (ram, 0xa768d0, 1) | (ram, 0xa768d0, 1), (const, 0x73, 4) | inferred |
| 19 | 0x4ab050 | (ram, 0xa768d8, 4) = indirect((ram, 0xa768d8, 4), (const, 0x73, 4)) | (ram, 0xa768d8, 4) | (ram, 0xa768d8, 4), (const, 0x73, 4) | inferred |
| 20 | 0x4ab050 | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x73, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x73, 4) | inferred |
| 21 | 0x4ab050 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x73, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x73, 4) | inferred |
| 22 | 0x4ab050 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x73, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x73, 4) | inferred |
| 23 | 0x4ab050 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 24 | 0x4ab050 | (ram, 0xd90ab5, 1) = indirect((ram, 0xd90ab5, 1), (const, 0x73, 4)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (const, 0x73, 4) | inferred |
| 25 | 0x4ab050 | (unique, 0x10000329, 8) = ptrsub((const, 0x0, 8), (const, 0xa76888, 8)) | (unique, 0x10000329, 8) | (const, 0x0, 8), (const, 0xa76888, 8) | inferred |
| 26 | 0x4ab054 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x4ab054 | if ((unique, 0x31500, 1)) goto (ram, 0x4ab070, 1) |  | (ram, 0x4ab070, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x4ab068 | (ram, 0xa76886, 2) = subpiece((ram, 0xa76884, 4), (const, 0x2, 8)) | (ram, 0xa76886, 2) | (ram, 0xa76884, 4), (const, 0x2, 8) | inferred |
| 29 | 0x4ab068 | (ram, 0xa76884, 4) = piece((ram, 0xa76886, 2), (ram, 0xa76884, 2)) | (ram, 0xa76884, 4) | (ram, 0xa76886, 2), (ram, 0xa76884, 2) | inferred |
| 30 | 0x4ab068 | (ram, 0xa76884, 2) = copy((const, 0xffff, 2)) | (ram, 0xa76884, 2) | (const, 0xffff, 2) | inferred |
| 31 | 0x4ab06c | (ram, 0x32b5b0, 8)((unique, 0x10000331, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000331, 8) | inferred |
| 32 | 0x4ab06c | (ram, 0xa76884, 4) = indirect((ram, 0xa76884, 4), (const, 0x86, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (const, 0x86, 4) | inferred |
| 33 | 0x4ab06c | (ram, 0xa76888, 1) = indirect((ram, 0xa76888, 1), (const, 0x86, 4)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (const, 0x86, 4) | inferred |
| 34 | 0x4ab06c | (ram, 0xa76890, 4) = indirect((ram, 0xa76890, 4), (const, 0x86, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (const, 0x86, 4) | inferred |
| 35 | 0x4ab06c | (ram, 0xa76898, 1) = indirect((ram, 0xa76898, 1), (const, 0x86, 4)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (const, 0x86, 4) | inferred |
| 36 | 0x4ab06c | (ram, 0xa768a0, 4) = indirect((ram, 0xa768a0, 4), (const, 0x86, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (const, 0x86, 4) | inferred |
| 37 | 0x4ab06c | (ram, 0xa768a8, 1) = indirect((ram, 0xa768a8, 1), (const, 0x86, 4)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (const, 0x86, 4) | inferred |
| 38 | 0x4ab06c | (ram, 0xa768b0, 4) = indirect((ram, 0xa768b0, 4), (const, 0x86, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (const, 0x86, 4) | inferred |
| 39 | 0x4ab06c | (ram, 0xa768b8, 1) = indirect((ram, 0xa768b8, 1), (const, 0x86, 4)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (const, 0x86, 4) | inferred |
| 40 | 0x4ab06c | (ram, 0xa768c0, 4) = indirect((ram, 0xa768c0, 4), (const, 0x86, 4)) | (ram, 0xa768c0, 4) | (ram, 0xa768c0, 4), (const, 0x86, 4) | inferred |
| 41 | 0x4ab06c | (ram, 0xa768c4, 4) = indirect((ram, 0xa768c4, 4), (const, 0x86, 4)) | (ram, 0xa768c4, 4) | (ram, 0xa768c4, 4), (const, 0x86, 4) | inferred |
| 42 | 0x4ab06c | (ram, 0xa768c8, 4) = indirect((ram, 0xa768c8, 4), (const, 0x86, 4)) | (ram, 0xa768c8, 4) | (ram, 0xa768c8, 4), (const, 0x86, 4) | inferred |
| 43 | 0x4ab06c | (ram, 0xa768d0, 1) = indirect((ram, 0xa768d0, 1), (const, 0x86, 4)) | (ram, 0xa768d0, 1) | (ram, 0xa768d0, 1), (const, 0x86, 4) | inferred |
| 44 | 0x4ab06c | (ram, 0xa768d8, 4) = indirect((ram, 0xa768d8, 4), (const, 0x86, 4)) | (ram, 0xa768d8, 4) | (ram, 0xa768d8, 4), (const, 0x86, 4) | inferred |
| 45 | 0x4ab06c | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x86, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x86, 4) | inferred |
| 46 | 0x4ab06c | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x86, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x86, 4) | inferred |
| 47 | 0x4ab06c | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x86, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x86, 4) | inferred |
| 48 | 0x4ab06c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 49 | 0x4ab06c | (ram, 0xd90ab5, 1) = indirect((ram, 0xd90ab5, 1), (const, 0x86, 4)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (const, 0x86, 4) | inferred |
| 50 | 0x4ab06c | (unique, 0x10000331, 8) = ptrsub((const, 0x0, 8), (const, 0xa76888, 8)) | (unique, 0x10000331, 8) | (const, 0x0, 8), (const, 0xa76888, 8) | inferred |
| 51 | 0x4ab070 | (ram, 0xa76884, 4) = phi((ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4) | inferred |
| 52 | 0x4ab070 | (ram, 0xa76888, 1) = phi((ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1) | inferred |
| 53 | 0x4ab070 | (ram, 0xa76890, 4) = phi((ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4) | inferred |
| 54 | 0x4ab070 | (ram, 0xa76898, 1) = phi((ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1) | inferred |
| 55 | 0x4ab070 | (ram, 0xa768a0, 4) = phi((ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4) | inferred |
| 56 | 0x4ab070 | (ram, 0xa768a8, 1) = phi((ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1) | inferred |
| 57 | 0x4ab070 | (ram, 0xa768b0, 4) = phi((ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4) | inferred |
| 58 | 0x4ab070 | (ram, 0xa768b8, 1) = phi((ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1) | inferred |
| 59 | 0x4ab070 | (ram, 0xa768c0, 4) = phi((ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4)) | (ram, 0xa768c0, 4) | (ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4) | inferred |
| 60 | 0x4ab070 | (ram, 0xa768c4, 4) = phi((ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4)) | (ram, 0xa768c4, 4) | (ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4) | inferred |
| 61 | 0x4ab070 | (ram, 0xa768c8, 4) = phi((ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4)) | (ram, 0xa768c8, 4) | (ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4) | inferred |
| 62 | 0x4ab070 | (ram, 0xa768d0, 1) = phi((ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1)) | (ram, 0xa768d0, 1) | (ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1) | inferred |
| 63 | 0x4ab070 | (ram, 0xa768d8, 4) = phi((ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4)) | (ram, 0xa768d8, 4) | (ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4) | inferred |
| 64 | 0x4ab070 | (ram, 0xa76878, 4) = phi((ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4) | inferred |
| 65 | 0x4ab070 | (ram, 0xa7687c, 4) = phi((ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4) | inferred |
| 66 | 0x4ab070 | (ram, 0xa76880, 1) = phi((ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1) | inferred |
| 67 | 0x4ab070 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 68 | 0x4ab070 | (ram, 0xd90ab5, 1) = phi((ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1) | inferred |
| 69 | 0x4ab07c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000287, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000287, 1), (const, 0x0, 1) | inferred |
| 70 | 0x4ab07c | if ((unique, 0x30c00, 1)) goto (ram, 0x4ab0a8, 1) |  | (ram, 0x4ab0a8, 1), (unique, 0x30c00, 1) | inferred |
| 71 | 0x4ab07c | (unique, 0x10000287, 1) = int_and((ram, 0xa76898, 1), (const, 0x1, 1)) | (unique, 0x10000287, 1) | (ram, 0xa76898, 1), (const, 0x1, 1) | inferred |
| 72 | 0x4ab088 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000341, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000341, 8) | inferred |
| 73 | 0x4ab088 | (ram, 0xa76884, 4) = indirect((ram, 0xa76884, 4), (const, 0x9f, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (const, 0x9f, 4) | inferred |
| 74 | 0x4ab088 | (ram, 0xa76888, 1) = indirect((ram, 0xa76888, 1), (const, 0x9f, 4)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (const, 0x9f, 4) | inferred |
| 75 | 0x4ab088 | (ram, 0xa76890, 4) = indirect((ram, 0xa76890, 4), (const, 0x9f, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (const, 0x9f, 4) | inferred |
| 76 | 0x4ab088 | (ram, 0xa76898, 1) = indirect((ram, 0xa76898, 1), (const, 0x9f, 4)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (const, 0x9f, 4) | inferred |
| 77 | 0x4ab088 | (ram, 0xa768a0, 4) = indirect((ram, 0xa768a0, 4), (const, 0x9f, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (const, 0x9f, 4) | inferred |
| 78 | 0x4ab088 | (ram, 0xa768a8, 1) = indirect((ram, 0xa768a8, 1), (const, 0x9f, 4)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (const, 0x9f, 4) | inferred |
| 79 | 0x4ab088 | (ram, 0xa768b0, 4) = indirect((ram, 0xa768b0, 4), (const, 0x9f, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (const, 0x9f, 4) | inferred |
| 80 | 0x4ab088 | (ram, 0xa768b8, 1) = indirect((ram, 0xa768b8, 1), (const, 0x9f, 4)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (const, 0x9f, 4) | inferred |
| 81 | 0x4ab088 | (ram, 0xa768c0, 4) = indirect((ram, 0xa768c0, 4), (const, 0x9f, 4)) | (ram, 0xa768c0, 4) | (ram, 0xa768c0, 4), (const, 0x9f, 4) | inferred |
| 82 | 0x4ab088 | (ram, 0xa768c4, 4) = indirect((ram, 0xa768c4, 4), (const, 0x9f, 4)) | (ram, 0xa768c4, 4) | (ram, 0xa768c4, 4), (const, 0x9f, 4) | inferred |
| 83 | 0x4ab088 | (ram, 0xa768c8, 4) = indirect((ram, 0xa768c8, 4), (const, 0x9f, 4)) | (ram, 0xa768c8, 4) | (ram, 0xa768c8, 4), (const, 0x9f, 4) | inferred |
| 84 | 0x4ab088 | (ram, 0xa768d0, 1) = indirect((ram, 0xa768d0, 1), (const, 0x9f, 4)) | (ram, 0xa768d0, 1) | (ram, 0xa768d0, 1), (const, 0x9f, 4) | inferred |
| 85 | 0x4ab088 | (ram, 0xa768d8, 4) = indirect((ram, 0xa768d8, 4), (const, 0x9f, 4)) | (ram, 0xa768d8, 4) | (ram, 0xa768d8, 4), (const, 0x9f, 4) | inferred |
| 86 | 0x4ab088 | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x9f, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x9f, 4) | inferred |
| 87 | 0x4ab088 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x9f, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x9f, 4) | inferred |
| 88 | 0x4ab088 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x9f, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x9f, 4) | inferred |
| 89 | 0x4ab088 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 90 | 0x4ab088 | (ram, 0xd90ab5, 1) = indirect((ram, 0xd90ab5, 1), (const, 0x9f, 4)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (const, 0x9f, 4) | inferred |
| 91 | 0x4ab088 | (unique, 0x10000341, 8) = ptrsub((const, 0x0, 8), (const, 0xa76898, 8)) | (unique, 0x10000341, 8) | (const, 0x0, 8), (const, 0xa76898, 8) | inferred |
| 92 | 0x4ab08c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 93 | 0x4ab08c | if ((unique, 0x31500, 1)) goto (ram, 0x4ab0a8, 1) |  | (ram, 0x4ab0a8, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x4ab0a0 | (ram, 0xa76892, 2) = subpiece((ram, 0xa76890, 4), (const, 0x2, 8)) | (ram, 0xa76892, 2) | (ram, 0xa76890, 4), (const, 0x2, 8) | inferred |
| 95 | 0x4ab0a0 | (ram, 0xa76890, 4) = piece((ram, 0xa76892, 2), (ram, 0xa76890, 2)) | (ram, 0xa76890, 4) | (ram, 0xa76892, 2), (ram, 0xa76890, 2) | inferred |
| 96 | 0x4ab0a0 | (ram, 0xa76890, 2) = copy((const, 0xffff, 2)) | (ram, 0xa76890, 2) | (const, 0xffff, 2) | inferred |
| 97 | 0x4ab0a4 | (ram, 0x32b5b0, 8)((unique, 0x10000349, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000349, 8) | inferred |
| 98 | 0x4ab0a4 | (ram, 0xa76884, 4) = indirect((ram, 0xa76884, 4), (const, 0xb2, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (const, 0xb2, 4) | inferred |
| 99 | 0x4ab0a4 | (ram, 0xa76888, 1) = indirect((ram, 0xa76888, 1), (const, 0xb2, 4)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (const, 0xb2, 4) | inferred |
| 100 | 0x4ab0a4 | (ram, 0xa76890, 4) = indirect((ram, 0xa76890, 4), (const, 0xb2, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (const, 0xb2, 4) | inferred |
| 101 | 0x4ab0a4 | (ram, 0xa76898, 1) = indirect((ram, 0xa76898, 1), (const, 0xb2, 4)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (const, 0xb2, 4) | inferred |
| 102 | 0x4ab0a4 | (ram, 0xa768a0, 4) = indirect((ram, 0xa768a0, 4), (const, 0xb2, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (const, 0xb2, 4) | inferred |
| 103 | 0x4ab0a4 | (ram, 0xa768a8, 1) = indirect((ram, 0xa768a8, 1), (const, 0xb2, 4)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (const, 0xb2, 4) | inferred |
| 104 | 0x4ab0a4 | (ram, 0xa768b0, 4) = indirect((ram, 0xa768b0, 4), (const, 0xb2, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (const, 0xb2, 4) | inferred |
| 105 | 0x4ab0a4 | (ram, 0xa768b8, 1) = indirect((ram, 0xa768b8, 1), (const, 0xb2, 4)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (const, 0xb2, 4) | inferred |
| 106 | 0x4ab0a4 | (ram, 0xa768c0, 4) = indirect((ram, 0xa768c0, 4), (const, 0xb2, 4)) | (ram, 0xa768c0, 4) | (ram, 0xa768c0, 4), (const, 0xb2, 4) | inferred |
| 107 | 0x4ab0a4 | (ram, 0xa768c4, 4) = indirect((ram, 0xa768c4, 4), (const, 0xb2, 4)) | (ram, 0xa768c4, 4) | (ram, 0xa768c4, 4), (const, 0xb2, 4) | inferred |
| 108 | 0x4ab0a4 | (ram, 0xa768c8, 4) = indirect((ram, 0xa768c8, 4), (const, 0xb2, 4)) | (ram, 0xa768c8, 4) | (ram, 0xa768c8, 4), (const, 0xb2, 4) | inferred |
| 109 | 0x4ab0a4 | (ram, 0xa768d0, 1) = indirect((ram, 0xa768d0, 1), (const, 0xb2, 4)) | (ram, 0xa768d0, 1) | (ram, 0xa768d0, 1), (const, 0xb2, 4) | inferred |
| 110 | 0x4ab0a4 | (ram, 0xa768d8, 4) = indirect((ram, 0xa768d8, 4), (const, 0xb2, 4)) | (ram, 0xa768d8, 4) | (ram, 0xa768d8, 4), (const, 0xb2, 4) | inferred |
| 111 | 0x4ab0a4 | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0xb2, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0xb2, 4) | inferred |
| 112 | 0x4ab0a4 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0xb2, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0xb2, 4) | inferred |
| 113 | 0x4ab0a4 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0xb2, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0xb2, 4) | inferred |
| 114 | 0x4ab0a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb2, 4) | inferred |
| 115 | 0x4ab0a4 | (ram, 0xd90ab5, 1) = indirect((ram, 0xd90ab5, 1), (const, 0xb2, 4)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (const, 0xb2, 4) | inferred |
| 116 | 0x4ab0a4 | (unique, 0x10000349, 8) = ptrsub((const, 0x0, 8), (const, 0xa76898, 8)) | (unique, 0x10000349, 8) | (const, 0x0, 8), (const, 0xa76898, 8) | inferred |
| 117 | 0x4ab0a8 | (ram, 0xa76884, 4) = phi((ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4) | inferred |
| 118 | 0x4ab0a8 | (ram, 0xa76888, 1) = phi((ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1) | inferred |
| 119 | 0x4ab0a8 | (ram, 0xa76890, 4) = phi((ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4) | inferred |
| 120 | 0x4ab0a8 | (ram, 0xa76898, 1) = phi((ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1) | inferred |
| 121 | 0x4ab0a8 | (ram, 0xa768a0, 4) = phi((ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4) | inferred |
| 122 | 0x4ab0a8 | (ram, 0xa768a8, 1) = phi((ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1) | inferred |
| 123 | 0x4ab0a8 | (ram, 0xa768b0, 4) = phi((ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4) | inferred |
| 124 | 0x4ab0a8 | (ram, 0xa768b8, 1) = phi((ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1) | inferred |
| 125 | 0x4ab0a8 | (ram, 0xa768c0, 4) = phi((ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4)) | (ram, 0xa768c0, 4) | (ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4) | inferred |
| 126 | 0x4ab0a8 | (ram, 0xa768c4, 4) = phi((ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4)) | (ram, 0xa768c4, 4) | (ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4) | inferred |
| 127 | 0x4ab0a8 | (ram, 0xa768c8, 4) = phi((ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4)) | (ram, 0xa768c8, 4) | (ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4) | inferred |
| 128 | 0x4ab0a8 | (ram, 0xa768d0, 1) = phi((ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1)) | (ram, 0xa768d0, 1) | (ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1) | inferred |
| 129 | 0x4ab0a8 | (ram, 0xa768d8, 4) = phi((ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4)) | (ram, 0xa768d8, 4) | (ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4) | inferred |
| 130 | 0x4ab0a8 | (ram, 0xa76878, 4) = phi((ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4) | inferred |
| 131 | 0x4ab0a8 | (ram, 0xa7687c, 4) = phi((ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4) | inferred |
| 132 | 0x4ab0a8 | (ram, 0xa76880, 1) = phi((ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1) | inferred |
| 133 | 0x4ab0a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 134 | 0x4ab0a8 | (ram, 0xd90ab5, 1) = phi((ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1) | inferred |
| 135 | 0x4ab0b4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000288, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000288, 1), (const, 0x0, 1) | inferred |
| 136 | 0x4ab0b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ab0e0, 1) |  | (ram, 0x4ab0e0, 1), (unique, 0x30c00, 1) | inferred |
| 137 | 0x4ab0b4 | (unique, 0x10000288, 1) = int_and((ram, 0xa768a8, 1), (const, 0x1, 1)) | (unique, 0x10000288, 1) | (ram, 0xa768a8, 1), (const, 0x1, 1) | inferred |
| 138 | 0x4ab0c0 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000359, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000359, 8) | inferred |
| 139 | 0x4ab0c0 | (ram, 0xa76884, 4) = indirect((ram, 0xa76884, 4), (const, 0xcb, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (const, 0xcb, 4) | inferred |
| 140 | 0x4ab0c0 | (ram, 0xa76888, 1) = indirect((ram, 0xa76888, 1), (const, 0xcb, 4)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (const, 0xcb, 4) | inferred |
| 141 | 0x4ab0c0 | (ram, 0xa76890, 4) = indirect((ram, 0xa76890, 4), (const, 0xcb, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (const, 0xcb, 4) | inferred |
| 142 | 0x4ab0c0 | (ram, 0xa76898, 1) = indirect((ram, 0xa76898, 1), (const, 0xcb, 4)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (const, 0xcb, 4) | inferred |
| 143 | 0x4ab0c0 | (ram, 0xa768a0, 4) = indirect((ram, 0xa768a0, 4), (const, 0xcb, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (const, 0xcb, 4) | inferred |
| 144 | 0x4ab0c0 | (ram, 0xa768a8, 1) = indirect((ram, 0xa768a8, 1), (const, 0xcb, 4)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (const, 0xcb, 4) | inferred |
| 145 | 0x4ab0c0 | (ram, 0xa768b0, 4) = indirect((ram, 0xa768b0, 4), (const, 0xcb, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (const, 0xcb, 4) | inferred |
| 146 | 0x4ab0c0 | (ram, 0xa768b8, 1) = indirect((ram, 0xa768b8, 1), (const, 0xcb, 4)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (const, 0xcb, 4) | inferred |
| 147 | 0x4ab0c0 | (ram, 0xa768c0, 4) = indirect((ram, 0xa768c0, 4), (const, 0xcb, 4)) | (ram, 0xa768c0, 4) | (ram, 0xa768c0, 4), (const, 0xcb, 4) | inferred |
| 148 | 0x4ab0c0 | (ram, 0xa768c4, 4) = indirect((ram, 0xa768c4, 4), (const, 0xcb, 4)) | (ram, 0xa768c4, 4) | (ram, 0xa768c4, 4), (const, 0xcb, 4) | inferred |
| 149 | 0x4ab0c0 | (ram, 0xa768c8, 4) = indirect((ram, 0xa768c8, 4), (const, 0xcb, 4)) | (ram, 0xa768c8, 4) | (ram, 0xa768c8, 4), (const, 0xcb, 4) | inferred |
| 150 | 0x4ab0c0 | (ram, 0xa768d0, 1) = indirect((ram, 0xa768d0, 1), (const, 0xcb, 4)) | (ram, 0xa768d0, 1) | (ram, 0xa768d0, 1), (const, 0xcb, 4) | inferred |
| 151 | 0x4ab0c0 | (ram, 0xa768d8, 4) = indirect((ram, 0xa768d8, 4), (const, 0xcb, 4)) | (ram, 0xa768d8, 4) | (ram, 0xa768d8, 4), (const, 0xcb, 4) | inferred |
| 152 | 0x4ab0c0 | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0xcb, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0xcb, 4) | inferred |
| 153 | 0x4ab0c0 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0xcb, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0xcb, 4) | inferred |
| 154 | 0x4ab0c0 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0xcb, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0xcb, 4) | inferred |
| 155 | 0x4ab0c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcb, 4) | inferred |
| 156 | 0x4ab0c0 | (ram, 0xd90ab5, 1) = indirect((ram, 0xd90ab5, 1), (const, 0xcb, 4)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (const, 0xcb, 4) | inferred |
| 157 | 0x4ab0c0 | (unique, 0x10000359, 8) = ptrsub((const, 0x0, 8), (const, 0xa768a8, 8)) | (unique, 0x10000359, 8) | (const, 0x0, 8), (const, 0xa768a8, 8) | inferred |
| 158 | 0x4ab0c4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 159 | 0x4ab0c4 | if ((unique, 0x31500, 1)) goto (ram, 0x4ab0e0, 1) |  | (ram, 0x4ab0e0, 1), (unique, 0x31500, 1) | inferred |
| 160 | 0x4ab0d8 | (ram, 0xa768a2, 2) = subpiece((ram, 0xa768a0, 4), (const, 0x2, 8)) | (ram, 0xa768a2, 2) | (ram, 0xa768a0, 4), (const, 0x2, 8) | inferred |
| 161 | 0x4ab0d8 | (ram, 0xa768a0, 4) = piece((ram, 0xa768a2, 2), (ram, 0xa768a0, 2)) | (ram, 0xa768a0, 4) | (ram, 0xa768a2, 2), (ram, 0xa768a0, 2) | inferred |
| 162 | 0x4ab0d8 | (ram, 0xa768a0, 2) = copy((const, 0xffff, 2)) | (ram, 0xa768a0, 2) | (const, 0xffff, 2) | inferred |
| 163 | 0x4ab0dc | (ram, 0x32b5b0, 8)((unique, 0x10000361, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000361, 8) | inferred |
| 164 | 0x4ab0dc | (ram, 0xa76884, 4) = indirect((ram, 0xa76884, 4), (const, 0xde, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (const, 0xde, 4) | inferred |
| 165 | 0x4ab0dc | (ram, 0xa76888, 1) = indirect((ram, 0xa76888, 1), (const, 0xde, 4)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (const, 0xde, 4) | inferred |
| 166 | 0x4ab0dc | (ram, 0xa76890, 4) = indirect((ram, 0xa76890, 4), (const, 0xde, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (const, 0xde, 4) | inferred |
| 167 | 0x4ab0dc | (ram, 0xa76898, 1) = indirect((ram, 0xa76898, 1), (const, 0xde, 4)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (const, 0xde, 4) | inferred |
| 168 | 0x4ab0dc | (ram, 0xa768a0, 4) = indirect((ram, 0xa768a0, 4), (const, 0xde, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (const, 0xde, 4) | inferred |
| 169 | 0x4ab0dc | (ram, 0xa768a8, 1) = indirect((ram, 0xa768a8, 1), (const, 0xde, 4)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (const, 0xde, 4) | inferred |
| 170 | 0x4ab0dc | (ram, 0xa768b0, 4) = indirect((ram, 0xa768b0, 4), (const, 0xde, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (const, 0xde, 4) | inferred |
| 171 | 0x4ab0dc | (ram, 0xa768b8, 1) = indirect((ram, 0xa768b8, 1), (const, 0xde, 4)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (const, 0xde, 4) | inferred |
| 172 | 0x4ab0dc | (ram, 0xa768c0, 4) = indirect((ram, 0xa768c0, 4), (const, 0xde, 4)) | (ram, 0xa768c0, 4) | (ram, 0xa768c0, 4), (const, 0xde, 4) | inferred |
| 173 | 0x4ab0dc | (ram, 0xa768c4, 4) = indirect((ram, 0xa768c4, 4), (const, 0xde, 4)) | (ram, 0xa768c4, 4) | (ram, 0xa768c4, 4), (const, 0xde, 4) | inferred |
| 174 | 0x4ab0dc | (ram, 0xa768c8, 4) = indirect((ram, 0xa768c8, 4), (const, 0xde, 4)) | (ram, 0xa768c8, 4) | (ram, 0xa768c8, 4), (const, 0xde, 4) | inferred |
| 175 | 0x4ab0dc | (ram, 0xa768d0, 1) = indirect((ram, 0xa768d0, 1), (const, 0xde, 4)) | (ram, 0xa768d0, 1) | (ram, 0xa768d0, 1), (const, 0xde, 4) | inferred |
| 176 | 0x4ab0dc | (ram, 0xa768d8, 4) = indirect((ram, 0xa768d8, 4), (const, 0xde, 4)) | (ram, 0xa768d8, 4) | (ram, 0xa768d8, 4), (const, 0xde, 4) | inferred |
| 177 | 0x4ab0dc | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0xde, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0xde, 4) | inferred |
| 178 | 0x4ab0dc | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0xde, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0xde, 4) | inferred |
| 179 | 0x4ab0dc | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0xde, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0xde, 4) | inferred |
| 180 | 0x4ab0dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 181 | 0x4ab0dc | (ram, 0xd90ab5, 1) = indirect((ram, 0xd90ab5, 1), (const, 0xde, 4)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (const, 0xde, 4) | inferred |
| 182 | 0x4ab0dc | (unique, 0x10000361, 8) = ptrsub((const, 0x0, 8), (const, 0xa768a8, 8)) | (unique, 0x10000361, 8) | (const, 0x0, 8), (const, 0xa768a8, 8) | inferred |
| 183 | 0x4ab0e0 | (ram, 0xa76884, 4) = phi((ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4) | inferred |
| 184 | 0x4ab0e0 | (ram, 0xa76888, 1) = phi((ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1) | inferred |
| 185 | 0x4ab0e0 | (ram, 0xa76890, 4) = phi((ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4) | inferred |
| 186 | 0x4ab0e0 | (ram, 0xa76898, 1) = phi((ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1) | inferred |
| 187 | 0x4ab0e0 | (ram, 0xa768a0, 4) = phi((ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4) | inferred |
| 188 | 0x4ab0e0 | (ram, 0xa768a8, 1) = phi((ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1) | inferred |
| 189 | 0x4ab0e0 | (ram, 0xa768b0, 4) = phi((ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4) | inferred |
| 190 | 0x4ab0e0 | (ram, 0xa768b8, 1) = phi((ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1) | inferred |
| 191 | 0x4ab0e0 | (ram, 0xa768c0, 4) = phi((ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4)) | (ram, 0xa768c0, 4) | (ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4) | inferred |
| 192 | 0x4ab0e0 | (ram, 0xa768c4, 4) = phi((ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4)) | (ram, 0xa768c4, 4) | (ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4) | inferred |
| 193 | 0x4ab0e0 | (ram, 0xa768c8, 4) = phi((ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4)) | (ram, 0xa768c8, 4) | (ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4) | inferred |
| 194 | 0x4ab0e0 | (ram, 0xa768d0, 1) = phi((ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1)) | (ram, 0xa768d0, 1) | (ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1) | inferred |
| 195 | 0x4ab0e0 | (ram, 0xa768d8, 4) = phi((ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4)) | (ram, 0xa768d8, 4) | (ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4) | inferred |
| 196 | 0x4ab0e0 | (ram, 0xa76878, 4) = phi((ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4) | inferred |
| 197 | 0x4ab0e0 | (ram, 0xa7687c, 4) = phi((ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4) | inferred |
| 198 | 0x4ab0e0 | (ram, 0xa76880, 1) = phi((ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1) | inferred |
| 199 | 0x4ab0e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 200 | 0x4ab0e0 | (ram, 0xd90ab5, 1) = phi((ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1) | inferred |
| 201 | 0x4ab0ec | (unique, 0x30c00, 1) = int_equal((unique, 0x10000289, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000289, 1), (const, 0x0, 1) | inferred |
| 202 | 0x4ab0ec | if ((unique, 0x30c00, 1)) goto (ram, 0x4ab118, 1) |  | (ram, 0x4ab118, 1), (unique, 0x30c00, 1) | inferred |
| 203 | 0x4ab0ec | (unique, 0x10000289, 1) = int_and((ram, 0xa768b8, 1), (const, 0x1, 1)) | (unique, 0x10000289, 1) | (ram, 0xa768b8, 1), (const, 0x1, 1) | inferred |
| 204 | 0x4ab0f8 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000371, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000371, 8) | inferred |
| 205 | 0x4ab0f8 | (ram, 0xa76884, 4) = indirect((ram, 0xa76884, 4), (const, 0xf7, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (const, 0xf7, 4) | inferred |
| 206 | 0x4ab0f8 | (ram, 0xa76888, 1) = indirect((ram, 0xa76888, 1), (const, 0xf7, 4)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (const, 0xf7, 4) | inferred |
| 207 | 0x4ab0f8 | (ram, 0xa76890, 4) = indirect((ram, 0xa76890, 4), (const, 0xf7, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (const, 0xf7, 4) | inferred |
| 208 | 0x4ab0f8 | (ram, 0xa76898, 1) = indirect((ram, 0xa76898, 1), (const, 0xf7, 4)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (const, 0xf7, 4) | inferred |
| 209 | 0x4ab0f8 | (ram, 0xa768a0, 4) = indirect((ram, 0xa768a0, 4), (const, 0xf7, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (const, 0xf7, 4) | inferred |
| 210 | 0x4ab0f8 | (ram, 0xa768a8, 1) = indirect((ram, 0xa768a8, 1), (const, 0xf7, 4)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (const, 0xf7, 4) | inferred |
| 211 | 0x4ab0f8 | (ram, 0xa768b0, 4) = indirect((ram, 0xa768b0, 4), (const, 0xf7, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (const, 0xf7, 4) | inferred |
| 212 | 0x4ab0f8 | (ram, 0xa768b8, 1) = indirect((ram, 0xa768b8, 1), (const, 0xf7, 4)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (const, 0xf7, 4) | inferred |
| 213 | 0x4ab0f8 | (ram, 0xa768c0, 4) = indirect((ram, 0xa768c0, 4), (const, 0xf7, 4)) | (ram, 0xa768c0, 4) | (ram, 0xa768c0, 4), (const, 0xf7, 4) | inferred |
| 214 | 0x4ab0f8 | (ram, 0xa768c4, 4) = indirect((ram, 0xa768c4, 4), (const, 0xf7, 4)) | (ram, 0xa768c4, 4) | (ram, 0xa768c4, 4), (const, 0xf7, 4) | inferred |
| 215 | 0x4ab0f8 | (ram, 0xa768c8, 4) = indirect((ram, 0xa768c8, 4), (const, 0xf7, 4)) | (ram, 0xa768c8, 4) | (ram, 0xa768c8, 4), (const, 0xf7, 4) | inferred |
| 216 | 0x4ab0f8 | (ram, 0xa768d0, 1) = indirect((ram, 0xa768d0, 1), (const, 0xf7, 4)) | (ram, 0xa768d0, 1) | (ram, 0xa768d0, 1), (const, 0xf7, 4) | inferred |
| 217 | 0x4ab0f8 | (ram, 0xa768d8, 4) = indirect((ram, 0xa768d8, 4), (const, 0xf7, 4)) | (ram, 0xa768d8, 4) | (ram, 0xa768d8, 4), (const, 0xf7, 4) | inferred |
| 218 | 0x4ab0f8 | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0xf7, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0xf7, 4) | inferred |
| 219 | 0x4ab0f8 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0xf7, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0xf7, 4) | inferred |
| 220 | 0x4ab0f8 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0xf7, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0xf7, 4) | inferred |
| 221 | 0x4ab0f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf7, 4) | inferred |
| 222 | 0x4ab0f8 | (ram, 0xd90ab5, 1) = indirect((ram, 0xd90ab5, 1), (const, 0xf7, 4)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (const, 0xf7, 4) | inferred |
| 223 | 0x4ab0f8 | (unique, 0x10000371, 8) = ptrsub((const, 0x0, 8), (const, 0xa768b8, 8)) | (unique, 0x10000371, 8) | (const, 0x0, 8), (const, 0xa768b8, 8) | inferred |
| 224 | 0x4ab0fc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 225 | 0x4ab0fc | if ((unique, 0x31500, 1)) goto (ram, 0x4ab118, 1) |  | (ram, 0x4ab118, 1), (unique, 0x31500, 1) | inferred |
| 226 | 0x4ab110 | (ram, 0xa768b2, 2) = subpiece((ram, 0xa768b0, 4), (const, 0x2, 8)) | (ram, 0xa768b2, 2) | (ram, 0xa768b0, 4), (const, 0x2, 8) | inferred |
| 227 | 0x4ab110 | (ram, 0xa768b0, 4) = piece((ram, 0xa768b2, 2), (ram, 0xa768b0, 2)) | (ram, 0xa768b0, 4) | (ram, 0xa768b2, 2), (ram, 0xa768b0, 2) | inferred |
| 228 | 0x4ab110 | (ram, 0xa768b0, 2) = copy((const, 0xffff, 2)) | (ram, 0xa768b0, 2) | (const, 0xffff, 2) | inferred |
| 229 | 0x4ab114 | (ram, 0x32b5b0, 8)((unique, 0x10000379, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000379, 8) | inferred |
| 230 | 0x4ab114 | (ram, 0xa76884, 4) = indirect((ram, 0xa76884, 4), (const, 0x10a, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (const, 0x10a, 4) | inferred |
| 231 | 0x4ab114 | (ram, 0xa76888, 1) = indirect((ram, 0xa76888, 1), (const, 0x10a, 4)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (const, 0x10a, 4) | inferred |
| 232 | 0x4ab114 | (ram, 0xa76890, 4) = indirect((ram, 0xa76890, 4), (const, 0x10a, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (const, 0x10a, 4) | inferred |
| 233 | 0x4ab114 | (ram, 0xa76898, 1) = indirect((ram, 0xa76898, 1), (const, 0x10a, 4)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (const, 0x10a, 4) | inferred |
| 234 | 0x4ab114 | (ram, 0xa768a0, 4) = indirect((ram, 0xa768a0, 4), (const, 0x10a, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (const, 0x10a, 4) | inferred |
| 235 | 0x4ab114 | (ram, 0xa768a8, 1) = indirect((ram, 0xa768a8, 1), (const, 0x10a, 4)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (const, 0x10a, 4) | inferred |
| 236 | 0x4ab114 | (ram, 0xa768b0, 4) = indirect((ram, 0xa768b0, 4), (const, 0x10a, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (const, 0x10a, 4) | inferred |
| 237 | 0x4ab114 | (ram, 0xa768b8, 1) = indirect((ram, 0xa768b8, 1), (const, 0x10a, 4)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (const, 0x10a, 4) | inferred |
| 238 | 0x4ab114 | (ram, 0xa768c0, 4) = indirect((ram, 0xa768c0, 4), (const, 0x10a, 4)) | (ram, 0xa768c0, 4) | (ram, 0xa768c0, 4), (const, 0x10a, 4) | inferred |
| 239 | 0x4ab114 | (ram, 0xa768c4, 4) = indirect((ram, 0xa768c4, 4), (const, 0x10a, 4)) | (ram, 0xa768c4, 4) | (ram, 0xa768c4, 4), (const, 0x10a, 4) | inferred |
| 240 | 0x4ab114 | (ram, 0xa768c8, 4) = indirect((ram, 0xa768c8, 4), (const, 0x10a, 4)) | (ram, 0xa768c8, 4) | (ram, 0xa768c8, 4), (const, 0x10a, 4) | inferred |
| 241 | 0x4ab114 | (ram, 0xa768d0, 1) = indirect((ram, 0xa768d0, 1), (const, 0x10a, 4)) | (ram, 0xa768d0, 1) | (ram, 0xa768d0, 1), (const, 0x10a, 4) | inferred |
| 242 | 0x4ab114 | (ram, 0xa768d8, 4) = indirect((ram, 0xa768d8, 4), (const, 0x10a, 4)) | (ram, 0xa768d8, 4) | (ram, 0xa768d8, 4), (const, 0x10a, 4) | inferred |
| 243 | 0x4ab114 | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x10a, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x10a, 4) | inferred |
| 244 | 0x4ab114 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x10a, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x10a, 4) | inferred |
| 245 | 0x4ab114 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x10a, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x10a, 4) | inferred |
| 246 | 0x4ab114 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 247 | 0x4ab114 | (ram, 0xd90ab5, 1) = indirect((ram, 0xd90ab5, 1), (const, 0x10a, 4)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (const, 0x10a, 4) | inferred |
| 248 | 0x4ab114 | (unique, 0x10000379, 8) = ptrsub((const, 0x0, 8), (const, 0xa768b8, 8)) | (unique, 0x10000379, 8) | (const, 0x0, 8), (const, 0xa768b8, 8) | inferred |
| 249 | 0x4ab118 | (ram, 0xa76884, 4) = phi((ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4) | inferred |
| 250 | 0x4ab118 | (ram, 0xa76888, 1) = phi((ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1) | inferred |
| 251 | 0x4ab118 | (ram, 0xa76890, 4) = phi((ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4) | inferred |
| 252 | 0x4ab118 | (ram, 0xa76898, 1) = phi((ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1) | inferred |
| 253 | 0x4ab118 | (ram, 0xa768a0, 4) = phi((ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4) | inferred |
| 254 | 0x4ab118 | (ram, 0xa768a8, 1) = phi((ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1) | inferred |
| 255 | 0x4ab118 | (ram, 0xa768b0, 4) = phi((ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4) | inferred |
| 256 | 0x4ab118 | (ram, 0xa768b8, 1) = phi((ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1) | inferred |
| 257 | 0x4ab118 | (ram, 0xa768c0, 4) = phi((ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4)) | (ram, 0xa768c0, 4) | (ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4) | inferred |
| 258 | 0x4ab118 | (ram, 0xa768c4, 4) = phi((ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4)) | (ram, 0xa768c4, 4) | (ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4) | inferred |
| 259 | 0x4ab118 | (ram, 0xa768c8, 4) = phi((ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4)) | (ram, 0xa768c8, 4) | (ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4) | inferred |
| 260 | 0x4ab118 | (ram, 0xa768d0, 1) = phi((ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1)) | (ram, 0xa768d0, 1) | (ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1) | inferred |
| 261 | 0x4ab118 | (ram, 0xa768d8, 4) = phi((ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4)) | (ram, 0xa768d8, 4) | (ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4) | inferred |
| 262 | 0x4ab118 | (ram, 0xa76878, 4) = phi((ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4) | inferred |
| 263 | 0x4ab118 | (ram, 0xa7687c, 4) = phi((ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4) | inferred |
| 264 | 0x4ab118 | (ram, 0xa76880, 1) = phi((ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1) | inferred |
| 265 | 0x4ab118 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 266 | 0x4ab118 | (ram, 0xd90ab5, 1) = phi((ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1) | inferred |
| 267 | 0x4ab124 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000028a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000028a, 1), (const, 0x0, 1) | inferred |
| 268 | 0x4ab124 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ab144, 1) |  | (ram, 0x4ab144, 1), (unique, 0x30c00, 1) | inferred |
| 269 | 0x4ab124 | (unique, 0x1000028a, 1) = int_and((ram, 0xa768d0, 1), (const, 0x1, 1)) | (unique, 0x1000028a, 1) | (ram, 0xa768d0, 1), (const, 0x1, 1) | inferred |
| 270 | 0x4ab130 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x10000381, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x10000381, 8) | inferred |
| 271 | 0x4ab130 | (ram, 0xa76884, 4) = indirect((ram, 0xa76884, 4), (const, 0x123, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (const, 0x123, 4) | inferred |
| 272 | 0x4ab130 | (ram, 0xa76888, 1) = indirect((ram, 0xa76888, 1), (const, 0x123, 4)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (const, 0x123, 4) | inferred |
| 273 | 0x4ab130 | (ram, 0xa76890, 4) = indirect((ram, 0xa76890, 4), (const, 0x123, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (const, 0x123, 4) | inferred |
| 274 | 0x4ab130 | (ram, 0xa76898, 1) = indirect((ram, 0xa76898, 1), (const, 0x123, 4)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (const, 0x123, 4) | inferred |
| 275 | 0x4ab130 | (ram, 0xa768a0, 4) = indirect((ram, 0xa768a0, 4), (const, 0x123, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (const, 0x123, 4) | inferred |
| 276 | 0x4ab130 | (ram, 0xa768a8, 1) = indirect((ram, 0xa768a8, 1), (const, 0x123, 4)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (const, 0x123, 4) | inferred |
| 277 | 0x4ab130 | (ram, 0xa768b0, 4) = indirect((ram, 0xa768b0, 4), (const, 0x123, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (const, 0x123, 4) | inferred |
| 278 | 0x4ab130 | (ram, 0xa768b8, 1) = indirect((ram, 0xa768b8, 1), (const, 0x123, 4)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (const, 0x123, 4) | inferred |
| 279 | 0x4ab130 | (ram, 0xa768c0, 4) = indirect((ram, 0xa768c0, 4), (const, 0x123, 4)) | (ram, 0xa768c0, 4) | (ram, 0xa768c0, 4), (const, 0x123, 4) | inferred |
| 280 | 0x4ab130 | (ram, 0xa768c4, 4) = indirect((ram, 0xa768c4, 4), (const, 0x123, 4)) | (ram, 0xa768c4, 4) | (ram, 0xa768c4, 4), (const, 0x123, 4) | inferred |
| 281 | 0x4ab130 | (ram, 0xa768c8, 4) = indirect((ram, 0xa768c8, 4), (const, 0x123, 4)) | (ram, 0xa768c8, 4) | (ram, 0xa768c8, 4), (const, 0x123, 4) | inferred |
| 282 | 0x4ab130 | (ram, 0xa768d0, 1) = indirect((ram, 0xa768d0, 1), (const, 0x123, 4)) | (ram, 0xa768d0, 1) | (ram, 0xa768d0, 1), (const, 0x123, 4) | inferred |
| 283 | 0x4ab130 | (ram, 0xa768d8, 4) = indirect((ram, 0xa768d8, 4), (const, 0x123, 4)) | (ram, 0xa768d8, 4) | (ram, 0xa768d8, 4), (const, 0x123, 4) | inferred |
| 284 | 0x4ab130 | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x123, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x123, 4) | inferred |
| 285 | 0x4ab130 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x123, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x123, 4) | inferred |
| 286 | 0x4ab130 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x123, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x123, 4) | inferred |
| 287 | 0x4ab130 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x123, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x123, 4) | inferred |
| 288 | 0x4ab130 | (ram, 0xd90ab5, 1) = indirect((ram, 0xd90ab5, 1), (const, 0x123, 4)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (const, 0x123, 4) | inferred |
| 289 | 0x4ab130 | (unique, 0x10000381, 8) = ptrsub((const, 0x0, 8), (const, 0xa768d0, 8)) | (unique, 0x10000381, 8) | (const, 0x0, 8), (const, 0xa768d0, 8) | inferred |
| 290 | 0x4ab134 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 291 | 0x4ab134 | if ((unique, 0x31500, 1)) goto (ram, 0x4ab144, 1) |  | (ram, 0x4ab144, 1), (unique, 0x31500, 1) | inferred |
| 292 | 0x4ab140 | (ram, 0x32b5b0, 8)((unique, 0x10000389, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x10000389, 8) | inferred |
| 293 | 0x4ab140 | (ram, 0xa76884, 4) = indirect((ram, 0xa76884, 4), (const, 0x12f, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (const, 0x12f, 4) | inferred |
| 294 | 0x4ab140 | (ram, 0xa76888, 1) = indirect((ram, 0xa76888, 1), (const, 0x12f, 4)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (const, 0x12f, 4) | inferred |
| 295 | 0x4ab140 | (ram, 0xa76890, 4) = indirect((ram, 0xa76890, 4), (const, 0x12f, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (const, 0x12f, 4) | inferred |
| 296 | 0x4ab140 | (ram, 0xa76898, 1) = indirect((ram, 0xa76898, 1), (const, 0x12f, 4)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (const, 0x12f, 4) | inferred |
| 297 | 0x4ab140 | (ram, 0xa768a0, 4) = indirect((ram, 0xa768a0, 4), (const, 0x12f, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (const, 0x12f, 4) | inferred |
| 298 | 0x4ab140 | (ram, 0xa768a8, 1) = indirect((ram, 0xa768a8, 1), (const, 0x12f, 4)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (const, 0x12f, 4) | inferred |
| 299 | 0x4ab140 | (ram, 0xa768b0, 4) = indirect((ram, 0xa768b0, 4), (const, 0x12f, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (const, 0x12f, 4) | inferred |
| 300 | 0x4ab140 | (ram, 0xa768b8, 1) = indirect((ram, 0xa768b8, 1), (const, 0x12f, 4)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (const, 0x12f, 4) | inferred |
| 301 | 0x4ab140 | (ram, 0xa768c0, 4) = indirect((ram, 0xa768c0, 4), (const, 0x12f, 4)) | (ram, 0xa768c0, 4) | (ram, 0xa768c0, 4), (const, 0x12f, 4) | inferred |
| 302 | 0x4ab140 | (ram, 0xa768c4, 4) = indirect((ram, 0xa768c4, 4), (const, 0x12f, 4)) | (ram, 0xa768c4, 4) | (ram, 0xa768c4, 4), (const, 0x12f, 4) | inferred |
| 303 | 0x4ab140 | (ram, 0xa768c8, 4) = indirect((ram, 0xa768c8, 4), (const, 0x12f, 4)) | (ram, 0xa768c8, 4) | (ram, 0xa768c8, 4), (const, 0x12f, 4) | inferred |
| 304 | 0x4ab140 | (ram, 0xa768d0, 1) = indirect((ram, 0xa768d0, 1), (const, 0x12f, 4)) | (ram, 0xa768d0, 1) | (ram, 0xa768d0, 1), (const, 0x12f, 4) | inferred |
| 305 | 0x4ab140 | (ram, 0xa768d8, 4) = indirect((ram, 0xa768d8, 4), (const, 0x12f, 4)) | (ram, 0xa768d8, 4) | (ram, 0xa768d8, 4), (const, 0x12f, 4) | inferred |
| 306 | 0x4ab140 | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x12f, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x12f, 4) | inferred |
| 307 | 0x4ab140 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x12f, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x12f, 4) | inferred |
| 308 | 0x4ab140 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x12f, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x12f, 4) | inferred |
| 309 | 0x4ab140 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12f, 4) | inferred |
| 310 | 0x4ab140 | (ram, 0xd90ab5, 1) = indirect((ram, 0xd90ab5, 1), (const, 0x12f, 4)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (const, 0x12f, 4) | inferred |
| 311 | 0x4ab140 | (unique, 0x10000389, 8) = ptrsub((const, 0x0, 8), (const, 0xa768d0, 8)) | (unique, 0x10000389, 8) | (const, 0x0, 8), (const, 0xa768d0, 8) | inferred |
| 312 | 0x4ab144 | (ram, 0xa76884, 4) = phi((ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4) | inferred |
| 313 | 0x4ab144 | (ram, 0xa76888, 1) = phi((ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1) | inferred |
| 314 | 0x4ab144 | (ram, 0xa76890, 4) = phi((ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4) | inferred |
| 315 | 0x4ab144 | (ram, 0xa76898, 1) = phi((ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1) | inferred |
| 316 | 0x4ab144 | (ram, 0xa768a0, 4) = phi((ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4) | inferred |
| 317 | 0x4ab144 | (ram, 0xa768a8, 1) = phi((ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1) | inferred |
| 318 | 0x4ab144 | (ram, 0xa768b0, 4) = phi((ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4) | inferred |
| 319 | 0x4ab144 | (ram, 0xa768b8, 1) = phi((ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1) | inferred |
| 320 | 0x4ab144 | (ram, 0xa768c0, 4) = phi((ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4)) | (ram, 0xa768c0, 4) | (ram, 0xa768c0, 4), (ram, 0xa768c0, 4), (ram, 0xa768c0, 4) | inferred |
| 321 | 0x4ab144 | (ram, 0xa768c4, 4) = phi((ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4)) | (ram, 0xa768c4, 4) | (ram, 0xa768c4, 4), (ram, 0xa768c4, 4), (ram, 0xa768c4, 4) | inferred |
| 322 | 0x4ab144 | (ram, 0xa768c8, 4) = phi((ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4)) | (ram, 0xa768c8, 4) | (ram, 0xa768c8, 4), (ram, 0xa768c8, 4), (ram, 0xa768c8, 4) | inferred |
| 323 | 0x4ab144 | (ram, 0xa768d0, 1) = phi((ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1)) | (ram, 0xa768d0, 1) | (ram, 0xa768d0, 1), (ram, 0xa768d0, 1), (ram, 0xa768d0, 1) | inferred |
| 324 | 0x4ab144 | (ram, 0xa768d8, 4) = phi((ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4)) | (ram, 0xa768d8, 4) | (ram, 0xa768d8, 4), (ram, 0xa768d8, 4), (ram, 0xa768d8, 4) | inferred |
| 325 | 0x4ab144 | (ram, 0xa76878, 4) = phi((ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (ram, 0xa76878, 4), (ram, 0xa76878, 4) | inferred |
| 326 | 0x4ab144 | (ram, 0xa7687c, 4) = phi((ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (ram, 0xa7687c, 4), (ram, 0xa7687c, 4) | inferred |
| 327 | 0x4ab144 | (ram, 0xa76880, 1) = phi((ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (ram, 0xa76880, 1), (ram, 0xa76880, 1) | inferred |
| 328 | 0x4ab144 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 329 | 0x4ab144 | (ram, 0xd90ab5, 1) = phi((ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1), (ram, 0xd90ab5, 1) | inferred |
| 330 | 0x4ab150 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (ram, 0xa768c4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xa768c4, 4) | inferred |
| 331 | 0x4ab154 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xa768c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xa768c0, 4) | inferred |
| 332 | 0x4ab158 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 333 | 0x4ab15c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x4ab15c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 335 | 0x4ab160 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 336 | 0x4ab16c | (unique, 0x2800, 1) = float_less((const, 0x41200000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 337 | 0x4ab16c | if ((unique, 0x2800, 1)) goto (ram, 0x4ab18c, 1) |  | (ram, 0x4ab18c, 1), (unique, 0x2800, 1) | inferred |
| 338 | 0x4ab188 | (unique, 0x2000, 1) = int_less((ram, 0xa768d8, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (ram, 0xa768d8, 4), (ram, 0xcdc558, 4) | inferred |
| 339 | 0x4ab188 | if ((unique, 0x2000, 1)) goto (ram, 0x4ab2f8, 1) |  | (ram, 0x4ab2f8, 1), (unique, 0x2000, 1) | inferred |
| 340 | 0x4ab188 | (unique, 0x10000b2e, 4) = copy((ram, 0xa768c0, 4)) | (unique, 0x10000b2e, 4) | (ram, 0xa768c0, 4) | inferred |
| 341 | 0x4ab188 | (unique, 0x10000b46, 4) = copy((ram, 0xa768c4, 4)) | (unique, 0x10000b46, 4) | (ram, 0xa768c4, 4) | inferred |
| 342 | 0x4ab188 | (unique, 0x10000b5e, 4) = copy((ram, 0xa768c8, 4)) | (unique, 0x10000b5e, 4) | (ram, 0xa768c8, 4) | inferred |
| 343 | 0x4ab1bc | (ram, 0x320570, 8)((unique, 0x10000391, 8), (VARIABLE, 0x0, 12), (unique, 0x10000321, 8), (unique, 0x10000339, 8), (const, 0x1, 1)) |  | (ram, 0x320570, 8), (unique, 0x10000391, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 344 | 0x4ab1bc | (ram, 0xa76884, 4) = indirect((ram, 0xa76884, 4), (const, 0x1a5, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (const, 0x1a5, 4) | inferred |
| 345 | 0x4ab1bc | (ram, 0xa76888, 1) = indirect((ram, 0xa76888, 1), (const, 0x1a5, 4)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (const, 0x1a5, 4) | inferred |
| 346 | 0x4ab1bc | (ram, 0xa76890, 4) = indirect((ram, 0xa76890, 4), (const, 0x1a5, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (const, 0x1a5, 4) | inferred |
| 347 | 0x4ab1bc | (ram, 0xa76898, 1) = indirect((ram, 0xa76898, 1), (const, 0x1a5, 4)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (const, 0x1a5, 4) | inferred |
| 348 | 0x4ab1bc | (ram, 0xa768a0, 4) = indirect((ram, 0xa768a0, 4), (const, 0x1a5, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (const, 0x1a5, 4) | inferred |
| 349 | 0x4ab1bc | (ram, 0xa768a8, 1) = indirect((ram, 0xa768a8, 1), (const, 0x1a5, 4)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (const, 0x1a5, 4) | inferred |
| 350 | 0x4ab1bc | (ram, 0xa768b0, 4) = indirect((ram, 0xa768b0, 4), (const, 0x1a5, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (const, 0x1a5, 4) | inferred |
| 351 | 0x4ab1bc | (ram, 0xa768b8, 1) = indirect((ram, 0xa768b8, 1), (const, 0x1a5, 4)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (const, 0x1a5, 4) | inferred |
| 352 | 0x4ab1bc | (ram, 0xa768c0, 4) = indirect((ram, 0xa768c0, 4), (const, 0x1a5, 4)) | (ram, 0xa768c0, 4) | (ram, 0xa768c0, 4), (const, 0x1a5, 4) | inferred |
| 353 | 0x4ab1bc | (ram, 0xa768c4, 4) = indirect((ram, 0xa768c4, 4), (const, 0x1a5, 4)) | (ram, 0xa768c4, 4) | (ram, 0xa768c4, 4), (const, 0x1a5, 4) | inferred |
| 354 | 0x4ab1bc | (ram, 0xa768c8, 4) = indirect((ram, 0xa768c8, 4), (const, 0x1a5, 4)) | (ram, 0xa768c8, 4) | (ram, 0xa768c8, 4), (const, 0x1a5, 4) | inferred |
| 355 | 0x4ab1bc | (ram, 0xa768d0, 1) = indirect((ram, 0xa768d0, 1), (const, 0x1a5, 4)) | (ram, 0xa768d0, 1) | (ram, 0xa768d0, 1), (const, 0x1a5, 4) | inferred |
| 356 | 0x4ab1bc | (ram, 0xa768d8, 4) = indirect((ram, 0xa768d8, 4), (const, 0x1a5, 4)) | (ram, 0xa768d8, 4) | (ram, 0xa768d8, 4), (const, 0x1a5, 4) | inferred |
| 357 | 0x4ab1bc | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x1a5, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x1a5, 4) | inferred |
| 358 | 0x4ab1bc | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x1a5, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x1a5, 4) | inferred |
| 359 | 0x4ab1bc | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x1a5, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x1a5, 4) | inferred |
| 360 | 0x4ab1bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a5, 4) | inferred |
| 361 | 0x4ab1bc | (ram, 0xd90ab5, 1) = indirect((ram, 0xd90ab5, 1), (const, 0x1a5, 4)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (const, 0x1a5, 4) | inferred |
| 362 | 0x4ab1bc | (unique, 0x10000321, 8) = ptrsub((const, 0x0, 8), (const, 0xa76884, 8)) | (unique, 0x10000321, 8) | (const, 0x0, 8), (const, 0xa76884, 8) | inferred |
| 363 | 0x4ab1bc | (unique, 0x10000339, 8) = ptrsub((const, 0x0, 8), (const, 0xa76890, 8)) | (unique, 0x10000339, 8) | (const, 0x0, 8), (const, 0xa76890, 8) | inferred |
| 364 | 0x4ab1bc | (unique, 0x10000391, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000391, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 365 | 0x4ab1e4 | (ram, 0x320570, 8)((unique, 0x10000399, 8), (VARIABLE, 0x0, 12), (unique, 0x10000351, 8), (unique, 0x10000369, 8), (const, 0x0, 1)) |  | (ram, 0x320570, 8), (unique, 0x10000399, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 366 | 0x4ab1e4 | (ram, 0xa76884, 4) = indirect((ram, 0xa76884, 4), (const, 0x1c3, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (const, 0x1c3, 4) | inferred |
| 367 | 0x4ab1e4 | (ram, 0xa76888, 1) = indirect((ram, 0xa76888, 1), (const, 0x1c3, 4)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (const, 0x1c3, 4) | inferred |
| 368 | 0x4ab1e4 | (ram, 0xa76890, 4) = indirect((ram, 0xa76890, 4), (const, 0x1c3, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (const, 0x1c3, 4) | inferred |
| 369 | 0x4ab1e4 | (ram, 0xa76898, 1) = indirect((ram, 0xa76898, 1), (const, 0x1c3, 4)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (const, 0x1c3, 4) | inferred |
| 370 | 0x4ab1e4 | (ram, 0xa768a0, 4) = indirect((ram, 0xa768a0, 4), (const, 0x1c3, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (const, 0x1c3, 4) | inferred |
| 371 | 0x4ab1e4 | (ram, 0xa768a8, 1) = indirect((ram, 0xa768a8, 1), (const, 0x1c3, 4)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (const, 0x1c3, 4) | inferred |
| 372 | 0x4ab1e4 | (ram, 0xa768b0, 4) = indirect((ram, 0xa768b0, 4), (const, 0x1c3, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (const, 0x1c3, 4) | inferred |
| 373 | 0x4ab1e4 | (ram, 0xa768b8, 1) = indirect((ram, 0xa768b8, 1), (const, 0x1c3, 4)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (const, 0x1c3, 4) | inferred |
| 374 | 0x4ab1e4 | (ram, 0xa768c0, 4) = indirect((ram, 0xa768c0, 4), (const, 0x1c3, 4)) | (ram, 0xa768c0, 4) | (ram, 0xa768c0, 4), (const, 0x1c3, 4) | inferred |
| 375 | 0x4ab1e4 | (ram, 0xa768c4, 4) = indirect((ram, 0xa768c4, 4), (const, 0x1c3, 4)) | (ram, 0xa768c4, 4) | (ram, 0xa768c4, 4), (const, 0x1c3, 4) | inferred |
| 376 | 0x4ab1e4 | (ram, 0xa768c8, 4) = indirect((ram, 0xa768c8, 4), (const, 0x1c3, 4)) | (ram, 0xa768c8, 4) | (ram, 0xa768c8, 4), (const, 0x1c3, 4) | inferred |
| 377 | 0x4ab1e4 | (ram, 0xa768d0, 1) = indirect((ram, 0xa768d0, 1), (const, 0x1c3, 4)) | (ram, 0xa768d0, 1) | (ram, 0xa768d0, 1), (const, 0x1c3, 4) | inferred |
| 378 | 0x4ab1e4 | (ram, 0xa768d8, 4) = indirect((ram, 0xa768d8, 4), (const, 0x1c3, 4)) | (ram, 0xa768d8, 4) | (ram, 0xa768d8, 4), (const, 0x1c3, 4) | inferred |
| 379 | 0x4ab1e4 | (ram, 0xa76878, 4) = indirect((ram, 0xa76878, 4), (const, 0x1c3, 4)) | (ram, 0xa76878, 4) | (ram, 0xa76878, 4), (const, 0x1c3, 4) | inferred |
| 380 | 0x4ab1e4 | (ram, 0xa7687c, 4) = indirect((ram, 0xa7687c, 4), (const, 0x1c3, 4)) | (ram, 0xa7687c, 4) | (ram, 0xa7687c, 4), (const, 0x1c3, 4) | inferred |
| 381 | 0x4ab1e4 | (ram, 0xa76880, 1) = indirect((ram, 0xa76880, 1), (const, 0x1c3, 4)) | (ram, 0xa76880, 1) | (ram, 0xa76880, 1), (const, 0x1c3, 4) | inferred |
| 382 | 0x4ab1e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c3, 4) | inferred |
| 383 | 0x4ab1e4 | (ram, 0xd90ab5, 1) = indirect((ram, 0xd90ab5, 1), (const, 0x1c3, 4)) | (ram, 0xd90ab5, 1) | (ram, 0xd90ab5, 1), (const, 0x1c3, 4) | inferred |
| 384 | 0x4ab1e4 | (unique, 0x10000351, 8) = ptrsub((const, 0x0, 8), (const, 0xa768a0, 8)) | (unique, 0x10000351, 8) | (const, 0x0, 8), (const, 0xa768a0, 8) | inferred |
| 385 | 0x4ab1e4 | (unique, 0x10000369, 8) = ptrsub((const, 0x0, 8), (const, 0xa768b0, 8)) | (unique, 0x10000369, 8) | (const, 0x0, 8), (const, 0xa768b0, 8) | inferred |
| 386 | 0x4ab1e4 | (unique, 0x10000399, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000399, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 387 | 0x4ab1f8 | (ram, 0xa76884, 2) = subpiece((ram, 0xa76884, 4), (const, 0x0, 8)) | (ram, 0xa76884, 2) | (ram, 0xa76884, 4), (const, 0x0, 8) | inferred |
| 388 | 0x4ab208 | (register, 0x108, 1) = int_notequal((ram, 0xa76884, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xa76884, 2), (const, 0xffff, 2) | inferred |
| 389 | 0x4ab20c | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x1388, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x1388, 4) | exact |
| 390 | 0x4ab214 | if ((register, 0x108, 1)) goto (ram, 0x4ab2f8, 1) |  | (ram, 0x4ab2f8, 1), (register, 0x108, 1) | inferred |
| 391 | 0x4ab214 | (unique, 0x10000b32, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000b32, 4) | (register, 0x5000, 4) | inferred |
| 392 | 0x4ab214 | (unique, 0x10000b4a, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000b4a, 4) | (register, 0x5020, 4) | inferred |
| 393 | 0x4ab214 | (unique, 0x10000b62, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000b62, 4) | (register, 0x5040, 4) | inferred |
| 394 | 0x4ab220 | (unique, 0xa900, 8) = int_zext((ram, 0xa76884, 2)) | (unique, 0xa900, 8) | (ram, 0xa76884, 2) | inferred |
| 395 | 0x4ab224 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 396 | 0x4ab224 | (unique, 0x100003b1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100003b1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 397 | 0x4ab224 | (unique, 0x10000601, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x1008, 8)) | (unique, 0x10000601, 8) | (unique, 0x100003b1, 8), (const, 0x1008, 8) | inferred |
| 398 | 0x4ab224 | (unique, 0xc200, 8) = ptradd((unique, 0x10000601, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000601, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 399 | 0x4ab228 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 400 | 0x4ab228 | if ((unique, 0x31600, 1)) goto (ram, 0x4ab2f8, 1) |  | (ram, 0x4ab2f8, 1), (unique, 0x31600, 1) | inferred |
| 401 | 0x4ab22c | (unique, 0x100001d2, 4) = int_right((unique, 0x10000b7a, 4), (const, 0x10, 8)) | (unique, 0x100001d2, 4) | (unique, 0x10000b7a, 4), (const, 0x10, 8) | inferred |
| 402 | 0x4ab22c | (register, 0x4048, 8) = int_zext((unique, 0x100001d2, 4)) | (register, 0x4048, 8) | (unique, 0x100001d2, 4) | inferred |
| 403 | 0x4ab22c | (register, 0x4048, 8) = int_zext((unique, 0x100001d2, 4)) | (register, 0x4048, 8) | (unique, 0x100001d2, 4) | inferred |
| 404 | 0x4ab22c | (register, 0x4048, 8) = int_zext((unique, 0x100001d2, 4)) | (register, 0x4048, 8) | (unique, 0x100001d2, 4) | inferred |
| 405 | 0x4ab22c | (unique, 0x10000b7a, 4) = cast((ram, 0xa76884, 4)) | (unique, 0x10000b7a, 4) | (ram, 0xa76884, 4) | inferred |
| 406 | 0x4ab238 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000084a, 8) | exact |
| 407 | 0x4ab238 | (register, 0x4058, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 8) | (unique, 0x4a500, 2) | inferred |
| 408 | 0x4ab238 | (unique, 0x1000083a, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x1000083a, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 409 | 0x4ab238 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000083a, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000083a, 8), (const, 0x1a, 8) | inferred |
| 410 | 0x4ab238 | (unique, 0x1000084a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000084a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 411 | 0x4ab23c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 412 | 0x4ab23c | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 413 | 0x4ab23c | (unique, 0x10000852, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000852, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 414 | 0x4ab23c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000852, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000852, 8), (const, 0x18, 8) | inferred |
| 415 | 0x4ab244 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 416 | 0x4ab244 | (unique, 0x10000471, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000471, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 417 | 0x4ab244 | (unique, 0x10000619, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x1b48, 8)) | (unique, 0x10000619, 8) | (unique, 0x10000471, 8), (const, 0x1b48, 8) | inferred |
| 418 | 0x4ab244 | (unique, 0xc200, 8) = ptradd((unique, 0x10000619, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000619, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 419 | 0x4ab248 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x1000086a, 8) | exact |
| 420 | 0x4ab248 | (register, 0x4058, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4058, 8) | (unique, 0x4a900, 2) | inferred |
| 421 | 0x4ab248 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 422 | 0x4ab248 | (unique, 0x1000086a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000086a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 423 | 0x4ab24c | (unique, 0x100001d6, 2) = int_right((unique, 0x4a900, 2), (const, 0xa, 8)) | (unique, 0x100001d6, 2) | (unique, 0x4a900, 2), (const, 0xa, 8) | inferred |
| 424 | 0x4ab24c | (register, 0x4050, 8) = int_zext((unique, 0x100001d6, 2)) | (register, 0x4050, 8) | (unique, 0x100001d6, 2) | inferred |
| 425 | 0x4ab24c | (register, 0x4050, 8) = int_zext((unique, 0x100001d6, 2)) | (register, 0x4050, 8) | (unique, 0x100001d6, 2) | inferred |
| 426 | 0x4ab254 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 427 | 0x4ab254 | (unique, 0x10000431, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000431, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 428 | 0x4ab254 | (unique, 0x10000631, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x1008, 8)) | (unique, 0x10000631, 8) | (unique, 0x10000431, 8), (const, 0x1008, 8) | inferred |
| 429 | 0x4ab254 | (unique, 0xc200, 8) = ptradd((unique, 0x10000631, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000631, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 430 | 0x4ab258 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 431 | 0x4ab258 | if ((unique, 0x31600, 1)) goto (ram, 0x4ab2f8, 1) |  | (ram, 0x4ab2f8, 1), (unique, 0x31600, 1) | inferred |
| 432 | 0x4ab25c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 433 | 0x4ab25c | (unique, 0x10000441, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000441, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 434 | 0x4ab25c | (unique, 0x10000649, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x1248, 8)) | (unique, 0x10000649, 8) | (unique, 0x10000441, 8), (const, 0x1248, 8) | inferred |
| 435 | 0x4ab25c | (unique, 0xc200, 8) = ptradd((unique, 0x10000649, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000649, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 436 | 0x4ab260 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0x3ff, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x3ff, 8) | inferred |
| 437 | 0x4ab26c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000b7e, 8) | exact |
| 438 | 0x4ab26c | (unique, 0x1000087a, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0xe, 8)) | (unique, 0x1000087a, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0xe, 8) | inferred |
| 439 | 0x4ab26c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000087a, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000087a, 8), (const, 0xb, 8) | inferred |
| 440 | 0x4ab26c | (unique, 0x10000b7e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000b7e, 8) | (unique, 0xcb00, 8) | inferred |
| 441 | 0x4ab270 | (unique, 0x24300, 2) = int_and((unique, 0x4d600, 2), (const, 0x6, 2)) | (unique, 0x24300, 2) | (unique, 0x4d600, 2), (const, 0x6, 2) | inferred |
| 442 | 0x4ab278 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 2), (const, 0x2, 2)) | (unique, 0x1d00, 1) | (unique, 0x24300, 2), (const, 0x2, 2) | inferred |
| 443 | 0x4ab278 | if ((unique, 0x1d00, 1)) goto (ram, 0x4ab28c, 1) |  | (ram, 0x4ab28c, 1), (unique, 0x1d00, 1) | inferred |
| 444 | 0x4ab27c | (unique, 0x24300, 2) = int_and((unique, 0x4d600, 2), (const, 0x30, 2)) | (unique, 0x24300, 2) | (unique, 0x4d600, 2), (const, 0x30, 2) | inferred |
| 445 | 0x4ab284 | (register, 0x105, 1) = int_less((unique, 0x24300, 2), (const, 0x9, 2)) | (register, 0x105, 1) | (unique, 0x24300, 2), (const, 0x9, 2) | inferred |
| 446 | 0x4ab288 | if ((register, 0x105, 1)) goto (ram, 0x4ab2e8, 1) |  | (ram, 0x4ab2e8, 1), (register, 0x105, 1) | inferred |
| 447 | 0x4ab290 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0xe, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0xe, 8) | inferred |
| 448 | 0x4ab294 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x10000892, 8) | exact |
| 449 | 0x4ab294 | (unique, 0x10000892, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000892, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 450 | 0x4ab298 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 451 | 0x4ab298 | (unique, 0xbe00, 8) = ptrsub((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 452 | 0x4ab2a4 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 453 | 0x4ab2a8 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 454 | 0x4ab2ac | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 455 | 0x4ab2b0 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 456 | 0x4ab2b4 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 457 | 0x4ab2b4 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 458 | 0x4ab2b8 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 459 | 0x4ab2b8 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 460 | 0x4ab2c0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 461 | 0x4ab2c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 462 | 0x4ab2c4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 463 | 0x4ab2c8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 464 | 0x4ab2cc | (register, 0x100, 1) = float_lessequal((const, 0x42200000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x42200000, 4), (register, 0x5000, 4) | inferred |
| 465 | 0x4ab2d0 | if ((register, 0x100, 1)) goto (ram, 0x4ab2e8, 1) |  | (ram, 0x4ab2e8, 1), (register, 0x100, 1) | inferred |
| 466 | 0x4ab2dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000b86, 8) | exact |
| 467 | 0x4ab2dc | (unique, 0x100008aa, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100008aa, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 468 | 0x4ab2dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008aa, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008aa, 8), (const, 0x20, 8) | inferred |
| 469 | 0x4ab2dc | (unique, 0x10000b86, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000b86, 8) | (unique, 0xbe00, 8) | inferred |
| 470 | 0x4ab2e0 | (unique, 0x10000b90, 1) = int_and((unique, 0x10000316, 1), (const, 0x1, 1)) | (unique, 0x10000b90, 1) | (unique, 0x10000316, 1), (const, 0x1, 1) | inferred |
| 471 | 0x4ab2e0 | (unique, 0x10000316, 1) = subpiece((unique, 0x10000aec, 2), (const, 0x0, 4)) | (unique, 0x10000316, 1) | (unique, 0x10000aec, 2), (const, 0x0, 4) | inferred |
| 472 | 0x4ab2e0 | (unique, 0x10000aec, 2) = int_right((unique, 0x10000b8e, 2), (const, 0xd, 4)) | (unique, 0x10000aec, 2) | (unique, 0x10000b8e, 2), (const, 0xd, 4) | inferred |
| 473 | 0x4ab2e0 | (unique, 0x10000b8e, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000b8e, 2) | (unique, 0x4a500, 2) | inferred |
| 474 | 0x4ab2e0 | (unique, 0x1000030f, 1) = cast((unique, 0x10000b90, 1)) | (unique, 0x1000030f, 1) | (unique, 0x10000b90, 1) | inferred |
| 475 | 0x4ab2e4 | branch((ram, 0x4ab2ec, 1)) |  | (ram, 0x4ab2ec, 1) | inferred |
| 476 | 0x4ab2e8 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 477 | 0x4ab2f8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 478 | 0x4ab2f8 | (ram, 0xa76884, 4) = indirect((ram, 0xa76884, 4), (const, 0x2be, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (const, 0x2be, 4) | inferred |
| 479 | 0x4ab2f8 | (ram, 0xa76884, 4) = phi((ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4)) | (ram, 0xa76884, 4) | (ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0xa76884, 4), (ram, 0... | inferred |
| 480 | 0x4ab2f8 | (ram, 0xa76888, 1) = indirect((ram, 0xa76888, 1), (const, 0x2be, 4)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (const, 0x2be, 4) | inferred |
| 481 | 0x4ab2f8 | (ram, 0xa76888, 1) = phi((ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1)) | (ram, 0xa76888, 1) | (ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0xa76888, 1), (ram, 0... | inferred |
| 482 | 0x4ab2f8 | (ram, 0xa76890, 4) = indirect((ram, 0xa76890, 4), (const, 0x2be, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (const, 0x2be, 4) | inferred |
| 483 | 0x4ab2f8 | (ram, 0xa76890, 4) = phi((ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4)) | (ram, 0xa76890, 4) | (ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0xa76890, 4), (ram, 0... | inferred |
| 484 | 0x4ab2f8 | (ram, 0xa76898, 1) = indirect((ram, 0xa76898, 1), (const, 0x2be, 4)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (const, 0x2be, 4) | inferred |
| 485 | 0x4ab2f8 | (ram, 0xa76898, 1) = phi((ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1)) | (ram, 0xa76898, 1) | (ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0xa76898, 1), (ram, 0... | inferred |
| 486 | 0x4ab2f8 | (ram, 0xa768a0, 4) = indirect((ram, 0xa768a0, 4), (const, 0x2be, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (const, 0x2be, 4) | inferred |
| 487 | 0x4ab2f8 | (ram, 0xa768a0, 4) = phi((ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4)) | (ram, 0xa768a0, 4) | (ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0xa768a0, 4), (ram, 0... | inferred |
| 488 | 0x4ab2f8 | (ram, 0xa768a8, 1) = indirect((ram, 0xa768a8, 1), (const, 0x2be, 4)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (const, 0x2be, 4) | inferred |
| 489 | 0x4ab2f8 | (ram, 0xa768a8, 1) = phi((ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1)) | (ram, 0xa768a8, 1) | (ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0xa768a8, 1), (ram, 0... | inferred |
| 490 | 0x4ab2f8 | (ram, 0xa768b0, 4) = indirect((ram, 0xa768b0, 4), (const, 0x2be, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (const, 0x2be, 4) | inferred |
| 491 | 0x4ab2f8 | (ram, 0xa768b0, 4) = phi((ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4)) | (ram, 0xa768b0, 4) | (ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0xa768b0, 4), (ram, 0... | inferred |
| 492 | 0x4ab2f8 | (ram, 0xa768b8, 1) = indirect((ram, 0xa768b8, 1), (const, 0x2be, 4)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (const, 0x2be, 4) | inferred |
| 493 | 0x4ab2f8 | (ram, 0xa768b8, 1) = phi((ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1)) | (ram, 0xa768b8, 1) | (ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0xa768b8, 1), (ram, 0... | inferred |
| 494 | 0x4ab2f8 | (ram, 0xa768c0, 4) = indirect((ram, 0xa768c0, 4), (const, 0x2be, 4)) | (ram, 0xa768c0, 4) | (ram, 0xa768c0, 4), (const, 0x2be, 4) | inferred |
| 495 | 0x4ab2f8 | (ram, 0xa768c0, 4) = phi((unique, 0x10000b2e, 4), (unique, 0x10000b32, 4), (unique, 0x10000b32, 4), (unique, 0x10000b32, 4), (unique, 0x10000b32, 4), (unique, 0x10000b32, 4)) | (ram, 0xa768c0, 4) | (unique, 0x10000b2e, 4), (unique, 0x10000b32, 4), (unique, 0x10000b... | inferred |
| 496 | 0x4ab2f8 | (ram, 0xa768c4, 4) = indirect((ram, 0xa768c4, 4), (const, 0x2be, 4)) | (ram, 0xa768c4, 4) | (ram, 0xa768c4, 4), (const, 0x2be, 4) | inferred |
| 497 | 0x4ab2f8 | (ram, 0xa768c4, 4) = phi((unique, 0x10000b46, 4), (unique, 0x10000b4a, 4), (unique, 0x10000b4a, 4), (unique, 0x10000b4a, 4), (unique, 0x10000b4a, 4), (unique, 0x10000b4a, 4)) | (ram, 0xa768c4, 4) | (unique, 0x10000b46, 4), (unique, 0x10000b4a, 4), (unique, 0x10000b... | inferred |
| 498 | 0x4ab2f8 | (ram, 0xa768c8, 4) = indirect((ram, 0xa768c8, 4), (const, 0x2be, 4)) | (ram, 0xa768c8, 4) | (ram, 0xa768c8, 4), (const, 0x2be, 4) | inferred |
| 499 | 0x4ab2f8 | (ram, 0xa768c8, 4) = phi((unique, 0x10000b5e, 4), (unique, 0x10000b62, 4), (unique, 0x10000b62, 4), (unique, 0x10000b62, 4), (unique, 0x10000b62, 4), (unique, 0x10000b62, 4)) | (ram, 0xa768c8, 4) | (unique, 0x10000b5e, 4), (unique, 0x10000b62, 4), (unique, 0x10000b... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined4 | local | 0 | 0 | 0 |
| -356 | local_164 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined2 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined2 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined2 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined2 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined2 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined2 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined2 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined2 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined2 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined2 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined2 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined2 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined2 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined2 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined2 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined2 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined2 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined2 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined2 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined2 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined2 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined2 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined2 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined2 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined2 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined2 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined2 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined2 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined2 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 89 | **Edges:** 135

```mermaid
flowchart TD
    BB0["Block 0\n0x4aafcc\n0x4ab044"]
    BB1["Block 1\n0x4ab048\n0x4ab054"]
    BB2["Block 2\n0x4ab058\n0x4ab06c"]
    BB3["Block 3\n0x4ab070\n0x4ab07c"]
    BB4["Block 4\n0x4ab080\n0x4ab08c"]
    BB5["Block 5\n0x4ab090\n0x4ab0a4"]
    BB6["Block 6\n0x4ab0a8\n0x4ab0b4"]
    BB7["Block 7\n0x4ab0b8\n0x4ab0c4"]
    BB8["Block 8\n0x4ab0c8\n0x4ab0dc"]
    BB9["Block 9\n0x4ab0e0\n0x4ab0ec"]
    BB10["Block 10\n0x4ab0f0\n0x4ab0fc"]
    BB11["Block 11\n0x4ab100\n0x4ab114"]
    BB12["Block 12\n0x4ab118\n0x4ab124"]
    BB13["Block 13\n0x4ab128\n0x4ab134"]
    BB14["Block 14\n0x4ab138\n0x4ab140"]
    BB15["Block 15\n0x4ab144\n0x4ab16c"]
    BB16["Block 16\n0x4ab170\n0x4ab188"]
    BB17["Block 17\n0x4ab18c\n0x4ab214"]
    BB18["Block 18\n0x4ab218\n0x4ab228"]
    BB19["Block 19\n0x4ab22c\n0x4ab258"]
    BB20["Block 20\n0x4ab25c\n0x4ab278"]
    BB21["Block 21\n0x4ab27c\n0x4ab288"]
    BB22["Block 22\n0x4ab28c\n0x4ab2d0"]
    BB23["Block 23\n0x4ab2e8\n0x4ab2e8"]
    BB24["Block 24\n0x4ab2d4\n0x4ab2e4"]
    BB25["Block 25\n0x4ab2f8\n0x4ab304"]
    BB26["Block 26\n0x4ab308\n0x4ab308"]
    BB27["Block 27\n0x4ab354\n0x4ab35c"]
    BB28["Block 28\n0x4ab370\n0x4ab370"]
    BB29["Block 29\n0x4ab38c\n0x4ab390"]
    BB30["Block 30\n0x4ab374\n0x4ab37c"]
    BB31["Block 31\n0x4ab360\n0x4ab360"]
    BB32["Block 32\n0x4ab380\n0x4ab388"]
    BB33["Block 33\n0x4ab364\n0x4ab36c"]
    BB34["Block 34\n0x4ab30c\n0x4ab350"]
    BB35["Block 35\n0x4ab394\n0x4ab39c"]
    BB36["Block 36\n0x4ab3a0\n0x4ab3b4"]
    BB37["Block 37\n0x4ab958\n0x4ab988"]
    BB38["Block 38\n0x4ab3b8\n0x4ab484"]
    BB39["Block 39\n0x4ab488\n0x4ab498"]
    BB40["Block 40\n0x4ab49c\n0x4ab4cc"]
    BB41["Block 41\n0x4ab4cc\n0x4ab4cc"]
    BB42["Block 42\n0x4ab4cc\n0x4ab4ec"]
    BB43["Block 43\n0x4ab4f0\n0x4ab530"]
    BB44["Block 44\n0x4ab534\n0x4ab544"]
    BB45["Block 45\n0x4ab544\n0x4ab544"]
    BB46["Block 46\n0x4ab544\n0x4ab548"]
    BB47["Block 47\n0x4ab548\n0x4ab548"]
    BB48["Block 48\n0x4ab548\n0x4ab560"]
    BB49["Block 49\n0x4ab564\n0x4ab580"]
    BB50["Block 50\n0x4ab584\n0x4ab58c"]
    BB51["Block 51\n0x4ab590\n0x4ab598"]
    BB52["Block 52\n0x4ab59c\n0x4ab5a8"]
    BB53["Block 53\n0x4ab5ac\n0x4ab5b8"]
    BB54["Block 54\n0x4ab5bc\n0x4ab5bc"]
    BB55["Block 55\n0x4ab5d0\n0x4ab610"]
    BB56["Block 56\n0x4ab638\n0x4ab63c"]
    BB57["Block 57\n0x4ab614\n0x4ab630"]
    BB58["Block 58\n0x4ab640\n0x4ab6ac"]
    BB59["Block 59\n0x4ab6b0\n0x4ab754"]
    BB60["Block 60\n0x4ab764\n0x4ab77c"]
    BB61["Block 61\n0x4ab780\n0x4ab85c"]
    BB62["Block 62\n0x4ab860\n0x4ab860"]
    BB63["Block 63\n0x4ab758\n0x4ab760"]
    BB64["Block 64\n0x4ab864\n0x4ab8e8"]
    BB65["Block 65\n0x4ab98c\n0x4ab990"]
    BB66["Block 66\n0x4ab9c4\n0x4ab9d4"]
    BB67["Block 67\n0x4ab994\n0x4ab9c0"]
    BB68["Block 68\n0x4ab9d8\n0x4aba14"]
    BB69["Block 69\n0x4aba18\n0x4aba44"]
    BB70["Block 70\n0x4aba48\n0x4aba48"]
    BB71["Block 71\n0x4aba4c\n0x4aba8c"]
    BB72["Block 72\n0x4aba90\n0x4abab0"]
    BB73["Block 73\n0x4abb10\n0x4abb10"]
    BB74["Block 74\n0x4abab4\n0x4abadc"]
    BB75["Block 75\n0x4abae0\n0x4abae8"]
    BB76["Block 76\n0x4abaec\n0x4abaf8"]
    BB77["Block 77\n0x4abafc\n0x4abb08"]
    BB78["Block 78\n0x4ab95c\n0x4abb38"]
    BB79["Block 79\n0x4ab958\n0x4ab988"]
    BB80["Block 80\n0x4ab958\n0x4ab988"]
    BB81["Block 81\n0x4ab8ec\n0x4ab914"]
    BB82["Block 82\n0x4ab958\n0x4ab988"]
    BB83["Block 83\n0x4ab918\n0x4ab954"]
    BB84["Block 84\n0x4ab958\n0x4ab988"]
    BB85["Block 85\n0x4ab5c0\n0x4ab5c8"]
    BB86["Block 86\n0x4ab958\n0x4ab988"]
    BB87["Block 87\n0x4ab958\n0x4ab988"]
    BB88["Block 88\n0x4ab958\n0x4ab988"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB35
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB88
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB88
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB88
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB88
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB85
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB85
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB51
    BB54 -->|"branch false"| BB85
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB81
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB81
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB81
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB81
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB81
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB71
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB88
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB88
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB74
    BB73 -->|"fallthrough"| BB78
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB78
    BB77 -->|"branch false"| BB75
    BB77 -->|"branch true"| BB78
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB88
    BB83 -->|"branch false"| BB39
    BB83 -->|"branch true"| BB88
    BB85 -->|"branch false"| BB44
    BB85 -->|"branch true"| BB88
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aafcc | 0x4ab044 | 0 | 2 |
| 1 | 0x4ab048 | 0x4ab054 | 1 | 2 |
| 2 | 0x4ab058 | 0x4ab06c | 1 | 1 |
| 3 | 0x4ab070 | 0x4ab07c | 3 | 2 |
| 4 | 0x4ab080 | 0x4ab08c | 1 | 2 |
| 5 | 0x4ab090 | 0x4ab0a4 | 1 | 1 |
| 6 | 0x4ab0a8 | 0x4ab0b4 | 3 | 2 |
| 7 | 0x4ab0b8 | 0x4ab0c4 | 1 | 2 |
| 8 | 0x4ab0c8 | 0x4ab0dc | 1 | 1 |
| 9 | 0x4ab0e0 | 0x4ab0ec | 3 | 2 |
| 10 | 0x4ab0f0 | 0x4ab0fc | 1 | 2 |
| 11 | 0x4ab100 | 0x4ab114 | 1 | 1 |
| 12 | 0x4ab118 | 0x4ab124 | 3 | 2 |
| 13 | 0x4ab128 | 0x4ab134 | 1 | 2 |
| 14 | 0x4ab138 | 0x4ab140 | 1 | 1 |
| 15 | 0x4ab144 | 0x4ab16c | 3 | 2 |
| 16 | 0x4ab170 | 0x4ab188 | 1 | 2 |
| 17 | 0x4ab18c | 0x4ab214 | 2 | 2 |
| 18 | 0x4ab218 | 0x4ab228 | 1 | 2 |
| 19 | 0x4ab22c | 0x4ab258 | 1 | 2 |
| 20 | 0x4ab25c | 0x4ab278 | 1 | 2 |
| 21 | 0x4ab27c | 0x4ab288 | 1 | 2 |
| 22 | 0x4ab28c | 0x4ab2d0 | 2 | 2 |
| 23 | 0x4ab2e8 | 0x4ab2e8 | 2 | 1 |
| 24 | 0x4ab2d4 | 0x4ab2e4 | 1 | 1 |
| 25 | 0x4ab2f8 | 0x4ab304 | 6 | 2 |
| 26 | 0x4ab308 | 0x4ab308 | 1 | 2 |
| 27 | 0x4ab354 | 0x4ab35c | 2 | 2 |
| 28 | 0x4ab370 | 0x4ab370 | 1 | 2 |
| 29 | 0x4ab38c | 0x4ab390 | 1 | 1 |
| 30 | 0x4ab374 | 0x4ab37c | 1 | 1 |
| 31 | 0x4ab360 | 0x4ab360 | 1 | 2 |
| 32 | 0x4ab380 | 0x4ab388 | 1 | 1 |
| 33 | 0x4ab364 | 0x4ab36c | 1 | 1 |
| 34 | 0x4ab30c | 0x4ab350 | 1 | 1 |
| 35 | 0x4ab394 | 0x4ab39c | 5 | 2 |
| 36 | 0x4ab3a0 | 0x4ab3b4 | 1 | 2 |
| 37 | 0x4ab958 | 0x4ab988 | 2 | 0 |
| 38 | 0x4ab3b8 | 0x4ab484 | 1 | 1 |
| 39 | 0x4ab488 | 0x4ab498 | 2 | 2 |
| 40 | 0x4ab49c | 0x4ab4cc | 1 | 2 |
| 41 | 0x4ab4cc | 0x4ab4cc | 1 | 1 |
| 42 | 0x4ab4cc | 0x4ab4ec | 2 | 2 |
| 43 | 0x4ab4f0 | 0x4ab530 | 1 | 1 |
| 44 | 0x4ab534 | 0x4ab544 | 2 | 2 |
| 45 | 0x4ab544 | 0x4ab544 | 1 | 1 |
| 46 | 0x4ab544 | 0x4ab548 | 2 | 2 |
| 47 | 0x4ab548 | 0x4ab548 | 1 | 1 |
| 48 | 0x4ab548 | 0x4ab560 | 2 | 2 |
| 49 | 0x4ab564 | 0x4ab580 | 1 | 2 |
| 50 | 0x4ab584 | 0x4ab58c | 1 | 1 |
| 51 | 0x4ab590 | 0x4ab598 | 2 | 2 |
| 52 | 0x4ab59c | 0x4ab5a8 | 1 | 1 |
| 53 | 0x4ab5ac | 0x4ab5b8 | 2 | 2 |
| 54 | 0x4ab5bc | 0x4ab5bc | 1 | 2 |
| 55 | 0x4ab5d0 | 0x4ab610 | 1 | 2 |
| 56 | 0x4ab638 | 0x4ab63c | 1 | 2 |
| 57 | 0x4ab614 | 0x4ab630 | 1 | 2 |
| 58 | 0x4ab640 | 0x4ab6ac | 2 | 2 |
| 59 | 0x4ab6b0 | 0x4ab754 | 1 | 2 |
| 60 | 0x4ab764 | 0x4ab77c | 2 | 2 |
| 61 | 0x4ab780 | 0x4ab85c | 1 | 2 |
| 62 | 0x4ab860 | 0x4ab860 | 1 | 1 |
| 63 | 0x4ab758 | 0x4ab760 | 1 | 1 |
| 64 | 0x4ab864 | 0x4ab8e8 | 2 | 2 |
| 65 | 0x4ab98c | 0x4ab990 | 1 | 2 |
| 66 | 0x4ab9c4 | 0x4ab9d4 | 1 | 1 |
| 67 | 0x4ab994 | 0x4ab9c0 | 1 | 1 |
| 68 | 0x4ab9d8 | 0x4aba14 | 2 | 2 |
| 69 | 0x4aba18 | 0x4aba44 | 1 | 2 |
| 70 | 0x4aba48 | 0x4aba48 | 1 | 2 |
| 71 | 0x4aba4c | 0x4aba8c | 3 | 2 |
| 72 | 0x4aba90 | 0x4abab0 | 1 | 2 |
| 73 | 0x4abb10 | 0x4abb10 | 1 | 1 |
| 74 | 0x4abab4 | 0x4abadc | 1 | 1 |
| 75 | 0x4abae0 | 0x4abae8 | 2 | 2 |
| 76 | 0x4abaec | 0x4abaf8 | 1 | 2 |
| 77 | 0x4abafc | 0x4abb08 | 2 | 2 |
| 78 | 0x4ab95c | 0x4abb38 | 3 | 0 |
| 79 | 0x4ab958 | 0x4ab988 | 1 | 0 |
| 80 | 0x4ab958 | 0x4ab988 | 1 | 0 |
| 81 | 0x4ab8ec | 0x4ab914 | 5 | 2 |
| 82 | 0x4ab958 | 0x4ab988 | 1 | 0 |
| 83 | 0x4ab918 | 0x4ab954 | 1 | 2 |
| 84 | 0x4ab958 | 0x4ab988 | 1 | 0 |
| 85 | 0x4ab5c0 | 0x4ab5c8 | 3 | 2 |
| 86 | 0x4ab958 | 0x4ab988 | 1 | 0 |
| 87 | 0x4ab958 | 0x4ab988 | 1 | 0 |
| 88 | 0x4ab958 | 0x4ab988 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 82 | **Edges:** 133

```mermaid
flowchart TD
    BB0["Block 0\n0x4aafcc\n0x4ab047"]
    BB1["Block 1\n0x4ab048\n0x4ab057"]
    BB2["Block 2\n0x4ab058\n0x4ab06f"]
    BB3["Block 3\n0x4ab070\n0x4ab07f"]
    BB4["Block 4\n0x4ab080\n0x4ab08f"]
    BB5["Block 5\n0x4ab090\n0x4ab0a7"]
    BB6["Block 6\n0x4ab0a8\n0x4ab0b7"]
    BB7["Block 7\n0x4ab0b8\n0x4ab0c7"]
    BB8["Block 8\n0x4ab0c8\n0x4ab0df"]
    BB9["Block 9\n0x4ab0e0\n0x4ab0ef"]
    BB10["Block 10\n0x4ab0f0\n0x4ab0ff"]
    BB11["Block 11\n0x4ab100\n0x4ab117"]
    BB12["Block 12\n0x4ab118\n0x4ab127"]
    BB13["Block 13\n0x4ab128\n0x4ab137"]
    BB14["Block 14\n0x4ab138\n0x4ab143"]
    BB15["Block 15\n0x4ab144\n0x4ab16f"]
    BB16["Block 16\n0x4ab170\n0x4ab18b"]
    BB17["Block 17\n0x4ab18c\n0x4ab217"]
    BB18["Block 18\n0x4ab218\n0x4ab22b"]
    BB19["Block 19\n0x4ab22c\n0x4ab25b"]
    BB20["Block 20\n0x4ab25c\n0x4ab27b"]
    BB21["Block 21\n0x4ab27c\n0x4ab28b"]
    BB22["Block 22\n0x4ab28c\n0x4ab2d3"]
    BB23["Block 23\n0x4ab2d4\n0x4ab2e7"]
    BB24["Block 24\n0x4ab2e8\n0x4ab2eb"]
    BB25["Block 25\n0x4ab2ec\n0x4ab2f7"]
    BB26["Block 26\n0x4ab2f8\n0x4ab307"]
    BB27["Block 27\n0x4ab308\n0x4ab30b"]
    BB28["Block 28\n0x4ab30c\n0x4ab353"]
    BB29["Block 29\n0x4ab354\n0x4ab35f"]
    BB30["Block 30\n0x4ab360\n0x4ab363"]
    BB31["Block 31\n0x4ab364\n0x4ab36f"]
    BB32["Block 32\n0x4ab370\n0x4ab373"]
    BB33["Block 33\n0x4ab374\n0x4ab37f"]
    BB34["Block 34\n0x4ab380\n0x4ab38b"]
    BB35["Block 35\n0x4ab38c\n0x4ab393"]
    BB36["Block 36\n0x4ab394\n0x4ab39f"]
    BB37["Block 37\n0x4ab3a0\n0x4ab3b7"]
    BB38["Block 38\n0x4ab3b8\n0x4ab487"]
    BB39["Block 39\n0x4ab488\n0x4ab49b"]
    BB40["Block 40\n0x4ab49c\n0x4ab4ef"]
    BB41["Block 41\n0x4ab4f0\n0x4ab533"]
    BB42["Block 42\n0x4ab534\n0x4ab563"]
    BB43["Block 43\n0x4ab564\n0x4ab583"]
    BB44["Block 44\n0x4ab584\n0x4ab58f"]
    BB45["Block 45\n0x4ab590\n0x4ab59b"]
    BB46["Block 46\n0x4ab59c\n0x4ab5ab"]
    BB47["Block 47\n0x4ab5ac\n0x4ab5bb"]
    BB48["Block 48\n0x4ab5bc\n0x4ab5bf"]
    BB49["Block 49\n0x4ab5c0\n0x4ab5cb"]
    BB50["Block 50\n0x4ab5cc\n0x4ab5cf"]
    BB51["Block 51\n0x4ab5d0\n0x4ab613"]
    BB52["Block 52\n0x4ab614\n0x4ab633"]
    BB53["Block 53\n0x4ab634\n0x4ab637"]
    BB54["Block 54\n0x4ab638\n0x4ab63f"]
    BB55["Block 55\n0x4ab640\n0x4ab6af"]
    BB56["Block 56\n0x4ab6b0\n0x4ab757"]
    BB57["Block 57\n0x4ab758\n0x4ab763"]
    BB58["Block 58\n0x4ab764\n0x4ab77f"]
    BB59["Block 59\n0x4ab780\n0x4ab85f"]
    BB60["Block 60\n0x4ab860\n0x4ab863"]
    BB61["Block 61\n0x4ab864\n0x4ab8eb"]
    BB62["Block 62\n0x4ab8ec\n0x4ab917"]
    BB63["Block 63\n0x4ab918\n0x4ab957"]
    BB64["Block 64\n0x4ab958\n0x4ab95b"]
    BB65["Block 65\n0x4ab95c\n0x4ab98b"]
    BB66["Block 66\n0x4ab98c\n0x4ab993"]
    BB67["Block 67\n0x4ab994\n0x4ab9c3"]
    BB68["Block 68\n0x4ab9c4\n0x4ab9d7"]
    BB69["Block 69\n0x4ab9d8\n0x4aba17"]
    BB70["Block 70\n0x4aba18\n0x4aba47"]
    BB71["Block 71\n0x4aba48\n0x4aba4b"]
    BB72["Block 72\n0x4aba4c\n0x4aba8f"]
    BB73["Block 73\n0x4aba90\n0x4abab3"]
    BB74["Block 74\n0x4abab4\n0x4abadf"]
    BB75["Block 75\n0x4abae0\n0x4abaeb"]
    BB76["Block 76\n0x4abaec\n0x4abafb"]
    BB77["Block 77\n0x4abafc\n0x4abb0b"]
    BB78["Block 78\n0x4abb0c\n0x4abb0f"]
    BB79["Block 79\n0x4abb10\n0x4abb13"]
    BB80["Block 80\n0x4abb14\n0x4abb2f"]
    BB81["Block 81\n0x4abb30\n0x4abb3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB26
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB36
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB36
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB64
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB64
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB64
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB64
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB49
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB49
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB45
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB42
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB64
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB62
    BB54 -->|"CONDITIONAL JUMP"| BB62
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB61
    BB58 -->|"CONDITIONAL JUMP"| BB62
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB66
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB39
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB69
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB64
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB64
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB79
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB80
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB75
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB80
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB65
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4aafcc | 0x4ab047 | 31 |
| 1 | 0x4ab048 | 0x4ab057 | 4 |
| 2 | 0x4ab058 | 0x4ab06f | 6 |
| 3 | 0x4ab070 | 0x4ab07f | 4 |
| 4 | 0x4ab080 | 0x4ab08f | 4 |
| 5 | 0x4ab090 | 0x4ab0a7 | 6 |
| 6 | 0x4ab0a8 | 0x4ab0b7 | 4 |
| 7 | 0x4ab0b8 | 0x4ab0c7 | 4 |
| 8 | 0x4ab0c8 | 0x4ab0df | 6 |
| 9 | 0x4ab0e0 | 0x4ab0ef | 4 |
| 10 | 0x4ab0f0 | 0x4ab0ff | 4 |
| 11 | 0x4ab100 | 0x4ab117 | 6 |
| 12 | 0x4ab118 | 0x4ab127 | 4 |
| 13 | 0x4ab128 | 0x4ab137 | 4 |
| 14 | 0x4ab138 | 0x4ab143 | 3 |
| 15 | 0x4ab144 | 0x4ab16f | 11 |
| 16 | 0x4ab170 | 0x4ab18b | 7 |
| 17 | 0x4ab18c | 0x4ab217 | 35 |
| 18 | 0x4ab218 | 0x4ab22b | 5 |
| 19 | 0x4ab22c | 0x4ab25b | 12 |
| 20 | 0x4ab25c | 0x4ab27b | 8 |
| 21 | 0x4ab27c | 0x4ab28b | 4 |
| 22 | 0x4ab28c | 0x4ab2d3 | 18 |
| 23 | 0x4ab2d4 | 0x4ab2e7 | 5 |
| 24 | 0x4ab2e8 | 0x4ab2eb | 1 |
| 25 | 0x4ab2ec | 0x4ab2f7 | 3 |
| 26 | 0x4ab2f8 | 0x4ab307 | 4 |
| 27 | 0x4ab308 | 0x4ab30b | 1 |
| 28 | 0x4ab30c | 0x4ab353 | 18 |
| 29 | 0x4ab354 | 0x4ab35f | 3 |
| 30 | 0x4ab360 | 0x4ab363 | 1 |
| 31 | 0x4ab364 | 0x4ab36f | 3 |
| 32 | 0x4ab370 | 0x4ab373 | 1 |
| 33 | 0x4ab374 | 0x4ab37f | 3 |
| 34 | 0x4ab380 | 0x4ab38b | 3 |
| 35 | 0x4ab38c | 0x4ab393 | 2 |
| 36 | 0x4ab394 | 0x4ab39f | 3 |
| 37 | 0x4ab3a0 | 0x4ab3b7 | 6 |
| 38 | 0x4ab3b8 | 0x4ab487 | 52 |
| 39 | 0x4ab488 | 0x4ab49b | 5 |
| 40 | 0x4ab49c | 0x4ab4ef | 21 |
| 41 | 0x4ab4f0 | 0x4ab533 | 17 |
| 42 | 0x4ab534 | 0x4ab563 | 12 |
| 43 | 0x4ab564 | 0x4ab583 | 8 |
| 44 | 0x4ab584 | 0x4ab58f | 3 |
| 45 | 0x4ab590 | 0x4ab59b | 3 |
| 46 | 0x4ab59c | 0x4ab5ab | 4 |
| 47 | 0x4ab5ac | 0x4ab5bb | 4 |
| 48 | 0x4ab5bc | 0x4ab5bf | 1 |
| 49 | 0x4ab5c0 | 0x4ab5cb | 3 |
| 50 | 0x4ab5cc | 0x4ab5cf | 1 |
| 51 | 0x4ab5d0 | 0x4ab613 | 17 |
| 52 | 0x4ab614 | 0x4ab633 | 8 |
| 53 | 0x4ab634 | 0x4ab637 | 1 |
| 54 | 0x4ab638 | 0x4ab63f | 2 |
| 55 | 0x4ab640 | 0x4ab6af | 28 |
| 56 | 0x4ab6b0 | 0x4ab757 | 42 |
| 57 | 0x4ab758 | 0x4ab763 | 3 |
| 58 | 0x4ab764 | 0x4ab77f | 7 |
| 59 | 0x4ab780 | 0x4ab85f | 56 |
| 60 | 0x4ab860 | 0x4ab863 | 1 |
| 61 | 0x4ab864 | 0x4ab8eb | 34 |
| 62 | 0x4ab8ec | 0x4ab917 | 11 |
| 63 | 0x4ab918 | 0x4ab957 | 16 |
| 64 | 0x4ab958 | 0x4ab95b | 1 |
| 65 | 0x4ab95c | 0x4ab98b | 12 |
| 66 | 0x4ab98c | 0x4ab993 | 2 |
| 67 | 0x4ab994 | 0x4ab9c3 | 12 |
| 68 | 0x4ab9c4 | 0x4ab9d7 | 5 |
| 69 | 0x4ab9d8 | 0x4aba17 | 16 |
| 70 | 0x4aba18 | 0x4aba47 | 12 |
| 71 | 0x4aba48 | 0x4aba4b | 1 |
| 72 | 0x4aba4c | 0x4aba8f | 17 |
| 73 | 0x4aba90 | 0x4abab3 | 9 |
| 74 | 0x4abab4 | 0x4abadf | 11 |
| 75 | 0x4abae0 | 0x4abaeb | 3 |
| 76 | 0x4abaec | 0x4abafb | 4 |
| 77 | 0x4abafc | 0x4abb0b | 4 |
| 78 | 0x4abb0c | 0x4abb0f | 1 |
| 79 | 0x4abb10 | 0x4abb13 | 1 |
| 80 | 0x4abb14 | 0x4abb2f | 7 |
| 81 | 0x4abb30 | 0x4abb3b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 22 | 24 |
| 15 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 27 | 31 |
| 31 | 32 |
| 31 | 33 |
| 26 | 34 |
| 25 | 35 |
| 35 | 36 |
| 36 | 38 |
| 39 | 40 |
| 42 | 43 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 55 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 61 | 62 |
| 59 | 63 |
| 58 | 64 |
| 64 | 65 |
| 65 | 66 |
| 65 | 67 |
| 65 | 68 |
| 68 | 69 |
| 69 | 70 |
| 68 | 71 |
| 71 | 72 |
| 72 | 73 |
| 72 | 74 |
| 74 | 75 |
| 75 | 76 |
| 75 | 77 |
| 72 | 78 |
| 55 | 81 |
| 81 | 83 |
| 48 | 85 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Center | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | DirectionY | float |
| parameter | DirectionX | float |
| parameter | bRequiredInside | bool |
| parameter | RequiredDotProduct | float |
| parameter | CreationDistOffScreen | float |
| parameter | CreationDistOnScreen | float |
| parameter | pFromNode | CNodeAddress * |
| parameter | pResult | CVector * |
| parameter | pFraction | float * |
| parameter | pToNode | CNodeAddress * |
| parameter | bNoWater | bool |
| parameter | bIgnoreSwitchedOff | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x320570, 8) |
| call_arg | callee: (ram, 0x320570, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ed20, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x10000796, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| global_write | addr: (unique, 0x100007ae, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0xc8, 4) |

## Call Graph

```mermaid
flowchart LR
    GenerateCarCreationCoors2["GenerateCarCreationCoors2"]
    GenerateOneEmergencyServicesCar_caller["GenerateOneEmergencyServicesCar"]
    GenerateOneEmergencyServicesCar_caller --> GenerateCarCreationCoors2
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> GenerateCarCreationCoors2
    GenerateCarCreationCoors2_caller["GenerateCarCreationCoors2"]
    GenerateCarCreationCoors2_caller --> GenerateCarCreationCoors2
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    GenerateCarCreationCoors2 -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    GenerateCarCreationCoors2 -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    GenerateCarCreationCoors2 -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    GenerateCarCreationCoors2 -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    GenerateCarCreationCoors2 -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    GenerateCarCreationCoors2 -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    GenerateCarCreationCoors2 -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    GenerateCarCreationCoors2 -->|"call"| __cxa_guard_release_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    GenerateCarCreationCoors2 -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    GenerateCarCreationCoors2 -->|"call"| __cxa_guard_release_callee
    Find2NodesForCarCreation_callee["Find2NodesForCarCreation"]
    GenerateCarCreationCoors2 -->|"call"| Find2NodesForCarCreation_callee
    Find2NodesForCarCreation_callee["Find2NodesForCarCreation"]
    GenerateCarCreationCoors2 -->|"call"| Find2NodesForCarCreation_callee
    rand_callee["rand"]
    GenerateCarCreationCoors2 -->|"call"| rand_callee
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    GenerateCarCreationCoors2 -->|"call"| FindNodeClosestToCoors_callee
    rand_callee["rand"]
    GenerateCarCreationCoors2 -->|"call"| rand_callee
    rand_callee["rand"]
    GenerateCarCreationCoors2 -->|"call"| rand_callee
    rand_callee["rand"]
    GenerateCarCreationCoors2 -->|"call"| rand_callee
    IsSphereVisible_callee["IsSphereVisible"]
    GenerateCarCreationCoors2 -->|"call"| IsSphereVisible_callee
    IsSphereVisible_callee["IsSphereVisible"]
    GenerateCarCreationCoors2 -->|"call"| IsSphereVisible_callee
    None_callee[""]
    GenerateCarCreationCoors2 -->|"call"| None_callee
    None_callee[""]
    GenerateCarCreationCoors2 -->|"call"| None_callee
    None_callee[""]
    GenerateCarCreationCoors2 -->|"call"| None_callee
    None_callee[""]
    GenerateCarCreationCoors2 -->|"call"| None_callee
    rand_callee["rand"]
    GenerateCarCreationCoors2 -->|"call"| rand_callee
    ThisNodeWillLeadIntoADeadEnd_callee["ThisNodeWillLeadIntoADeadEnd"]
    GenerateCarCreationCoors2 -->|"call"| ThisNodeWillLeadIntoADeadEnd_callee
    sprintf_callee["sprintf"]
    GenerateCarCreationCoors2 -->|"call"| sprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x4bf388` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `GenerateCarCreationCoors2` | `CCarCtrl` | `0x32dc20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x4ab050` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x4ab06c` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x4ab088` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x4ab0a4` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x4ab0c0` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x4ab0dc` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x4ab0f8` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x4ab114` | No | Yes | __cxa_guard_release |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x4ab130` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x4ab140` | No | Yes | __cxa_guard_release |
| `Find2NodesForCarCreation` | `CPathFind` | `0x320570` | `0x4ab1bc` | No | Yes | Find2NodesForCarCreation |
| `Find2NodesForCarCreation` | `CPathFind` | `0x320570` | `0x4ab1e4` | No | Yes | Find2NodesForCarCreation |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4ab2f8` | No | Yes | rand |
| `FindNodeClosestToCoors` | `CPathFind` | `0x31ed20` | `0x4ab340` | No | Yes | FindNodeClosestToCoors |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4ab354` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4ab4c4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4ab4d8` | No | Yes | rand |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x4ab734` | No | Yes | IsSphereVisible |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x4ab840` | No | Yes | IsSphereVisible |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4ab8a4` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4ab8bc` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4ab924` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4ab930` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4ab98c` | No | Yes | rand |
| `ThisNodeWillLeadIntoADeadEnd` | `CPathFind` | `0x320b90` | `0x4aba38` | No | Yes | ThisNodeWillLeadIntoADeadEnd |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4abb30` | No | Yes | sprintf |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ec0` | — | — | DATA | No | Yes |
| `0x32dc2c` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871278` | — | — | INDIRECTION | No | Yes |
| `0x8b2348` | — | — | DATA | No | Yes |
| `0x4ac0d8` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf448` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

