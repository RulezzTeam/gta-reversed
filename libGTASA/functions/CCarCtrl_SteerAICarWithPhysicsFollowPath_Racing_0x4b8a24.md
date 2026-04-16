# Function: `SteerAICarWithPhysicsFollowPath_Racing`

> **Qualified Name:** `CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b8a24` |
| **Signature** | `void SteerAICarWithPhysicsFollowPath_Racing(CVehicle * pVehicle, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 834 |
| **Body Range** | `0x4b8a24` .. `0x4b972b` |

## Function Metadata

**Comment:**

carctrl.cpp:8236
DWARF DIE: 4fcc29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b8a24
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAICarWithPhysicsFollowPath_Racing(CVehicle * pVehicle, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: DoPathSearch @ 0x32c0c0 | CPathFind
 * CALLEE: RemoveOnePathNode @ 0x325ca0 | CAutoPilot
 * CALLEE: SteerAICarWithPhysicsHeadingForTarget @ 0x4b7884 | CCarCtrl
 * CALLEE: FindLinkBetweenNodes @ 0x31bff0 | CPathFind
 * CALLEE: DealWithBend_Racing @ 0x4bc674 | CCarCtrl
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: ClipTargetOrientationToLink @ 0x4bce0c | CCarCtrl
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: FindAngleToWeaveThroughTraffic @ 0x4b2e3c | CCarCtrl
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ShouldCarStopForBridge @ 0x32d850 | CTrafficLights
 * CALLEE: CarHasReasonToStop @ 0x32de20 | CCarAI
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: UInt16 * | UInt16
 * TYPE: long | long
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
 * TYPE: ushort | ushort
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: Int16 * | Int16
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool * | bool
 * TYPE: CAutoPilot * | CAutoPilot
 * TYPE: undefined1 * | undefined1
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: short * | short
 * TYPE: Int8 * | Int8
 * TYPE: /DWARF/pathfind.h/CLinkAddress
pack()
Structure CLinkAddress {
   0   UInt16   2   Address   ""
}
Le | /DWARF/pathfind.h/CLinkAddress
pack()
Structure CLinkAddress {
   0   UInt16   2   Address   ""
}
Length: 2 Alignment: 2
 * TYPE: undefined2 | undefined2
 * TYPE: Int8[8] | Int8[8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:8236
   DWARF DIE: 4fcc29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing
               (CVehicle *pVehicle,float *pSteerAngle,float *pGasPedal,float *pBrakePedal,
               bool *pHandBrake)

{
  UInt16 *pUVar1;
  undefined1 *puVar2;
  CAutoPilot *this;
  Int16 *pNumNodesGiven;
  uint uVar3;
  CSimpleTransform *pCVar4;
  CSimpleTransform *pCVar5;
  Int8 IVar6;
  ushort uVar7;
  ushort uVar8;
  long lVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  long lVar12;
  long lVar13;
  bool bVar14;
  CLinkAddress CVar15;
  CLinkAddress Link1;
  Int8 IVar16;
  CNodeAddress CVar17;
  ushort uVar18;
  Int8 *pIVar19;
  short *psVar20;
  CNodeAddress CVar21;
  ushort uVar22;
  CMatrix *pCVar23;
  long lVar24;
  long lVar25;
  UInt16 *pUVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  float fVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  float fVar34;
  undefined8 uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  CVector StartCoors;
  float local_124;
  CNodeAddress local_100;
  CNodeAddress CStack_fc;
  CNodeAddress local_f8;
  ushort local_f4;
  ushort local_f0;
  ushort local_ec;
  ushort local_e8;
  ushort local_e4;
  ushort local_e0;
  ushort local_de;
  ulonglong local_dc;
  uint local_d4;
  CVector CStack_d0;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float local_b4;
  Int8 local_b0 [8];
  long local_a8;
  
                    /* Unresolved local var: CLinkAddress[8] Links@[DW_OP_breg31(sp): +160]
                       Unresolved local var: Int8[8] InvertDirLinks@[DW_OP_fbreg: -160]
                       Unresolved local var: CNodeAddress[8] Nodes@[DW_OP_breg31(sp): +128]
                       Unresolved local var: bool bTurningIsUrgent@[???]
                       Unresolved local var: bool bDontAccellerate@[???]
                       Unresolved local var: float CarDirX@[???]
                       Unresolved local var: float CarDirY@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: float DistanceToLink@[???]
                       Unresolved local var: float dX2@[???]
                       Unresolved local var: float dY2@[???]
                       Unresolved local var: float DotP@[???]
                       Unresolved local var: float DistanceToNewLink@[???]
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float SpeedMultiplierBend@[???]
                       Unresolved local var: CVector InPoint@[???]
                       Unresolved local var: float DistToBend@[???]
                       Unresolved local var: float BendAngle@[???]
                       Unresolved local var: float TargetOrientation@[???]
                       Unresolved local var: float CarOrientation@[???]
                       Unresolved local var: float AngleDiff@[???]
                       Unresolved local var: float MaxSteerAngle@[???]
                       Unresolved local var: float SpeedMultiplierTraffic@[???]
                       Unresolved local var: float SpeedMultiplier@[???]
                       Unresolved local var: float ReqSpeed@[???]
                       Unresolved local var: float SpeedDiff@[???]
                       Unresolved local var: float OldDirX@[???]
                       Unresolved local var: float OldDirY@[???]
                       Unresolved local var: float dX@[???]
                       Unresolved local var: float dY@[???]
                       Unresolved local var: float NewDirX@[???]
                       Unresolved local var: float NewDirY@[???]
                       Unresolved local var: CVector TargetCoors@[???]
                       Unresolved local var: CVector SpeedVector@[???]
                       Unresolved local var: float OldLinkCoorsX@[???]
                       Unresolved local var: float OldLinkCoorsY@[???]
                       Unresolved local var: float NewLinkCoorsX@[???]
                       Unresolved local var: float NewLinkCoorsY@[???]
                       Unresolved local var: CLinkAddress TurnLink@[???] */
  lVar9 = tpidr_el0;
                    /* Begin: inline bool StopCarIfNodesAreInvalid(CVehicle * pVehicle)
                       Begin: inline bool IsEmpty(CLinkAddress * this) */
  local_a8 = *(long *)(lVar9 + 0x28);
  uVar18 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
  if (((ulong)uVar18 != 0xffff) && (ThePaths.pNodes[uVar18 >> 10] != (CPathNode *)0x0)) {
                    /* Begin: inline bool IsEmpty(CLinkAddress * this) */
    uVar22 = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    if ((((ulong)uVar22 != 0xffff) &&
        (((ThePaths.pNodes[uVar22 >> 10] != (CPathNode *)0x0 &&
          ((pVehicle->AutoPilot).OldNode.Region != 0xffff)) &&
         (CVar21 = (pVehicle->AutoPilot).OldNode, ThePaths.pNodes[CVar21.Region] != (CPathNode *)0x0
         )))) && (((pVehicle->AutoPilot).NewNode.Region != 0xffff &&
                  (CVar17 = (pVehicle->AutoPilot).NewNode,
                  ThePaths.pNodes[CVar17.Region] != (CPathNode *)0x0)))) {
      pCVar23 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar43 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar39 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar38 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      fVar42 = pCVar23->xy;
      fVar44 = pCVar23->yy;
      fVar41 = pCVar23->zy;
      fVar27 = SQRT(fVar44 * fVar44 + fVar42 * fVar42);
      if (fVar27 == 0.0) {
        fVar40 = 1.0;
        local_124 = fVar44;
      }
      else {
        fVar40 = fVar42 / fVar27;
        local_124 = fVar44 / fVar27;
      }
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
      pCVar5 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
      pCVar4 = pCVar5;
      if (pCVar23 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar23->tx;
      }
      uVar10 = (pCVar4->m_translate).super_RwV3d.x;
      uVar11 = (pCVar4->m_translate).super_RwV3d.y;
      StartCoors.super_RwV3d.y = (RwReal)uVar11;
      StartCoors.super_RwV3d.x = (RwReal)uVar10;
      fVar36 = (float)(int)ThePaths.pLinks[uVar18 >> 10][(ulong)uVar18 & 0x3ff].CoorsY;
      fVar37 = (float)(int)ThePaths.pLinks[uVar18 >> 10][(ulong)uVar18 & 0x3ff].CoorsX;
      fVar31 = (pCVar4->m_translate).super_RwV3d.y - fVar36 * 0.125;
      fVar27 = (pCVar4->m_translate).super_RwV3d.x - fVar37 * 0.125;
      fVar34 = SQRT(fVar31 * fVar31 + fVar27 * fVar27);
      if (fVar34 < 8.0) {
LAB_004b8c88:
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: Int32 Link@[???] */
        this = &pVehicle->AutoPilot;
        pNumNodesGiven = &(pVehicle->AutoPilot).NumPathNodes;
        if ((pVehicle->AutoPilot).NumPathNodes < 4) {
          StartCoors.super_RwV3d.z = (pCVar4->m_translate).super_RwV3d.z;
          CPathFind::DoPathSearch
                    (&ThePaths,'\0',StartCoors,CVar17,
                     (CVector)(pVehicle->AutoPilot).TargetCoors.super_RwV3d,
                     (pVehicle->AutoPilot).aPathNodeList,pNumNodesGiven,8,(float *)0x0,999999.9,
                     (CNodeAddress *)0x0,999999.9,
                     (bool)((byte)(*(ushort *)&(pVehicle->AutoPilot).field_0x4b >> 6) & 1),
                     EmptyNodeAddress,
                     (pVehicle->super_CPhysical).super_CEntity.m_nModelIndex == 0x21b,false);
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
          if ((((pVehicle->AutoPilot).NumPathNodes < 1) ||
              (CAutoPilot::RemoveOnePathNode(this), *pNumNodesGiven < 1)) ||
             (((pVehicle->AutoPilot).NewNode.Region == (pVehicle->AutoPilot).aPathNodeList[0].Region
              && (((pVehicle->AutoPilot).NewNode.Index ==
                   (pVehicle->AutoPilot).aPathNodeList[0].Index &&
                  (CAutoPilot::RemoveOnePathNode(this), *pNumNodesGiven < 1)))))) {
            (pVehicle->AutoPilot).Mission = '\t';
            SteerAICarWithPhysicsHeadingForTarget
                      (pVehicle,(CPhysical *)0x0,(pVehicle->AutoPilot).TargetCoors.super_RwV3d.x,
                       (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y,pSteerAngle,pGasPedal,
                       pBrakePedal,pHandBrake);
            goto LAB_004b8b3c;
          }
          CVar21 = (pVehicle->AutoPilot).OldNode;
          CVar17 = (pVehicle->AutoPilot).NewNode;
        }
        (pVehicle->AutoPilot).VeryOldNode = CVar21;
        (pVehicle->AutoPilot).OldNode = CVar17;
        (pVehicle->AutoPilot).NewNode = (pVehicle->AutoPilot).aPathNodeList[0];
        CAutoPilot::RemoveOnePathNode(this);
        uVar18 = (pVehicle->AutoPilot).NewLink.Address;
        IVar16 = (pVehicle->AutoPilot).InvertDirOldLink;
        local_b0[0] = (pVehicle->AutoPilot).InvertDirNewLink;
        IVar6 = (pVehicle->AutoPilot).NewLane;
        CVar21 = (pVehicle->AutoPilot).OldNode;
        uVar22 = (pVehicle->AutoPilot).OldNode.Region;
        (pVehicle->AutoPilot).VeryOldLink.Address = (pVehicle->AutoPilot).OldLink.Address;
        (pVehicle->AutoPilot).OldLink.Address = uVar18;
        (pVehicle->AutoPilot).InvertDirVeryOldLink = IVar16;
        (pVehicle->AutoPilot).InvertDirOldLink = local_b0[0];
        (pVehicle->AutoPilot).OldLane = IVar6;
        lVar24 = (long)ThePaths.pNodes[CVar21.Region][(uint)CVar21 >> 0x10].IndexAdjacentNodes;
        uVar7 = (pVehicle->AutoPilot).NewNode.Region;
        uVar8 = (pVehicle->AutoPilot).NewNode.Index;
        lVar25 = lVar24 << 0x20;
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
        for (pUVar26 = &ThePaths.pAdjacentNodes[uVar22][lVar24].Index;
            ((uint)((CNodeAddress *)(pUVar26 + -1))->Region != (uint)uVar7 || (*pUVar26 != uVar8));
            pUVar26 = pUVar26 + 2) {
          lVar25 = lVar25 + 0x100000000;
        }
        uVar3 = (uint)CVar21 & 0xffff;
                    /* Begin: inline bool operator<(CNodeAddress * this, CNodeAddress * Other) */
        uVar22 = *(ushort *)((long)&ThePaths.pAdjacentLinks[uVar3]->Address + (lVar25 >> 0x1f));
        (pVehicle->AutoPilot).NewLink.Address = uVar22;
        if ((uVar7 < uVar3 || uVar7 == uVar3) &&
           (((uint)uVar7 != ((uint)CVar21 & 0xffff) ||
            (uVar8 <= (pVehicle->AutoPilot).OldNode.Index)))) {
          local_b0[1] = '\x01';
        }
        else {
          local_b0[1] = -1;
        }
        CVar17 = (pVehicle->AutoPilot).NewNode;
        (pVehicle->AutoPilot).InvertDirNewLink = local_b0[1];
      }
      else {
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
        fVar37 = fVar37 * -0.125 +
                 (float)(int)ThePaths.pLinks[uVar22 >> 10][(ulong)uVar22 & 0x3ff].CoorsX * 0.125;
        fVar36 = fVar36 * -0.125 +
                 (float)(int)ThePaths.pLinks[uVar22 >> 10][(ulong)uVar22 & 0x3ff].CoorsY * 0.125;
        fVar27 = fVar36 * fVar31 + fVar27 * fVar37;
        if (((0.0 < fVar27) && (fVar34 < 12.0)) ||
           ((0.7 < fVar27 / (SQRT(fVar36 * fVar36 + fVar37 * fVar37) * fVar34) || (uVar22 == uVar18)
            ))) goto LAB_004b8c88;
        local_b0[0] = (pVehicle->AutoPilot).InvertDirOldLink;
        local_b0[1] = (pVehicle->AutoPilot).InvertDirNewLink;
      }
      local_e0 = uVar18;
      lVar25 = 0;
                    /* Begin: inline void CLinkAddress(CLinkAddress * this)
                       Begin: inline void SetEmpty(CLinkAddress * this) */
                    /* Begin: lexical_block_15 - Disjoint
                       Unresolved local var: Int32 C@[???] */
      pUVar26 = &local_f8.Index;
      fVar27 = (fVar39 * fVar44 + fVar42 * fVar43 + fVar41 * fVar38) * 60.0;
      local_d4 = 0xffffffff;
      local_dc = 0xffffffffffffffff;
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
      local_f8.Region = 0xffff;
      local_f4 = 0xffff;
      local_f0 = 0xffff;
      local_ec = 0xffff;
      local_e8 = 0xffff;
      local_e4 = 0xffff;
      local_de = uVar22;
      local_100 = CVar21;
      CStack_fc = CVar17;
      do {
                    /* Begin: lexical_block_15_0 - Disjoint
                       Unresolved local var: CNodeAddress NextNode@[???] */
        if ((lVar25 < (pVehicle->AutoPilot).NumPathNodes) &&
           (CVar21 = (pVehicle->AutoPilot).aPathNodeList[lVar25], (~(uint)CVar21 & 0xffff) != 0)) {
          *(CNodeAddress *)(pUVar26 + -1) = CVar21;
          CVar17 = *(CNodeAddress *)(((ulong)&local_100 | 4) + lVar25 * 4);
          CVar15 = CPathFind::FindLinkBetweenNodes(&ThePaths,CVar17,CVar21);
                    /* Begin: inline bool operator<(CNodeAddress * this, CNodeAddress * Other) */
          uVar3 = (uint)CVar17 & 0xffff;
          *(UInt16 *)(((ulong)&local_e0 | 4) + lVar25 * 2) = CVar15.Address;
          if (uVar3 < ((uint)CVar21 & 0xffff)) {
            pIVar19 = local_b0 + lVar25 + 2;
LAB_004b8f8c:
            IVar16 = -1;
          }
          else {
            if (uVar3 == ((uint)CVar21 & 0xffff)) {
              pIVar19 = (Int8 *)(((ulong)local_b0 | 2) + lVar25);
              if (pUVar26[-2] < *pUVar26) goto LAB_004b8f8c;
            }
            else {
              pIVar19 = local_b0 + lVar25 + 2;
            }
            IVar16 = '\x01';
          }
          *pIVar19 = IVar16;
        }
        else {
          *(undefined2 *)(((ulong)&local_e0 | 4) + lVar25 * 2) = 0xffff;
                    /* Begin: inline void SetEmpty(CNodeAddress * this) */
          ((CNodeAddress *)(pUVar26 + -1))->Region = 0xffff;
        }
        lVar25 = lVar25 + 1;
        pUVar26 = pUVar26 + 2;
      } while (lVar25 != 4);
      lVar25 = 0;
                    /* Begin: lexical_block_17 - Disjoint
                       Unresolved local var: Int32 TurnsAhead@[???] */
      pUVar26 = (UInt16 *)((ulong)&local_e0 | 4);
                    /* Begin: lexical_block_18
                       Unresolved local var: Int32 C@[???] */
      local_d4 = 0xffffffff;
                    /* Begin: inline void SetEmpty(CNodeAddress * this) */
      local_e8 = 0xffff;
      local_e4 = 0xffff;
      local_c0 = 1.0;
      do {
        if (3 < lVar25) {
          fVar38 = CGeneral::GetATanOfXY(fVar40,local_124);
          goto LAB_004b9190;
        }
        Link1.Address = pUVar26[-2];
        pIVar19 = local_b0 + lVar25;
        pUVar1 = pUVar26 + -1;
        CVar15.Address = *pUVar26;
        lVar24 = lVar25 + 3;
        pUVar26 = pUVar26 + 1;
        lVar12 = lVar25 + 2;
        lVar13 = lVar25 + 1;
        lVar25 = lVar25 + 1;
        bVar14 = DealWithBend_Racing(pVehicle,Link1,(CLinkAddress)*pUVar1,CVar15,
                                     (CLinkAddress)*pUVar26,*pIVar19,local_b0[lVar13],
                                     local_b0[lVar12],local_b0[lVar24],fVar27,&local_b4,&local_c0,
                                     &fStack_b8,&fStack_bc,&CStack_d0);
      } while (!bVar14);
      fVar38 = CGeneral::GetATanOfXY(fVar40,local_124);
      if (Link1.Address == 0xffff) {
LAB_004b9190:
                    /* Begin: lexical_block_21
                       Unresolved local var: float PercOldLink@[???]
                       Begin: lexical_block_21_0 - Disjoint
                       Unresolved local var: Int32 C@[???]
                       Begin: inline bool IsEmpty(CLinkAddress * this) */
        local_b4 = fVar38;
        if ((ulong)local_dc._6_2_ != 0xffff) {
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline UInt32 GetRegion(CLinkAddress * this) */
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
          psVar20 = (short *)(*(long *)((long)ThePaths.pLinks +
                                       ((ulong)(local_dc._6_2_ >> 7) & 0x1f8)) +
                             ((ulong)local_dc._6_2_ & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
          ClipTargetOrientationToLink
                    (pVehicle,local_dc._6_2_,local_b0[5],&local_b4,(float)(int)*psVar20 * 0.125,
                     (float)(int)psVar20[1] * 0.125);
        }
        if ((ulong)local_dc._4_2_ != 0xffff) {
          psVar20 = (short *)(*(long *)((long)ThePaths.pLinks +
                                       ((ulong)(local_dc._4_2_ >> 7) & 0x1f8)) +
                             ((ulong)local_dc._4_2_ & 0x3ff) * 0xe);
          ClipTargetOrientationToLink
                    (pVehicle,local_dc._4_2_,local_b0[4],&local_b4,(float)(int)*psVar20 * 0.125,
                     (float)(int)psVar20[1] * 0.125);
        }
        if ((ulong)local_dc._2_2_ != 0xffff) {
          psVar20 = (short *)(*(long *)((long)ThePaths.pLinks +
                                       ((ulong)(local_dc._2_2_ >> 7) & 0x1f8)) +
                             ((ulong)local_dc._2_2_ & 0x3ff) * 0xe);
          ClipTargetOrientationToLink
                    (pVehicle,local_dc._2_2_,local_b0[3],&local_b4,(float)(int)*psVar20 * 0.125,
                     (float)(int)psVar20[1] * 0.125);
        }
        if ((local_dc & 0xffff) != 0xffff) {
          psVar20 = (short *)(*(long *)((long)ThePaths.pLinks +
                                       ((ulong)(local_dc._0_2_ >> 7) & 0x1f8)) +
                             (local_dc & 0x3ff) * 0xe);
          ClipTargetOrientationToLink
                    (pVehicle,local_dc._0_2_,local_b0[2],&local_b4,(float)(int)*psVar20 * 0.125,
                     (float)(int)psVar20[1] * 0.125);
        }
        CVar15.Address = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
        psVar20 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(CVar15.Address >> 7) & 0x1f8)
                                     ) + ((ulong)CVar15.Address & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
        ClipTargetOrientationToLink
                  (pVehicle,CVar15,(pVehicle->AutoPilot).InvertDirNewLink,&local_b4,
                   (float)(int)*psVar20 * 0.125,(float)(int)psVar20[1] * 0.125);
        Link1.Address = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline float FindPercDependingOnDistToLink(CVehicle * pVehicle,
                       CLinkAddress Link)
                       Unresolved local var: float Distance@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar23 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
        psVar20 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(Link1.Address >> 7) & 0x1f8))
                           + ((ulong)Link1.Address & 0x3ff) * 0xe);
        if (pCVar23 != (CMatrix *)0x0) {
          pCVar5 = (CSimpleTransform *)&pCVar23->tx;
        }
        uVar30 = (pCVar5->m_translate).super_RwV3d.x;
        uVar33 = (pCVar5->m_translate).super_RwV3d.y;
        uVar35 = NEON_scvtf(CONCAT44((int)psVar20[1],(int)*psVar20),4);
        fVar42 = (float)uVar35 * 0.125;
        fVar43 = (float)((ulong)uVar35 >> 0x20) * 0.125;
        fVar39 = fVar42 - (float)uVar30;
        fVar41 = fVar43 - (float)uVar33;
        fVar39 = SQRT(fVar39 * fVar39 + fVar41 * fVar41);
        if (5.0 <= fVar39) {
          if (15.0 <= fVar39) {
            fVar39 = 1.0;
          }
          else {
            fVar39 = ((fVar39 + -5.0) * 0.5) / 10.0 + 0.5;
          }
        }
        else {
          fVar39 = 0.5;
        }
        uVar18 = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
        IVar16 = (pVehicle->AutoPilot).InvertDirOldLink;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
        psVar20 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar18 >> 7) & 0x1f8)) +
                           ((ulong)uVar18 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
        fVar41 = (1.0 - fVar39) * (float)(int)*psVar20 * 0.125 + fVar39 * fVar42;
        fVar39 = (1.0 - fVar39) * (float)(int)psVar20[1] * 0.125 + fVar39 * fVar43;
      }
      else {
                    /* Begin: lexical_block_20 - Disjoint
                       Unresolved local var: float PercOldLink@[???]
                       Begin: inline bool operator!=(CLinkAddress * this, CLinkAddress * Other) */
        if ((pVehicle->AutoPilot).OldLink.Address != Link1.Address) {
          CVar15.Address = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
          psVar20 = (short *)(*(long *)((long)ThePaths.pLinks +
                                       ((ulong)(CVar15.Address >> 7) & 0x1f8)) +
                             ((ulong)CVar15.Address & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
          ClipTargetOrientationToLink
                    (pVehicle,CVar15,(pVehicle->AutoPilot).InvertDirNewLink,&local_b4,
                     (float)(int)*psVar20 * 0.125,(float)(int)psVar20[1] * 0.125);
          Link1.Address = (pVehicle->AutoPilot).OldLink.Address;
        }
                    /* Begin: inline float FindPercDependingOnDistToLink(CVehicle * pVehicle,
                       CLinkAddress Link)
                       Unresolved local var: float Distance@[???]
                       Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar23 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
        psVar20 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(Link1.Address >> 7) & 0x1f8))
                           + ((ulong)Link1.Address & 0x3ff) * 0xe);
        if (pCVar23 != (CMatrix *)0x0) {
          pCVar5 = (CSimpleTransform *)&pCVar23->tx;
        }
        uVar29 = (pCVar5->m_translate).super_RwV3d.x;
        uVar32 = (pCVar5->m_translate).super_RwV3d.y;
        uVar35 = NEON_scvtf(CONCAT44((int)psVar20[1],(int)*psVar20),4);
        fVar42 = (float)uVar35 * 0.125;
        fVar43 = (float)((ulong)uVar35 >> 0x20) * 0.125;
        fVar39 = fVar42 - (float)uVar29;
        fVar41 = fVar43 - (float)uVar32;
        fVar39 = SQRT(fVar39 * fVar39 + fVar41 * fVar41);
        if (5.0 <= fVar39) {
          if (15.0 <= fVar39) {
            fVar39 = 3.0;
          }
          else {
            fVar39 = ((fVar39 + -5.0) * 0.5) / 10.0 + 0.5 + 2.0;
          }
        }
        else {
          fVar39 = 2.5;
        }
        uVar18 = (pVehicle->AutoPilot).NewLink.Address;
        fVar39 = fVar39 / 3.0;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
        IVar16 = (pVehicle->AutoPilot).InvertDirOldLink;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
        psVar20 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar18 >> 7) & 0x1f8)) +
                           ((ulong)uVar18 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
        fVar41 = (1.0 - fVar39) * (float)(int)*psVar20 * 0.125 + fVar39 * fVar42;
        fVar39 = (1.0 - fVar39) * (float)(int)psVar20[1] * 0.125 + fVar39 * fVar43;
      }
      ClipTargetOrientationToLink(pVehicle,Link1,IVar16,&local_b4,fVar41,fVar39);
      local_b4 = FindAngleToWeaveThroughTraffic(pVehicle,(CPhysical *)0x0,local_b4,fVar38,2.0);
      for (fVar38 = local_b4 - fVar38; fVar38 < -3.1415927; fVar38 = fVar38 + 6.2831855) {
      }
      for (; 3.1415927 < fVar38; fVar38 = fVar38 + -6.2831855) {
      }
                    /* Begin: inline float FindMaxSteerAngle(CVehicle * pVehicle)
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float MaxForSpeed@[???]
                       Unresolved local var: float BaseVal@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar41 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar42 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar39 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      fVar41 = SQRT(fVar42 * fVar42 + fVar41 * fVar41 + fVar39 * fVar39);
      fVar39 = 0.2;
      if (fVar41 <= 0.7) {
        fVar39 = 0.9 - fVar41;
      }
      fVar41 = (float)NEON_fminnm(fVar39,0x3f333333);
      fVar42 = -fVar41;
      fVar39 = fVar42;
      if (fVar42 <= fVar38) {
        fVar39 = fVar38;
      }
      fVar43 = fVar41;
      if (fVar39 <= fVar41) {
        fVar43 = fVar39;
      }
      bVar14 = CTrafficLights::ShouldCarStopForBridge(pVehicle);
      if (bVar14) {
        CCarAI::CarHasReasonToStop(pVehicle);
        uVar28 = 0;
      }
      else {
        uVar28 = 0x3f800000;
      }
      fVar44 = (float)NEON_fminnm(uVar28,local_c0);
      fVar31 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).CruiseSpeed);
      fVar40 = fVar44 * fVar31 - fVar27;
      *pBrakePedal = 0.0;
      if ((0.05 <= fVar44 * fVar31) || (0.03 <= fVar40)) {
        if (fVar40 <= 0.0) {
          *pGasPedal = 0.0;
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
          if (pVehicle->m_vehicleType == 10) {
            fVar27 = -fVar40 / 15.0;
            uVar28 = 0x3f800000;
          }
          else {
            fVar27 = -fVar40 / 20.0;
            uVar28 = 0x3f000000;
          }
          fVar27 = (float)NEON_fminnm(fVar27,uVar28);
          *pBrakePedal = fVar27;
        }
        else {
          if (7.0 < fVar27 && (fVar42 > fVar38 || fVar41 < fVar39)) goto LAB_004b9684;
          fVar38 = 0.25;
          if (2.0 <= fVar27) {
            fVar38 = 0.125;
          }
          fVar27 = (float)NEON_fminnm(fVar38 * fVar40,0x3f800000);
          *pGasPedal = fVar27;
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
                    /* Begin: lexical_block_23
                       Unresolved local var: CBmx * pBmx@[???] */
          if (((3.0 < fVar40) && (pVehicle->m_vehicleType == 10)) &&
             (*(float *)&pVehicle[1].m_VehicleAudioEntity.m_EngineSounds[3].field_0x4 <= 0.0)) {
            *(undefined4 *)&pVehicle[1].m_VehicleAudioEntity.m_EngineSounds[3].field_0x4 =
                 0x41700000;
          }
        }
      }
      else {
        *pBrakePedal = 1.0;
LAB_004b9684:
        *pGasPedal = 0.0;
      }
      *pSteerAngle = fVar43;
      *pHandBrake = false;
      goto LAB_004b8b3c;
    }
  }
  puVar2 = &(pVehicle->AutoPilot).field_0x4b;
  *(ushort *)puVar2 = *(ushort *)puVar2 | 0x100;
LAB_004b8b3c:
  if (*(long *)(lVar9 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b8a54` | **CALLOTHER** | `(unique, 0x10000122, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4b8a58` | **INT_ADD** | `(unique, 0x10001764, 8)` | `(unique, 0x10000122, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4b8a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4b8a58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001764, 8)` | Type cast without changing bit representation |
| 4 | `0x4b8a68` | **COPY** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 5 | `0x4b8a6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000702, 8)` | Load value from memory address |
| 6 | `0x4b8a6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4b8a6c` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b8a6c` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b8a6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006f2, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4b8a78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Integer inequality comparison (!=) |
| 11 | `0x4b8a7c` | **CBRANCH** | `` | `(ram, 0x4b8b2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4b8a88` | **INT_RIGHT** | `(unique, 0x100002e4, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 13 | `0x4b8a88` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100002e4, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4b8a88` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100002e4, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4b8a90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x4b8a90` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4b8a90` | **PTRSUB** | `(unique, 0x10000f02, 8)` | `(unique, 0x100005c2, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4b8a90` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f02, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4b8a94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x4b8a94` | **CBRANCH** | `` | `(ram, 0x4b8b2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4b8a98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000722, 8)` | Load value from memory address |
| 22 | `0x4b8a98` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x4b8a98` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4b8a98` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4b8a98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000712, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b8aa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0xffff, 8)` | Integer inequality comparison (!=) |
| 27 | `0x4b8aa4` | **CBRANCH** | `` | `(ram, 0x4b8b2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4b8aa8` | **INT_RIGHT** | `(unique, 0x100002ee, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 29 | `0x4b8aa8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100002ee, 2)` | Zero-extend integer to a larger bit-width |
| 30 | `0x4b8aa8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100002ee, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x4b8ab0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x4b8ab0` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4b8ab0` | **PTRSUB** | `(unique, 0x10000f1a, 8)` | `(unique, 0x100005d2, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4b8ab0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f1a, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4b8ab4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x4b8ab4` | **CBRANCH** | `` | `(ram, 0x4b8b2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4b8ab8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000113a, 8)` | Load value from memory address |
| 38 | `0x4b8ab8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4b8ab8` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4b8ab8` | **PTRSUB** | `(unique, 0x1000113a, 8)` | `(unique, 0x1000073a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4b8abc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 42 | `0x4b8ac0` | **CBRANCH** | `` | `(ram, 0x4b8b2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4b8ac4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001142, 8)` | Load value from memory address |
| 44 | `0x4b8ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4b8ac4` | **PTRSUB** | `(unique, 0x10001142, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4b8ac8` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 47 | `0x4b8ac8` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x4b8acc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x4b8acc` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4b8acc` | **PTRSUB** | `(unique, 0x10000f32, 8)` | `(unique, 0x100005e2, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4b8acc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f32, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4b8ad0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x4b8ad0` | **CBRANCH** | `` | `(ram, 0x4b8b2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4b8ad4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000762, 8)` | Load value from memory address |
| 55 | `0x4b8ad4` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4b8ad4` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4b8ad4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000752, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4b8ad8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 59 | `0x4b8adc` | **CBRANCH** | `` | `(ram, 0x4b8b2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4b8ae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x4b8ae0` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4b8ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000076a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4b8ae4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 64 | `0x4b8ae4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x4b8ae8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x4b8ae8` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4b8ae8` | **PTRSUB** | `(unique, 0x10000f4a, 8)` | `(unique, 0x100005f2, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4b8ae8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f4a, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4b8aec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x4b8aec` | **CBRANCH** | `` | `(ram, 0x4b8b2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4b8af0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x4b8af0` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4b8af0` | **PTRSUB** | `(unique, 0x1000116a, 8)` | `(unique, 0x10000782, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4b8af0` | **PTRSUB** | `(unique, 0x100014a3, 8)` | `(unique, 0x1000116a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4b8af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4b8af4` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000117a, 8)` | Load value from memory address |
| 77 | `0x4b8af4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 78 | `0x4b8af4` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4b8af4` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4b8af4` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4b8af4` | **PTRSUB** | `(unique, 0x1000117a, 8)` | `(unique, 0x100007a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4b8af4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000792, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4b8af4` | **PTRSUB** | `(unique, 0x1000118a, 8)` | `(unique, 0x100007aa, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4b8af4` | **PTRSUB** | `(unique, 0x100014b3, 8)` | `(unique, 0x1000118a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4b8af4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100014b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4b8af8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x4b8af8` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4b8af8` | **PTRSUB** | `(unique, 0x1000119a, 8)` | `(unique, 0x100007ba, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4b8af8` | **PTRSUB** | `(unique, 0x100014c3, 8)` | `(unique, 0x1000119a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4b8af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4b8afc` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 92 | `0x4b8afc` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 93 | `0x4b8afc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4b8afc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4068, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4b8b00` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x4b8b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4b8b08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 98 | `0x4b8b0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 99 | `0x4b8b0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x4b8b10` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 101 | `0x4b8b14` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 102 | `0x4b8b18` | **CBRANCH** | `` | `(ram, 0x4b8b7c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 103 | `0x4b8b1c` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point division |
| 104 | `0x4b8b20` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point division |
| 105 | `0x4b8b28` | **BRANCH** | `` | `(ram, 0x4b8b84, 1)` | Unconditional jump to target address |
| 106 | `0x4b8b28` | **COPY** | `(unique, 0x1000174c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 107 | `0x4b8b2c` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4b8b2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007e2, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4b8b30` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001961, 8)` | Load value from memory address |
| 110 | `0x4b8b30` | **CAST** | `(unique, 0x10001961, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 111 | `0x4b8b34` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x100, 2)` | Bitwise OR |
| 112 | `0x4b8b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001969, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 113 | `0x4b8b38` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xd2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4b8b38` | **CAST** | `(unique, 0x10001969, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 115 | `0x4b8b3c` | **INT_ADD** | `(unique, 0x10001971, 8)` | `(unique, 0x10000122, 8), (const, 0x28, 8)` | Integer addition |
| 116 | `0x4b8b3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x4b8b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4b8b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4b8b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4b8b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4b8b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4b8b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4b8b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4b8b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4b8b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4b8b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff22, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4b8b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4b8b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4b8b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4b8b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4b8b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4b8b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4b8b3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4b8b3c` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4b8b3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001971, 8)` | Type cast without changing bit representation |
| 136 | `0x4b8b44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)` | Integer inequality comparison (!=) |
| 137 | `0x4b8b48` | **CBRANCH** | `` | `(ram, 0x4b9728, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x4b8b78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 139 | `0x4b8b78` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |
| 140 | `0x4b8b7c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 141 | `0x4b8b80` | **COPY** | `(unique, 0x10001750, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 142 | `0x4b8b84` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4b8b84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x1000174c, 4), (unique, 0x10001750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4b8b8c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 145 | `0x4b8b8c` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4b8b8c` | **PTRSUB** | `(unique, 0x10000f62, 8)` | `(unique, 0x10000692, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4b8b8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f62, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x4b8b90` | **INT_AND** | `(register, 0x4080, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 149 | `0x4b8b98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x4b8b9c` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4060, 8), (register, 0x4080, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x4b8ba0` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4b8ba0` | **PTRSUB** | `(unique, 0x100011ba, 8)` | `(unique, 0x100007fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4b8ba0` | **PTRSUB** | `(unique, 0x100014db, 8)` | `(unique, 0x100011ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4b8ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100014db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4b8ba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4b8bac` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 157 | `0x4b8bac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4080, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4b8bb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x4b8bb0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001724, 8), (unique, 0x1000172c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4b8bb0` | **COPY** | `(unique, 0x10001724, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 161 | `0x4b8bb0` | **COPY** | `(unique, 0x1000172c, 8)` | `(unique, 0x1000176c, 8)` | Direct copy/assignment of a value |
| 162 | `0x4b8bb0` | **CAST** | `(unique, 0x1000176c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 163 | `0x4b8bb4` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x100014f3, 8)` | Load value from memory address |
| 164 | `0x4b8bb4` | **PTRSUB** | `(unique, 0x100014f3, 8)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4b8bb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100014fb, 8)` | Load value from memory address |
| 166 | `0x4b8bb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 167 | `0x4b8bb8` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4b8bb8` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4b8bb8` | **PTRSUB** | `(unique, 0x100011ca, 8)` | `(unique, 0x1000081a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4b8bb8` | **PTRSUB** | `(unique, 0x100011da, 8)` | `(unique, 0x10000822, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4b8bb8` | **PTRSUB** | `(unique, 0x100014fb, 8)` | `(unique, 0x100011ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4b8bb8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100011da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4b8bb8` | **PTRSUB** | `(unique, 0x10001664, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4b8bb8` | **PTRSUB** | `(unique, 0x1000166c, 8)` | `(unique, 0x10001664, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4b8bb8` | **PTRSUB** | `(unique, 0x10001674, 8)` | `(unique, 0x1000166c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4b8bb8` | **PTRSUB** | `(unique, 0x1000167c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4b8bb8` | **PTRSUB** | `(unique, 0x10001684, 8)` | `(unique, 0x1000167c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4b8bb8` | **PTRSUB** | `(unique, 0x1000168c, 8)` | `(unique, 0x10001684, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4b8bb8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 180 | `0x4b8bb8` | **LOAD** | `(unique, 0x100004da, 4)` | `(const, 0x1b1, 4), (unique, 0x10001674, 8)` | Load value from memory address |
| 181 | `0x4b8bb8` | **LOAD** | `(unique, 0x100004de, 4)` | `(const, 0x1b1, 4), (unique, 0x1000168c, 8)` | Load value from memory address |
| 182 | `0x4b8bb8` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10001774, 4)` | Direct copy/assignment of a value |
| 183 | `0x4b8bb8` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10001778, 4)` | Direct copy/assignment of a value |
| 184 | `0x4b8bb8` | **CAST** | `(unique, 0x10001774, 4)` | `(unique, 0x100004de, 4)` | Type cast without changing bit representation |
| 185 | `0x4b8bb8` | **CAST** | `(unique, 0x10001778, 4)` | `(unique, 0x100004da, 4)` | Type cast without changing bit representation |
| 186 | `0x4b8bc4` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 187 | `0x4b8bc8` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x1000014a, 4)` | P-code operation |
| 188 | `0x4b8bc8` | **INT_SEXT** | `(unique, 0x1000014a, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 189 | `0x4b8bcc` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 190 | `0x4b8bd0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 191 | `0x4b8bd0` | **FLOAT_SUB** | `(unique, 0x1000026c, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 192 | `0x4b8bd4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 193 | `0x4b8bd4` | **FLOAT_SUB** | `(unique, 0x100001d6, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 194 | `0x4b8bd8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x1000026c, 4), (unique, 0x1000026c, 4)` | Floating-point multiplication |
| 195 | `0x4b8bdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100001d6, 4), (unique, 0x100001d6, 4)` | Floating-point multiplication |
| 196 | `0x4b8bdc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 197 | `0x4b8be0` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 198 | `0x4b8be8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x41000000, 4)` | Floating-point less-than |
| 199 | `0x4b8bec` | **CBRANCH** | `` | `(ram, 0x4b8c88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 200 | `0x4b8bf0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 201 | `0x4b8bf0` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4b8bf0` | **PTRSUB** | `(unique, 0x10000f7a, 8)` | `(unique, 0x100006a2, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4b8bf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f7a, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x4b8bf4` | **INT_AND** | `(register, 0x4068, 8)` | `(register, 0x4050, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 205 | `0x4b8bfc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 206 | `0x4b8c00` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x4b8c04` | **LOAD** | `(register, 0x5200, 2)` | `(const, 0x1b1, 4), (unique, 0x10001513, 8)` | Load value from memory address |
| 208 | `0x4b8c04` | **PTRSUB** | `(unique, 0x10001513, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4b8c08` | **LOAD** | `(register, 0x5220, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 210 | `0x4b8c08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4b8c0c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 212 | `0x4b8c10` | **INT_SEXT** | `(register, 0x50a0, 4)` | `(register, 0x5200, 2)` | Sign-extend integer to a larger bit-width |
| 213 | `0x4b8c18` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 214 | `0x4b8c1c` | **INT2FLOAT** | `(unique, 0x100002c2, 4)` | `(unique, 0x100002aa, 4)` | P-code operation |
| 215 | `0x4b8c1c` | **INT_SEXT** | `(unique, 0x100002aa, 4)` | `(register, 0x5220, 2)` | Sign-extend integer to a larger bit-width |
| 216 | `0x4b8c20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 217 | `0x4b8c20` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 218 | `0x4b8c24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100002c2, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 219 | `0x4b8c24` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 220 | `0x4b8c28` | **FLOAT_MULT** | `(unique, 0x10000270, 4)` | `(register, 0x50c0, 4), (unique, 0x1000026c, 4)` | Floating-point multiplication |
| 221 | `0x4b8c2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100001d6, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 222 | `0x4b8c2c` | **FLOAT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x10000270, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 223 | `0x4b8c34` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x100001da, 4)` | Floating-point less-than |
| 224 | `0x4b8c34` | **CBRANCH** | `` | `(ram, 0x4b8c44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 225 | `0x4b8c3c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x41400000, 4)` | Floating-point less-than |
| 226 | `0x4b8c40` | **CBRANCH** | `` | `(ram, 0x4b8c88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 227 | `0x4b8c44` | **FLOAT_MULT** | `(unique, 0x10000278, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 228 | `0x4b8c4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 229 | `0x4b8c4c` | **FLOAT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000278, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 230 | `0x4b8c54` | **FLOAT_SQRT** | `(unique, 0x10000280, 4)` | `(unique, 0x1000027c, 4)` | Floating-point square root |
| 231 | `0x4b8c58` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000280, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 232 | `0x4b8c5c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(unique, 0x100001da, 4), (register, 0x5040, 4)` | Floating-point division |
| 233 | `0x4b8c64` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f333333, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 234 | `0x4b8c64` | **CBRANCH** | `` | `(ram, 0x4b8c88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4b8c68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 236 | `0x4b8c6c` | **CBRANCH** | `` | `(ram, 0x4b8c88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 237 | `0x4b8c78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 238 | `0x4b8c78` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4b8c78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000084a, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4b8c7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 241 | `0x4b8c7c` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4b8c7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000085a, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4b8c84` | **BRANCH** | `` | `(ram, 0x4b8e9c, 1)` | Unconditional jump to target address |
| 244 | `0x4b8c88` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 245 | `0x4b8c88` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4b8c88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000086a, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4b8c8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4b8c90` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4b8c90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000882, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4b8c98` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 251 | `0x4b8c98` | **CBRANCH** | `` | `(ram, 0x4b8d74, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 252 | `0x4b8c9c` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4b8c9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000892, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4b8ca4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x4b8ca4` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4b8ca4` | **PTRSUB** | `(unique, 0x1000121a, 8)` | `(unique, 0x100008a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4b8ca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000121a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4b8ca8` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4b8ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b2, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4b8cb0` | **LOAD** | `(unique, 0x1000053e, 12)` | `(const, 0x1b1, 4), (unique, 0x1000152b, 8)` | Load value from memory address |
| 261 | `0x4b8cb0` | **PTRSUB** | `(unique, 0x1000152b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4b8cb4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 263 | `0x4b8cb4` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4b8cb4` | **PTRSUB** | `(unique, 0x10001232, 8)` | `(unique, 0x100008c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4b8cb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001232, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4b8cb8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000177c, 8)` | Load value from memory address |
| 267 | `0x4b8cb8` | **CAST** | `(unique, 0x1000177c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 268 | `0x4b8cc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 269 | `0x4b8ce8` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4b8ce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008d2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4b8cec` | **INT_RIGHT** | `(unique, 0x100004ad, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 272 | `0x4b8cec` | **INT_AND** | `(unique, 0x1000053c, 1)` | `(unique, 0x100004d7, 1), (const, 0x1, 1)` | Bitwise AND |
| 273 | `0x4b8d0c` | **SUBPIECE** | `(unique, 0x100004d7, 1)` | `(unique, 0x100004ad, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 274 | `0x4b8d10` | **CALL** | `` | `(ram, 0x32c0c0, 8), (unique, 0x100005b2, 8), (const, 0x0, 1), (VARIAB...` | Direct function call |
| 275 | `0x4b8d10` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 276 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4b8d10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4b8d10` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xbb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4b8d10` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4b8d10` | **CAST** | `(unique, 0x10001784, 12)` | `(unique, 0x1000053e, 12)` | Type cast without changing bit representation |
| 300 | `0x4b8d10` | **CAST** | `(unique, 0x10001790, 1)` | `(unique, 0x1000053c, 1)` | Type cast without changing bit representation |
| 301 | `0x4b8d14` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 302 | `0x4b8d14` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4b8d14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008e2, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4b8d1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 305 | `0x4b8d1c` | **CBRANCH** | `` | `(ram, 0x4b8e58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 306 | `0x4b8d24` | **CALL** | `` | `(ram, 0x325ca0, 8), (unique, 0x23700, 8)` | Direct function call |
| 307 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4b8d24` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xbc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4b8d28` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 330 | `0x4b8d30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 331 | `0x4b8d30` | **CBRANCH** | `` | `(ram, 0x4b8e58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 332 | `0x4b8d34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000902, 8)` | Load value from memory address |
| 333 | `0x4b8d34` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x4b8d34` | **PTRSUB** | `(unique, 0x10000902, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x4b8d34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4b8d38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000091a, 8)` | Load value from memory address |
| 337 | `0x4b8d38` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4b8d38` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4b8d38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000090a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4b8d3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 341 | `0x4b8d40` | **CBRANCH** | `` | `(ram, 0x4b8d68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 342 | `0x4b8d44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 343 | `0x4b8d44` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4b8d44` | **PTRSUB** | `(unique, 0x10001262, 8)` | `(unique, 0x10000922, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4b8d44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001262, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x4b8d48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 347 | `0x4b8d48` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4b8d48` | **PTRSUB** | `(unique, 0x10001272, 8)` | `(unique, 0x10000932, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x4b8d48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001272, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4b8d4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 351 | `0x4b8d50` | **CBRANCH** | `` | `(ram, 0x4b8d68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 352 | `0x4b8d58` | **CALL** | `` | `(ram, 0x325ca0, 8), (unique, 0x23700, 8)` | Direct function call |
| 353 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4b8d58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4b8d58` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4b8d5c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 376 | `0x4b8d64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 377 | `0x4b8d64` | **CBRANCH** | `` | `(ram, 0x4b8e58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 378 | `0x4b8d68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001282, 8)` | Load value from memory address |
| 379 | `0x4b8d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x4b8d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x4b8d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x4b8d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x4b8d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x4b8d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x4b8d68` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x4b8d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4b8d68` | **PTRSUB** | `(unique, 0x10001282, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4b8d6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 389 | `0x4b8d6c` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4b8d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000094a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4b8d70` | **BRANCH** | `` | `(ram, 0x4b8d78, 1)` | Unconditional jump to target address |
| 392 | `0x4b8d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 393 | `0x4b8d78` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x4b8d78` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x4b8d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x4b8d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4b8d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x4b8d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x4b8d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x4b8d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x4b8d78` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4b8d78` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x4b8d78` | **PTRSUB** | `(unique, 0x1000095a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4b8d78` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x4b8d78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000095a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4b8d78` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x1000096a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4b8d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012a2, 8), (register, 0x4010, 4)` | Store value to memory address |
| 408 | `0x4b8d7c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4b8d7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4b8d7c` | **PTRSUB** | `(unique, 0x100012a2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x4b8d80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 412 | `0x4b8d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 413 | `0x4b8d88` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4b8d88` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4b8d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000982, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x4b8d8c` | **CALL** | `` | `(ram, 0x325ca0, 8), (unique, 0x23700, 8)` | Direct function call |
| 417 | `0x4b8d8c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4b8d8c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4b8d8c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4b8d8c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4b8d8c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4b8d8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4b8d8c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4b8d90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100009a2, 8)` | Load value from memory address |
| 425 | `0x4b8d90` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x4b8d90` | **PTRSUB** | `(unique, 0x100009a2, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4b8d90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000992, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4b8d94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100009ba, 8)` | Load value from memory address |
| 429 | `0x4b8d94` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x4b8d94` | **PTRSUB** | `(unique, 0x100009ba, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4b8d94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009aa, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4b8d98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 433 | `0x4b8d98` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4b8d98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009c2, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x4b8d9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 436 | `0x4b8d9c` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x4b8d9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009d2, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4b8da0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 439 | `0x4b8da0` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x4b8da0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009e2, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x4b8da4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100012da, 8)` | Load value from memory address |
| 442 | `0x4b8da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4b8da4` | **PTRSUB** | `(unique, 0x100012da, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4b8da8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100012e2, 8)` | Load value from memory address |
| 445 | `0x4b8da8` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 446 | `0x4b8da8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x4b8da8` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x4b8da8` | **PTRSUB** | `(unique, 0x100012e2, 8)` | `(unique, 0x10000a02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x4b8dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a1a, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 450 | `0x4b8dac` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4b8dac` | **PTRSUB** | `(unique, 0x10000a0a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x4b8dac` | **PTRSUB** | `(unique, 0x10000a1a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4b8dac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a0a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x4b8db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a32, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 455 | `0x4b8db0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4b8db0` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x4b8db0` | **PTRSUB** | `(unique, 0x10000a32, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x4b8db0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a22, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4b8db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 460 | `0x4b8db4` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4b8db4` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x4b8db4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a3a, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4b8db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 464 | `0x4b8db8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4b8db8` | **PTRSUB** | `(unique, 0x10000a4a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4b8db8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a4a, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x4b8dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 468 | `0x4b8dbc` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4b8dbc` | **PTRSUB** | `(unique, 0x10000a5a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x4b8dbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a5a, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x4b8dc0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 472 | `0x4b8dc0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 473 | `0x4b8dc4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 474 | `0x4b8dc4` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x4b8dc4` | **PTRSUB** | `(unique, 0x10000f92, 8)` | `(unique, 0x10000602, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x4b8dc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f92, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x4b8dd0` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000339, 4)` | Zero-extend integer to a larger bit-width |
| 478 | `0x4b8dd0` | **INT_RIGHT** | `(unique, 0x10000339, 4)` | `(unique, 0x10001791, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 479 | `0x4b8dd0` | **CAST** | `(unique, 0x10001791, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 480 | `0x4b8dd8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 481 | `0x4b8dd8` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 482 | `0x4b8dd8` | **PTRADD** | `(unique, 0x10001553, 8)` | `(register, 0x4050, 8), (register, 0x4070, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x4b8dd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001553, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x4b8ddc` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 485 | `0x4b8ddc` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x4b8ddc` | **PTRSUB** | `(unique, 0x10000faa, 8)` | `(unique, 0x100006d2, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x4b8ddc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000faa, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x4b8de0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a8a, 8)` | Load value from memory address |
| 489 | `0x4b8de0` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x4b8de0` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x4b8de0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a7a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x4b8de4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 493 | `0x4b8de4` | **PTRSUB** | `(unique, 0x10000a92, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x4b8de4` | **PTRSUB** | `(unique, 0x1000132a, 8)` | `(unique, 0x10000a92, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x4b8de4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000132a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x4b8de8` | **INT_LEFT** | `(register, 0x4050, 8)` | `(register, 0x4070, 8), (const, 0x20, 8)` | Left bit shift |
| 497 | `0x4b8df0` | **PTRADD** | `(unique, 0x10001573, 8)` | `(register, 0x4078, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x4b8df0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001573, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x4b8df8` | **BRANCH** | `` | `(ram, 0x4b8e04, 1)` | Unconditional jump to target address |
| 500 | `0x4b8dfc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (const, 0x100000000, 8)` | Integer addition |
| 501 | `0x4b8e00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x4b8e04` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10001583, 8)` | Load value from memory address |
| 503 | `0x4b8e04` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x4b8e04` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x4b8e04` | **PTRADD** | `(unique, 0x10001795, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x4b8e04` | **PTRSUB** | `(unique, 0x10001583, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x4b8e04` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001795, 8)` | Type cast without changing bit representation |
| 508 | `0x4b8e08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (register, 0x4068, 4)` | Integer inequality comparison (!=) |
| 509 | `0x4b8e08` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 510 | `0x4b8e08` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 511 | `0x4b8e0c` | **CBRANCH** | `` | `(ram, 0x4b8dfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 512 | `0x4b8e10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 513 | `0x4b8e14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 514 | `0x4b8e18` | **CBRANCH** | `` | `(ram, 0x4b8dfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 515 | `0x4b8e1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000179d, 4), (const, 0xffff, 4)` | Bitwise AND |
| 516 | `0x4b8e1c` | **CAST** | `(unique, 0x1000179d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 517 | `0x4b8e20` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 518 | `0x4b8e24` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 519 | `0x4b8e24` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x4b8e24` | **PTRSUB** | `(unique, 0x10000fc2, 8)` | `(unique, 0x100006e2, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x4b8e24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000fc2, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x4b8e28` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8)` | Signed (arithmetic) right bit shift |
| 523 | `0x4b8e2c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4068, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 524 | `0x4b8e2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x24300, 4)` | Integer equality comparison (==) |
| 525 | `0x4b8e2c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 526 | `0x4b8e30` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 527 | `0x4b8e30` | **PTRSUB** | `(unique, 0x1000158b, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x4b8e30` | **INT_ADD** | `(unique, 0x100017a9, 8)` | `(unique, 0x100017a1, 8), (register, 0x4050, 8)` | Integer addition |
| 529 | `0x4b8e30` | **CAST** | `(unique, 0x100017a1, 8)` | `(unique, 0x1000158b, 8)` | Type cast without changing bit representation |
| 530 | `0x4b8e30` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100017a9, 8)` | Type cast without changing bit representation |
| 531 | `0x4b8e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aca, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 532 | `0x4b8e34` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4b8e34` | **PTRSUB** | `(unique, 0x10000aba, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x4b8e34` | **PTRSUB** | `(unique, 0x10000aca, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x4b8e34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000aba, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x4b8e38` | **BOOL_OR** | `(unique, 0x1d00, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 537 | `0x4b8e38` | **CBRANCH** | `` | `(ram, 0x4b8e50, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 538 | `0x4b8e3c` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x100017b1, 4), (const, 0xffff, 4)` | Bitwise AND |
| 539 | `0x4b8e3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 540 | `0x4b8e3c` | **CAST** | `(unique, 0x100017b1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 541 | `0x4b8e40` | **CBRANCH** | `` | `(ram, 0x4b8e88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 542 | `0x4b8e44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 543 | `0x4b8e44` | **PTRSUB** | `(unique, 0x10000ad2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x4b8e44` | **PTRSUB** | `(unique, 0x1000134a, 8)` | `(unique, 0x10000ad2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x4b8e44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000134a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x4b8e48` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than-or-equal (<=) |
| 547 | `0x4b8e4c` | **CBRANCH** | `` | `(ram, 0x4b8e88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 548 | `0x4b8e50` | **COPY** | `(register, 0x4060, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 549 | `0x4b8e54` | **BRANCH** | `` | `(ram, 0x4b8e8c, 1)` | Unconditional jump to target address |
| 550 | `0x4b8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x4b8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x4b8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x4b8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x4b8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x4b8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x4b8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x4b8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x4b8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x4b8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff22, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x4b8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x4b8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x4b8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x4b8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x4b8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x4b8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x4b8e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x4b8e58` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x4b8e5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x9, 1)` | Store value to memory address |
| 569 | `0x4b8e5c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xcf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4b8e5c` | **PTRSUB** | `(unique, 0x10000ae2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x4b8e5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ae2, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x4b8e60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001362, 8)` | Load value from memory address |
| 573 | `0x4b8e60` | **PTRSUB** | `(unique, 0x10000af2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4b8e60` | **PTRSUB** | `(unique, 0x10000b02, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x4b8e60` | **PTRSUB** | `(unique, 0x10001362, 8)` | `(unique, 0x10000b02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x4b8e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000af2, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x4b8e64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 578 | `0x4b8e64` | **PTRSUB** | `(unique, 0x10000b0a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x4b8e64` | **PTRSUB** | `(unique, 0x10001372, 8)` | `(unique, 0x10000b0a, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x4b8e64` | **PTRSUB** | `(unique, 0x100015a3, 8)` | `(unique, 0x10001372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x4b8e64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x4b8e80` | **CALL** | `` | `(ram, 0x4b7884, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 583 | `0x4b8e80` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4b8e80` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4b8e80` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4b8e80` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4b8e80` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4b8e80` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4b8e80` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4b8e80` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4b8e80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4b8e80` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4b8e80` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4b8e80` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4b8e80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4b8e80` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4b8e80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4b8e80` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4b8e80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4b8e80` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4b8e84` | **BRANCH** | `` | `(ram, 0x4b8b3c, 1)` | Unconditional jump to target address |
| 602 | `0x4b8e88` | **COPY** | `(register, 0x4060, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 603 | `0x4b8e8c` | **MULTIEQUAL** | `(register, 0x4060, 1)` | `(register, 0x4060, 1), (register, 0x4060, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x4b8e94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 605 | `0x4b8e94` | **PTRSUB** | `(unique, 0x10000b1a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x4b8e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b1a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x4b8e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4060, 1)` | Store value to memory address |
| 608 | `0x4b8e98` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4b8e98` | **PTRSUB** | `(unique, 0x10000b2a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x4b8e98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b2a, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x4b8e9c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x4b8e9c` | **MULTIEQUAL** | `(register, 0x4060, 1)` | `(unique, 0x4a100, 1), (register, 0x4060, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x4b8e9c` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x4b8e9c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x4b8e9c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x4b8e9c` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x4b8e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x4b8e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x4b8e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x4b8e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x4b8e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x4b8e9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x4b8e9c` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x4b8e9c` | **PTRSUB** | `(unique, 0x10000b3a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x4b8e9c` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x10000b3a, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x4b8ea4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 627 | `0x4b8ea8` | **COPY** | `(stack, 0xffffffffffffff51, 1)` | `(register, 0x4060, 1)` | Direct copy/assignment of a value |
| 628 | `0x4b8eac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x4b8eb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 630 | `0x4b8eb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 631 | `0x4b8eb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x4b8eb8` | **PTRSUB** | `(register, 0x4068, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x4b8ebc` | **COPY** | `(stack, 0xffffffffffffff20, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 634 | `0x4b8ec0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100017b5, 8), (const, 0x4, 8)` | Bitwise OR |
| 635 | `0x4b8ec0` | **CAST** | `(unique, 0x100017b5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 636 | `0x4b8ec4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 637 | `0x4b8ec4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 638 | `0x4b8ec8` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 639 | `0x4b8ed0` | **COPY** | `(stack, 0xffffffffffffff50, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 640 | `0x4b8edc` | **INT_OR** | `(register, 0x40a0, 8)` | `(unique, 0x100017bd, 8), (const, 0x4, 8)` | Bitwise OR |
| 641 | `0x4b8edc` | **CAST** | `(unique, 0x100017bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 642 | `0x4b8ee4` | **PTRSUB** | `(unique, 0x10000b62, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x4b8ee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b62, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x4b8ee8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100017c5, 8), (const, 0x2, 8)` | Bitwise OR |
| 645 | `0x4b8ee8` | **CAST** | `(unique, 0x100017c5, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 646 | `0x4b8eec` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 647 | `0x4b8ef0` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 648 | `0x4b8ef4` | **COPY** | `(stack, 0xffffffffffffff24, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 649 | `0x4b8ef8` | **COPY** | `(stack, 0xffffffffffffff08, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 650 | `0x4b8efc` | **COPY** | `(stack, 0xffffffffffffff0c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 651 | `0x4b8f00` | **COPY** | `(stack, 0xffffffffffffff10, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 652 | `0x4b8f04` | **COPY** | `(stack, 0xffffffffffffff14, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 653 | `0x4b8f08` | **COPY** | `(stack, 0xffffffffffffff18, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 654 | `0x4b8f0c` | **COPY** | `(stack, 0xffffffffffffff1c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 655 | `0x4b8f14` | **COPY** | `(stack, 0xffffffffffffff22, 2)` | `(register, 0x4050, 2)` | Direct copy/assignment of a value |
| 656 | `0x4b8f18` | **COPY** | `(unique, 0x10001754, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 657 | `0x4b8f18` | **COPY** | `(unique, 0x10001758, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 658 | `0x4b8f1c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 659 | `0x4b8f1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 660 | `0x4b8f1c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x4b8f1c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10001754, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10001758, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff22, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x4b8f1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x4b8f1c` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x4b8f24` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x40c0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 684 | `0x4b8f24` | **CBRANCH** | `` | `(ram, 0x4b8f98, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 685 | `0x4b8f2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 686 | `0x4b8f2c` | **PTRSUB** | `(unique, 0x10000b82, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x4b8f2c` | **PTRSUB** | `(unique, 0x100013aa, 8)` | `(unique, 0x10000b82, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x4b8f2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100013aa, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x4b8f30` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x100017cd, 4)` | Bitwise NOT (one's complement) |
| 690 | `0x4b8f30` | **CAST** | `(unique, 0x100017cd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 691 | `0x4b8f34` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 692 | `0x4b8f38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 693 | `0x4b8f38` | **CBRANCH** | `` | `(ram, 0x4b8f98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 694 | `0x4b8f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 695 | `0x4b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4b8f40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4b8f40` | **PTRADD** | `(unique, 0x100017e1, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x4b8f40` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100017e1, 8)` | Type cast without changing bit representation |
| 715 | `0x4b8f4c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer multiplication |
| 716 | `0x4b8f4c` | **INT_ADD** | `(unique, 0x100017e9, 8)` | `(register, 0x4040, 8), (unique, 0xda00, 8)` | Integer addition |
| 717 | `0x4b8f4c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 718 | `0x4b8f4c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100017e9, 8)` | Type cast without changing bit representation |
| 719 | `0x4b8f70` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31bff0, 8), (unique, 0x100005ba, 8), (unique, 0x49a00, 4), (u...` | Direct function call |
| 720 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4b8f70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4b8f70` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4b8f70` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x4b8f74` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100017f1, 4), (const, 0xffff, 4)` | Bitwise AND |
| 743 | `0x4b8f74` | **CAST** | `(unique, 0x100017f1, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 744 | `0x4b8f78` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x100017f5, 4), (const, 0xffff, 4)` | Bitwise AND |
| 745 | `0x4b8f78` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (unique, 0x9700, 4)` | Unsigned integer less-than (<) |
| 746 | `0x4b8f78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 747 | `0x4b8f78` | **CAST** | `(unique, 0x100017f5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 748 | `0x4b8f7c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 749 | `0x4b8f7c` | **INT_ADD** | `(unique, 0x100017f9, 8)` | `(register, 0x40a0, 8), (unique, 0xda00, 8)` | Integer addition |
| 750 | `0x4b8f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 2)` | Store value to memory address |
| 751 | `0x4b8f7c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4b8f7c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100017f9, 8)` | Type cast without changing bit representation |
| 753 | `0x4b8f80` | **CBRANCH** | `` | `(ram, 0x4b8fa4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 754 | `0x4b8f88` | **INT_ADD** | `(unique, 0x10000ba2, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer addition |
| 755 | `0x4b8f88` | **PTRSUB** | `(unique, 0x10000baa, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x4b8f88` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000baa, 8), (unique, 0x10000ba2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x4b8f8c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x4b8f90` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 759 | `0x4b8f94` | **BRANCH** | `` | `(ram, 0x4b8fd4, 1)` | Unconditional jump to target address |
| 760 | `0x4b8f98` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer multiplication |
| 761 | `0x4b8f98` | **INT_ADD** | `(unique, 0x100017d1, 8)` | `(register, 0x40a0, 8), (unique, 0xda00, 8)` | Integer addition |
| 762 | `0x4b8f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 763 | `0x4b8f98` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4b8f98` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100017d1, 8)` | Type cast without changing bit representation |
| 765 | `0x4b8f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013ba, 8), (const, 0xffff, 2)` | Store value to memory address |
| 766 | `0x4b8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4b8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4b8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4b8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4b8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4b8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4b8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4b8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4b8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4b8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4b8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4b8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4b8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4b8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4b8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4b8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4b8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4b8f9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4b8f9c` | **PTRADD** | `(unique, 0x100017d9, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 785 | `0x4b8f9c` | **PTRSUB** | `(unique, 0x100013ba, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x4b8f9c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100017d9, 8)` | Type cast without changing bit representation |
| 787 | `0x4b8fa0` | **BRANCH** | `` | `(ram, 0x4b8fdc, 1)` | Unconditional jump to target address |
| 788 | `0x4b8fa4` | **CBRANCH** | `` | `(ram, 0x4b8fc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 789 | `0x4b8fa8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 790 | `0x4b8fa8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 791 | `0x4b8fac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 792 | `0x4b8fb0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4d600, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 793 | `0x4b8fb8` | **INT_ADD** | `(unique, 0x10001801, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Integer addition |
| 794 | `0x4b8fb8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001801, 8)` | Type cast without changing bit representation |
| 795 | `0x4b8fbc` | **CBRANCH** | `` | `(ram, 0x4b8f8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 796 | `0x4b8fc8` | **INT_ADD** | `(unique, 0x10000bd2, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8)` | Integer addition |
| 797 | `0x4b8fc8` | **PTRSUB** | `(unique, 0x10000bda, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x4b8fc8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000bda, 8), (unique, 0x10000bd2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 799 | `0x4b8fcc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x4b8fcc` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 801 | `0x4b8fd4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x4b8fd4` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x4b8fd8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 1)` | Store value to memory address |
| 804 | `0x4b8fd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4b8fd8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4b8fd8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4b8fd8` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4b8fd8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x4b8fd8` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4b8fd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4b8fdc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 812 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff22, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x4b8fdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x4b8fdc` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x4b8fe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 834 | `0x4b8fe4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 835 | `0x4b8fe8` | **CBRANCH** | `` | `(ram, 0x4b8f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 836 | `0x4b8fec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x4b8ff0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 838 | `0x4b9004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x4b9008` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x4b900c` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x4b9010` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x4b9014` | **INT_OR** | `(unique, 0x10001811, 8)` | `(unique, 0x10001809, 8), (const, 0x4, 8)` | Bitwise OR |
| 843 | `0x4b9014` | **CAST** | `(unique, 0x10001809, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 844 | `0x4b9014` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x10001811, 8)` | Type cast without changing bit representation |
| 845 | `0x4b9018` | **PTRSUB** | `(register, 0x40d8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x4b901c` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 847 | `0x4b9020` | **COPY** | `(stack, 0xffffffffffffff18, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 848 | `0x4b9024` | **COPY** | `(stack, 0xffffffffffffff1c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 849 | `0x4b9028` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 850 | `0x4b902c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x4b902c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff22, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x4b902c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x4b902c` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x4b9030` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x3, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 875 | `0x4b9030` | **CBRANCH** | `` | `(ram, 0x4b9180, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 876 | `0x4b9034` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 877 | `0x4b9034` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x100004af, 2)` | Zero-extend integer to a larger bit-width |
| 878 | `0x4b9034` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 879 | `0x4b9038` | **PTRSUB** | `(unique, 0x10000c3a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x4b9038` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000c3a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 881 | `0x4b903c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 882 | `0x4b903c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 883 | `0x4b9040` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 884 | `0x4b9044` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 885 | `0x4b9044` | **INT_ADD** | `(unique, 0x10000fd2, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer addition |
| 886 | `0x4b9044` | **PTRSUB** | `(unique, 0x10000fda, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x4b9044` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fda, 8), (unique, 0x10000fd2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 888 | `0x4b9048` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 889 | `0x4b9048` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 890 | `0x4b904c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 891 | `0x4b904c` | **INT_ADD** | `(unique, 0x10000fea, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 892 | `0x4b904c` | **PTRSUB** | `(unique, 0x10000ff2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x4b904c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ff2, 8), (unique, 0x10000fea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 894 | `0x4b9050` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 895 | `0x4b9050` | **INT_ADD** | `(unique, 0x10001002, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 896 | `0x4b9050` | **PTRSUB** | `(unique, 0x1000100a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x4b9050` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000100a, 8), (unique, 0x10001002, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 898 | `0x4b9054` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 899 | `0x4b9064` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 900 | `0x4b9078` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4bc674, 8), (register, 0x4000, 8), (unique, 0x4d600, 2), (uni...` | Direct function call |
| 901 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4b9078` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4b9078` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x4b9078` | **CAST** | `(unique, 0x10001819, 2)` | `(unique, 0x4d600, 2)` | Type cast without changing bit representation |
| 924 | `0x4b9078` | **CAST** | `(unique, 0x1000181b, 2)` | `(unique, 0x4a700, 2)` | Type cast without changing bit representation |
| 925 | `0x4b9080` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 926 | `0x4b9080` | **CBRANCH** | `` | `(ram, 0x4b902c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 927 | `0x4b908c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5140, 4), (stack, 0xfffffffffffffedc...` | Direct function call |
| 928 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x4b908c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x4b908c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x4b9094` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d600, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 951 | `0x4b909c` | **CBRANCH** | `` | `(ram, 0x4b9190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 952 | `0x4b90a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c82, 8)` | Load value from memory address |
| 953 | `0x4b90a0` | **PTRSUB** | `(unique, 0x10000c72, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x4b90a0` | **PTRSUB** | `(unique, 0x10000c82, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x4b90a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c72, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x4b90b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4d600, 2)` | Integer inequality comparison (!=) |
| 957 | `0x4b90b4` | **CBRANCH** | `` | `(ram, 0x4b910c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 958 | `0x4b90b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c9a, 8)` | Load value from memory address |
| 959 | `0x4b90b8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 960 | `0x4b90b8` | **PTRSUB** | `(unique, 0x10000c8a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x4b90b8` | **PTRSUB** | `(unique, 0x10000c9a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x4b90b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c8a, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x4b90c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 964 | `0x4b90c0` | **PTRSUB** | `(unique, 0x10000ca2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x4b90c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ca2, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x4b90c4` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x4b90c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100003b9, 2)` | Zero-extend integer to a larger bit-width |
| 968 | `0x4b90c8` | **INT_RIGHT** | `(unique, 0x100003b9, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 969 | `0x4b90cc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 970 | `0x4b90d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 971 | `0x4b90d4` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x4b90d4` | **PTRSUB** | `(unique, 0x10001022, 8)` | `(unique, 0x10000612, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x4b90d4` | **INT_ADD** | `(unique, 0x100018e5, 8)` | `(unique, 0x100018dd, 8), (register, 0x4040, 8)` | Integer addition |
| 974 | `0x4b90d4` | **CAST** | `(unique, 0x100018dd, 8)` | `(unique, 0x10001022, 8)` | Type cast without changing bit representation |
| 975 | `0x4b90d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100018e5, 8)` | Type cast without changing bit representation |
| 976 | `0x4b90d8` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 977 | `0x4b90e0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe, 8)` | Integer multiplication |
| 978 | `0x4b90e0` | **INT_ADD** | `(unique, 0x100018ed, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 979 | `0x4b90e0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100018ed, 8)` | Type cast without changing bit representation |
| 980 | `0x4b90e4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 981 | `0x4b90e8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 982 | `0x4b90e8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 983 | `0x4b90ec` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 984 | `0x4b90f0` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 985 | `0x4b90f4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 986 | `0x4b90f8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 987 | `0x4b90fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 988 | `0x4b9100` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 989 | `0x4b9104` | **CALL** | `` | `(ram, 0x4bce0c, 8), (register, 0x4000, 8), (unique, 0x4a500, 2), (uni...` | Direct function call |
| 990 | `0x4b9104` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x4b9104` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x4b9104` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x4b9104` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x4b9104` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x4b9104` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x4b9104` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4b9104` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4b9104` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4b9104` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4b9104` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4b9104` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4b9104` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4b9104` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x4b9104` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4b9104` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x4b9104` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4b9104` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4b9108` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000cda, 8)` | Load value from memory address |
| 1009 | `0x4b9108` | **PTRSUB** | `(unique, 0x10000cca, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x4b9108` | **PTRSUB** | `(unique, 0x10000cda, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x4b9108` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000cca, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x4b910c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000502, 2)` | Zero-extend integer to a larger bit-width |
| 1013 | `0x4b910c` | **MULTIEQUAL** | `(unique, 0x100004af, 2)` | `(unique, 0x4d600, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x4b910c` | **INT_RIGHT** | `(unique, 0x10000502, 2)` | `(unique, 0x100004af, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 1015 | `0x4b910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x4b910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x4b910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x4b910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x4b910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x4b910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x4b910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x4b910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x4b910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x4b910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff22, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x4b910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x4b910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x4b910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x4b910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x4b910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x4b910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x4b910c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x4b910c` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x4b9110` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 1034 | `0x4b9118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1035 | `0x4b9118` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x4b9118` | **PTRSUB** | `(unique, 0x1000103a, 8)` | `(unique, 0x10000622, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x4b9118` | **INT_ADD** | `(unique, 0x100018fd, 8)` | `(unique, 0x100018f5, 8), (register, 0x4040, 8)` | Integer addition |
| 1038 | `0x4b9118` | **CAST** | `(unique, 0x100018f5, 8)` | `(unique, 0x1000103a, 8)` | Type cast without changing bit representation |
| 1039 | `0x4b9118` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100018fd, 8)` | Type cast without changing bit representation |
| 1040 | `0x4b911c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x40c8, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1041 | `0x4b9120` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1042 | `0x4b9120` | **PTRSUB** | `(unique, 0x10000cea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x4b9120` | **PTRSUB** | `(unique, 0x100013e2, 8)` | `(unique, 0x10000cea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x4b9120` | **PTRSUB** | `(unique, 0x100015bb, 8)` | `(unique, 0x100013e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x4b9120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x4b9128` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe, 8)` | Integer multiplication |
| 1047 | `0x4b9128` | **INT_ADD** | `(unique, 0x10001905, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 1048 | `0x4b9128` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001905, 8)` | Type cast without changing bit representation |
| 1049 | `0x4b9130` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1050 | `0x4b9134` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1051 | `0x4b9134` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1052 | `0x4b9138` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1053 | `0x4b913c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x4b9140` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1055 | `0x4b9140` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001714, 8), (unique, 0x1000171c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x4b9140` | **COPY** | `(unique, 0x10001714, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1057 | `0x4b9140` | **COPY** | `(unique, 0x1000171c, 8)` | `(unique, 0x1000190d, 8)` | Direct copy/assignment of a value |
| 1058 | `0x4b9140` | **CAST** | `(unique, 0x1000190d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1059 | `0x4b9144` | **PTRSUB** | `(unique, 0x10001694, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x4b9144` | **PTRSUB** | `(unique, 0x1000169c, 8)` | `(unique, 0x10001694, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x4b9144` | **PTRSUB** | `(unique, 0x100016a4, 8)` | `(unique, 0x1000169c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x4b9144` | **PTRSUB** | `(unique, 0x100016ac, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x4b9144` | **PTRSUB** | `(unique, 0x100016b4, 8)` | `(unique, 0x100016ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x4b9144` | **PTRSUB** | `(unique, 0x100016bc, 8)` | `(unique, 0x100016b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x4b9144` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100016a4, 8)` | Load value from memory address |
| 1066 | `0x4b9144` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100016bc, 8)` | Load value from memory address |
| 1067 | `0x4b9148` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1068 | `0x4b914c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1069 | `0x4b914c` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 1070 | `0x4b9154` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1071 | `0x4b9158` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1072 | `0x4b9158` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1073 | `0x4b9158` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1074 | `0x4b9158` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100016c4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1075 | `0x4b9158` | **INT_RIGHT** | `(unique, 0x100016c4, 8)` | `(unique, 0x10001915, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1076 | `0x4b9158` | **CAST** | `(unique, 0x10001915, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1077 | `0x4b915c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x1000191d, 4)` | Floating-point subtraction |
| 1078 | `0x4b915c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5044, 4), (unique, 0x10001921, 4)` | Floating-point subtraction |
| 1079 | `0x4b915c` | **CAST** | `(unique, 0x1000191d, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1080 | `0x4b915c` | **CAST** | `(unique, 0x10001921, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1081 | `0x4b9160` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1082 | `0x4b9160` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1083 | `0x4b9164` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1084 | `0x4b9168` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1085 | `0x4b9170` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40a00000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1086 | `0x4b9174` | **CBRANCH** | `` | `(ram, 0x4b947c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1087 | `0x4b9178` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40200000, 4)` | Direct copy/assignment of a value |
| 1088 | `0x4b917c` | **BRANCH** | `` | `(ram, 0x4b94b4, 1)` | Unconditional jump to target address |
| 1089 | `0x4b9188` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5140, 4), (stack, 0xfffffffffffffedc...` | Direct function call |
| 1090 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x4b9188` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x4b9188` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0xaf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x4b9190` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff22, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff55, 1)` | `(stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x4b9190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x4b9190` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x4b919c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(stack, 0xffffffffffffff2a, 2)` | Zero-extend integer to a larger bit-width |
| 1134 | `0x4b919c` | **SUBPIECE** | `(stack, 0xffffffffffffff2a, 2)` | `(stack, 0xffffffffffffff24, 8), (const, 0x6, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1135 | `0x4b91a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0xffff, 8)` | Integer inequality comparison (!=) |
| 1136 | `0x4b91ac` | **CBRANCH** | `` | `(ram, 0x4b9200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1137 | `0x4b91ac` | **COPY** | `(unique, 0x10001760, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1138 | `0x4b91b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100003ce, 2)` | Zero-extend integer to a larger bit-width |
| 1139 | `0x4b91b0` | **INT_RIGHT** | `(unique, 0x100003ce, 2)` | `(stack, 0xffffffffffffff2a, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 1140 | `0x4b91b4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 1141 | `0x4b91bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1142 | `0x4b91bc` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x4b91bc` | **PTRSUB** | `(unique, 0x10001052, 8)` | `(unique, 0x10000632, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x4b91bc` | **INT_ADD** | `(unique, 0x10001825, 8)` | `(unique, 0x1000181d, 8), (register, 0x4040, 8)` | Integer addition |
| 1145 | `0x4b91bc` | **CAST** | `(unique, 0x1000181d, 8)` | `(unique, 0x10001052, 8)` | Type cast without changing bit representation |
| 1146 | `0x4b91bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001825, 8)` | Type cast without changing bit representation |
| 1147 | `0x4b91c0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1148 | `0x4b91d0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe, 8)` | Integer multiplication |
| 1149 | `0x4b91d0` | **INT_ADD** | `(unique, 0x1000182d, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 1150 | `0x4b91d0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000182d, 8)` | Type cast without changing bit representation |
| 1151 | `0x4b91d4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1152 | `0x4b91d8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1153 | `0x4b91d8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1154 | `0x4b91dc` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x4b91e4` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1156 | `0x4b91e8` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1157 | `0x4b91ec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1158 | `0x4b91f0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1159 | `0x4b91f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1160 | `0x4b91f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1161 | `0x4b91fc` | **CALL** | `` | `(ram, 0x4bce0c, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff2a...` | Direct function call |
| 1162 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10001760, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x4b91fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x4b91fc` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x4b9200` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(stack, 0xffffffffffffff28, 2)` | Zero-extend integer to a larger bit-width |
| 1184 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff22, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x4b9200` | **SUBPIECE** | `(stack, 0xffffffffffffff28, 2)` | `(stack, 0xffffffffffffff24, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1195 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10001760, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x4b9200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x4b9200` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x4b9208` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0xffff, 8)` | Integer inequality comparison (!=) |
| 1207 | `0x4b920c` | **CBRANCH** | `` | `(ram, 0x4b9260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1208 | `0x4b9210` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100003e0, 2)` | Zero-extend integer to a larger bit-width |
| 1209 | `0x4b9210` | **INT_RIGHT** | `(unique, 0x100003e0, 2)` | `(stack, 0xffffffffffffff28, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 1210 | `0x4b9214` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 1211 | `0x4b921c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1212 | `0x4b921c` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x4b921c` | **PTRSUB** | `(unique, 0x1000106a, 8)` | `(unique, 0x10000642, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x4b921c` | **INT_ADD** | `(unique, 0x1000183d, 8)` | `(unique, 0x10001835, 8), (register, 0x4040, 8)` | Integer addition |
| 1215 | `0x4b921c` | **CAST** | `(unique, 0x10001835, 8)` | `(unique, 0x1000106a, 8)` | Type cast without changing bit representation |
| 1216 | `0x4b921c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000183d, 8)` | Type cast without changing bit representation |
| 1217 | `0x4b9220` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1218 | `0x4b9230` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe, 8)` | Integer multiplication |
| 1219 | `0x4b9230` | **INT_ADD** | `(unique, 0x10001845, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 1220 | `0x4b9230` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001845, 8)` | Type cast without changing bit representation |
| 1221 | `0x4b9234` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1222 | `0x4b9238` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1223 | `0x4b9238` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1224 | `0x4b923c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x4b9244` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1226 | `0x4b9248` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1227 | `0x4b924c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1228 | `0x4b9250` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1229 | `0x4b9254` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1230 | `0x4b9258` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1231 | `0x4b925c` | **CALL** | `` | `(ram, 0x4bce0c, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff28...` | Direct function call |
| 1232 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x4b925c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x4b925c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x8e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4b9260` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(stack, 0xffffffffffffff26, 2)` | Zero-extend integer to a larger bit-width |
| 1253 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff22, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x4b9260` | **SUBPIECE** | `(stack, 0xffffffffffffff26, 2)` | `(stack, 0xffffffffffffff24, 8), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1264 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x4b9260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x4b9260` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x4b9268` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0xffff, 8)` | Integer inequality comparison (!=) |
| 1275 | `0x4b926c` | **CBRANCH** | `` | `(ram, 0x4b92c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1276 | `0x4b9270` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100003f2, 2)` | Zero-extend integer to a larger bit-width |
| 1277 | `0x4b9270` | **INT_RIGHT** | `(unique, 0x100003f2, 2)` | `(stack, 0xffffffffffffff26, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 1278 | `0x4b9274` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 1279 | `0x4b927c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1280 | `0x4b927c` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x4b927c` | **PTRSUB** | `(unique, 0x10001082, 8)` | `(unique, 0x10000652, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x4b927c` | **INT_ADD** | `(unique, 0x10001855, 8)` | `(unique, 0x1000184d, 8), (register, 0x4040, 8)` | Integer addition |
| 1283 | `0x4b927c` | **CAST** | `(unique, 0x1000184d, 8)` | `(unique, 0x10001082, 8)` | Type cast without changing bit representation |
| 1284 | `0x4b927c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001855, 8)` | Type cast without changing bit representation |
| 1285 | `0x4b9280` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1286 | `0x4b9290` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe, 8)` | Integer multiplication |
| 1287 | `0x4b9290` | **INT_ADD** | `(unique, 0x1000185d, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 1288 | `0x4b9290` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000185d, 8)` | Type cast without changing bit representation |
| 1289 | `0x4b9294` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1290 | `0x4b9298` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1291 | `0x4b9298` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1292 | `0x4b929c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x4b92a4` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1294 | `0x4b92a8` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1295 | `0x4b92ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1296 | `0x4b92b0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1297 | `0x4b92b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1298 | `0x4b92b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1299 | `0x4b92bc` | **CALL** | `` | `(ram, 0x4bce0c, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff26...` | Direct function call |
| 1300 | `0x4b92bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x4b92bc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x4b92bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x4b92bc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x4b92bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x4b92bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x4b92bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x4b92bc` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x4b92bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x4b92bc` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x4b92bc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x4b92bc` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x4b92bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x4b92bc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x4b92bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x4b92bc` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x4b92bc` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4b92bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x4b92bc` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x936, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x4b92c0` | **INT_AND** | `(register, 0x4008, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0xffff, 8)` | Bitwise AND |
| 1320 | `0x4b92c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x4b92c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x4b92c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x4b92c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x4b92c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x4b92c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x4b92c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x4b92c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x4b92c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x4b92c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff22, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x4b92c0` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 2)` | `(stack, 0xffffffffffffff24, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1331 | `0x4b92c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x4b92c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x4b92c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x4b92c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x4b92c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x4b92c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x4b92c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x4b92c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x4b92c0` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x4b92c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0xffff, 8)` | Integer inequality comparison (!=) |
| 1341 | `0x4b92cc` | **CBRANCH** | `` | `(ram, 0x4b9320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1342 | `0x4b92d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000404, 2)` | Zero-extend integer to a larger bit-width |
| 1343 | `0x4b92d0` | **INT_RIGHT** | `(unique, 0x10000404, 2)` | `(stack, 0xffffffffffffff24, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 1344 | `0x4b92d4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 1345 | `0x4b92dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1346 | `0x4b92dc` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x4b92dc` | **PTRSUB** | `(unique, 0x1000109a, 8)` | `(unique, 0x10000662, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x4b92dc` | **INT_ADD** | `(unique, 0x1000186d, 8)` | `(unique, 0x10001865, 8), (register, 0x4040, 8)` | Integer addition |
| 1349 | `0x4b92dc` | **CAST** | `(unique, 0x10001865, 8)` | `(unique, 0x1000109a, 8)` | Type cast without changing bit representation |
| 1350 | `0x4b92dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000186d, 8)` | Type cast without changing bit representation |
| 1351 | `0x4b92e0` | **INT_AND** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1352 | `0x4b92f0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe, 8)` | Integer multiplication |
| 1353 | `0x4b92f0` | **INT_ADD** | `(unique, 0x10001875, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 1354 | `0x4b92f0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001875, 8)` | Type cast without changing bit representation |
| 1355 | `0x4b92f4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1356 | `0x4b92f8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1357 | `0x4b92f8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1358 | `0x4b92fc` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x4b9304` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1360 | `0x4b9308` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1361 | `0x4b930c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1362 | `0x4b9310` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1363 | `0x4b9314` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1364 | `0x4b9318` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1365 | `0x4b931c` | **CALL** | `` | `(ram, 0x4bce0c, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff24...` | Direct function call |
| 1366 | `0x4b931c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x4b931c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x4b931c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x4b931c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x4b931c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x4b931c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x4b931c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x4b931c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x4b931c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x4b931c` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x4b931c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x4b931c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x4b931c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x4b931c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x4b931c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x4b931c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x4b931c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x4b931c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x98c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x4b9320` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000d82, 8)` | Load value from memory address |
| 1385 | `0x4b9320` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1386 | `0x4b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x4b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x4b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x4b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x4b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x4b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x4b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x4b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x4b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x4b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff22, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x4b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x4b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x4b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x4b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x4b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x4b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x4b9320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x4b9320` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x4b9320` | **PTRSUB** | `(unique, 0x10000d72, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x4b9320` | **PTRSUB** | `(unique, 0x10000d82, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x4b9320` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d72, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x4b9330` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000040e, 2)` | Zero-extend integer to a larger bit-width |
| 1408 | `0x4b9330` | **INT_RIGHT** | `(unique, 0x1000040e, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 1409 | `0x4b9334` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 1410 | `0x4b9338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1411 | `0x4b9338` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x4b9338` | **PTRSUB** | `(unique, 0x100010b2, 8)` | `(unique, 0x100006b2, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x4b9338` | **INT_ADD** | `(unique, 0x10001885, 8)` | `(unique, 0x1000187d, 8), (register, 0x4040, 8)` | Integer addition |
| 1414 | `0x4b9338` | **CAST** | `(unique, 0x1000187d, 8)` | `(unique, 0x100010b2, 8)` | Type cast without changing bit representation |
| 1415 | `0x4b9338` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001885, 8)` | Type cast without changing bit representation |
| 1416 | `0x4b933c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4008, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1417 | `0x4b9340` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1418 | `0x4b9340` | **PTRSUB** | `(unique, 0x10000d92, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x4b9340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d92, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x4b9344` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x4b9348` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0xe, 8)` | Integer multiplication |
| 1422 | `0x4b9348` | **INT_ADD** | `(unique, 0x1000188d, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 1423 | `0x4b9348` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000188d, 8)` | Type cast without changing bit representation |
| 1424 | `0x4b934c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1425 | `0x4b9350` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1426 | `0x4b9350` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1427 | `0x4b9358` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1428 | `0x4b935c` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1429 | `0x4b9360` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1430 | `0x4b9364` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1431 | `0x4b9368` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1432 | `0x4b936c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1433 | `0x4b9370` | **CALL** | `` | `(ram, 0x4bce0c, 8), (register, 0x4000, 8), (unique, 0x4a500, 2), (uni...` | Direct function call |
| 1434 | `0x4b9370` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x4b9370` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x4b9370` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x4b9370` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x4b9370` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x4b9370` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x4b9370` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x4b9370` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x4b9370` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x4b9370` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x4b9370` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x4b9370` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x4b9370` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x4b9370` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x4b9370` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x4b9370` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x4b9370` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x4b9370` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x9d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x4b9374` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000dc2, 8)` | Load value from memory address |
| 1453 | `0x4b9374` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1454 | `0x4b9374` | **PTRSUB** | `(unique, 0x10000db2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x4b9374` | **PTRSUB** | `(unique, 0x10000dc2, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x4b9374` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000db2, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x4b9378` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1458 | `0x4b9378` | **PTRSUB** | `(unique, 0x10000dca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x4b9378` | **PTRSUB** | `(unique, 0x10001412, 8)` | `(unique, 0x10000dca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x4b9378` | **PTRSUB** | `(unique, 0x100015cb, 8)` | `(unique, 0x10001412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x4b9378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015cb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x4b9384` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000418, 2)` | Zero-extend integer to a larger bit-width |
| 1463 | `0x4b9384` | **INT_RIGHT** | `(unique, 0x10000418, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 1464 | `0x4b9388` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 1465 | `0x4b938c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1466 | `0x4b938c` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x4b938c` | **PTRSUB** | `(unique, 0x100010ca, 8)` | `(unique, 0x100006c2, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x4b938c` | **INT_ADD** | `(unique, 0x1000189d, 8)` | `(unique, 0x10001895, 8), (register, 0x4040, 8)` | Integer addition |
| 1469 | `0x4b938c` | **CAST** | `(unique, 0x10001895, 8)` | `(unique, 0x100010ca, 8)` | Type cast without changing bit representation |
| 1470 | `0x4b938c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000189d, 8)` | Type cast without changing bit representation |
| 1471 | `0x4b9390` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1472 | `0x4b9394` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1473 | `0x4b9398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x4b939c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe, 8)` | Integer multiplication |
| 1475 | `0x4b939c` | **INT_ADD** | `(unique, 0x100018a5, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 1476 | `0x4b939c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100018a5, 8)` | Type cast without changing bit representation |
| 1477 | `0x4b93a0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1478 | `0x4b93a4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1479 | `0x4b93a4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1480 | `0x4b93a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1481 | `0x4b93a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001704, 8), (unique, 0x1000170c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x4b93a8` | **COPY** | `(unique, 0x10001704, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1483 | `0x4b93a8` | **COPY** | `(unique, 0x1000170c, 8)` | `(unique, 0x100018ad, 8)` | Direct copy/assignment of a value |
| 1484 | `0x4b93a8` | **CAST** | `(unique, 0x100018ad, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1485 | `0x4b93ac` | **PTRSUB** | `(unique, 0x100016cc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x4b93ac` | **PTRSUB** | `(unique, 0x100016d4, 8)` | `(unique, 0x100016cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x4b93ac` | **PTRSUB** | `(unique, 0x100016dc, 8)` | `(unique, 0x100016d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x4b93ac` | **PTRSUB** | `(unique, 0x100016e4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x4b93ac` | **PTRSUB** | `(unique, 0x100016ec, 8)` | `(unique, 0x100016e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1490 | `0x4b93ac` | **PTRSUB** | `(unique, 0x100016f4, 8)` | `(unique, 0x100016ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1491 | `0x4b93ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100016dc, 8)` | Load value from memory address |
| 1492 | `0x4b93ac` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100016f4, 8)` | Load value from memory address |
| 1493 | `0x4b93b0` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1494 | `0x4b93b4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1495 | `0x4b93b4` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 1496 | `0x4b93b8` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1497 | `0x4b93bc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1498 | `0x4b93bc` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1499 | `0x4b93bc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1500 | `0x4b93bc` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100016fc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1501 | `0x4b93bc` | **INT_RIGHT** | `(unique, 0x100016fc, 8)` | `(unique, 0x100018b5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1502 | `0x4b93bc` | **CAST** | `(unique, 0x100018b5, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 1503 | `0x4b93c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x100018bd, 4)` | Floating-point subtraction |
| 1504 | `0x4b93c0` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5044, 4), (unique, 0x100018c1, 4)` | Floating-point subtraction |
| 1505 | `0x4b93c0` | **CAST** | `(unique, 0x100018bd, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1506 | `0x4b93c0` | **CAST** | `(unique, 0x100018c1, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1507 | `0x4b93c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1508 | `0x4b93c4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1509 | `0x4b93c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1510 | `0x4b93cc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1511 | `0x4b93d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40a00000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1512 | `0x4b93d8` | **CBRANCH** | `` | `(ram, 0x4b93e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1513 | `0x4b93dc` | **COPY** | `(unique, 0x100004b5, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1514 | `0x4b93e0` | **BRANCH** | `` | `(ram, 0x4b9414, 1)` | Unconditional jump to target address |
| 1515 | `0x4b93e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41700000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1516 | `0x4b93ec` | **CBRANCH** | `` | `(ram, 0x4b9410, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1517 | `0x4b93f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 1518 | `0x4b93fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1519 | `0x4b9404` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point division |
| 1520 | `0x4b9408` | **FLOAT_ADD** | `(unique, 0x100001ee, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 1521 | `0x4b940c` | **BRANCH** | `` | `(ram, 0x4b9414, 1)` | Unconditional jump to target address |
| 1522 | `0x4b9410` | **COPY** | `(unique, 0x100004b9, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1523 | `0x4b9414` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e0a, 8)` | Load value from memory address |
| 1524 | `0x4b9414` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1525 | `0x4b9414` | **MULTIEQUAL** | `(unique, 0x100004b1, 4)` | `(unique, 0x100004b5, 4), (unique, 0x100001ee, 4), (unique, 0x100004b9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x4b9414` | **PTRSUB** | `(unique, 0x10000dfa, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x4b9414` | **PTRSUB** | `(unique, 0x10000e0a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x4b9414` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000dfa, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x4b9420` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (unique, 0x100004b1, 4)` | Floating-point subtraction |
| 1530 | `0x4b9424` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000428, 2)` | Zero-extend integer to a larger bit-width |
| 1531 | `0x4b9424` | **INT_RIGHT** | `(unique, 0x10000428, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 1532 | `0x4b9428` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 1533 | `0x4b9430` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1534 | `0x4b9430` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x4b9430` | **PTRSUB** | `(unique, 0x100010e2, 8)` | `(unique, 0x10000672, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x4b9430` | **INT_ADD** | `(unique, 0x100018cd, 8)` | `(unique, 0x100018c5, 8), (register, 0x4048, 8)` | Integer addition |
| 1537 | `0x4b9430` | **CAST** | `(unique, 0x100018c5, 8)` | `(unique, 0x100010e2, 8)` | Type cast without changing bit representation |
| 1538 | `0x4b9430` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100018cd, 8)` | Type cast without changing bit representation |
| 1539 | `0x4b9434` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1540 | `0x4b9438` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1541 | `0x4b9438` | **PTRSUB** | `(unique, 0x10000e1a, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x4b9438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e1a, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x4b9440` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 1544 | `0x4b9440` | **INT_ADD** | `(unique, 0x100018d5, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 1545 | `0x4b9440` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100018d5, 8)` | Type cast without changing bit representation |
| 1546 | `0x4b9444` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1547 | `0x4b9448` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1548 | `0x4b9448` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1549 | `0x4b9450` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1550 | `0x4b9454` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 1551 | `0x4b9458` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1552 | `0x4b945c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1553 | `0x4b9460` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1554 | `0x4b9464` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1555 | `0x4b9468` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1556 | `0x4b946c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1557 | `0x4b9470` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(unique, 0x100004b1, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1558 | `0x4b9470` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 1559 | `0x4b9474` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(unique, 0x100004b1, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 1560 | `0x4b9474` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 1561 | `0x4b9478` | **BRANCH** | `` | `(ram, 0x4b9528, 1)` | Unconditional jump to target address |
| 1562 | `0x4b9480` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41700000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1563 | `0x4b9484` | **CBRANCH** | `` | `(ram, 0x4b94b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1564 | `0x4b9490` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 1565 | `0x4b9498` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1566 | `0x4b949c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point division |
| 1567 | `0x4b94a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 1568 | `0x4b94a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 1569 | `0x4b94ac` | **BRANCH** | `` | `(ram, 0x4b94b4, 1)` | Unconditional jump to target address |
| 1570 | `0x4b94b0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 1571 | `0x4b94b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e42, 8)` | Load value from memory address |
| 1572 | `0x4b94b4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1573 | `0x4b94b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x4b94b4` | **PTRSUB** | `(unique, 0x10000e32, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1575 | `0x4b94b4` | **PTRSUB** | `(unique, 0x10000e42, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1576 | `0x4b94b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000e32, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x4b94c0` | **FLOAT_DIV** | `(unique, 0x10000290, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point division |
| 1578 | `0x4b94c4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000435, 2)` | Zero-extend integer to a larger bit-width |
| 1579 | `0x4b94c4` | **INT_RIGHT** | `(unique, 0x10000435, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 1580 | `0x4b94c8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 1581 | `0x4b94d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1582 | `0x4b94d0` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x4b94d0` | **PTRSUB** | `(unique, 0x100010fa, 8)` | `(unique, 0x10000682, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 1584 | `0x4b94d0` | **INT_ADD** | `(unique, 0x1000192d, 8)` | `(unique, 0x10001925, 8), (register, 0x4048, 8)` | Integer addition |
| 1585 | `0x4b94d0` | **CAST** | `(unique, 0x10001925, 8)` | `(unique, 0x100010fa, 8)` | Type cast without changing bit representation |
| 1586 | `0x4b94d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000192d, 8)` | Type cast without changing bit representation |
| 1587 | `0x4b94d4` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 1588 | `0x4b94dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1589 | `0x4b94dc` | **PTRSUB** | `(unique, 0x10000e52, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1590 | `0x4b94dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e52, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x4b94e4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 1592 | `0x4b94e4` | **INT_ADD** | `(unique, 0x10001935, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 1593 | `0x4b94e4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001935, 8)` | Type cast without changing bit representation |
| 1594 | `0x4b94e8` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1595 | `0x4b94ec` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1596 | `0x4b94ec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1597 | `0x4b94f0` | **FLOAT_SUB** | `(unique, 0x100001fe, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000290, 4)` | Floating-point subtraction |
| 1598 | `0x4b94f4` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x4b94f8` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1600 | `0x4b94fc` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1601 | `0x4b9500` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1602 | `0x4b9504` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1603 | `0x4b9508` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1604 | `0x4b950c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1605 | `0x4b9510` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100001fe, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1606 | `0x4b9514` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100001fe, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1607 | `0x4b9518` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(unique, 0x10000290, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1608 | `0x4b9518` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 1609 | `0x4b951c` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(unique, 0x10000290, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 1610 | `0x4b951c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 1611 | `0x4b9528` | **CALL** | `` | `(ram, 0x4bce0c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1612 | `0x4b9528` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x4b9528` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x4b9528` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x4b9528` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x4b9528` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(unique, 0x100004af, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x4b9528` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x4b9528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x4b9528` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x4b9528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x4b9528` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x4b9528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x4b9528` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x4b9528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x4b9528` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x4b9528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x4b9528` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x4b9528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x4b9528` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x4b9528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x4b9528` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x4b9528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x4b9528` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x4b9528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x4b9528` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x4b9528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff22, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x4b9528` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x4b9528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x4b9528` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x4b9528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x4b9528` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x4b9528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x4b9528` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x4b9528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x4b9528` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x4b9528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x4b9528` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x4b9528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x4b9528` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x4b9528` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x4b9528` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x4b9528` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x4b9544` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4b2e3c, 8), (register, 0x4000, 8), (const, 0x0, 8), (stack, 0...` | Direct function call |
| 1654 | `0x4b9544` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x4b9544` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x4b9544` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x4b9544` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x4b9544` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x4b9544` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x4b9544` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x4b9544` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x4b9544` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x4b9544` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x4b9544` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x4b9544` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x4b9544` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x4b9544` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x4b9544` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x4b9544` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x4b9544` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x4b9544` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x526, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x4b9550` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 1673 | `0x4b9558` | **FLOAT_LESS** | `(unique, 0x1000110e, 1)` | `(unique, 0x1000110a, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 1674 | `0x4b955c` | **CBRANCH** | `` | `(ram, 0x4b9574, 1), (unique, 0x1000110e, 1)` | Conditional branch based on boolean condition |
| 1675 | `0x4b955c` | **MULTIEQUAL** | `(unique, 0x1000110a, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x4b9568` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000110a, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 1677 | `0x4b9580` | **FLOAT_LESS** | `(unique, 0x1000110f, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10001116, 4)` | Floating-point less-than |
| 1678 | `0x4b9580` | **CBRANCH** | `` | `(ram, 0x4b9598, 1), (unique, 0x1000110f, 1)` | Conditional branch based on boolean condition |
| 1679 | `0x4b9580` | **MULTIEQUAL** | `(unique, 0x10001116, 4)` | `(register, 0x5020, 4), (unique, 0x1000110a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x4b958c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10001116, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 1681 | `0x4b9598` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000144a, 8)` | Load value from memory address |
| 1682 | `0x4b9598` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1683 | `0x4b9598` | **PTRSUB** | `(unique, 0x10000e72, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x4b9598` | **PTRSUB** | `(unique, 0x10000e82, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1685 | `0x4b9598` | **PTRSUB** | `(unique, 0x10000e8a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x4b9598` | **PTRSUB** | `(unique, 0x1000144a, 8)` | `(unique, 0x10000e82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x4b9598` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000e72, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x4b9598` | **PTRSUB** | `(unique, 0x1000145a, 8)` | `(unique, 0x10000e8a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1689 | `0x4b9598` | **PTRSUB** | `(unique, 0x100015db, 8)` | `(unique, 0x1000145a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1690 | `0x4b9598` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100015db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x4b959c` | **LOAD** | `(unique, 0x10000202, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1692 | `0x4b959c` | **PTRSUB** | `(unique, 0x10000e9a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1693 | `0x4b959c` | **PTRSUB** | `(unique, 0x1000146a, 8)` | `(unique, 0x10000e9a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1694 | `0x4b959c` | **PTRSUB** | `(unique, 0x100015eb, 8)` | `(unique, 0x1000146a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1695 | `0x4b959c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1696 | `0x4b95a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1697 | `0x4b95b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1698 | `0x4b95b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1699 | `0x4b95bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000202, 4), (unique, 0x10000202, 4)` | Floating-point multiplication |
| 1700 | `0x4b95bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1701 | `0x4b95c0` | **COPY** | `(unique, 0x10000206, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 1702 | `0x4b95c4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1703 | `0x4b95c8` | **FLOAT_SUB** | `(unique, 0x10000298, 4)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1704 | `0x4b95d0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 1705 | `0x4b95d0` | **CBRANCH** | `` | `(ram, 0x4b95d4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1706 | `0x4b95d0` | **COPY** | `(unique, 0x10001734, 4)` | `(unique, 0x10000206, 4)` | Direct copy/assignment of a value |
| 1707 | `0x4b95d0` | **COPY** | `(unique, 0x10001738, 4)` | `(unique, 0x10000298, 4)` | Direct copy/assignment of a value |
| 1708 | `0x4b95d4` | **CALLOTHER** | `(unique, 0x1000193d, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f333333, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1709 | `0x4b95d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001734, 4), (unique, 0x10001738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x4b95d4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000193d, 4)` | Type cast without changing bit representation |
| 1711 | `0x4b95d8` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1712 | `0x4b95dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (unique, 0x10001116, 4)` | Floating-point less-than-or-equal |
| 1713 | `0x4b95e0` | **CBRANCH** | `` | `(ram, 0x4b95e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1714 | `0x4b95e0` | **COPY** | `(unique, 0x1000173c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1715 | `0x4b95e0` | **COPY** | `(unique, 0x10001740, 4)` | `(unique, 0x10001116, 4)` | Direct copy/assignment of a value |
| 1716 | `0x4b95e4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000173c, 4), (unique, 0x10001740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x4b95f4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1718 | `0x4b95f4` | **CBRANCH** | `` | `(ram, 0x4b95f8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1719 | `0x4b95f4` | **COPY** | `(unique, 0x10001744, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1720 | `0x4b95f4` | **COPY** | `(unique, 0x10001748, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1721 | `0x4b95f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d850, 8), (register, 0x4000, 8)` | Direct function call |
| 1722 | `0x4b95f8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10001744, 4), (unique, 0x10001748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x4b95f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x4b95f8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x4b95f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x4b95f8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4b95f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4b95f8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4b95f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4b95f8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4b95f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x4b95f8` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x4b95f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x4b95f8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x4b95f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x4b95f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x4b95f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x4b95f8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x4b95f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x4b95f8` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x4b95fc` | **CBRANCH** | `` | `(ram, 0x4b9610, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1742 | `0x4b9604` | **CALL** | `` | `(ram, 0x32de20, 8), (register, 0x4000, 8)` | Direct function call |
| 1743 | `0x4b9604` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x4b9604` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x4b9604` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x4b9604` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x4b9604` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x4b9604` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x4b9604` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x4b9604` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x4b9604` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x4b9604` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4b9604` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x4b9604` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x4b9604` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x4b9604` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x4b9604` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x4b9604` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x4b9604` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x4b9604` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x4b9608` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1762 | `0x4b960c` | **BRANCH** | `` | `(ram, 0x4b9614, 1)` | Unconditional jump to target address |
| 1763 | `0x4b9610` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1764 | `0x4b9614` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x4b9614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x4b9614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x4b9614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x4b9614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x4b9614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x4b9614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x4b9614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x4b9614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x4b9614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x4b9614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff22, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x4b9614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x4b9614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x4b9614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x4b9614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x4b9614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x4b9614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x4b9614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x4b9614` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x4b9618` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1784 | `0x4b9618` | **PTRSUB** | `(unique, 0x10000eaa, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x4b9618` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000eaa, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1786 | `0x4b9628` | **CALLOTHER** | `(unique, 0x10001941, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (stack, 0xffffffffffffff40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1787 | `0x4b9628` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001941, 4)` | Type cast without changing bit representation |
| 1788 | `0x4b962c` | **CALLOTHER** | `(unique, 0x10001945, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1789 | `0x4b962c` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 1790 | `0x4b962c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001945, 4)` | Type cast without changing bit representation |
| 1791 | `0x4b9630` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1792 | `0x4b9634` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 1793 | `0x4b9638` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1794 | `0x4b963c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 1795 | `0x4b963c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x4b9640` | **CBRANCH** | `` | `(ram, 0x4b9660, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1797 | `0x4b964c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3cf5c28f, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1798 | `0x4b9650` | **CBRANCH** | `` | `(ram, 0x4b9660, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1799 | `0x4b9658` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1800 | `0x4b9658` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x681, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x4b965c` | **BRANCH** | `` | `(ram, 0x4b9684, 1)` | Unconditional jump to target address |
| 1802 | `0x4b9664` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1803 | `0x4b9664` | **CBRANCH** | `` | `(ram, 0x4b9690, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1804 | `0x4b9680` | **CBRANCH** | `` | `(ram, 0x4b96b8, 1), (unique, 0x100005a6, 1)` | Conditional branch based on boolean condition |
| 1805 | `0x4b9680` | **FLOAT_LESS** | `(unique, 0x10000520, 1)` | `(const, 0x40e00000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1806 | `0x4b9680` | **FLOAT_LESS** | `(unique, 0x10000525, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1807 | `0x4b9680` | **BOOL_AND** | `(unique, 0x100005a6, 1)` | `(unique, 0x10000520, 1), (unique, 0x100005a8, 1)` | Boolean AND |
| 1808 | `0x4b9680` | **BOOL_OR** | `(unique, 0x100005a8, 1)` | `(unique, 0x100005a9, 1), (unique, 0x10000525, 1)` | Boolean OR |
| 1809 | `0x4b9680` | **BOOL_NEGATE** | `(unique, 0x100005a9, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 1810 | `0x4b9684` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 1811 | `0x4b9684` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x4b9684` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x4b968c` | **BRANCH** | `` | `(ram, 0x4b971c, 1)` | Unconditional jump to target address |
| 1814 | `0x4b9690` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 1815 | `0x4b9690` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x4b9694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1817 | `0x4b9694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1818 | `0x4b969c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1819 | `0x4b96a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 1820 | `0x4b96a4` | **CBRANCH** | `` | `(ram, 0x4b9708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1821 | `0x4b96ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point division |
| 1822 | `0x4b96b0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1823 | `0x4b96b4` | **BRANCH** | `` | `(ram, 0x4b9714, 1)` | Unconditional jump to target address |
| 1824 | `0x4b96b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40000000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1825 | `0x4b96bc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 1826 | `0x4b96c0` | **CBRANCH** | `` | `(ram, 0x4b96c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1827 | `0x4b96c0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e000000, 4)` | Direct copy/assignment of a value |
| 1828 | `0x4b96c4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x4b96c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1830 | `0x4b96cc` | **CALLOTHER** | `(unique, 0x1000194d, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1831 | `0x4b96cc` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000194d, 4)` | Type cast without changing bit representation |
| 1832 | `0x4b96d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1833 | `0x4b96d0` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x4b96e0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40400000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1835 | `0x4b96e0` | **CBRANCH** | `` | `(ram, 0x4b971c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1836 | `0x4b96e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1837 | `0x4b96e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x4b96e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 1839 | `0x4b96ec` | **CBRANCH** | `` | `(ram, 0x4b971c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1840 | `0x4b96f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001951, 8)` | Load value from memory address |
| 1841 | `0x4b96f0` | **PTRADD** | `(unique, 0x10000eca, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1842 | `0x4b96f0` | **PTRSUB** | `(unique, 0x10000ed2, 8)` | `(unique, 0x10000eca, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x4b96f0` | **PTRSUB** | `(unique, 0x10001482, 8)` | `(unique, 0x10000ed2, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1844 | `0x4b96f0` | **PTRADD** | `(unique, 0x100015fb, 8)` | `(unique, 0x10001482, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1845 | `0x4b96f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1846 | `0x4b96f0` | **CAST** | `(unique, 0x10001951, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1847 | `0x4b96f8` | **CBRANCH** | `` | `(ram, 0x4b971c, 1), (unique, 0x10000552, 1)` | Conditional branch based on boolean condition |
| 1848 | `0x4b96f8` | **FLOAT_LESSEQUAL** | `(unique, 0x10000552, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1849 | `0x4b9700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001959, 8), (const, 0x41700000, 4)` | Store value to memory address |
| 1850 | `0x4b9700` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x4b9700` | **PTRADD** | `(unique, 0x10000ee2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 1852 | `0x4b9700` | **PTRSUB** | `(unique, 0x10000eea, 8)` | `(unique, 0x10000ee2, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1853 | `0x4b9700` | **PTRSUB** | `(unique, 0x10001492, 8)` | `(unique, 0x10000eea, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x4b9700` | **PTRADD** | `(unique, 0x1000160b, 8)` | `(unique, 0x10001492, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1855 | `0x4b9700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000160b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x4b9700` | **CAST** | `(unique, 0x10001959, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1857 | `0x4b9704` | **BRANCH** | `` | `(ram, 0x4b971c, 1)` | Unconditional jump to target address |
| 1858 | `0x4b970c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 1859 | `0x4b9710` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1860 | `0x4b9714` | **CALLOTHER** | `(unique, 0x10001949, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1861 | `0x4b9714` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x4b9714` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x4b9714` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001949, 4)` | Type cast without changing bit representation |
| 1864 | `0x4b9718` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1865 | `0x4b9718` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x4b971c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5120, 4)` | Store value to memory address |
| 1867 | `0x4b971c` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x4b971c` | **MULTIEQUAL** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x4b9720` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1)` | Store value to memory address |
| 1870 | `0x4b9720` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x4b9724` | **BRANCH** | `` | `(ram, 0x4b8b3c, 1)` | Unconditional jump to target address |
| 1872 | `0x4b9728` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 1873 | `0x4b9728` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1874 | `0x4b9728` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x4b9728` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x4b9728` | **INDIRECT** | `(stack, 0xffffffffffffff08, 2)` | `(stack, 0xffffffffffffff08, 2), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x4b9728` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 2)` | `(stack, 0xffffffffffffff0c, 2), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x4b9728` | **INDIRECT** | `(stack, 0xffffffffffffff10, 2)` | `(stack, 0xffffffffffffff10, 2), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x4b9728` | **INDIRECT** | `(stack, 0xffffffffffffff14, 2)` | `(stack, 0xffffffffffffff14, 2), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x4b9728` | **INDIRECT** | `(stack, 0xffffffffffffff18, 2)` | `(stack, 0xffffffffffffff18, 2), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x4b9728` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 2)` | `(stack, 0xffffffffffffff1c, 2), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x4b9728` | **INDIRECT** | `(stack, 0xffffffffffffff20, 2)` | `(stack, 0xffffffffffffff20, 2), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x4b9728` | **INDIRECT** | `(stack, 0xffffffffffffff22, 2)` | `(stack, 0xffffffffffffff22, 2), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x4b9728` | **INDIRECT** | `(stack, 0xffffffffffffff24, 8)` | `(stack, 0xffffffffffffff24, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x4b9728` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x4b9728` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x4b9728` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x4b9728` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x4b9728` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x4b9728` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x4b9728` | **INDIRECT** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x4b9728` | **COPY** | `(ram, 0xa8b688, 4)` | `(ram, 0xa8b688, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_OR | Boolean OR |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_MULT | Integer multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pUVar26 | (unique, 0x23700, 8) | ? | — | 5431 | 14116 | 8685 |
| pUVar26 | (unique, 0x23700, 8) | ? | — | 5431 | 13763 | 8332 |
| pUVar26 | (unique, 0x23700, 8) | ? | — | 5541 | 14055 | 8514 |
| pUVar26 | (unique, 0x23700, 8) | ? | — | 5541 | 13804 | 8263 |
| pUVar26 | (register, 0x4070, 8) | ? | — | 3203 | 13764 | 10561 |
| pUVar26 | (register, 0x40b8, 8) | ? | — | 2818 | 13804 | 10986 |
| pUVar26 | (register, 0x40d0, 8) | ? | — | 887 | 13818 | 12931 |
| pUVar26 | (register, 0x40d0, 8) | ? | — | 5561 | 14225 | 8664 |
| pUVar26 | (register, 0x40d0, 8) | ? | — | 893 | 13818 | 12925 |
| lVar25 | (unique, 0x23700, 8) | ? | — | 799 | 5544 | 4745 |
| lVar25 | (unique, 0x23700, 8) | ? | — | 912 | 5118 | 4206 |
| lVar25 | (unique, 0x24100, 8) | ? | — | 3306 | 5244 | 1938 |
| lVar25 | (register, 0x4040, 8) | ? | — | 871 | 13935 | 13064 |
| lVar25 | (register, 0x4040, 8) | ? | — | 829 | 5118 | 4289 |
| lVar25 | (register, 0x4050, 8) | ? | — | 3230 | 5244 | 2014 |
| lVar25 | (register, 0x4050, 8) | ? | — | 3169 | 5244 | 2075 |
| lVar25 | (register, 0x40c0, 8) | ? | — | 706 | 14123 | 13417 |
| lVar25 | (register, 0x40c0, 8) | ? | — | 635 | 5544 | 4909 |
| StartCoors | (VARIABLE, 0x0, 12) | ? | — | 2992 | 3432 | 440 |
| fVar27 | (unique, 0x100001d6, 4) | ? | — | 379 | 479 | 100 |
| fVar27 | (unique, 0x100001da, 4) | ? | — | 480 | 540 | 60 |
| fVar27 | (register, 0x5000, 4) | ? | — | 242 | 9849 | 9607 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1997 | 10504 | 8507 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1986 | 10504 | 8518 |
| fVar27 | (register, 0x5000, 4) | ? | — | 2005 | 10504 | 8499 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1999 | 14269 | 12270 |
| fVar27 | (register, 0x5020, 4) | ? | — | 1883 | 14270 | 12387 |
| fVar27 | (register, 0x5100, 4) | ? | — | 655 | 10599 | 9944 |
| uVar22 | (unique, 0x4a500, 2) | ? | — | 103 | 10587 | 10484 |
| uVar22 | (unique, 0x4a500, 2) | ? | — | 3116 | 3117 | 1 |
| uVar22 | (unique, 0x4a900, 2) | ? | — | 3244 | 10587 | 7343 |
| uVar22 | (register, 0x4050, 2) | ? | — | 691 | 10587 | 9896 |
| CVar21 | (unique, 0x48f00, 4) | ? | — | 3079 | 9964 | 6885 |
| CVar21 | (unique, 0x48f00, 4) | ? | — | 146 | 10013 | 9867 |
| CVar21 | (unique, 0x48f00, 4) | ? | — | 3113 | 14211 | 11098 |
| CVar21 | (unique, 0x48f00, 4) | ? | — | 717 | 14221 | 13504 |
| CVar21 | (register, 0x4048, 4) | ? | — | 10013 | 14195 | 4182 |
| CVar21 | (register, 0x4048, 4) | ? | — | 3086 | 9964 | 6878 |
| lVar24 | (unique, 0x10000fd2, 8) | ? | — | 13929 | 13931 | 2 |
| lVar24 | (register, 0x4070, 8) | ? | — | 3160 | 14115 | 10955 |
| pCVar23 | (register, 0x4048, 8) | ? | — | 2526 | 13867 | 11341 |
| pCVar23 | (register, 0x4050, 8) | ? | — | 1079 | 13839 | 12760 |
| pCVar23 | (register, 0x4068, 8) | ? | — | 196 | 13680 | 13484 |
| uVar33 | (register, 0x5024, 4) | ? | — | 14179 | 14249 | 70 |
| uVar32 | (register, 0x5024, 4) | ? | — | 14169 | 14262 | 93 |
| uVar35 | (register, 0x5040, 8) | ? | — | 2583 | 14247 | 11664 |
| uVar35 | (register, 0x5040, 8) | ? | — | 1131 | 14260 | 13129 |
| fVar34 | (register, 0x5040, 4) | ? | — | 387 | 9912 | 9525 |
| uVar29 | (register, 0x5020, 4) | ? | — | 14168 | 14261 | 93 |
| uVar28 | (register, 0x5000, 4) | ? | — | 1611 | 10447 | 8836 |
| uVar28 | (register, 0x5000, 4) | ? | — | 6010 | 10447 | 4437 |
| uVar28 | (register, 0x5000, 4) | ? | — | 10447 | 10448 | 1 |
| uVar28 | (register, 0x5020, 4) | ? | — | 1997 | 10507 | 8510 |
| uVar28 | (register, 0x5020, 4) | ? | — | 6748 | 10507 | 3759 |
| uVar28 | (register, 0x5020, 4) | ? | — | 10507 | 10508 | 1 |
| fVar31 | (unique, 0x1000026c, 4) | ? | — | 377 | 474 | 97 |
| fVar31 | (register, 0x5020, 4) | ? | — | 1613 | 14268 | 12655 |
| uVar30 | (register, 0x5020, 4) | ? | — | 14178 | 14248 | 70 |
| fVar41 | (register, 0x5000, 4) | ? | — | 1297 | 10275 | 8978 |
| fVar41 | (register, 0x5000, 4) | ? | — | 1283 | 10275 | 8992 |
| fVar41 | (register, 0x5000, 4) | ? | — | 2726 | 10275 | 7549 |
| fVar41 | (register, 0x5000, 4) | ? | — | 1424 | 1455 | 31 |
| fVar41 | (register, 0x5000, 4) | ? | — | 1471 | 1495 | 24 |
| fVar41 | (register, 0x5000, 4) | ? | — | 1509 | 14266 | 12757 |
| fVar41 | (register, 0x5004, 4) | ? | — | 2590 | 2595 | 5 |
| fVar41 | (register, 0x5004, 4) | ? | — | 1138 | 1143 | 5 |
| fVar41 | (register, 0x5180, 4) | ? | — | 228 | 633 | 405 |
| fVar40 | (register, 0x5000, 4) | ? | — | 1618 | 10467 | 8849 |
| fVar40 | (register, 0x5140, 4) | ? | — | 951 | 9868 | 8917 |
| fVar40 | (register, 0x5140, 4) | ? | — | 261 | 9868 | 9607 |
| fVar40 | (register, 0x5140, 4) | ? | — | 8685 | 9868 | 1183 |
| fVar43 | (unique, 0x10001744, 4) | ? | — | 10440 | 14191 | 3751 |
| fVar43 | (unique, 0x10001748, 4) | ? | — | 10440 | 14192 | 3752 |
| fVar43 | (register, 0x5044, 4) | ? | — | 2585 | 2731 | 146 |
| fVar43 | (register, 0x5044, 4) | ? | — | 1133 | 1288 | 155 |
| fVar43 | (register, 0x5120, 4) | ? | — | 1678 | 10440 | 8762 |
| fVar43 | (register, 0x51c0, 4) | ? | — | 198 | 619 | 421 |
| fVar42 | (register, 0x5040, 4) | ? | — | 2584 | 2725 | 141 |
| fVar42 | (register, 0x5040, 4) | ? | — | 1132 | 1282 | 150 |
| fVar42 | (register, 0x5040, 4) | ? | — | 1430 | 1443 | 13 |
| fVar42 | (register, 0x5040, 4) | ? | — | 1509 | 14189 | 12680 |
| fVar42 | (register, 0x51a0, 4) | ? | — | 216 | 619 | 403 |
| fVar37 | (register, 0x50a0, 4) | ? | — | 471 | 522 | 51 |
| fVar37 | (register, 0x50c0, 4) | ? | — | 371 | 422 | 51 |
| fVar36 | (register, 0x50a0, 4) | ? | — | 366 | 441 | 75 |
| fVar36 | (register, 0x50c0, 4) | ? | — | 473 | 516 | 43 |
| fVar39 | (unique, 0x100001ee, 4) | ? | — | 2787 | 10556 | 7769 |
| fVar39 | (unique, 0x10000202, 4) | ? | — | 1436 | 1463 | 27 |
| fVar39 | (unique, 0x10000290, 4) | ? | — | 1193 | 1288 | 95 |
| fVar39 | (unique, 0x100004b1, 4) | ? | — | 2645 | 10556 | 7911 |
| fVar39 | (unique, 0x100004b5, 4) | ? | — | 10554 | 10556 | 2 |
| fVar39 | (unique, 0x100004b9, 4) | ? | — | 10555 | 10556 | 1 |
| fVar39 | (unique, 0x10001734, 4) | ? | — | 10404 | 14187 | 3783 |
| fVar39 | (unique, 0x10001738, 4) | ? | — | 10404 | 14188 | 3784 |
| fVar39 | (unique, 0x1000173c, 4) | ? | — | 10418 | 14189 | 3771 |
| fVar39 | (unique, 0x10001740, 4) | ? | — | 10418 | 14190 | 3772 |
| fVar39 | (register, 0x5000, 4) | ? | — | 2589 | 2594 | 5 |
| fVar39 | (register, 0x5000, 4) | ? | — | 2604 | 10234 | 7630 |
| fVar39 | (register, 0x5000, 4) | ? | — | 1137 | 1142 | 5 |
| fVar39 | (register, 0x5000, 4) | ? | — | 1152 | 10284 | 9132 |
| fVar39 | (register, 0x5000, 4) | ? | — | 1193 | 10102 | 8909 |
| fVar39 | (register, 0x5000, 4) | ? | — | 6067 | 10102 | 4035 |
| fVar39 | (register, 0x5000, 4) | ? | — | 2079 | 10102 | 8023 |
| fVar39 | (register, 0x5000, 4) | ? | — | 10102 | 10103 | 1 |
| fVar39 | (register, 0x5000, 4) | ? | — | 1508 | 10404 | 8896 |
| fVar39 | (register, 0x5020, 4) | ? | — | 1297 | 10279 | 8982 |
| fVar39 | (register, 0x5020, 4) | ? | — | 1289 | 10279 | 8990 |
| fVar39 | (register, 0x5020, 4) | ? | — | 2732 | 10279 | 7547 |
| fVar39 | (register, 0x5020, 4) | ? | — | 1560 | 14192 | 12632 |
| fVar39 | (register, 0x5120, 4) | ? | — | 204 | 604 | 400 |
| fVar38 | (unique, 0x1000110a, 4) | ? | — | 1354 | 13974 | 12620 |
| fVar38 | (unique, 0x10001116, 4) | ? | — | 1393 | 14190 | 12797 |
| fVar38 | (register, 0x5000, 4) | ? | — | 951 | 10059 | 9108 |
| fVar38 | (register, 0x5000, 4) | ? | — | 2808 | 10058 | 7250 |
| fVar38 | (register, 0x5020, 4) | ? | — | 1402 | 13974 | 12572 |
| fVar38 | (register, 0x5020, 4) | ? | — | 1326 | 13968 | 12642 |
| fVar38 | (register, 0x5020, 4) | ? | — | 1354 | 13968 | 12614 |
| fVar38 | (register, 0x5020, 4) | ? | — | 1876 | 10518 | 8642 |
| fVar38 | (register, 0x5020, 4) | ? | — | 6750 | 10518 | 3768 |
| fVar38 | (register, 0x5020, 4) | ? | — | 10518 | 10519 | 1 |
| fVar38 | (register, 0x5100, 4) | ? | — | 210 | 633 | 423 |
| fVar38 | (register, 0x5120, 4) | ? | — | 1318 | 10059 | 8741 |
| fVar38 | (register, 0x5120, 4) | ? | — | 10058 | 14198 | 4140 |
| fVar44 | (register, 0x5000, 4) | ? | — | 1613 | 14267 | 12654 |
| fVar44 | (register, 0x51e0, 4) | ? | — | 222 | 14194 | 13972 |
| pSteerAngle | (register, 0x4008, 8) | ? | — | 1678 | 3341 | 1663 |
| pVehicle | (register, 0x4000, 8) | ? | — | 934 | 13899 | 12965 |
| pBrakePedal | (register, 0x4018, 8) | ? | — | 1637 | 3341 | 1704 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 3216 | 3235 | 19 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 755 | 765 | 10 |
| pGasPedal | (register, 0x4010, 8) | ? | — | 1669 | 3341 | 1672 |
| pNumNodesGiven | (unique, 0x23700, 8) | ? | — | 2992 | 14005 | 11013 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 14139 | 14185 | 46 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 3934 | 14164 | 10230 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 3932 | 14174 | 10242 |
| pCVar5 | (unique, 0x10001704, 8) | ? | — | 3932 | 14181 | 10249 |
| pCVar5 | (unique, 0x1000170c, 8) | ? | — | 3932 | 14182 | 10250 |
| pCVar5 | (unique, 0x10001714, 8) | ? | — | 3934 | 14183 | 10249 |
| pCVar5 | (unique, 0x1000171c, 8) | ? | — | 3934 | 14184 | 10250 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 3936 | 14153 | 10217 |
| pCVar4 | (unique, 0x10001724, 8) | ? | — | 3936 | 14185 | 10249 |
| pCVar4 | (unique, 0x1000172c, 8) | ? | — | 3936 | 14186 | 10250 |
| pHandBrake | (register, 0x4020, 8) | ? | — | 1682 | 3341 | 1659 |
| pUVar1 | (unique, 0xcb00, 8) | ? | — | 884 | 13816 | 12932 |
| this | (unique, 0x23700, 8) | ? | — | 3010 | 13694 | 10684 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 13993 | 14274 | 281 |
| uVar11 | (unique, 0x100004de, 4) | ? | — | 14158 | 14201 | 43 |
| uVar10 | (unique, 0x100004da, 4) | ? | — | 14157 | 14202 | 45 |
| lVar13 | (unique, 0x10001002, 8) | ? | — | 13935 | 13937 | 2 |
| lVar12 | (unique, 0x10000fea, 8) | ? | — | 13932 | 13934 | 2 |
| uVar7 | (unique, 0x4a500, 2) | ? | — | 3164 | 5344 | 2180 |
| IVar6 | (unique, 0x4a100, 1) | ? | — | 3110 | 3132 | 22 |
| lVar9 | (unique, 0x10000122, 8) | ? | — | 61 | 3431 | 3370 |
| uVar8 | (unique, 0x4a500, 2) | ? | — | 3167 | 3270 | 103 |
| uVar18 | (unique, 0x4a500, 2) | ? | — | 72 | 10584 | 10512 |
| uVar18 | (unique, 0x4a500, 2) | ? | — | 3101 | 10584 | 7483 |
| uVar18 | (unique, 0x4a500, 2) | ? | — | 2635 | 10246 | 7611 |
| uVar18 | (unique, 0x4a500, 2) | ? | — | 1183 | 10299 | 9116 |
| uVar18 | (register, 0x4040, 2) | ? | — | 631 | 10584 | 9953 |
| CVar17 | (unique, 0x48f00, 4) | ? | — | 3082 | 9828 | 6746 |
| CVar17 | (unique, 0x48f00, 4) | ? | — | 178 | 9828 | 9650 |
| CVar17 | (unique, 0x48f00, 4) | ? | — | 3297 | 9827 | 6530 |
| CVar17 | (unique, 0x49a00, 4) | ? | — | 736 | 14220 | 13484 |
| CVar17 | (register, 0x4010, 4) | ? | — | 3088 | 9828 | 6740 |
| CVar17 | (register, 0x4010, 4) | ? | — | 9827 | 14196 | 4369 |
| psVar20 | (register, 0x4040, 8) | ? | — | 2138 | 14230 | 12092 |
| psVar20 | (register, 0x4040, 8) | ? | — | 2224 | 14233 | 12009 |
| psVar20 | (register, 0x4040, 8) | ? | — | 2310 | 14236 | 11926 |
| psVar20 | (register, 0x4040, 8) | ? | — | 2396 | 14239 | 11843 |
| psVar20 | (register, 0x4040, 8) | ? | — | 2474 | 14242 | 11768 |
| psVar20 | (register, 0x4040, 8) | ? | — | 2561 | 14245 | 11684 |
| psVar20 | (register, 0x4040, 8) | ? | — | 2669 | 14252 | 11583 |
| psVar20 | (register, 0x4040, 8) | ? | — | 1016 | 14255 | 13239 |
| psVar20 | (register, 0x4040, 8) | ? | — | 1088 | 14258 | 13170 |
| psVar20 | (register, 0x4040, 8) | ? | — | 1221 | 14265 | 13044 |
| pIVar19 | (unique, 0x24100, 8) | ? | — | 5119 | 13803 | 8684 |
| pIVar19 | (unique, 0x24100, 8) | ? | — | 5119 | 14223 | 9104 |
| pIVar19 | (unique, 0x24100, 8) | ? | — | 5121 | 13797 | 8676 |
| pIVar19 | (unique, 0x24100, 8) | ? | — | 902 | 13815 | 12913 |
| pIVar19 | (register, 0x4040, 8) | ? | — | 795 | 5120 | 4325 |
| pIVar19 | (register, 0x4040, 8) | ? | — | 5120 | 5121 | 1 |
| pIVar19 | (register, 0x4040, 8) | ? | — | 5119 | 5120 | 1 |
| CVar15 | (unique, 0x4a500, 2) | ? | — | 887 | 934 | 47 |
| CVar15 | (unique, 0x4a500, 2) | ? | — | 2446 | 10195 | 7749 |
| CVar15 | (unique, 0x4a500, 2) | ? | — | 991 | 10068 | 9077 |
| CVar15 | (register, 0x4000, 2) | ? | — | 754 | 775 | 21 |
| bVar14 | (register, 0x4000, 1) | ? | — | 934 | 938 | 4 |
| bVar14 | (register, 0x4000, 1) | ? | — | 1574 | 1579 | 5 |
| IVar16 | (unique, 0x4a100, 1) | ? | — | 3104 | 3126 | 22 |
| IVar16 | (unique, 0x4a100, 1) | ? | — | 1216 | 10248 | 9032 |
| IVar16 | (unique, 0x4a100, 1) | ? | — | 2663 | 10248 | 7585 |
| IVar16 | (register, 0x4010, 1) | ? | — | 1297 | 10248 | 8951 |
| IVar16 | (register, 0x4048, 1) | ? | — | 795 | 13479 | 12684 |
| IVar16 | (register, 0x4048, 1) | ? | — | 13477 | 13479 | 2 |
| IVar16 | (register, 0x4048, 1) | ? | — | 13478 | 13479 | 1 |
| Link1 | (unique, 0x4a500, 2) | ? | — | 2523 | 10327 | 7804 |
| Link1 | (unique, 0x4a500, 2) | ? | — | 1064 | 10553 | 9489 |
| Link1 | (unique, 0x4d600, 2) | ? | — | 874 | 10553 | 9679 |
| Link1 | (unique, 0x100004af, 2) | ? | — | 875 | 10591 | 9716 |
| Link1 | (register, 0x4008, 2) | ? | — | 1297 | 10327 | 9030 |
| local_124 | (unique, 0x1000174c, 4) | ? | — | 11188 | 14193 | 3005 |
| local_124 | (unique, 0x10001750, 4) | ? | — | 11188 | 14194 | 3006 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 951 | 11188 | 10237 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11489 | 11523 | 34 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11508 | 11523 | 15 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11489 | 11533 | 44 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11490 | 11533 | 43 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11491 | 11533 | 42 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11492 | 11533 | 41 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11492 | 11523 | 31 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 667 | 11537 | 10870 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11509 | 11537 | 28 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11494 | 11509 | 15 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11494 | 11536 | 42 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11514 | 11536 | 22 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11532 | 11537 | 5 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11495 | 11532 | 37 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11496 | 11532 | 36 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11497 | 11531 | 34 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11503 | 11527 | 24 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11525 | 11527 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11495 | 11531 | 36 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11498 | 11531 | 33 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11498 | 11530 | 32 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11499 | 11530 | 31 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11499 | 11529 | 30 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11500 | 11529 | 29 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11500 | 11528 | 28 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11501 | 11528 | 27 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11501 | 11526 | 25 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11502 | 11526 | 24 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11502 | 11525 | 23 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11504 | 11505 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11504 | 11525 | 21 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11505 | 11506 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11506 | 11524 | 18 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11507 | 11524 | 17 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11523 | 11524 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | ? | — | 11508 | 11508 | 0 |
| local_100 | (unique, 0x10001754, 4) | ? | — | 11437 | 14195 | 2758 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11389 | 11423 | 34 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11408 | 11423 | 15 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11389 | 11433 | 44 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11390 | 11433 | 43 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11391 | 11433 | 42 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11392 | 11433 | 41 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11392 | 11423 | 31 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11394 | 11437 | 43 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11394 | 11436 | 42 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11432 | 11437 | 5 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11395 | 11432 | 37 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11396 | 11432 | 36 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11397 | 11431 | 34 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11403 | 11427 | 24 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11425 | 11427 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11395 | 11431 | 36 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11398 | 11431 | 33 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11398 | 11430 | 32 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11399 | 11430 | 31 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11399 | 11429 | 30 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11400 | 11429 | 29 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11400 | 11428 | 28 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11401 | 11428 | 27 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11401 | 11426 | 25 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11402 | 11426 | 24 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11402 | 11425 | 23 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11404 | 11405 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11404 | 11425 | 21 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11405 | 11406 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11406 | 11424 | 18 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11407 | 11424 | 17 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11423 | 11424 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 11408 | 11408 | 0 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11639 | 11673 | 34 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11658 | 11673 | 15 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11639 | 11683 | 44 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11640 | 11683 | 43 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11641 | 11683 | 42 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11642 | 11683 | 41 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11642 | 11673 | 31 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 676 | 11687 | 11011 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11659 | 11687 | 28 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11644 | 11659 | 15 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11644 | 11686 | 42 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11664 | 11686 | 22 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11682 | 11687 | 5 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11645 | 11682 | 37 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11646 | 11682 | 36 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11647 | 11681 | 34 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11653 | 11677 | 24 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11675 | 11677 | 2 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11645 | 11681 | 36 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11648 | 11681 | 33 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11648 | 11680 | 32 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11649 | 11680 | 31 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11649 | 11679 | 30 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11650 | 11679 | 29 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11650 | 11678 | 28 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11651 | 11678 | 27 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11651 | 11676 | 25 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11652 | 11676 | 24 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11652 | 11675 | 23 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11654 | 11655 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11654 | 11675 | 21 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11655 | 11656 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11656 | 11674 | 18 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11657 | 11674 | 17 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11673 | 11674 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 2) | ? | — | 11658 | 11658 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11689 | 11723 | 34 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11708 | 11723 | 15 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11689 | 11733 | 44 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11690 | 11733 | 43 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11691 | 11733 | 42 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11692 | 11733 | 41 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11692 | 11723 | 31 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 679 | 11737 | 11058 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11709 | 11737 | 28 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11694 | 11709 | 15 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11694 | 11736 | 42 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11714 | 11736 | 22 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11736 | 11737 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 854 | 11732 | 10878 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11695 | 11732 | 37 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11696 | 11732 | 36 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11697 | 11731 | 34 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11703 | 11727 | 24 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11725 | 11727 | 2 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11695 | 11731 | 36 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11698 | 11731 | 33 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11698 | 11730 | 32 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11699 | 11730 | 31 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11699 | 11729 | 30 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11700 | 11729 | 29 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11700 | 11728 | 28 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11701 | 11728 | 27 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11701 | 11726 | 25 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11702 | 11726 | 24 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11702 | 11725 | 23 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11704 | 11705 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11704 | 11725 | 21 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11705 | 11706 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11706 | 11724 | 18 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11707 | 11724 | 17 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11723 | 11724 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | ? | — | 11708 | 11708 | 0 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11539 | 11573 | 34 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11558 | 11573 | 15 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11539 | 11583 | 44 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11540 | 11583 | 43 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11541 | 11583 | 42 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11542 | 11583 | 41 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11542 | 11573 | 31 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 670 | 11587 | 10917 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11559 | 11587 | 28 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11544 | 11559 | 15 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11544 | 11586 | 42 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11564 | 11586 | 22 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11582 | 11587 | 5 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11545 | 11582 | 37 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11546 | 11582 | 36 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11547 | 11581 | 34 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11553 | 11577 | 24 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11575 | 11577 | 2 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11545 | 11581 | 36 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11548 | 11581 | 33 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11548 | 11580 | 32 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11549 | 11580 | 31 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11549 | 11579 | 30 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11550 | 11579 | 29 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11550 | 11578 | 28 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11551 | 11578 | 27 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11551 | 11576 | 25 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11552 | 11576 | 24 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11552 | 11575 | 23 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11554 | 11555 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11554 | 11575 | 21 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11555 | 11556 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11556 | 11574 | 18 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11557 | 11574 | 17 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11573 | 11574 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | ? | — | 11558 | 11558 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11589 | 11623 | 34 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11608 | 11623 | 15 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11589 | 11633 | 44 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11590 | 11633 | 43 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11591 | 11633 | 42 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11592 | 11633 | 41 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11592 | 11623 | 31 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 673 | 11637 | 10964 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11609 | 11637 | 28 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11594 | 11609 | 15 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11594 | 11636 | 42 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11614 | 11636 | 22 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11632 | 11637 | 5 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11595 | 11632 | 37 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11596 | 11632 | 36 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11597 | 11631 | 34 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11603 | 11627 | 24 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11625 | 11627 | 2 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11595 | 11631 | 36 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11598 | 11631 | 33 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11598 | 11630 | 32 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11599 | 11630 | 31 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11599 | 11629 | 30 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11600 | 11629 | 29 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11600 | 11628 | 28 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11601 | 11628 | 27 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11601 | 11626 | 25 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11602 | 11626 | 24 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11602 | 11625 | 23 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11604 | 11605 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11604 | 11625 | 21 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11605 | 11606 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11606 | 11624 | 18 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11607 | 11624 | 17 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11623 | 11624 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | ? | — | 11608 | 11608 | 0 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11839 | 11873 | 34 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11858 | 11873 | 15 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11839 | 11883 | 44 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11840 | 11883 | 43 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11841 | 11883 | 42 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11842 | 11883 | 41 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11842 | 11873 | 31 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 691 | 11887 | 11196 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11859 | 11887 | 28 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11844 | 11859 | 15 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11844 | 11886 | 42 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11864 | 11886 | 22 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11882 | 11887 | 5 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11845 | 11882 | 37 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11846 | 11882 | 36 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11847 | 11881 | 34 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11853 | 11877 | 24 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11875 | 11877 | 2 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11845 | 11881 | 36 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11848 | 11881 | 33 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11848 | 11880 | 32 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11849 | 11880 | 31 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11849 | 11879 | 30 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11850 | 11879 | 29 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11850 | 11878 | 28 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11851 | 11878 | 27 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11851 | 11876 | 25 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11852 | 11876 | 24 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11852 | 11875 | 23 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11854 | 11855 | 1 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11854 | 11875 | 21 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11855 | 11856 | 1 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11856 | 11874 | 18 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11857 | 11874 | 17 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11873 | 11874 | 1 |
| local_de | (stack, 0xffffffffffffff22, 2) | ? | — | 11858 | 11858 | 0 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11893 | 11927 | 34 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11912 | 11927 | 15 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11893 | 11937 | 44 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11894 | 11937 | 43 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11895 | 11937 | 42 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11896 | 11937 | 41 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11896 | 11927 | 31 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 664 | 11941 | 11277 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11913 | 11941 | 28 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11898 | 11913 | 15 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11898 | 11940 | 42 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11918 | 11940 | 22 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11936 | 11941 | 5 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11899 | 11936 | 37 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11900 | 11936 | 36 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11901 | 11935 | 34 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11907 | 11931 | 24 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11929 | 11931 | 2 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11899 | 11935 | 36 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11892 | 11935 | 43 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11902 | 11934 | 32 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11891 | 11934 | 43 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11903 | 11933 | 30 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11890 | 11933 | 43 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11904 | 11932 | 28 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 2361 | 11932 | 9571 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11905 | 11930 | 25 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11906 | 11930 | 24 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11906 | 11929 | 23 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11908 | 11909 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11908 | 11929 | 21 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11909 | 11910 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11910 | 11928 | 18 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11911 | 11928 | 17 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11927 | 11928 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 8) | ? | — | 11912 | 11912 | 0 |
| CStack_fc | (unique, 0x10001758, 4) | ? | — | 11487 | 14196 | 2709 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 11439 | 11473 | 34 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 11458 | 11473 | 15 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 11439 | 11483 | 44 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 11440 | 11483 | 43 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 11441 | 11483 | 42 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 11442 | 11483 | 41 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 11442 | 11473 | 31 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 11444 | 11487 | 43 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 11444 | 11486 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSteerAngle | float * | 1 |
| pVehicle | CVehicle * | 1 |
| pBrakePedal | float * | 1 |
| pGasPedal | float * | 1 |
| pHandBrake | bool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar26 | (register, 0x4070, 8) | 0x4b8e04 | PTRADD@0x4b8e04, LOAD@0x4b8e10, PTRADD@0x4b8e00 |
| pUVar26 | (register, 0x40b8, 8) | 0x4b8f1c | PTRADD@0x4b8f9c, PTRADD@0x4b8f40, PTRADD@0x4b8fa8, LOAD@0x4b8fac, PTRADD@0x4b8fe4 |
| pUVar26 | (register, 0x40d0, 8) | 0x4b902c | PTRADD@0x4b9034, PTRADD@0x4b903c, LOAD@0x4b9040, PTRADD@0x4b9048 |
| lVar25 | (register, 0x4040, 8) | 0x4b902c | INT_SLESS@0x4b9030, PTRADD@0x4b9038, INT_ADD@0x4b9044, INT_ADD@0x4b904c, INT_ADD@0x4b90... |
| lVar25 | (register, 0x4050, 8) | 0x4b8e04 | INT_ADD@0x4b8dfc, INT_SRIGHT@0x4b8e28 |
| lVar25 | (register, 0x40c0, 8) | 0x4b8f1c | INT_SLESS@0x4b8f24, PTRADD@0x4b8f2c, INT_MULT@0x4b8f98, INT_MULT@0x4b8f4c, INT_MULT@0x4... |
| fVar27 | (register, 0x5000, 4) | 0x4b9714 | CALLOTHER@0x4b9714 |
| uVar22 | (register, 0x4050, 2) | 0x4b8e9c | COPY@0x4b8f14 |
| CVar21 | (register, 0x4048, 4) | 0x4b8e9c | COPY@0x4b8f18 |
| CVar21 | (register, 0x4048, 4) | 0x4b8d78 | STORE@0x4b8d78 |
| uVar28 | (register, 0x5000, 4) | 0x4b9614 | CALLOTHER@0x4b9628 |
| uVar28 | (register, 0x5020, 4) | 0x4b9714 | CALLOTHER@0x4b9714 |
| fVar41 | (register, 0x5000, 4) | 0x4b9528 | CALL@0x4b9528 |
| fVar40 | (register, 0x5140, 4) | 0x4b8b84 | CALL@0x4b9188, CALL@0x4b908c |
| fVar43 | (register, 0x5120, 4) | 0x4b95f8 | STORE@0x4b971c |
| fVar39 | (unique, 0x100004b1, 4) | 0x4b9414 | FLOAT_SUB@0x4b9420, FLOAT_MULT@0x4b9470, FLOAT_MULT@0x4b9474 |
| fVar39 | (register, 0x5000, 4) | 0x4b94b4 | FLOAT_DIV@0x4b94c0 |
| fVar39 | (register, 0x5000, 4) | 0x4b95d4 | CALLOTHER@0x4b95d4 |
| fVar39 | (register, 0x5020, 4) | 0x4b9528 | CALL@0x4b9528 |
| fVar39 | (register, 0x5020, 4) | 0x4b95e4 | FLOAT_LESSEQUAL@0x4b95f4, COPY@0x4b95f4, FLOAT_LESS@0x4b9680 |
| fVar38 | (unique, 0x1000110a, 4) | 0x4b955c | FLOAT_LESS@0x4b9558, FLOAT_ADD@0x4b9568, MULTIEQUAL@0x4b9580 |
| fVar38 | (unique, 0x10001116, 4) | 0x4b9580 | FLOAT_LESS@0x4b9580, FLOAT_ADD@0x4b958c, FLOAT_LESSEQUAL@0x4b95dc, COPY@0x4b95e0 |
| fVar38 | (register, 0x5020, 4) | 0x4b96c4 | FLOAT_MULT@0x4b96c8 |
| fVar38 | (register, 0x5120, 4) | 0x4b9528 | CALL@0x4b9544, FLOAT_SUB@0x4b9550 |
| fVar38 | (register, 0x5120, 4) | 0x4b9190 | COPY@0x4b91ac, MULTIEQUAL@0x4b9528 |
| pCVar5 | (unique, 0x3b500, 8) | 0x4b9140 | PTRSUB@0x4b9144, PTRSUB@0x4b9144 |
| pCVar5 | (unique, 0x3b500, 8) | 0x4b93a8 | PTRSUB@0x4b93ac, PTRSUB@0x4b93ac |
| pCVar4 | (unique, 0x3b500, 8) | 0x4b8bb0 | PTRSUB@0x4b8bb8, PTRSUB@0x4b8bb8, PTRSUB@0x4b8bb8, PTRSUB@0x4b8bb8, PTRSUB@0x4b8ca4 |
| uVar18 | (register, 0x4040, 2) | 0x4b8e9c | COPY@0x4b8ebc |
| CVar17 | (register, 0x4010, 4) | 0x4b8d78 | STORE@0x4b8d7c |
| CVar17 | (register, 0x4010, 4) | 0x4b8e9c | COPY@0x4b8f18 |
| pIVar19 | (register, 0x4040, 8) | 0x4b8fd4 | STORE@0x4b8fd8 |
| pIVar19 | (register, 0x4040, 8) | 0x4b8f8c | MULTIEQUAL@0x4b8fd4 |
| pIVar19 | (register, 0x4040, 8) | 0x4b8fcc | MULTIEQUAL@0x4b8fd4 |
| IVar16 | (register, 0x4010, 1) | 0x4b9528 | CALL@0x4b9528 |
| IVar16 | (register, 0x4048, 1) | 0x4b8fd4 | STORE@0x4b8fd8 |
| Link1 | (unique, 0x100004af, 2) | 0x4b910c | INT_ZEXT@0x4b9034, INT_RIGHT@0x4b910c, MULTIEQUAL@0x4b9528 |
| Link1 | (register, 0x4008, 2) | 0x4b9528 | CALL@0x4b9528 |
| local_124 | (stack, 0xfffffffffffffedc, 4) | 0x4b8b84 | CALL@0x4b9188, CALL@0x4b908c |
| local_f8 | (stack, 0xffffffffffffff08, 2) | 0x4b8b3c | INDIRECT@0x4b9728 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | 0x4b8e58 | INDIRECT@0x4b8e80 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | 0x4b8f1c | INDIRECT@0x4b8f9c, INDIRECT@0x4b8f40 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | 0x4b8fdc | MULTIEQUAL@0x4b8f1c, MULTIEQUAL@0x4b902c |
| local_f8 | (stack, 0xffffffffffffff08, 2) | 0x4b902c | INDIRECT@0x4b9188, INDIRECT@0x4b9078 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | 0x4b910c | MULTIEQUAL@0x4b9528 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | 0x4b9190 | INDIRECT@0x4b91fc, MULTIEQUAL@0x4b9200 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | 0x4b9200 | INDIRECT@0x4b925c, MULTIEQUAL@0x4b9260 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | 0x4b9260 | INDIRECT@0x4b92bc, MULTIEQUAL@0x4b92c0 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | 0x4b92c0 | INDIRECT@0x4b931c, MULTIEQUAL@0x4b9320 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | 0x4b9320 | INDIRECT@0x4b9370 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | 0x4b9528 | INDIRECT@0x4b9528 |
| local_f8 | (stack, 0xffffffffffffff08, 2) | 0x4b9614 | MULTIEQUAL@0x4b8b3c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4b8b3c | INDIRECT@0x4b9728 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4b8e58 | INDIRECT@0x4b8e80 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4b8f1c | INDIRECT@0x4b8f70, MULTIEQUAL@0x4b8fdc |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4b8fdc | MULTIEQUAL@0x4b8f1c, MULTIEQUAL@0x4b902c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4b902c | INDIRECT@0x4b9188, INDIRECT@0x4b9078 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4b910c | MULTIEQUAL@0x4b9528 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4b9190 | INDIRECT@0x4b91fc, MULTIEQUAL@0x4b9200 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4b9200 | INDIRECT@0x4b925c, MULTIEQUAL@0x4b9260 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4b9260 | INDIRECT@0x4b92bc, MULTIEQUAL@0x4b92c0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4b92c0 | INDIRECT@0x4b931c, MULTIEQUAL@0x4b9320 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4b9320 | INDIRECT@0x4b9370 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4b9528 | INDIRECT@0x4b9528 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x4b9614 | MULTIEQUAL@0x4b8b3c |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4b8b3c | INDIRECT@0x4b9728 |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4b8e58 | INDIRECT@0x4b8e80 |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4b8f1c | INDIRECT@0x4b8f9c, INDIRECT@0x4b8f40 |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4b8fdc | MULTIEQUAL@0x4b8f1c, MULTIEQUAL@0x4b902c |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4b902c | INDIRECT@0x4b9188, INDIRECT@0x4b9078 |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4b910c | MULTIEQUAL@0x4b9528 |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4b9190 | INDIRECT@0x4b91fc, MULTIEQUAL@0x4b9200 |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4b9200 | INDIRECT@0x4b925c, MULTIEQUAL@0x4b9260 |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4b9260 | INDIRECT@0x4b92bc, MULTIEQUAL@0x4b92c0 |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4b92c0 | INDIRECT@0x4b931c, MULTIEQUAL@0x4b9320 |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4b9320 | INDIRECT@0x4b9370 |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4b9528 | INDIRECT@0x4b9528 |
| local_ec | (stack, 0xffffffffffffff14, 2) | 0x4b9614 | MULTIEQUAL@0x4b8b3c |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x4b8b3c | INDIRECT@0x4b9728 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x4b8e58 | INDIRECT@0x4b8e80 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x4b8f1c | INDIRECT@0x4b8f9c, INDIRECT@0x4b8f40 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x4b8fdc | MULTIEQUAL@0x4b8f1c |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x4b902c | INDIRECT@0x4b9188, INDIRECT@0x4b9078 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x4b910c | MULTIEQUAL@0x4b9528 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x4b9190 | INDIRECT@0x4b91fc, MULTIEQUAL@0x4b9200 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x4b9200 | INDIRECT@0x4b925c, MULTIEQUAL@0x4b9260 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x4b9260 | INDIRECT@0x4b92bc, MULTIEQUAL@0x4b92c0 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x4b92c0 | INDIRECT@0x4b931c, MULTIEQUAL@0x4b9320 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x4b9320 | INDIRECT@0x4b9370 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x4b9528 | INDIRECT@0x4b9528 |
| local_e8 | (stack, 0xffffffffffffff18, 2) | 0x4b9614 | MULTIEQUAL@0x4b8b3c |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x4b8b3c | INDIRECT@0x4b9728 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x4b8e58 | INDIRECT@0x4b8e80 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x4b8f1c | INDIRECT@0x4b8f9c, INDIRECT@0x4b8f40 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x4b8fdc | MULTIEQUAL@0x4b8f1c, MULTIEQUAL@0x4b902c |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x4b902c | INDIRECT@0x4b9188, INDIRECT@0x4b9078 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x4b910c | MULTIEQUAL@0x4b9528 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x4b9190 | INDIRECT@0x4b91fc, MULTIEQUAL@0x4b9200 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x4b9200 | INDIRECT@0x4b925c, MULTIEQUAL@0x4b9260 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x4b9260 | INDIRECT@0x4b92bc, MULTIEQUAL@0x4b92c0 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x4b92c0 | INDIRECT@0x4b931c, MULTIEQUAL@0x4b9320 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x4b9320 | INDIRECT@0x4b9370 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x4b9528 | INDIRECT@0x4b9528 |
| local_f4 | (stack, 0xffffffffffffff0c, 2) | 0x4b9614 | MULTIEQUAL@0x4b8b3c |
| local_f0 | (stack, 0xffffffffffffff10, 2) | 0x4b8b3c | INDIRECT@0x4b9728 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | 0x4b8e58 | INDIRECT@0x4b8e80 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | 0x4b8f1c | INDIRECT@0x4b8f9c, INDIRECT@0x4b8f40 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | 0x4b8fdc | MULTIEQUAL@0x4b8f1c, MULTIEQUAL@0x4b902c |
| local_f0 | (stack, 0xffffffffffffff10, 2) | 0x4b902c | INDIRECT@0x4b9188, INDIRECT@0x4b9078 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | 0x4b910c | MULTIEQUAL@0x4b9528 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | 0x4b9190 | INDIRECT@0x4b91fc, MULTIEQUAL@0x4b9200 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | 0x4b9200 | INDIRECT@0x4b925c, MULTIEQUAL@0x4b9260 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | 0x4b9260 | INDIRECT@0x4b92bc, MULTIEQUAL@0x4b92c0 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | 0x4b92c0 | INDIRECT@0x4b931c, MULTIEQUAL@0x4b9320 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | 0x4b9320 | INDIRECT@0x4b9370 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | 0x4b9528 | INDIRECT@0x4b9528 |
| local_f0 | (stack, 0xffffffffffffff10, 2) | 0x4b9614 | MULTIEQUAL@0x4b8b3c |
| local_de | (stack, 0xffffffffffffff22, 2) | 0x4b8b3c | INDIRECT@0x4b9728 |
| local_de | (stack, 0xffffffffffffff22, 2) | 0x4b8e58 | INDIRECT@0x4b8e80 |
| local_de | (stack, 0xffffffffffffff22, 2) | 0x4b8f1c | INDIRECT@0x4b8f9c, INDIRECT@0x4b8f40 |
| local_de | (stack, 0xffffffffffffff22, 2) | 0x4b8fdc | MULTIEQUAL@0x4b8f1c, MULTIEQUAL@0x4b902c |
| local_de | (stack, 0xffffffffffffff22, 2) | 0x4b902c | INDIRECT@0x4b9188, INDIRECT@0x4b9078 |
| local_de | (stack, 0xffffffffffffff22, 2) | 0x4b910c | MULTIEQUAL@0x4b9528 |
| local_de | (stack, 0xffffffffffffff22, 2) | 0x4b9190 | INDIRECT@0x4b91fc, MULTIEQUAL@0x4b9200 |
| local_de | (stack, 0xffffffffffffff22, 2) | 0x4b9200 | INDIRECT@0x4b925c, MULTIEQUAL@0x4b9260 |
| local_de | (stack, 0xffffffffffffff22, 2) | 0x4b9260 | INDIRECT@0x4b92bc, MULTIEQUAL@0x4b92c0 |
| local_de | (stack, 0xffffffffffffff22, 2) | 0x4b92c0 | INDIRECT@0x4b931c, MULTIEQUAL@0x4b9320 |
| local_de | (stack, 0xffffffffffffff22, 2) | 0x4b9320 | INDIRECT@0x4b9370 |
| local_de | (stack, 0xffffffffffffff22, 2) | 0x4b9528 | INDIRECT@0x4b9528 |
| local_de | (stack, 0xffffffffffffff22, 2) | 0x4b9614 | MULTIEQUAL@0x4b8b3c |
| local_dc | (stack, 0xffffffffffffff24, 8) | 0x4b8b3c | INDIRECT@0x4b9728 |
| local_dc | (stack, 0xffffffffffffff24, 8) | 0x4b8e58 | INDIRECT@0x4b8e80 |
| local_dc | (stack, 0xffffffffffffff24, 8) | 0x4b8f1c | INDIRECT@0x4b8f9c, INDIRECT@0x4b8f40 |
| local_dc | (stack, 0xffffffffffffff24, 8) | 0x4b8fdc | MULTIEQUAL@0x4b8f1c, MULTIEQUAL@0x4b902c |
| local_dc | (stack, 0xffffffffffffff24, 8) | 0x4b902c | INDIRECT@0x4b9188, INDIRECT@0x4b9078 |
| local_dc | (stack, 0xffffffffffffff24, 8) | 0x4b910c | MULTIEQUAL@0x4b9528 |
| local_dc | (stack, 0xffffffffffffff24, 8) | 0x4b9190 | SUBPIECE@0x4b919c, INDIRECT@0x4b91fc, MULTIEQUAL@0x4b9200 |
| local_dc | (stack, 0xffffffffffffff24, 8) | 0x4b9200 | SUBPIECE@0x4b9200, INDIRECT@0x4b925c, MULTIEQUAL@0x4b9260 |
| local_dc | (stack, 0xffffffffffffff24, 8) | 0x4b9260 | SUBPIECE@0x4b9260, INDIRECT@0x4b92bc, MULTIEQUAL@0x4b92c0 |
| local_dc | (stack, 0xffffffffffffff24, 8) | 0x4b92c0 | SUBPIECE@0x4b92c0, INT_AND@0x4b92c0, INT_AND@0x4b92e0, INDIRECT@0x4b931c, MULTIEQUAL@0x... |
| local_dc | (stack, 0xffffffffffffff24, 8) | 0x4b9320 | INDIRECT@0x4b9370 |
| local_dc | (stack, 0xffffffffffffff24, 8) | 0x4b9528 | INDIRECT@0x4b9528 |
| local_dc | (stack, 0xffffffffffffff24, 8) | 0x4b9614 | MULTIEQUAL@0x4b8b3c |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | 0x4b8b3c | INDIRECT@0x4b9728 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | 0x4b8e58 | INDIRECT@0x4b8e80 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | 0x4b8f1c | INDIRECT@0x4b8f70, MULTIEQUAL@0x4b8fdc |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | 0x4b8fdc | MULTIEQUAL@0x4b8f1c, MULTIEQUAL@0x4b902c |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | 0x4b902c | INDIRECT@0x4b9188, INDIRECT@0x4b9078 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | 0x4b910c | MULTIEQUAL@0x4b9528 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | 0x4b9190 | INDIRECT@0x4b91fc, MULTIEQUAL@0x4b9200 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | 0x4b9200 | INDIRECT@0x4b925c, MULTIEQUAL@0x4b9260 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | 0x4b9260 | INDIRECT@0x4b92bc, MULTIEQUAL@0x4b92c0 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | 0x4b92c0 | INDIRECT@0x4b931c, MULTIEQUAL@0x4b9320 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | 0x4b9320 | INDIRECT@0x4b9370 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | 0x4b9528 | INDIRECT@0x4b9528 |
| CStack_fc | (stack, 0xffffffffffffff04, 4) | 0x4b9614 | MULTIEQUAL@0x4b8b3c |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | 0x4b8b3c | INDIRECT@0x4b9728 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | 0x4b8e58 | INDIRECT@0x4b8e80 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | 0x4b8f1c | INDIRECT@0x4b8f9c, INDIRECT@0x4b8f40 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | 0x4b8fdc | MULTIEQUAL@0x4b8f1c |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | 0x4b902c | INDIRECT@0x4b9188, INDIRECT@0x4b9078 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | 0x4b910c | MULTIEQUAL@0x4b9528 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | 0x4b9190 | INDIRECT@0x4b91fc, MULTIEQUAL@0x4b9200 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | 0x4b9200 | INDIRECT@0x4b925c, MULTIEQUAL@0x4b9260 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | 0x4b9260 | INDIRECT@0x4b92bc, MULTIEQUAL@0x4b92c0 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | 0x4b92c0 | INDIRECT@0x4b931c, MULTIEQUAL@0x4b9320 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | 0x4b9320 | INDIRECT@0x4b9370 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | 0x4b9528 | INDIRECT@0x4b9528 |
| local_e4 | (stack, 0xffffffffffffff1c, 2) | 0x4b9614 | MULTIEQUAL@0x4b8b3c |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x4b8b3c | INDIRECT@0x4b9728 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x4b8e58 | INDIRECT@0x4b8e80 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x4b8f1c | INDIRECT@0x4b8f9c, INDIRECT@0x4b8f40 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x4b8fdc | MULTIEQUAL@0x4b8f1c, MULTIEQUAL@0x4b902c |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x4b902c | INDIRECT@0x4b9188, INDIRECT@0x4b9078 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x4b910c | MULTIEQUAL@0x4b9528 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x4b9190 | INDIRECT@0x4b91fc, MULTIEQUAL@0x4b9200 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x4b9200 | INDIRECT@0x4b925c, MULTIEQUAL@0x4b9260 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x4b9260 | INDIRECT@0x4b92bc, MULTIEQUAL@0x4b92c0 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x4b92c0 | INDIRECT@0x4b931c, MULTIEQUAL@0x4b9320 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x4b9320 | INDIRECT@0x4b9370 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x4b9528 | INDIRECT@0x4b9528 |
| local_e0 | (stack, 0xffffffffffffff20, 2) | 0x4b9614 | MULTIEQUAL@0x4b8b3c |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4b8b3c | INDIRECT@0x4b9728 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4b8d68 | MULTIEQUAL@0x4b8d78 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4b8d78 | INDIRECT@0x4b8d8c |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4b8e58 | INDIRECT@0x4b8e80 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4b8e9c | MULTIEQUAL@0x4b8f1c |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4b8f1c | INDIRECT@0x4b8f9c, INDIRECT@0x4b8f40 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4b8fdc | MULTIEQUAL@0x4b8f1c, MULTIEQUAL@0x4b902c |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4b902c | INDIRECT@0x4b9078 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4b910c | MULTIEQUAL@0x4b9528 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4b9200 | INDIRECT@0x4b925c, MULTIEQUAL@0x4b9260 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4b9260 | INDIRECT@0x4b92bc, MULTIEQUAL@0x4b92c0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4b92c0 | INDIRECT@0x4b931c, MULTIEQUAL@0x4b9320 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4b9320 | INDIRECT@0x4b9370 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4b9528 | INDIRECT@0x4b9528 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x4b9614 | MULTIEQUAL@0x4b8b3c |
| local_b0 | (unique, 0x4a100, 1) | 0x4b8e9c | COPY@0x4b8ed0 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x4b8b3c | INDIRECT@0x4b9728 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x4b8e58 | INDIRECT@0x4b8e80 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x4b8f1c | INDIRECT@0x4b8f9c, INDIRECT@0x4b8f40 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x4b8fdc | MULTIEQUAL@0x4b8f1c, MULTIEQUAL@0x4b902c |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x4b902c | INDIRECT@0x4b9188, INDIRECT@0x4b9078 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x4b910c | MULTIEQUAL@0x4b9528 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x4b9190 | INDIRECT@0x4b91fc, MULTIEQUAL@0x4b9200 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x4b9200 | INDIRECT@0x4b925c, MULTIEQUAL@0x4b9260 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x4b9260 | INDIRECT@0x4b92bc, MULTIEQUAL@0x4b92c0 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x4b92c0 | INDIRECT@0x4b931c, MULTIEQUAL@0x4b9320 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x4b9320 | INDIRECT@0x4b9370 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x4b9528 | INDIRECT@0x4b9528 |
| local_b0 | (stack, 0xffffffffffffff50, 1) | 0x4b9614 | MULTIEQUAL@0x4b8b3c |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4b8b3c | INDIRECT@0x4b9728 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4b8e58 | INDIRECT@0x4b8e80 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4b8f1c | INDIRECT@0x4b8f9c, INDIRECT@0x4b8f40 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4b8fdc | MULTIEQUAL@0x4b8f1c |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4b902c | INDIRECT@0x4b9188, INDIRECT@0x4b9078 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4b910c | MULTIEQUAL@0x4b9528 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4b9190 | INDIRECT@0x4b91fc, MULTIEQUAL@0x4b9200 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4b9200 | INDIRECT@0x4b925c, MULTIEQUAL@0x4b9260 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4b9260 | INDIRECT@0x4b92bc, MULTIEQUAL@0x4b92c0 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4b92c0 | INDIRECT@0x4b931c, MULTIEQUAL@0x4b9320 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4b9320 | INDIRECT@0x4b9370 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4b9528 | INDIRECT@0x4b9528 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4b9614 | MULTIEQUAL@0x4b8b3c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4b8b3c | INDIRECT@0x4b9728 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4b8e58 | INDIRECT@0x4b8e80 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4b902c | INDIRECT@0x4b9188, INDIRECT@0x4b9078 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4b910c | MULTIEQUAL@0x4b9528 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4b9190 | INDIRECT@0x4b91fc, MULTIEQUAL@0x4b9200 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4b9200 | INDIRECT@0x4b925c, MULTIEQUAL@0x4b9260 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4b9260 | INDIRECT@0x4b92bc, MULTIEQUAL@0x4b92c0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4b92c0 | INDIRECT@0x4b931c, MULTIEQUAL@0x4b9320 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4b9320 | INDIRECT@0x4b9370 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4b9528 | INDIRECT@0x4b9528 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x4b9614 | CALLOTHER@0x4b9628, MULTIEQUAL@0x4b8b3c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4b8b3c | INT_NOTEQUAL@0x4b8b44, INDIRECT@0x4b9728 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4b8d68 | MULTIEQUAL@0x4b8d78 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4b8d78 | INDIRECT@0x4b8d8c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4b8e58 | INDIRECT@0x4b8e80 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4b8e9c | MULTIEQUAL@0x4b8f1c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4b8f1c | INDIRECT@0x4b8f9c, INDIRECT@0x4b8f40 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4b8fdc | MULTIEQUAL@0x4b8f1c, MULTIEQUAL@0x4b902c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4b902c | INDIRECT@0x4b9188, INDIRECT@0x4b9078 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4b910c | MULTIEQUAL@0x4b9528 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4b9190 | INDIRECT@0x4b91fc, MULTIEQUAL@0x4b9200 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4b9200 | INDIRECT@0x4b925c, MULTIEQUAL@0x4b9260 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4b9260 | INDIRECT@0x4b92bc, MULTIEQUAL@0x4b92c0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4b92c0 | INDIRECT@0x4b931c, MULTIEQUAL@0x4b9320 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4b9320 | INDIRECT@0x4b9370 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4b9528 | INDIRECT@0x4b9528 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4b9614 | MULTIEQUAL@0x4b8b3c |

### SSA Def-Use Graph

Nodes: 784 | Edges: 2027

## Decompiler AST

Nodes: 3903 | Edges: 3902

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b8a24 | — |
| block_1 | BlockNode | B1 | 0x4b8a80 | — |
| block_2 | BlockNode | B2 | 0x4b8a98 | — |
| block_3 | BlockNode | B3 | 0x4b8aa8 | — |
| block_4 | BlockNode | B4 | 0x4b8ab8 | — |
| block_5 | BlockNode | B5 | 0x4b8ac4 | — |
| block_6 | BlockNode | B6 | 0x4b8ad4 | — |
| block_7 | BlockNode | B7 | 0x4b8ae0 | — |
| block_8 | BlockNode | B8 | 0x4b8af0 | — |
| block_9 | BlockNode | B9 | 0x4b8b7c | — |
| block_10 | BlockNode | B10 | 0x4b8b1c | — |
| block_11 | BlockNode | B11 | 0x4b8b84 | — |
| block_12 | BlockNode | B12 | 0x4b8bb0 | — |
| block_13 | BlockNode | B13 | 0x4b8bb0 | — |
| block_14 | BlockNode | B14 | 0x4b8bf0 | — |
| block_15 | BlockNode | B15 | 0x4b8c38 | — |
| block_16 | BlockNode | B16 | 0x4b8c44 | — |
| block_17 | BlockNode | B17 | 0x4b8c68 | — |
| block_18 | BlockNode | B18 | 0x4b8c88 | — |
| block_19 | BlockNode | B19 | 0x4b8c9c | — |
| block_20 | BlockNode | B20 | 0x4b8d20 | — |
| block_21 | BlockNode | B21 | 0x4b8d34 | — |
| block_22 | BlockNode | B22 | 0x4b8d44 | — |
| block_23 | BlockNode | B23 | 0x4b8d54 | — |
| block_24 | BlockNode | B24 | 0x4b8e58 | — |
| block_25 | BlockNode | B25 | 0x4b8d68 | — |
| block_26 | BlockNode | B26 | 0x4b8d78 | — |
| block_27 | BlockNode | B27 | 0x4b8e04 | — |
| block_28 | BlockNode | B28 | 0x4b8e10 | — |
| block_29 | BlockNode | B29 | 0x4b8dfc | — |
| block_30 | BlockNode | B30 | 0x4b8e1c | — |
| block_31 | BlockNode | B31 | 0x4b8e3c | — |
| block_32 | BlockNode | B32 | 0x4b8e44 | — |
| block_33 | BlockNode | B33 | 0x4b8e50 | — |
| block_34 | BlockNode | B34 | 0x4b8e88 | — |
| block_35 | BlockNode | B35 | 0x4b8e8c | — |
| block_36 | BlockNode | B36 | 0x4b8c70 | — |
| block_37 | BlockNode | B37 | 0x4b8e9c | — |
| block_38 | BlockNode | B38 | 0x4b8f1c | — |
| block_39 | BlockNode | B39 | 0x4b8f28 | — |
| block_40 | BlockNode | B40 | 0x4b8f98 | — |
| block_41 | BlockNode | B41 | 0x4b8f3c | — |
| block_42 | BlockNode | B42 | 0x4b8fa4 | — |
| block_43 | BlockNode | B43 | 0x4b8fc4 | — |
| block_44 | BlockNode | B44 | 0x4b8fa8 | — |
| block_45 | BlockNode | B45 | 0x4b8fcc | — |
| block_46 | BlockNode | B46 | 0x4b8f84 | — |
| block_47 | BlockNode | B47 | 0x4b8f8c | — |
| block_48 | BlockNode | B48 | 0x4b8fd4 | — |
| block_49 | BlockNode | B49 | 0x4b8fdc | — |
| block_50 | BlockNode | B50 | 0x4b8fec | — |
| block_51 | BlockNode | B51 | 0x4b902c | — |
| block_52 | BlockNode | B52 | 0x4b9180 | — |
| block_53 | BlockNode | B53 | 0x4b9034 | — |
| block_54 | BlockNode | B54 | 0x4b9084 | — |
| block_55 | BlockNode | B55 | 0x4b9190 | — |
| block_56 | BlockNode | B56 | 0x4b91b0 | — |
| block_57 | BlockNode | B57 | 0x4b9200 | — |
| block_58 | BlockNode | B58 | 0x4b9210 | — |
| block_59 | BlockNode | B59 | 0x4b9260 | — |
| block_60 | BlockNode | B60 | 0x4b9270 | — |
| block_61 | BlockNode | B61 | 0x4b92c0 | — |
| block_62 | BlockNode | B62 | 0x4b92d0 | — |
| block_63 | BlockNode | B63 | 0x4b9320 | — |
| block_64 | BlockNode | B64 | 0x4b93a8 | — |
| block_65 | BlockNode | B65 | 0x4b93a8 | — |
| block_66 | BlockNode | B66 | 0x4b93e4 | — |
| block_67 | BlockNode | B67 | 0x4b9410 | — |
| block_68 | BlockNode | B68 | 0x4b93f0 | — |
| block_69 | BlockNode | B69 | 0x4b93dc | — |
| block_70 | BlockNode | B70 | 0x4b9414 | — |
| block_71 | BlockNode | B71 | 0x4b90a0 | — |
| block_72 | BlockNode | B72 | 0x4b90b8 | — |
| block_73 | BlockNode | B73 | 0x4b910c | — |
| block_74 | BlockNode | B74 | 0x4b9140 | — |
| block_75 | BlockNode | B75 | 0x4b9140 | — |
| block_76 | BlockNode | B76 | 0x4b947c | — |
| block_77 | BlockNode | B77 | 0x4b94b0 | — |
| block_78 | BlockNode | B78 | 0x4b9488 | — |
| block_79 | BlockNode | B79 | 0x4b9178 | — |
| block_80 | BlockNode | B80 | 0x4b94b4 | — |
| block_81 | BlockNode | B81 | 0x4b9528 | — |
| block_82 | BlockNode | B82 | 0x4b955c | — |
| block_83 | BlockNode | B83 | 0x4b9568 | — |
| block_84 | BlockNode | B84 | 0x4b9580 | — |
| block_85 | BlockNode | B85 | 0x4b958c | — |
| block_86 | BlockNode | B86 | 0x4b9598 | — |
| block_87 | BlockNode | B87 | 0x4b95d0 | — |
| block_88 | BlockNode | B88 | 0x4b95d4 | — |
| block_89 | BlockNode | B89 | 0x4b95e0 | — |
| block_90 | BlockNode | B90 | 0x4b95e4 | — |
| block_91 | BlockNode | B91 | 0x4b95f4 | — |
| block_92 | BlockNode | B92 | 0x4b95f8 | — |
| block_93 | BlockNode | B93 | 0x4b9610 | — |
| block_94 | BlockNode | B94 | 0x4b9600 | — |
| block_95 | BlockNode | B95 | 0x4b9614 | — |
| block_96 | BlockNode | B96 | 0x4b9644 | — |
| block_97 | BlockNode | B97 | 0x4b9660 | — |
| block_98 | BlockNode | B98 | 0x4b9690 | — |
| block_99 | BlockNode | B99 | 0x4b9708 | — |
| block_100 | BlockNode | B100 | 0x4b96a8 | — |
| block_101 | BlockNode | B101 | 0x4b9714 | — |
| block_102 | BlockNode | B102 | 0x4b9668 | — |
| block_103 | BlockNode | B103 | 0x4b96b8 | — |
| block_104 | BlockNode | B104 | 0x4b96c0 | — |
| block_105 | BlockNode | B105 | 0x4b96c4 | — |
| block_106 | BlockNode | B106 | 0x4b96e4 | — |
| block_107 | BlockNode | B107 | 0x4b96f0 | — |
| block_108 | BlockNode | B108 | 0x4b96fc | — |
| block_109 | BlockNode | B109 | 0x4b9654 | — |
| block_110 | BlockNode | B110 | 0x4b9684 | — |
| block_111 | BlockNode | B111 | 0x4b971c | — |
| block_112 | BlockNode | B112 | 0x4b8b2c | — |
| block_113 | BlockNode | B113 | 0x4b8b3c | — |
| block_114 | BlockNode | B114 | 0x4b8b4c | — |
| block_115 | BlockNode | B115 | 0x4b9728 | — |
| stmt_0 | StmtNode | call | 0x4b8a54 | 0 |
| expr_1 | ExprNode | (unique, 0x10000122, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b8a58 | 1 |
| expr_3 | ExprNode | (unique, 0x10001764, 8) (unique, 0x10000122, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4b8a58 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b8a58 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001764, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b8a68 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff58, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4b8a6c | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000702, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b8a6c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b8a6c | 7 |
| expr_15 | ExprNode | (unique, 0x100006f2, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b8a6c | 8 |
| expr_17 | ExprNode | (unique, 0x10000702, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b8a6c | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006f2, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b8a78 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffff, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4b8a7c | 11 |
| expr_23 | ExprNode | None (ram, 0x4b8b2c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b8a88 | 12 |
| expr_25 | ExprNode | (unique, 0x100002e4, 2) (unique, 0x4a500, 2), (const, 0xa, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b8a88 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (unique, 0x100002e4, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b8a88 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (unique, 0x100002e4, 2) | — | — |
| stmt_30 | StmtNode | load | 0x4b8a90 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b8a90 | 16 |
| expr_33 | ExprNode | (unique, 0x100005c2, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b8a90 | 17 |
| expr_35 | ExprNode | (unique, 0x10000f02, 8) (unique, 0x100005c2, 8), (const, 0x1008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b8a90 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000f02, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x4b8a94 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4b8a94 | 20 |
| expr_41 | ExprNode | None (ram, 0x4b8b2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4b8a98 | 21 |
| expr_43 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000722, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b8a98 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b8a98 | 23 |
| expr_47 | ExprNode | (unique, 0x10000712, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b8a98 | 24 |
| expr_49 | ExprNode | (unique, 0x10000722, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b8a98 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000712, 8), (const, 0x16, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b8aa0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0xffff, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4b8aa4 | 27 |
| expr_55 | ExprNode | None (ram, 0x4b8b2c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b8aa8 | 28 |
| expr_57 | ExprNode | (unique, 0x100002ee, 2) (unique, 0x4a500, 2), (const, 0xa, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b8aa8 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 8) (unique, 0x100002ee, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b8aa8 | 30 |
| expr_61 | ExprNode | (register, 0x4058, 8) (unique, 0x100002ee, 2) | — | — |
| stmt_62 | StmtNode | load | 0x4b8ab0 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b8ab0 | 32 |
| expr_65 | ExprNode | (unique, 0x100005d2, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b8ab0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000f1a, 8) (unique, 0x100005d2, 8), (const, 0x1008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b8ab0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000f1a, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x4b8ab4 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x4b8ab4 | 36 |
| expr_73 | ExprNode | None (ram, 0x4b8b2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x4b8ab8 | 37 |
| expr_75 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000113a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b8ab8 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b8ab8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000073a, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b8ab8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000113a, 8) (unique, 0x1000073a, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b8abc | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_84 | StmtNode | branch | 0x4b8ac0 | 42 |
| expr_85 | ExprNode | None (ram, 0x4b8b2c, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x4b8ac4 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10001142, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b8ac4 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b8ac4 | 45 |
| expr_91 | ExprNode | (unique, 0x10001142, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b8ac8 | 46 |
| expr_93 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b8ac8 | 47 |
| expr_95 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | load | 0x4b8acc | 48 |
| expr_97 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b8acc | 49 |
| expr_99 | ExprNode | (unique, 0x100005e2, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b8acc | 50 |
| expr_101 | ExprNode | (unique, 0x10000f32, 8) (unique, 0x100005e2, 8), (const, 0x1008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b8acc | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000f32, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_104 | StmtNode | assignment | 0x4b8ad0 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4b8ad0 | 53 |
| expr_107 | ExprNode | None (ram, 0x4b8b2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | load | 0x4b8ad4 | 54 |
| expr_109 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000762, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b8ad4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000752, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b8ad4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000762, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b8ad4 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000752, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b8ad8 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x4b8adc | 59 |
| expr_119 | ExprNode | None (ram, 0x4b8b2c, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x4b8ae0 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b8ae0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000076a, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b8ae0 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000076a, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b8ae4 | 63 |
| expr_127 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b8ae4 | 64 |
| expr_129 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | load | 0x4b8ae8 | 65 |
| expr_131 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b8ae8 | 66 |
| expr_133 | ExprNode | (unique, 0x100005f2, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b8ae8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000f4a, 8) (unique, 0x100005f2, 8), (const, 0x1008, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b8ae8 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000f4a, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_138 | StmtNode | assignment | 0x4b8aec | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x4b8aec | 70 |
| expr_141 | ExprNode | None (ram, 0x4b8b2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x4b8af0 | 71 |
| expr_143 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b8af0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000782, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b8af0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000116a, 8) (unique, 0x10000782, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b8af0 | 74 |
| expr_149 | ExprNode | (unique, 0x100014a3, 8) (unique, 0x1000116a, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b8af0 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x100014a3, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | load | 0x4b8af4 | 76 |
| expr_153 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x1000117a, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4b8af4 | 77 |
| expr_155 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b8af4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000792, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b8af4 | 79 |
| expr_159 | ExprNode | (unique, 0x100007a2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b8af4 | 80 |
| expr_161 | ExprNode | (unique, 0x100007aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b8af4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000117a, 8) (unique, 0x100007a2, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b8af4 | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000792, 8), (const, 0x68, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b8af4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000118a, 8) (unique, 0x100007aa, 8), (const, 0x68, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b8af4 | 84 |
| expr_169 | ExprNode | (unique, 0x100014b3, 8) (unique, 0x1000118a, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b8af4 | 85 |
| expr_171 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100014b3, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4b8af8 | 86 |
| expr_173 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b8af8 | 87 |
| expr_175 | ExprNode | (unique, 0x100007ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b8af8 | 88 |
| expr_177 | ExprNode | (unique, 0x1000119a, 8) (unique, 0x100007ba, 8), (const, 0x68, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b8af8 | 89 |
| expr_179 | ExprNode | (unique, 0x100014c3, 8) (unique, 0x1000119a, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b8af8 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100014c3, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x4b8afc | 91 |
| expr_183 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_184 | StmtNode | load | 0x4b8afc | 92 |
| expr_185 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b8afc | 93 |
| expr_187 | ExprNode | (unique, 0xef00, 8) (register, 0x4068, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b8afc | 94 |
| expr_189 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4068, 8), (const, 0x14, 8) | — | — |
| stmt_190 | StmtNode | load | 0x4b8b00 | 95 |
| expr_191 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b8b00 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4068, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b8b08 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b8b0c | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b8b0c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b8b10 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b8b14 | 101 |
| expr_203 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x4b8b18 | 102 |
| expr_205 | ExprNode | None (ram, 0x4b8b7c, 1), (register, 0x101, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b8b1c | 103 |
| expr_207 | ExprNode | (register, 0x5140, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b8b20 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x4b8b28 | 105 |
| expr_211 | ExprNode | None (ram, 0x4b8b84, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b8b28 | 106 |
| expr_213 | ExprNode | (unique, 0x1000174c, 4) (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b8b2c | 107 |
| expr_215 | ExprNode | (unique, 0x100007e2, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b8b2c | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007e2, 8), (const, 0x4b, 8) | — | — |
| stmt_218 | StmtNode | load | 0x4b8b30 | 109 |
| expr_219 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10001961, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b8b30 | 110 |
| expr_221 | ExprNode | (unique, 0x10001961, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b8b34 | 111 |
| expr_223 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x100, 2) | — | — |
| stmt_224 | StmtNode | store | 0x4b8b38 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001969, 8), (unique, 0x59b00, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b8b38 | 113 |
| expr_227 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (const, 0xd2b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b8b38 | 114 |
| expr_229 | ExprNode | (unique, 0x10001969, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b8b3c | 115 |
| expr_231 | ExprNode | (unique, 0x10001971, 8) (unique, 0x10000122, 8), (const, 0x28, 8) | — | — |
| stmt_232 | StmtNode | load | 0x4b8b3c | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b8b3c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x4b8b3c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x4b8b3c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff08, 2) (stack, 0xffffffffffffff08, 2), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x4b8b3c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff0c, 2) (stack, 0xffffffffffffff0c, 2), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x4b8b3c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff10, 2) (stack, 0xffffffffffffff10, 2), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x4b8b3c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff14, 2) (stack, 0xffffffffffffff14, 2), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x4b8b3c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff18, 2) (stack, 0xffffffffffffff18, 2), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x4b8b3c | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff1c, 2) (stack, 0xffffffffffffff1c, 2), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x4b8b3c | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff20, 2) (stack, 0xffffffffffffff20, 2), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x4b8b3c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff22, 2) (stack, 0xffffffffffffff22, 2), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x4b8b3c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff24, 8) (stack, 0xffffffffffffff24, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x4b8b3c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x4b8b3c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x4b8b3c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x4b8b3c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff50, 1) (stack, 0xffffffffffffff50, 1), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x4b8b3c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff51, 1) (stack, 0xffffffffffffff51, 1), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x4b8b3c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x4b8b3c | 134 |
| expr_269 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b8b3c | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001971, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b8b44 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff58, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x4b8b48 | 137 |
| expr_275 | ExprNode | None (ram, 0x4b9728, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | return | 0x4b8b78 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4b8b78 | 139 |
| expr_279 | ExprNode | (ram, 0xa8b688, 4) (ram, 0xa8b688, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b8b7c | 140 |
| expr_281 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b8b80 | 141 |
| expr_283 | ExprNode | (unique, 0x10001750, 4) (register, 0x51e0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b8b84 | 142 |
| expr_285 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4b8b84 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffedc, 4) (unique, 0x1000174c, 4), (unique, 0x10001750, 4) | — | — |
| stmt_288 | StmtNode | load | 0x4b8b8c | 144 |
| expr_289 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b8b8c | 145 |
| expr_291 | ExprNode | (unique, 0x10000692, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b8b8c | 146 |
| expr_293 | ExprNode | (unique, 0x10000f62, 8) (unique, 0x10000692, 8), (const, 0x1248, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4b8b8c | 147 |
| expr_295 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000f62, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_296 | StmtNode | assignment | 0x4b8b90 | 148 |
| expr_297 | ExprNode | (register, 0x4080, 8) (register, 0x4040, 8), (const, 0x3ff, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4b8b98 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4b8b9c | 150 |
| expr_301 | ExprNode | (register, 0x4080, 8) (register, 0x4060, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_302 | StmtNode | assignment | 0x4b8ba0 | 151 |
| expr_303 | ExprNode | (unique, 0x100007fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4b8ba0 | 152 |
| expr_305 | ExprNode | (unique, 0x100011ba, 8) (unique, 0x100007fa, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4b8ba0 | 153 |
| expr_307 | ExprNode | (unique, 0x100014db, 8) (unique, 0x100011ba, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4b8ba0 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (unique, 0x100014db, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4b8ba8 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_312 | StmtNode | load | 0x4b8bac | 156 |
| expr_313 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b8bac | 157 |
| expr_315 | ExprNode | (unique, 0xbe00, 8) (register, 0x4080, 8), (const, 0x2, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x4b8bb0 | 158 |
| expr_317 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4b8bb0 | 159 |
| expr_319 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001724, 8), (unique, 0x1000172c, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4b8bb0 | 160 |
| expr_321 | ExprNode | (unique, 0x10001724, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b8bb0 | 161 |
| expr_323 | ExprNode | (unique, 0x1000172c, 8) (unique, 0x1000176c, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4b8bb0 | 162 |
| expr_325 | ExprNode | (unique, 0x1000176c, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | load | 0x4b8bb4 | 163 |
| expr_327 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0x100014f3, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4b8bb4 | 164 |
| expr_329 | ExprNode | (unique, 0x100014f3, 8) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | load | 0x4b8bb8 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100014fb, 8) | — | — |
| stmt_332 | StmtNode | load | 0x4b8bb8 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4b8bb8 | 167 |
| expr_335 | ExprNode | (unique, 0x1000081a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4b8bb8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000822, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4b8bb8 | 169 |
| expr_339 | ExprNode | (unique, 0x100011ca, 8) (unique, 0x1000081a, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4b8bb8 | 170 |
| expr_341 | ExprNode | (unique, 0x100011da, 8) (unique, 0x10000822, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4b8bb8 | 171 |
| expr_343 | ExprNode | (unique, 0x100014fb, 8) (unique, 0x100011ca, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b8bb8 | 172 |
| expr_345 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100011da, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4b8bb8 | 173 |
| expr_347 | ExprNode | (unique, 0x10001664, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4b8bb8 | 174 |
| expr_349 | ExprNode | (unique, 0x1000166c, 8) (unique, 0x10001664, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4b8bb8 | 175 |
| expr_351 | ExprNode | (unique, 0x10001674, 8) (unique, 0x1000166c, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b8bb8 | 176 |
| expr_353 | ExprNode | (unique, 0x1000167c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4b8bb8 | 177 |
| expr_355 | ExprNode | (unique, 0x10001684, 8) (unique, 0x1000167c, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4b8bb8 | 178 |
| expr_357 | ExprNode | (unique, 0x1000168c, 8) (unique, 0x10001684, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4b8bb8 | 179 |
| expr_359 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | load | 0x4b8bb8 | 180 |
| expr_361 | ExprNode | (unique, 0x100004da, 4) (const, 0x1b1, 4), (unique, 0x10001674, 8) | — | — |
| stmt_362 | StmtNode | load | 0x4b8bb8 | 181 |
| expr_363 | ExprNode | (unique, 0x100004de, 4) (const, 0x1b1, 4), (unique, 0x1000168c, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4b8bb8 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (unique, 0x10001774, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4b8bb8 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (unique, 0x10001778, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4b8bb8 | 184 |
| expr_369 | ExprNode | (unique, 0x10001774, 4) (unique, 0x100004de, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4b8bb8 | 185 |
| expr_371 | ExprNode | (unique, 0x10001778, 4) (unique, 0x100004da, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4b8bc4 | 186 |
| expr_373 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x4b8bc8 | 187 |
| expr_375 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000014a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4b8bc8 | 188 |
| expr_377 | ExprNode | (unique, 0x1000014a, 4) (register, 0x5060, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x4b8bcc | 189 |
| expr_379 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4b8bd0 | 190 |
| expr_381 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4b8bd0 | 191 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b8a54 | (unique, 0x10000122, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000122, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4b8a58 | (unique, 0x10001764, 8) = (unique, 0x10000122, 8) + (const, 0x28, 8) | (unique, 0x10001764, 8) | (unique, 0x10000122, 8), (const, 0x28, 8) | exact |
| 2 | 0x4b8a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4b8a58 | (unique, 0xc200, 8) = cast((unique, 0x10001764, 8)) | (unique, 0xc200, 8) | (unique, 0x10001764, 8) | inferred |
| 4 | 0x4b8a68 | (stack, 0xffffffffffffff58, 8) = copy((register, 0x4040, 8)) | (stack, 0xffffffffffffff58, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x4b8a6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000702, 8) | exact |
| 6 | 0x4b8a6c | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 7 | 0x4b8a6c | (unique, 0x100006f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100006f2, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 8 | 0x4b8a6c | (unique, 0x10000702, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4b8a6c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006f2, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006f2, 8), (const, 0x14, 8) | inferred |
| 10 | 0x4b8a78 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffff, 8) | inferred |
| 11 | 0x4b8a7c | if ((register, 0x108, 1)) goto (ram, 0x4b8b2c, 1) |  | (ram, 0x4b8b2c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4b8a88 | (unique, 0x100002e4, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x100002e4, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 13 | 0x4b8a88 | (register, 0x4060, 8) = int_zext((unique, 0x100002e4, 2)) | (register, 0x4060, 8) | (unique, 0x100002e4, 2) | inferred |
| 14 | 0x4b8a88 | (register, 0x4060, 8) = int_zext((unique, 0x100002e4, 2)) | (register, 0x4060, 8) | (unique, 0x100002e4, 2) | inferred |
| 15 | 0x4b8a90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x4b8a90 | (unique, 0x100005c2, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100005c2, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 17 | 0x4b8a90 | (unique, 0x10000f02, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x1008, 8)) | (unique, 0x10000f02, 8) | (unique, 0x100005c2, 8), (const, 0x1008, 8) | inferred |
| 18 | 0x4b8a90 | (unique, 0xc200, 8) = ptradd((unique, 0x10000f02, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f02, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4b8a94 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4b8a94 | if ((unique, 0x31600, 1)) goto (ram, 0x4b8b2c, 1) |  | (ram, 0x4b8b2c, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x4b8a98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000722, 8) | exact |
| 22 | 0x4b8a98 | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 23 | 0x4b8a98 | (unique, 0x10000712, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000712, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 24 | 0x4b8a98 | (unique, 0x10000722, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000722, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4b8a98 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000712, 8), (const, 0x16, 8) | inferred |
| 26 | 0x4b8aa0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0xffff, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0xffff, 8) | inferred |
| 27 | 0x4b8aa4 | if ((register, 0x108, 1)) goto (ram, 0x4b8b2c, 1) |  | (ram, 0x4b8b2c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4b8aa8 | (unique, 0x100002ee, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x100002ee, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 29 | 0x4b8aa8 | (register, 0x4058, 8) = int_zext((unique, 0x100002ee, 2)) | (register, 0x4058, 8) | (unique, 0x100002ee, 2) | inferred |
| 30 | 0x4b8aa8 | (register, 0x4058, 8) = int_zext((unique, 0x100002ee, 2)) | (register, 0x4058, 8) | (unique, 0x100002ee, 2) | inferred |
| 31 | 0x4b8ab0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x4b8ab0 | (unique, 0x100005d2, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100005d2, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 33 | 0x4b8ab0 | (unique, 0x10000f1a, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x1008, 8)) | (unique, 0x10000f1a, 8) | (unique, 0x100005d2, 8), (const, 0x1008, 8) | inferred |
| 34 | 0x4b8ab0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000f1a, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f1a, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 35 | 0x4b8ab4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4b8ab4 | if ((unique, 0x31600, 1)) goto (ram, 0x4b8b2c, 1) |  | (ram, 0x4b8b2c, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x4b8ab8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000113a, 8) | exact |
| 38 | 0x4b8ab8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 39 | 0x4b8ab8 | (unique, 0x1000073a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000073a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4b8ab8 | (unique, 0x1000113a, 8) = ptrsub((unique, 0x1000073a, 8), (const, 0x0, 8)) | (unique, 0x1000113a, 8) | (unique, 0x1000073a, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4b8abc | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 42 | 0x4b8ac0 | if ((register, 0x108, 1)) goto (ram, 0x4b8b2c, 1) |  | (ram, 0x4b8b2c, 1), (register, 0x108, 1) | inferred |
| 43 | 0x4b8ac4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001142, 8) | exact |
| 44 | 0x4b8ac4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 45 | 0x4b8ac4 | (unique, 0x10001142, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001142, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4b8ac8 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 47 | 0x4b8ac8 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x4b8acc | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x4b8acc | (unique, 0x100005e2, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100005e2, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 50 | 0x4b8acc | (unique, 0x10000f32, 8) = ptrsub((unique, 0x100005e2, 8), (const, 0x1008, 8)) | (unique, 0x10000f32, 8) | (unique, 0x100005e2, 8), (const, 0x1008, 8) | inferred |
| 51 | 0x4b8acc | (unique, 0xc200, 8) = ptradd((unique, 0x10000f32, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f32, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 52 | 0x4b8ad0 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4b8ad0 | if ((unique, 0x31600, 1)) goto (ram, 0x4b8b2c, 1) |  | (ram, 0x4b8b2c, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x4b8ad4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000762, 8) | exact |
| 55 | 0x4b8ad4 | (unique, 0x10000752, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000752, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 56 | 0x4b8ad4 | (unique, 0x10000762, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000762, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4b8ad4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000752, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000752, 8), (const, 0x4, 8) | inferred |
| 58 | 0x4b8ad8 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 59 | 0x4b8adc | if ((register, 0x108, 1)) goto (ram, 0x4b8b2c, 1) |  | (ram, 0x4b8b2c, 1), (register, 0x108, 1) | inferred |
| 60 | 0x4b8ae0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x4b8ae0 | (unique, 0x1000076a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000076a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 62 | 0x4b8ae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000076a, 8), (const, 0x4, 8) | inferred |
| 63 | 0x4b8ae4 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 64 | 0x4b8ae4 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 65 | 0x4b8ae8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x4b8ae8 | (unique, 0x100005f2, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100005f2, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 67 | 0x4b8ae8 | (unique, 0x10000f4a, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x1008, 8)) | (unique, 0x10000f4a, 8) | (unique, 0x100005f2, 8), (const, 0x1008, 8) | inferred |
| 68 | 0x4b8ae8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000f4a, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f4a, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 69 | 0x4b8aec | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4b8aec | if ((unique, 0x31600, 1)) goto (ram, 0x4b8b2c, 1) |  | (ram, 0x4b8b2c, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x4b8af0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x4b8af0 | (unique, 0x10000782, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000782, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4b8af0 | (unique, 0x1000116a, 8) = ptrsub((unique, 0x10000782, 8), (const, 0x0, 8)) | (unique, 0x1000116a, 8) | (unique, 0x10000782, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4b8af0 | (unique, 0x100014a3, 8) = ptrsub((unique, 0x1000116a, 8), (const, 0x0, 8)) | (unique, 0x100014a3, 8) | (unique, 0x1000116a, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4b8af0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100014a3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100014a3, 8), (const, 0x18, 8) | inferred |
| 76 | 0x4b8af4 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1000117a, 8) | exact |
| 77 | 0x4b8af4 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 78 | 0x4b8af4 | (unique, 0x10000792, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000792, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4b8af4 | (unique, 0x100007a2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100007a2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4b8af4 | (unique, 0x100007aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4b8af4 | (unique, 0x1000117a, 8) = ptrsub((unique, 0x100007a2, 8), (const, 0x0, 8)) | (unique, 0x1000117a, 8) | (unique, 0x100007a2, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4b8af4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000792, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000792, 8), (const, 0x68, 8) | inferred |
| 83 | 0x4b8af4 | (unique, 0x1000118a, 8) = ptrsub((unique, 0x100007aa, 8), (const, 0x68, 8)) | (unique, 0x1000118a, 8) | (unique, 0x100007aa, 8), (const, 0x68, 8) | inferred |
| 84 | 0x4b8af4 | (unique, 0x100014b3, 8) = ptrsub((unique, 0x1000118a, 8), (const, 0x0, 8)) | (unique, 0x100014b3, 8) | (unique, 0x1000118a, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4b8af4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100014b3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100014b3, 8), (const, 0x4, 8) | inferred |
| 86 | 0x4b8af8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x4b8af8 | (unique, 0x100007ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4b8af8 | (unique, 0x1000119a, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x68, 8)) | (unique, 0x1000119a, 8) | (unique, 0x100007ba, 8), (const, 0x68, 8) | inferred |
| 89 | 0x4b8af8 | (unique, 0x100014c3, 8) = ptrsub((unique, 0x1000119a, 8), (const, 0x0, 8)) | (unique, 0x100014c3, 8) | (unique, 0x1000119a, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4b8af8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100014c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100014c3, 8), (const, 0x8, 8) | inferred |
| 91 | 0x4b8afc | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 92 | 0x4b8afc | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 93 | 0x4b8afc | (unique, 0xef00, 8) = ptrsub((register, 0x4068, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0x10, 8) | inferred |
| 94 | 0x4b8afc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4068, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4068, 8), (const, 0x14, 8) | inferred |
| 95 | 0x4b8b00 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x4b8b00 | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x18, 8) | inferred |
| 97 | 0x4b8b08 | (register, 0x5000, 4) = float_mult((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 98 | 0x4b8b0c | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 99 | 0x4b8b0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x4b8b10 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 101 | 0x4b8b14 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 102 | 0x4b8b18 | if ((register, 0x101, 1)) goto (ram, 0x4b8b7c, 1) |  | (ram, 0x4b8b7c, 1), (register, 0x101, 1) | inferred |
| 103 | 0x4b8b1c | (register, 0x5140, 4) = float_div((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x4b8b20 | (register, 0x5000, 4) = float_div((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 105 | 0x4b8b28 | branch((ram, 0x4b8b84, 1)) |  | (ram, 0x4b8b84, 1) | inferred |
| 106 | 0x4b8b28 | (unique, 0x1000174c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000174c, 4) | (register, 0x5000, 4) | inferred |
| 107 | 0x4b8b2c | (unique, 0x100007e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100007e2, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 108 | 0x4b8b2c | (unique, 0x23700, 8) = ptrsub((unique, 0x100007e2, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x100007e2, 8), (const, 0x4b, 8) | inferred |
| 109 | 0x4b8b30 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10001961, 8) | exact |
| 110 | 0x4b8b30 | (unique, 0x10001961, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001961, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x4b8b34 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x100, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x100, 2) | inferred |
| 112 | 0x4b8b38 | *((unique, 0x10001969, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10001969, 8), (unique, 0x59b00, 2) | exact |
| 113 | 0x4b8b38 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xd2b, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xd2b, 4) | inferred |
| 114 | 0x4b8b38 | (unique, 0x10001969, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001969, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x4b8b3c | (unique, 0x10001971, 8) = (unique, 0x10000122, 8) + (const, 0x28, 8) | (unique, 0x10001971, 8) | (unique, 0x10000122, 8), (const, 0x28, 8) | exact |
| 116 | 0x4b8b3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x4b8b3c | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 118 | 0x4b8b3c | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (st... | inferred |
| 119 | 0x4b8b3c | (stack, 0xffffffffffffff08, 2) = phi((stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2)) | (stack, 0xffffffffffffff08, 2) | (stack, 0xffffffffffffff08, 2), (stack, 0xffffffffffffff08, 2), (st... | inferred |
| 120 | 0x4b8b3c | (stack, 0xffffffffffffff0c, 2) = phi((stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2)) | (stack, 0xffffffffffffff0c, 2) | (stack, 0xffffffffffffff0c, 2), (stack, 0xffffffffffffff0c, 2), (st... | inferred |
| 121 | 0x4b8b3c | (stack, 0xffffffffffffff10, 2) = phi((stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2)) | (stack, 0xffffffffffffff10, 2) | (stack, 0xffffffffffffff10, 2), (stack, 0xffffffffffffff10, 2), (st... | inferred |
| 122 | 0x4b8b3c | (stack, 0xffffffffffffff14, 2) = phi((stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (stack, 0xffffffffffffff14, 2), (st... | inferred |
| 123 | 0x4b8b3c | (stack, 0xffffffffffffff18, 2) = phi((stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (stack, 0xffffffffffffff18, 2), (st... | inferred |
| 124 | 0x4b8b3c | (stack, 0xffffffffffffff1c, 2) = phi((stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2)) | (stack, 0xffffffffffffff1c, 2) | (stack, 0xffffffffffffff1c, 2), (stack, 0xffffffffffffff1c, 2), (st... | inferred |
| 125 | 0x4b8b3c | (stack, 0xffffffffffffff20, 2) = phi((stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (stack, 0xffffffffffffff20, 2), (st... | inferred |
| 126 | 0x4b8b3c | (stack, 0xffffffffffffff22, 2) = phi((stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff22, 2)) | (stack, 0xffffffffffffff22, 2) | (stack, 0xffffffffffffff22, 2), (stack, 0xffffffffffffff22, 2), (st... | inferred |
| 127 | 0x4b8b3c | (stack, 0xffffffffffffff24, 8) = phi((stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (stack, 0xffffffffffffff24, 8), (st... | inferred |
| 128 | 0x4b8b3c | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (st... | inferred |
| 129 | 0x4b8b3c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 130 | 0x4b8b3c | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 131 | 0x4b8b3c | (stack, 0xffffffffffffff50, 1) = phi((stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (st... | inferred |
| 132 | 0x4b8b3c | (stack, 0xffffffffffffff51, 1) = phi((stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)) | (stack, 0xffffffffffffff51, 1) | (stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1), (st... | inferred |
| 133 | 0x4b8b3c | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 134 | 0x4b8b3c | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 135 | 0x4b8b3c | (unique, 0xc200, 8) = cast((unique, 0x10001971, 8)) | (unique, 0xc200, 8) | (unique, 0x10001971, 8) | inferred |
| 136 | 0x4b8b44 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 137 | 0x4b8b48 | if ((register, 0x108, 1)) goto (ram, 0x4b9728, 1) |  | (ram, 0x4b9728, 1), (register, 0x108, 1) | inferred |
| 138 | 0x4b8b78 | return  |  | (const, 0x0, 8) | inferred |
| 139 | 0x4b8b78 | (ram, 0xa8b688, 4) = copy((ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4) | inferred |
| 140 | 0x4b8b7c | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 141 | 0x4b8b80 | (unique, 0x10001750, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10001750, 4) | (register, 0x51e0, 4) | inferred |
| 142 | 0x4b8b84 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 143 | 0x4b8b84 | (stack, 0xfffffffffffffedc, 4) = phi((unique, 0x1000174c, 4), (unique, 0x10001750, 4)) | (stack, 0xfffffffffffffedc, 4) | (unique, 0x1000174c, 4), (unique, 0x10001750, 4) | inferred |
| 144 | 0x4b8b8c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 145 | 0x4b8b8c | (unique, 0x10000692, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000692, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 146 | 0x4b8b8c | (unique, 0x10000f62, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x1248, 8)) | (unique, 0x10000f62, 8) | (unique, 0x10000692, 8), (const, 0x1248, 8) | inferred |
| 147 | 0x4b8b8c | (unique, 0xe300, 8) = ptradd((unique, 0x10000f62, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000f62, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 148 | 0x4b8b90 | (register, 0x4080, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x4080, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 149 | 0x4b8b98 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4b8b9c | (register, 0x4080, 8) = ptradd((register, 0x4060, 8), (register, 0x4080, 8), (const, 0xe, 8)) | (register, 0x4080, 8) | (register, 0x4060, 8), (register, 0x4080, 8), (const, 0xe, 8) | inferred |
| 151 | 0x4b8ba0 | (unique, 0x100007fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4b8ba0 | (unique, 0x100011ba, 8) = ptrsub((unique, 0x100007fa, 8), (const, 0x0, 8)) | (unique, 0x100011ba, 8) | (unique, 0x100007fa, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4b8ba0 | (unique, 0x100014db, 8) = ptrsub((unique, 0x100011ba, 8), (const, 0x0, 8)) | (unique, 0x100014db, 8) | (unique, 0x100011ba, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4b8ba0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100014db, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100014db, 8), (const, 0x8, 8) | inferred |
| 155 | 0x4b8ba8 | (unique, 0x23700, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 156 | 0x4b8bac | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 157 | 0x4b8bac | (unique, 0xbe00, 8) = ptrsub((register, 0x4080, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4080, 8), (const, 0x2, 8) | inferred |
| 158 | 0x4b8bb0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 159 | 0x4b8bb0 | (unique, 0x3b500, 8) = phi((unique, 0x10001724, 8), (unique, 0x1000172c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001724, 8), (unique, 0x1000172c, 8) | inferred |
| 160 | 0x4b8bb0 | (unique, 0x10001724, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001724, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x4b8bb0 | (unique, 0x1000172c, 8) = copy((unique, 0x1000176c, 8)) | (unique, 0x1000172c, 8) | (unique, 0x1000176c, 8) | inferred |
| 162 | 0x4b8bb0 | (unique, 0x1000176c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000176c, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x4b8bb4 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x100014f3, 8) | exact |
| 164 | 0x4b8bb4 | (unique, 0x100014f3, 8) = ptrsub((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x100014f3, 8) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 165 | 0x4b8bb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100014fb, 8) | exact |
| 166 | 0x4b8bb8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 167 | 0x4b8bb8 | (unique, 0x1000081a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000081a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 168 | 0x4b8bb8 | (unique, 0x10000822, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000822, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 169 | 0x4b8bb8 | (unique, 0x100011ca, 8) = ptrsub((unique, 0x1000081a, 8), (const, 0x0, 8)) | (unique, 0x100011ca, 8) | (unique, 0x1000081a, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4b8bb8 | (unique, 0x100011da, 8) = ptrsub((unique, 0x10000822, 8), (const, 0x0, 8)) | (unique, 0x100011da, 8) | (unique, 0x10000822, 8), (const, 0x0, 8) | inferred |
| 171 | 0x4b8bb8 | (unique, 0x100014fb, 8) = ptrsub((unique, 0x100011ca, 8), (const, 0x0, 8)) | (unique, 0x100014fb, 8) | (unique, 0x100011ca, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4b8bb8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100011da, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100011da, 8), (const, 0x4, 8) | inferred |
| 173 | 0x4b8bb8 | (unique, 0x10001664, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10001664, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4b8bb8 | (unique, 0x1000166c, 8) = ptrsub((unique, 0x10001664, 8), (const, 0x0, 8)) | (unique, 0x1000166c, 8) | (unique, 0x10001664, 8), (const, 0x0, 8) | inferred |
| 175 | 0x4b8bb8 | (unique, 0x10001674, 8) = ptrsub((unique, 0x1000166c, 8), (const, 0x0, 8)) | (unique, 0x10001674, 8) | (unique, 0x1000166c, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4b8bb8 | (unique, 0x1000167c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000167c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4b8bb8 | (unique, 0x10001684, 8) = ptrsub((unique, 0x1000167c, 8), (const, 0x0, 8)) | (unique, 0x10001684, 8) | (unique, 0x1000167c, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4b8bb8 | (unique, 0x1000168c, 8) = ptrsub((unique, 0x10001684, 8), (const, 0x4, 8)) | (unique, 0x1000168c, 8) | (unique, 0x10001684, 8), (const, 0x4, 8) | inferred |
| 179 | 0x4b8bb8 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 180 | 0x4b8bb8 | (unique, 0x100004da, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004da, 4) | (const, 0x1b1, 4), (unique, 0x10001674, 8) | exact |
| 181 | 0x4b8bb8 | (unique, 0x100004de, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004de, 4) | (const, 0x1b1, 4), (unique, 0x1000168c, 8) | exact |
| 182 | 0x4b8bb8 | (register, 0x5020, 4) = copy((unique, 0x10001774, 4)) | (register, 0x5020, 4) | (unique, 0x10001774, 4) | inferred |
| 183 | 0x4b8bb8 | (register, 0x5000, 4) = copy((unique, 0x10001778, 4)) | (register, 0x5000, 4) | (unique, 0x10001778, 4) | inferred |
| 184 | 0x4b8bb8 | (unique, 0x10001774, 4) = cast((unique, 0x100004de, 4)) | (unique, 0x10001774, 4) | (unique, 0x100004de, 4) | inferred |
| 185 | 0x4b8bb8 | (unique, 0x10001778, 4) = cast((unique, 0x100004da, 4)) | (unique, 0x10001778, 4) | (unique, 0x100004da, 4) | inferred |
| 186 | 0x4b8bc4 | (register, 0x5040, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5040, 2) | inferred |
| 187 | 0x4b8bc8 | (register, 0x50a0, 4) = int2float((unique, 0x1000014a, 4)) | (register, 0x50a0, 4) | (unique, 0x1000014a, 4) | inferred |
| 188 | 0x4b8bc8 | (unique, 0x1000014a, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x1000014a, 4) | (register, 0x5060, 2) | inferred |
| 189 | 0x4b8bcc | (register, 0x50c0, 4) = int2float((register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4) | inferred |
| 190 | 0x4b8bd0 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (const, 0x3e000000, 4) | inferred |
| 191 | 0x4b8bd0 | (unique, 0x1000026c, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (unique, 0x1000026c, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 192 | 0x4b8bd4 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (const, 0x3e000000, 4) | inferred |
| 193 | 0x4b8bd4 | (unique, 0x100001d6, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (unique, 0x100001d6, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 194 | 0x4b8bd8 | (register, 0x5040, 4) = float_mult((unique, 0x1000026c, 4), (unique, 0x1000026c, 4)) | (register, 0x5040, 4) | (unique, 0x1000026c, 4), (unique, 0x1000026c, 4) | inferred |
| 195 | 0x4b8bdc | (unique, 0x176400, 4) = float_mult((unique, 0x100001d6, 4), (unique, 0x100001d6, 4)) | (unique, 0x176400, 4) | (unique, 0x100001d6, 4), (unique, 0x100001d6, 4) | inferred |
| 196 | 0x4b8bdc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 197 | 0x4b8be0 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 198 | 0x4b8be8 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x41000000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x41000000, 4) | inferred |
| 199 | 0x4b8bec | if ((register, 0x100, 1)) goto (ram, 0x4b8c88, 1) |  | (ram, 0x4b8c88, 1), (register, 0x100, 1) | inferred |
| 200 | 0x4b8bf0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 201 | 0x4b8bf0 | (unique, 0x100006a2, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100006a2, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 202 | 0x4b8bf0 | (unique, 0x10000f7a, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x1248, 8)) | (unique, 0x10000f7a, 8) | (unique, 0x100006a2, 8), (const, 0x1248, 8) | inferred |
| 203 | 0x4b8bf0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000f7a, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000f7a, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 204 | 0x4b8bf4 | (register, 0x4068, 8) = int_and((register, 0x4050, 8), (const, 0x3ff, 8)) | (register, 0x4068, 8) | (register, 0x4050, 8), (const, 0x3ff, 8) | inferred |
| 205 | 0x4b8bfc | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0xbe000000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0xbe000000, 4) | inferred |
| 206 | 0x4b8c00 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (register, 0x4068, 8), (const, 0xe, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4068, 8), (const, 0xe, 8) | inferred |
| 207 | 0x4b8c04 | (register, 0x5200, 2) = *((const, 0x1b1, 4)) | (register, 0x5200, 2) | (const, 0x1b1, 4), (unique, 0x10001513, 8) | exact |
| 208 | 0x4b8c04 | (unique, 0x10001513, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10001513, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 209 | 0x4b8c08 | (register, 0x5220, 2) = *((const, 0x1b1, 4)) | (register, 0x5220, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 210 | 0x4b8c08 | (unique, 0xbe00, 8) = ptrsub((register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 211 | 0x4b8c0c | (register, 0x50e0, 4) = float_mult((register, 0x50a0, 4), (const, 0xbe000000, 4)) | (register, 0x50e0, 4) | (register, 0x50a0, 4), (const, 0xbe000000, 4) | inferred |
| 212 | 0x4b8c10 | (register, 0x50a0, 4) = int_sext((register, 0x5200, 2)) | (register, 0x50a0, 4) | (register, 0x5200, 2) | inferred |
| 213 | 0x4b8c18 | (register, 0x50a0, 4) = int2float((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 214 | 0x4b8c1c | (unique, 0x100002c2, 4) = int2float((unique, 0x100002aa, 4)) | (unique, 0x100002c2, 4) | (unique, 0x100002aa, 4) | inferred |
| 215 | 0x4b8c1c | (unique, 0x100002aa, 4) = int_sext((register, 0x5220, 2)) | (unique, 0x100002aa, 4) | (register, 0x5220, 2) | inferred |
| 216 | 0x4b8c20 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3e000000, 4) | inferred |
| 217 | 0x4b8c20 | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 218 | 0x4b8c24 | (unique, 0x176400, 4) = float_mult((unique, 0x100002c2, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x100002c2, 4), (const, 0x3e000000, 4) | inferred |
| 219 | 0x4b8c24 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 220 | 0x4b8c28 | (unique, 0x10000270, 4) = float_mult((register, 0x50c0, 4), (unique, 0x1000026c, 4)) | (unique, 0x10000270, 4) | (register, 0x50c0, 4), (unique, 0x1000026c, 4) | inferred |
| 221 | 0x4b8c2c | (unique, 0x176400, 4) = float_mult((unique, 0x100001d6, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (unique, 0x100001d6, 4), (register, 0x50a0, 4) | inferred |
| 222 | 0x4b8c2c | (unique, 0x100001da, 4) = float_add((unique, 0x10000270, 4), (unique, 0x176400, 4)) | (unique, 0x100001da, 4) | (unique, 0x10000270, 4), (unique, 0x176400, 4) | inferred |
| 223 | 0x4b8c34 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (unique, 0x100001da, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x100001da, 4) | inferred |
| 224 | 0x4b8c34 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b8c44, 1) |  | (ram, 0x4b8c44, 1), (unique, 0x2b00, 1) | inferred |
| 225 | 0x4b8c3c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x41400000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x41400000, 4) | inferred |
| 226 | 0x4b8c40 | if ((register, 0x100, 1)) goto (ram, 0x4b8c88, 1) |  | (ram, 0x4b8c88, 1), (register, 0x100, 1) | inferred |
| 227 | 0x4b8c44 | (unique, 0x10000278, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x10000278, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 228 | 0x4b8c4c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 229 | 0x4b8c4c | (unique, 0x1000027c, 4) = float_add((unique, 0x10000278, 4), (unique, 0x176400, 4)) | (unique, 0x1000027c, 4) | (unique, 0x10000278, 4), (unique, 0x176400, 4) | inferred |
| 230 | 0x4b8c54 | (unique, 0x10000280, 4) = float_sqrt((unique, 0x1000027c, 4)) | (unique, 0x10000280, 4) | (unique, 0x1000027c, 4) | inferred |
| 231 | 0x4b8c58 | (register, 0x5040, 4) = float_mult((unique, 0x10000280, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x10000280, 4), (register, 0x5040, 4) | inferred |
| 232 | 0x4b8c5c | (register, 0x5040, 4) = float_div((unique, 0x100001da, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x100001da, 4), (register, 0x5040, 4) | inferred |
| 233 | 0x4b8c64 | (unique, 0x2800, 1) = float_less((const, 0x3f333333, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (const, 0x3f333333, 4), (register, 0x5040, 4) | inferred |
| 234 | 0x4b8c64 | if ((unique, 0x2800, 1)) goto (ram, 0x4b8c88, 1) |  | (ram, 0x4b8c88, 1), (unique, 0x2800, 1) | inferred |
| 235 | 0x4b8c68 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 236 | 0x4b8c6c | if ((register, 0x108, 1)) goto (ram, 0x4b8c88, 1) |  | (ram, 0x4b8c88, 1), (register, 0x108, 1) | inferred |
| 237 | 0x4b8c78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 238 | 0x4b8c78 | (unique, 0x1000084a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000084a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 239 | 0x4b8c78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000084a, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000084a, 8), (const, 0x25, 8) | inferred |
| 240 | 0x4b8c7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 241 | 0x4b8c7c | (unique, 0x1000085a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000085a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 242 | 0x4b8c7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000085a, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000085a, 8), (const, 0x26, 8) | inferred |
| 243 | 0x4b8c84 | branch((ram, 0x4b8e9c, 1)) |  | (ram, 0x4b8e9c, 1) | inferred |
| 244 | 0x4b8c88 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 245 | 0x4b8c88 | (unique, 0x1000086a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000086a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 246 | 0x4b8c88 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000086a, 8), (const, 0x88, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000086a, 8), (const, 0x88, 8) | inferred |
| 247 | 0x4b8c8c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 248 | 0x4b8c90 | (unique, 0x10000882, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000882, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 249 | 0x4b8c90 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000882, 8), (const, 0x88, 8)) | (unique, 0x23700, 8) | (unique, 0x10000882, 8), (const, 0x88, 8) | inferred |
| 250 | 0x4b8c98 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x4, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (const, 0x4, 2) | inferred |
| 251 | 0x4b8c98 | if ((unique, 0x2200, 1)) goto (ram, 0x4b8d74, 1) |  | (ram, 0x4b8d74, 1), (unique, 0x2200, 1) | inferred |
| 252 | 0x4b8c9c | (unique, 0x10000892, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000892, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 253 | 0x4b8c9c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000892, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x10000892, 8), (const, 0x4b, 8) | inferred |
| 254 | 0x4b8ca4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x4b8ca4 | (unique, 0x100008a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 256 | 0x4b8ca4 | (unique, 0x1000121a, 8) = ptrsub((unique, 0x100008a2, 8), (const, 0x0, 8)) | (unique, 0x1000121a, 8) | (unique, 0x100008a2, 8), (const, 0x0, 8) | inferred |
| 257 | 0x4b8ca4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000121a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000121a, 8), (const, 0x8, 8) | inferred |
| 258 | 0x4b8ca8 | (unique, 0x100008b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100008b2, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 259 | 0x4b8ca8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008b2, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x100008b2, 8), (const, 0x5c, 8) | inferred |
| 260 | 0x4b8cb0 | (unique, 0x1000053e, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000053e, 12) | (const, 0x1b1, 4), (unique, 0x1000152b, 8) | exact |
| 261 | 0x4b8cb0 | (unique, 0x1000152b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000152b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x4b8cb4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 263 | 0x4b8cb4 | (unique, 0x100008c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x4b8cb4 | (unique, 0x10001232, 8) = ptrsub((unique, 0x100008c2, 8), (const, 0x0, 8)) | (unique, 0x10001232, 8) | (unique, 0x100008c2, 8), (const, 0x0, 8) | inferred |
| 265 | 0x4b8cb4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001232, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001232, 8), (const, 0x32, 8) | inferred |
| 266 | 0x4b8cb8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000177c, 8) | exact |
| 267 | 0x4b8cb8 | (unique, 0x1000177c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000177c, 8) | (unique, 0x23700, 8) | inferred |
| 268 | 0x4b8cc4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 269 | 0x4b8ce8 | (unique, 0x100008d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100008d2, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 270 | 0x4b8ce8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008d2, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (unique, 0x100008d2, 8), (const, 0x68, 8) | inferred |
| 271 | 0x4b8cec | (unique, 0x100004ad, 2) = int_right((unique, 0x4a500, 2), (const, 0x6, 4)) | (unique, 0x100004ad, 2) | (unique, 0x4a500, 2), (const, 0x6, 4) | inferred |
| 272 | 0x4b8cec | (unique, 0x1000053c, 1) = int_and((unique, 0x100004d7, 1), (const, 0x1, 1)) | (unique, 0x1000053c, 1) | (unique, 0x100004d7, 1), (const, 0x1, 1) | inferred |
| 273 | 0x4b8d0c | (unique, 0x100004d7, 1) = subpiece((unique, 0x100004ad, 2), (const, 0x0, 4)) | (unique, 0x100004d7, 1) | (unique, 0x100004ad, 2), (const, 0x0, 4) | inferred |
| 274 | 0x4b8d10 | (ram, 0x32c0c0, 8)((unique, 0x100005b2, 8), (const, 0x0, 1), (VARIABLE, 0x0, 12), (unique, 0x48f00, 4), (unique, 0x10001784, 12), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x8, 4), (const, 0x0, 8), (const, 0x497423fe, 4), (const, 0x0, 8), (const, 0x497423fe, 4), (unique, 0x10001790, 1), (ram, 0xa8b688, 4), (register, 0x108, 1), (const, 0x0, 1)) |  | (ram, 0x32c0c0, 8), (unique, 0x100005b2, 8), (const, 0x0, 1), (VARI... | inferred |
| 275 | 0x4b8d10 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 276 | 0x4b8d10 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xbb0, 4) | inferred |
| 277 | 0x4b8d10 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xbb0, 4) | inferred |
| 278 | 0x4b8d10 | (stack, 0xffffffffffffff08, 2) = indirect((stack, 0xffffffffffffff08, 2), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff08, 2) | (stack, 0xffffffffffffff08, 2), (const, 0xbb0, 4) | inferred |
| 279 | 0x4b8d10 | (stack, 0xffffffffffffff0c, 2) = indirect((stack, 0xffffffffffffff0c, 2), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff0c, 2) | (stack, 0xffffffffffffff0c, 2), (const, 0xbb0, 4) | inferred |
| 280 | 0x4b8d10 | (stack, 0xffffffffffffff10, 2) = indirect((stack, 0xffffffffffffff10, 2), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff10, 2) | (stack, 0xffffffffffffff10, 2), (const, 0xbb0, 4) | inferred |
| 281 | 0x4b8d10 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0xbb0, 4) | inferred |
| 282 | 0x4b8d10 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0xbb0, 4) | inferred |
| 283 | 0x4b8d10 | (stack, 0xffffffffffffff1c, 2) = indirect((stack, 0xffffffffffffff1c, 2), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff1c, 2) | (stack, 0xffffffffffffff1c, 2), (const, 0xbb0, 4) | inferred |
| 284 | 0x4b8d10 | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0xbb0, 4) | inferred |
| 285 | 0x4b8d10 | (stack, 0xffffffffffffff22, 2) = indirect((stack, 0xffffffffffffff22, 2), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff22, 2) | (stack, 0xffffffffffffff22, 2), (const, 0xbb0, 4) | inferred |
| 286 | 0x4b8d10 | (stack, 0xffffffffffffff24, 8) = indirect((stack, 0xffffffffffffff24, 8), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (const, 0xbb0, 4) | inferred |
| 287 | 0x4b8d10 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xbb0, 4) | inferred |
| 288 | 0x4b8d10 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xbb0, 4) | inferred |
| 289 | 0x4b8d10 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xbb0, 4) | inferred |
| 290 | 0x4b8d10 | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0xbb0, 4) | inferred |
| 291 | 0x4b8d10 | (stack, 0xffffffffffffff51, 1) = indirect((stack, 0xffffffffffffff51, 1), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff51, 1) | (stack, 0xffffffffffffff51, 1), (const, 0xbb0, 4) | inferred |
| 292 | 0x4b8d10 | (stack, 0xffffffffffffff52, 1) = indirect((stack, 0xffffffffffffff52, 1), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff52, 1) | (stack, 0xffffffffffffff52, 1), (const, 0xbb0, 4) | inferred |
| 293 | 0x4b8d10 | (stack, 0xffffffffffffff53, 1) = indirect((stack, 0xffffffffffffff53, 1), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (const, 0xbb0, 4) | inferred |
| 294 | 0x4b8d10 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0xbb0, 4) | inferred |
| 295 | 0x4b8d10 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0xbb0, 4) | inferred |
| 296 | 0x4b8d10 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xbb0, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xbb0, 4) | inferred |
| 297 | 0x4b8d10 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xbb0, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xbb0, 4) | inferred |
| 298 | 0x4b8d10 | (unique, 0x100005b2, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100005b2, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 299 | 0x4b8d10 | (unique, 0x10001784, 12) = cast((unique, 0x1000053e, 12)) | (unique, 0x10001784, 12) | (unique, 0x1000053e, 12) | inferred |
| 300 | 0x4b8d10 | (unique, 0x10001790, 1) = cast((unique, 0x1000053c, 1)) | (unique, 0x10001790, 1) | (unique, 0x1000053c, 1) | inferred |
| 301 | 0x4b8d14 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 302 | 0x4b8d14 | (unique, 0x100008e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100008e2, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 303 | 0x4b8d14 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008e2, 8), (const, 0x88, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008e2, 8), (const, 0x88, 8) | inferred |
| 304 | 0x4b8d1c | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 305 | 0x4b8d1c | if ((unique, 0x2400, 1)) goto (ram, 0x4b8e58, 1) |  | (ram, 0x4b8e58, 1), (unique, 0x2400, 1) | inferred |
| 306 | 0x4b8d24 | (ram, 0x325ca0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325ca0, 8), (unique, 0x23700, 8) | inferred |
| 307 | 0x4b8d24 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xbc2, 4) | inferred |
| 308 | 0x4b8d24 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xbc2, 4) | inferred |
| 309 | 0x4b8d24 | (stack, 0xffffffffffffff08, 2) = indirect((stack, 0xffffffffffffff08, 2), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff08, 2) | (stack, 0xffffffffffffff08, 2), (const, 0xbc2, 4) | inferred |
| 310 | 0x4b8d24 | (stack, 0xffffffffffffff0c, 2) = indirect((stack, 0xffffffffffffff0c, 2), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff0c, 2) | (stack, 0xffffffffffffff0c, 2), (const, 0xbc2, 4) | inferred |
| 311 | 0x4b8d24 | (stack, 0xffffffffffffff10, 2) = indirect((stack, 0xffffffffffffff10, 2), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff10, 2) | (stack, 0xffffffffffffff10, 2), (const, 0xbc2, 4) | inferred |
| 312 | 0x4b8d24 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0xbc2, 4) | inferred |
| 313 | 0x4b8d24 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0xbc2, 4) | inferred |
| 314 | 0x4b8d24 | (stack, 0xffffffffffffff1c, 2) = indirect((stack, 0xffffffffffffff1c, 2), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff1c, 2) | (stack, 0xffffffffffffff1c, 2), (const, 0xbc2, 4) | inferred |
| 315 | 0x4b8d24 | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0xbc2, 4) | inferred |
| 316 | 0x4b8d24 | (stack, 0xffffffffffffff22, 2) = indirect((stack, 0xffffffffffffff22, 2), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff22, 2) | (stack, 0xffffffffffffff22, 2), (const, 0xbc2, 4) | inferred |
| 317 | 0x4b8d24 | (stack, 0xffffffffffffff24, 8) = indirect((stack, 0xffffffffffffff24, 8), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (const, 0xbc2, 4) | inferred |
| 318 | 0x4b8d24 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xbc2, 4) | inferred |
| 319 | 0x4b8d24 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xbc2, 4) | inferred |
| 320 | 0x4b8d24 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xbc2, 4) | inferred |
| 321 | 0x4b8d24 | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0xbc2, 4) | inferred |
| 322 | 0x4b8d24 | (stack, 0xffffffffffffff51, 1) = indirect((stack, 0xffffffffffffff51, 1), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff51, 1) | (stack, 0xffffffffffffff51, 1), (const, 0xbc2, 4) | inferred |
| 323 | 0x4b8d24 | (stack, 0xffffffffffffff52, 1) = indirect((stack, 0xffffffffffffff52, 1), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff52, 1) | (stack, 0xffffffffffffff52, 1), (const, 0xbc2, 4) | inferred |
| 324 | 0x4b8d24 | (stack, 0xffffffffffffff53, 1) = indirect((stack, 0xffffffffffffff53, 1), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (const, 0xbc2, 4) | inferred |
| 325 | 0x4b8d24 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0xbc2, 4) | inferred |
| 326 | 0x4b8d24 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0xbc2, 4) | inferred |
| 327 | 0x4b8d24 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xbc2, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xbc2, 4) | inferred |
| 328 | 0x4b8d24 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xbc2, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xbc2, 4) | inferred |
| 329 | 0x4b8d28 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 330 | 0x4b8d30 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 331 | 0x4b8d30 | if ((unique, 0x2400, 1)) goto (ram, 0x4b8e58, 1) |  | (ram, 0x4b8e58, 1), (unique, 0x2400, 1) | inferred |
| 332 | 0x4b8d34 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000902, 8) | exact |
| 333 | 0x4b8d34 | (unique, 0x100008f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100008f2, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 334 | 0x4b8d34 | (unique, 0x10000902, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000902, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 335 | 0x4b8d34 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008f2, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008f2, 8), (const, 0x4, 8) | inferred |
| 336 | 0x4b8d38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000091a, 8) | exact |
| 337 | 0x4b8d38 | (unique, 0x1000090a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000090a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 338 | 0x4b8d38 | (unique, 0x1000091a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000091a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 339 | 0x4b8d38 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000090a, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000090a, 8), (const, 0x68, 8) | inferred |
| 340 | 0x4b8d3c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 341 | 0x4b8d40 | if ((register, 0x108, 1)) goto (ram, 0x4b8d68, 1) |  | (ram, 0x4b8d68, 1), (register, 0x108, 1) | inferred |
| 342 | 0x4b8d44 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 343 | 0x4b8d44 | (unique, 0x10000922, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000922, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 344 | 0x4b8d44 | (unique, 0x10001262, 8) = ptrsub((unique, 0x10000922, 8), (const, 0x4, 8)) | (unique, 0x10001262, 8) | (unique, 0x10000922, 8), (const, 0x4, 8) | inferred |
| 345 | 0x4b8d44 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001262, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001262, 8), (const, 0x2, 8) | inferred |
| 346 | 0x4b8d48 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 347 | 0x4b8d48 | (unique, 0x10000932, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000932, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 348 | 0x4b8d48 | (unique, 0x10001272, 8) = ptrsub((unique, 0x10000932, 8), (const, 0x68, 8)) | (unique, 0x10001272, 8) | (unique, 0x10000932, 8), (const, 0x68, 8) | inferred |
| 349 | 0x4b8d48 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001272, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001272, 8), (const, 0x2, 8) | inferred |
| 350 | 0x4b8d4c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 351 | 0x4b8d50 | if ((register, 0x108, 1)) goto (ram, 0x4b8d68, 1) |  | (ram, 0x4b8d68, 1), (register, 0x108, 1) | inferred |
| 352 | 0x4b8d58 | (ram, 0x325ca0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325ca0, 8), (unique, 0x23700, 8) | inferred |
| 353 | 0x4b8d58 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xbf6, 4) | inferred |
| 354 | 0x4b8d58 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0xbf6, 4) | inferred |
| 355 | 0x4b8d58 | (stack, 0xffffffffffffff08, 2) = indirect((stack, 0xffffffffffffff08, 2), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff08, 2) | (stack, 0xffffffffffffff08, 2), (const, 0xbf6, 4) | inferred |
| 356 | 0x4b8d58 | (stack, 0xffffffffffffff0c, 2) = indirect((stack, 0xffffffffffffff0c, 2), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff0c, 2) | (stack, 0xffffffffffffff0c, 2), (const, 0xbf6, 4) | inferred |
| 357 | 0x4b8d58 | (stack, 0xffffffffffffff10, 2) = indirect((stack, 0xffffffffffffff10, 2), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff10, 2) | (stack, 0xffffffffffffff10, 2), (const, 0xbf6, 4) | inferred |
| 358 | 0x4b8d58 | (stack, 0xffffffffffffff14, 2) = indirect((stack, 0xffffffffffffff14, 2), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff14, 2) | (stack, 0xffffffffffffff14, 2), (const, 0xbf6, 4) | inferred |
| 359 | 0x4b8d58 | (stack, 0xffffffffffffff18, 2) = indirect((stack, 0xffffffffffffff18, 2), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff18, 2) | (stack, 0xffffffffffffff18, 2), (const, 0xbf6, 4) | inferred |
| 360 | 0x4b8d58 | (stack, 0xffffffffffffff1c, 2) = indirect((stack, 0xffffffffffffff1c, 2), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff1c, 2) | (stack, 0xffffffffffffff1c, 2), (const, 0xbf6, 4) | inferred |
| 361 | 0x4b8d58 | (stack, 0xffffffffffffff20, 2) = indirect((stack, 0xffffffffffffff20, 2), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff20, 2) | (stack, 0xffffffffffffff20, 2), (const, 0xbf6, 4) | inferred |
| 362 | 0x4b8d58 | (stack, 0xffffffffffffff22, 2) = indirect((stack, 0xffffffffffffff22, 2), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff22, 2) | (stack, 0xffffffffffffff22, 2), (const, 0xbf6, 4) | inferred |
| 363 | 0x4b8d58 | (stack, 0xffffffffffffff24, 8) = indirect((stack, 0xffffffffffffff24, 8), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff24, 8) | (stack, 0xffffffffffffff24, 8), (const, 0xbf6, 4) | inferred |
| 364 | 0x4b8d58 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xbf6, 4) | inferred |
| 365 | 0x4b8d58 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xbf6, 4) | inferred |
| 366 | 0x4b8d58 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xbf6, 4) | inferred |
| 367 | 0x4b8d58 | (stack, 0xffffffffffffff50, 1) = indirect((stack, 0xffffffffffffff50, 1), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff50, 1) | (stack, 0xffffffffffffff50, 1), (const, 0xbf6, 4) | inferred |
| 368 | 0x4b8d58 | (stack, 0xffffffffffffff51, 1) = indirect((stack, 0xffffffffffffff51, 1), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff51, 1) | (stack, 0xffffffffffffff51, 1), (const, 0xbf6, 4) | inferred |
| 369 | 0x4b8d58 | (stack, 0xffffffffffffff52, 1) = indirect((stack, 0xffffffffffffff52, 1), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff52, 1) | (stack, 0xffffffffffffff52, 1), (const, 0xbf6, 4) | inferred |
| 370 | 0x4b8d58 | (stack, 0xffffffffffffff53, 1) = indirect((stack, 0xffffffffffffff53, 1), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (const, 0xbf6, 4) | inferred |
| 371 | 0x4b8d58 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0xbf6, 4) | inferred |
| 372 | 0x4b8d58 | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0xbf6, 4) | inferred |
| 373 | 0x4b8d58 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xbf6, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xbf6, 4) | inferred |
| 374 | 0x4b8d58 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xbf6, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xbf6, 4) | inferred |
| 375 | 0x4b8d5c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 376 | 0x4b8d64 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 377 | 0x4b8d64 | if ((unique, 0x2400, 1)) goto (ram, 0x4b8e58, 1) |  | (ram, 0x4b8e58, 1), (unique, 0x2400, 1) | inferred |
| 378 | 0x4b8d68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001282, 8) | exact |
| 379 | 0x4b8d68 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 380 | 0x4b8d68 | (stack, 0xffffffffffffff52, 1) = phi((stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)) | (stack, 0xffffffffffffff52, 1) | (stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1), (st... | inferred |
| 381 | 0x4b8d68 | (stack, 0xffffffffffffff53, 1) = phi((stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1), (st... | inferred |
| 382 | 0x4b8d68 | (stack, 0xffffffffffffff54, 1) = phi((stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (st... | inferred |
| 383 | 0x4b8d68 | (stack, 0xffffffffffffff55, 1) = phi((stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1), (st... | inferred |
| 384 | 0x4b8d68 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 385 | 0x4b8d68 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 386 | 0x4b8d68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 387 | 0x4b8d68 | (unique, 0x10001282, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001282, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 388 | 0x4b8d6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 389 | 0x4b8d6c | (unique, 0x1000094a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000094a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 390 | 0x4b8d6c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000094a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000094a, 8), (const, 0x4, 8) | inferred |
| 391 | 0x4b8d70 | branch((ram, 0x4b8d78, 1)) |  | (ram, 0x4b8d78, 1) | inferred |
| 392 | 0x4b8d78 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 393 | 0x4b8d78 | (register, 0x4010, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4010, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 394 | 0x4b8d78 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 395 | 0x4b8d78 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 396 | 0x4b8d78 | (stack, 0xffffffffffffff52, 1) = phi((stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)) | (stack, 0xffffffffffffff52, 1) | (stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1) | inferred |
| 397 | 0x4b8d78 | (stack, 0xffffffffffffff53, 1) = phi((stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (stack, 0xffffffffffffff53, 1) | inferred |
| 398 | 0x4b8d78 | (stack, 0xffffffffffffff54, 1) = phi((stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1) | inferred |
| 399 | 0x4b8d78 | (stack, 0xffffffffffffff55, 1) = phi((stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (stack, 0xffffffffffffff55, 1) | inferred |
| 400 | 0x4b8d78 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 401 | 0x4b8d78 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc0e, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc0e, 4) | inferred |
| 402 | 0x4b8d78 | (ram, 0xa8b688, 4) = phi((ram, 0xa8b688, 4), (ram, 0xa8b688, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (ram, 0xa8b688, 4) | inferred |
| 403 | 0x4b8d78 | (unique, 0x1000095a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000095a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 404 | 0x4b8d78 | (unique, 0x1000096a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000096a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 405 | 0x4b8d78 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000095a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000095a, 8), (const, 0x8, 8) | inferred |
| 406 | 0x4b8d78 | (register, 0x40d0, 8) = ptrsub((unique, 0x1000096a, 8), (const, 0x68, 8)) | (register, 0x40d0, 8) | (unique, 0x1000096a, 8), (const, 0x68, 8) | inferred |
| 407 | 0x4b8d7c | *((unique, 0x100012a2, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x100012a2, 8), (register, 0x4010, 4) | exact |
| 408 | 0x4b8d7c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc10, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc10, 4) | inferred |
| 409 | 0x4b8d7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 410 | 0x4b8d7c | (unique, 0x100012a2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100012a2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 411 | 0x4b8d80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 412 | 0x4b8d88 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 413 | 0x4b8d88 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc16, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc16, 4) | inferred |
| 414 | 0x4b8d88 | (unique, 0x10000982, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000982, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 415 | 0x4b8d88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000982, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000982, 8), (const, 0x4, 8) | inferred |
| 416 | 0x4b8d8c | (ram, 0x325ca0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325ca0, 8), (unique, 0x23700, 8) | inferred |
| 417 | 0x4b8d8c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xc18, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xc18, 4) | inferred |
| 418 | 0x4b8d8c | (stack, 0xffffffffffffff52, 1) = indirect((stack, 0xffffffffffffff52, 1), (const, 0xc18, 4)) | (stack, 0xffffffffffffff52, 1) | (stack, 0xffffffffffffff52, 1), (const, 0xc18, 4) | inferred |
| 419 | 0x4b8d8c | (stack, 0xffffffffffffff53, 1) = indirect((stack, 0xffffffffffffff53, 1), (const, 0xc18, 4)) | (stack, 0xffffffffffffff53, 1) | (stack, 0xffffffffffffff53, 1), (const, 0xc18, 4) | inferred |
| 420 | 0x4b8d8c | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0xc18, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0xc18, 4) | inferred |
| 421 | 0x4b8d8c | (stack, 0xffffffffffffff55, 1) = indirect((stack, 0xffffffffffffff55, 1), (const, 0xc18, 4)) | (stack, 0xffffffffffffff55, 1) | (stack, 0xffffffffffffff55, 1), (const, 0xc18, 4) | inferred |
| 422 | 0x4b8d8c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xc18, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xc18, 4) | inferred |
| 423 | 0x4b8d8c | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc18, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc18, 4) | inferred |
| 424 | 0x4b8d90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100009a2, 8) | exact |
| 425 | 0x4b8d90 | (unique, 0x10000992, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000992, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 426 | 0x4b8d90 | (unique, 0x100009a2, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100009a2, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 427 | 0x4b8d90 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000992, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000992, 8), (const, 0x14, 8) | inferred |
| 428 | 0x4b8d94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100009ba, 8) | exact |
| 429 | 0x4b8d94 | (unique, 0x100009aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100009aa, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 430 | 0x4b8d94 | (unique, 0x100009ba, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100009ba, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 431 | 0x4b8d94 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100009aa, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009aa, 8), (const, 0x16, 8) | inferred |
| 432 | 0x4b8d98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 433 | 0x4b8d98 | (unique, 0x100009c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100009c2, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 434 | 0x4b8d98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009c2, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009c2, 8), (const, 0x25, 8) | inferred |
| 435 | 0x4b8d9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 436 | 0x4b8d9c | (unique, 0x100009d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100009d2, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 437 | 0x4b8d9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009d2, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009d2, 8), (const, 0x26, 8) | inferred |
| 438 | 0x4b8da0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 439 | 0x4b8da0 | (unique, 0x100009e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100009e2, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 440 | 0x4b8da0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009e2, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009e2, 8), (const, 0x28, 8) | inferred |
| 441 | 0x4b8da4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100012da, 8) | exact |
| 442 | 0x4b8da4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 443 | 0x4b8da4 | (unique, 0x100012da, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100012da, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 444 | 0x4b8da8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100012e2, 8) | exact |
| 445 | 0x4b8da8 | (register, 0x4070, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4070, 8) | (unique, 0x4a500, 2) | inferred |
| 446 | 0x4b8da8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 447 | 0x4b8da8 | (unique, 0x10000a02, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000a02, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 448 | 0x4b8da8 | (unique, 0x100012e2, 8) = ptrsub((unique, 0x10000a02, 8), (const, 0x0, 8)) | (unique, 0x100012e2, 8) | (unique, 0x10000a02, 8), (const, 0x0, 8) | inferred |
| 449 | 0x4b8dac | *((unique, 0x10000a1a, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a1a, 8), (unique, 0x4a500, 2) | exact |
| 450 | 0x4b8dac | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc30, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc30, 4) | inferred |
| 451 | 0x4b8dac | (unique, 0x10000a0a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a0a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 452 | 0x4b8dac | (unique, 0x10000a1a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000a1a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 453 | 0x4b8dac | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a0a, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a0a, 8), (const, 0x18, 8) | inferred |
| 454 | 0x4b8db0 | *((unique, 0x10000a32, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a32, 8), (unique, 0x4a500, 2) | exact |
| 455 | 0x4b8db0 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc33, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc33, 4) | inferred |
| 456 | 0x4b8db0 | (unique, 0x10000a22, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a22, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 457 | 0x4b8db0 | (unique, 0x10000a32, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000a32, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 458 | 0x4b8db0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a22, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a22, 8), (const, 0x14, 8) | inferred |
| 459 | 0x4b8db4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 460 | 0x4b8db4 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc36, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc36, 4) | inferred |
| 461 | 0x4b8db4 | (unique, 0x10000a3a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a3a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 462 | 0x4b8db4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a3a, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a3a, 8), (const, 0x24, 8) | inferred |
| 463 | 0x4b8db8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 464 | 0x4b8db8 | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc39, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc39, 4) | inferred |
| 465 | 0x4b8db8 | (unique, 0x10000a4a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a4a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 466 | 0x4b8db8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a4a, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a4a, 8), (const, 0x25, 8) | inferred |
| 467 | 0x4b8dbc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 468 | 0x4b8dbc | (ram, 0xa8b688, 4) = indirect((ram, 0xa8b688, 4), (const, 0xc3c, 4)) | (ram, 0xa8b688, 4) | (ram, 0xa8b688, 4), (const, 0xc3c, 4) | inferred |
| 469 | 0x4b8dbc | (unique, 0x10000a5a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a5a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 470 | 0x4b8dbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a5a, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a5a, 8), (const, 0x27, 8) | inferred |
| 471 | 0x4b8dc0 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 472 | 0x4b8dc0 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 473 | 0x4b8dc4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 474 | 0x4b8dc4 | (unique, 0x10000602, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000602, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 475 | 0x4b8dc4 | (unique, 0x10000f92, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x1008, 8)) | (unique, 0x10000f92, 8) | (unique, 0x10000602, 8), (const, 0x1008, 8) | inferred |
| 476 | 0x4b8dc4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000f92, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f92, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 477 | 0x4b8dd0 | (register, 0x4070, 8) = int_zext((unique, 0x10000339, 4)) | (register, 0x4070, 8) | (unique, 0x10000339, 4) | inferred |
| 478 | 0x4b8dd0 | (unique, 0x10000339, 4) = int_right((unique, 0x10001791, 4), (const, 0x10, 8)) | (unique, 0x10000339, 4) | (unique, 0x10001791, 4), (const, 0x10, 8) | inferred |
| 479 | 0x4b8dd0 | (unique, 0x10001791, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001791, 4) | (unique, 0x48f00, 4) | inferred |
| 480 | 0x4b8dd8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 481 | 0x4b8dd8 | (register, 0x4070, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4070, 8) | (unique, 0x4c100, 2) | inferred |
| 482 | 0x4b8dd8 | (unique, 0x10001553, 8) = ptradd((register, 0x4050, 8), (register, 0x4070, 8), (const, 0x28, 8)) | (unique, 0x10001553, 8) | (register, 0x4050, 8), (register, 0x4070, 8), (const, 0x28, 8) | inferred |
| 483 | 0x4b8dd8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001553, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001553, 8), (const, 0x18, 8) | inferred |
| 484 | 0x4b8ddc | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 485 | 0x4b8ddc | (unique, 0x100006d2, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100006d2, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 486 | 0x4b8ddc | (unique, 0x10000faa, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x1488, 8)) | (unique, 0x10000faa, 8) | (unique, 0x100006d2, 8), (const, 0x1488, 8) | inferred |
| 487 | 0x4b8ddc | (unique, 0xc200, 8) = ptradd((unique, 0x10000faa, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000faa, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 488 | 0x4b8de0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000a8a, 8) | exact |
| 489 | 0x4b8de0 | (unique, 0x10000a7a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a7a, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 490 | 0x4b8de0 | (unique, 0x10000a8a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000a8a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 491 | 0x4b8de0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a7a, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a7a, 8), (const, 0x4, 8) | inferred |
| 492 | 0x4b8de4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 493 | 0x4b8de4 | (unique, 0x10000a92, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a92, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 494 | 0x4b8de4 | (unique, 0x1000132a, 8) = ptrsub((unique, 0x10000a92, 8), (const, 0x4, 8)) | (unique, 0x1000132a, 8) | (unique, 0x10000a92, 8), (const, 0x4, 8) | inferred |
| 495 | 0x4b8de4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000132a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000132a, 8), (const, 0x2, 8) | inferred |
| 496 | 0x4b8de8 | (register, 0x4050, 8) = int_left((register, 0x4070, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (register, 0x4070, 8), (const, 0x20, 8) | inferred |
| 497 | 0x4b8df0 | (unique, 0x10001573, 8) = ptradd((register, 0x4078, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x10001573, 8) | (register, 0x4078, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 498 | 0x4b8df0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10001573, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x10001573, 8), (const, 0x2, 8) | inferred |
| 499 | 0x4b8df8 | branch((ram, 0x4b8e04, 1)) |  | (ram, 0x4b8e04, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -384 | local_180 | undefined1 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined1 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -250 | local_fa | undefined2 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined2 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined2 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined2 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined2 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined2 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined2 | local | 0 | 0 | 0 |
| -222 | local_de | undefined2 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined8 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -175 | local_af | undefined1 | local | 0 | 0 | 0 |
| -174 | local_ae | undefined1 | local | 0 | 0 | 0 |
| -173 | local_ad | undefined1 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined1 | local | 0 | 0 | 0 |
| -171 | local_ab | undefined1 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 116 | **Edges:** 176

```mermaid
flowchart TD
    BB0["Block 0\n0x4b8a24\n0x4b8a7c"]
    BB1["Block 1\n0x4b8a80\n0x4b8a94"]
    BB2["Block 2\n0x4b8a98\n0x4b8aa4"]
    BB3["Block 3\n0x4b8aa8\n0x4b8ab4"]
    BB4["Block 4\n0x4b8ab8\n0x4b8ac0"]
    BB5["Block 5\n0x4b8ac4\n0x4b8ad0"]
    BB6["Block 6\n0x4b8ad4\n0x4b8adc"]
    BB7["Block 7\n0x4b8ae0\n0x4b8aec"]
    BB8["Block 8\n0x4b8af0\n0x4b8b18"]
    BB9["Block 9\n0x4b8b7c\n0x4b8b80"]
    BB10["Block 10\n0x4b8b1c\n0x4b8b28"]
    BB11["Block 11\n0x4b8b84\n0x4b8bb0"]
    BB12["Block 12\n0x4b8bb0\n0x4b8bb0"]
    BB13["Block 13\n0x4b8bb0\n0x4b8bec"]
    BB14["Block 14\n0x4b8bf0\n0x4b8c34"]
    BB15["Block 15\n0x4b8c38\n0x4b8c40"]
    BB16["Block 16\n0x4b8c44\n0x4b8c64"]
    BB17["Block 17\n0x4b8c68\n0x4b8c6c"]
    BB18["Block 18\n0x4b8c88\n0x4b8c98"]
    BB19["Block 19\n0x4b8c9c\n0x4b8d1c"]
    BB20["Block 20\n0x4b8d20\n0x4b8d30"]
    BB21["Block 21\n0x4b8d34\n0x4b8d40"]
    BB22["Block 22\n0x4b8d44\n0x4b8d50"]
    BB23["Block 23\n0x4b8d54\n0x4b8d64"]
    BB24["Block 24\n0x4b8e58\n0x4b8e84"]
    BB25["Block 25\n0x4b8d68\n0x4b8d70"]
    BB26["Block 26\n0x4b8d78\n0x4b8df8"]
    BB27["Block 27\n0x4b8e04\n0x4b8e0c"]
    BB28["Block 28\n0x4b8e10\n0x4b8e18"]
    BB29["Block 29\n0x4b8dfc\n0x4b8e00"]
    BB30["Block 30\n0x4b8e1c\n0x4b8e38"]
    BB31["Block 31\n0x4b8e3c\n0x4b8e40"]
    BB32["Block 32\n0x4b8e44\n0x4b8e4c"]
    BB33["Block 33\n0x4b8e50\n0x4b8e54"]
    BB34["Block 34\n0x4b8e88\n0x4b8e88"]
    BB35["Block 35\n0x4b8e8c\n0x4b8e98"]
    BB36["Block 36\n0x4b8c70\n0x4b8c84"]
    BB37["Block 37\n0x4b8e9c\n0x4b8f18"]
    BB38["Block 38\n0x4b8f1c\n0x4b8f24"]
    BB39["Block 39\n0x4b8f28\n0x4b8f38"]
    BB40["Block 40\n0x4b8f98\n0x4b8fa0"]
    BB41["Block 41\n0x4b8f3c\n0x4b8f80"]
    BB42["Block 42\n0x4b8fa4\n0x4b8fa4"]
    BB43["Block 43\n0x4b8fc4\n0x4b8fc8"]
    BB44["Block 44\n0x4b8fa8\n0x4b8fbc"]
    BB45["Block 45\n0x4b8fcc\n0x4b8fd0"]
    BB46["Block 46\n0x4b8f84\n0x4b8f88"]
    BB47["Block 47\n0x4b8f8c\n0x4b8f94"]
    BB48["Block 48\n0x4b8fd4\n0x4b8fd8"]
    BB49["Block 49\n0x4b8fdc\n0x4b8fe8"]
    BB50["Block 50\n0x4b8fec\n0x4b9028"]
    BB51["Block 51\n0x4b902c\n0x4b9030"]
    BB52["Block 52\n0x4b9180\n0x4b918c"]
    BB53["Block 53\n0x4b9034\n0x4b9080"]
    BB54["Block 54\n0x4b9084\n0x4b909c"]
    BB55["Block 55\n0x4b9190\n0x4b91ac"]
    BB56["Block 56\n0x4b91b0\n0x4b91fc"]
    BB57["Block 57\n0x4b9200\n0x4b920c"]
    BB58["Block 58\n0x4b9210\n0x4b925c"]
    BB59["Block 59\n0x4b9260\n0x4b926c"]
    BB60["Block 60\n0x4b9270\n0x4b92bc"]
    BB61["Block 61\n0x4b92c0\n0x4b92cc"]
    BB62["Block 62\n0x4b92d0\n0x4b931c"]
    BB63["Block 63\n0x4b9320\n0x4b93a8"]
    BB64["Block 64\n0x4b93a8\n0x4b93a8"]
    BB65["Block 65\n0x4b93a8\n0x4b93d8"]
    BB66["Block 66\n0x4b93e4\n0x4b93ec"]
    BB67["Block 67\n0x4b9410\n0x4b9410"]
    BB68["Block 68\n0x4b93f0\n0x4b940c"]
    BB69["Block 69\n0x4b93dc\n0x4b93e0"]
    BB70["Block 70\n0x4b9414\n0x4b9478"]
    BB71["Block 71\n0x4b90a0\n0x4b90b4"]
    BB72["Block 72\n0x4b90b8\n0x4b9108"]
    BB73["Block 73\n0x4b910c\n0x4b9140"]
    BB74["Block 74\n0x4b9140\n0x4b9140"]
    BB75["Block 75\n0x4b9140\n0x4b9174"]
    BB76["Block 76\n0x4b947c\n0x4b9484"]
    BB77["Block 77\n0x4b94b0\n0x4b94b0"]
    BB78["Block 78\n0x4b9488\n0x4b94ac"]
    BB79["Block 79\n0x4b9178\n0x4b917c"]
    BB80["Block 80\n0x4b94b4\n0x4b9524"]
    BB81["Block 81\n0x4b9528\n0x4b955c"]
    BB82["Block 82\n0x4b955c\n0x4b955c"]
    BB83["Block 83\n0x4b9568\n0x4b9570"]
    BB84["Block 84\n0x4b9580\n0x4b9580"]
    BB85["Block 85\n0x4b958c\n0x4b9594"]
    BB86["Block 86\n0x4b9598\n0x4b95d0"]
    BB87["Block 87\n0x4b95d0\n0x4b95d0"]
    BB88["Block 88\n0x4b95d4\n0x4b95e0"]
    BB89["Block 89\n0x4b95e0\n0x4b95e0"]
    BB90["Block 90\n0x4b95e4\n0x4b95f4"]
    BB91["Block 91\n0x4b95f4\n0x4b95f4"]
    BB92["Block 92\n0x4b95f8\n0x4b95fc"]
    BB93["Block 93\n0x4b9610\n0x4b9610"]
    BB94["Block 94\n0x4b9600\n0x4b960c"]
    BB95["Block 95\n0x4b9614\n0x4b9640"]
    BB96["Block 96\n0x4b9644\n0x4b9650"]
    BB97["Block 97\n0x4b9660\n0x4b9664"]
    BB98["Block 98\n0x4b9690\n0x4b96a4"]
    BB99["Block 99\n0x4b9708\n0x4b9710"]
    BB100["Block 100\n0x4b96a8\n0x4b96b4"]
    BB101["Block 101\n0x4b9714\n0x4b9718"]
    BB102["Block 102\n0x4b9668\n0x4b9680"]
    BB103["Block 103\n0x4b96b8\n0x4b96c0"]
    BB104["Block 104\n0x4b96c0\n0x4b96c0"]
    BB105["Block 105\n0x4b96c4\n0x4b96e0"]
    BB106["Block 106\n0x4b96e4\n0x4b96ec"]
    BB107["Block 107\n0x4b96f0\n0x4b96f8"]
    BB108["Block 108\n0x4b96fc\n0x4b9704"]
    BB109["Block 109\n0x4b9654\n0x4b965c"]
    BB110["Block 110\n0x4b9684\n0x4b968c"]
    BB111["Block 111\n0x4b971c\n0x4b9724"]
    BB112["Block 112\n0x4b8b2c\n0x4b8b38"]
    BB113["Block 113\n0x4b8b3c\n0x4b8b48"]
    BB114["Block 114\n0x4b8b4c\n0x4b8b78"]
    BB115["Block 115\n0x4b9728\n0x4b9728"]
    BB0 -->|"branch false"| BB112
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB112
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB112
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB112
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB112
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB112
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB112
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB112
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB36
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB113
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB27
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB49
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB46
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB38
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB55
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB51
    BB54 -->|"branch false"| BB71
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB69
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB70
    BB68 -->|"fallthrough"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB81
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB79
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB80
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB82
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB84
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB94
    BB93 -->|"fallthrough"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB97
    BB96 -->|"branch false"| BB109
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB102
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB100
    BB99 -->|"fallthrough"| BB101
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"fallthrough"| BB111
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB110
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB111
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB111
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB111
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB111
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"fallthrough"| BB113
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB115
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b8a24 | 0x4b8a7c | 0 | 2 |
| 1 | 0x4b8a80 | 0x4b8a94 | 1 | 2 |
| 2 | 0x4b8a98 | 0x4b8aa4 | 1 | 2 |
| 3 | 0x4b8aa8 | 0x4b8ab4 | 1 | 2 |
| 4 | 0x4b8ab8 | 0x4b8ac0 | 1 | 2 |
| 5 | 0x4b8ac4 | 0x4b8ad0 | 1 | 2 |
| 6 | 0x4b8ad4 | 0x4b8adc | 1 | 2 |
| 7 | 0x4b8ae0 | 0x4b8aec | 1 | 2 |
| 8 | 0x4b8af0 | 0x4b8b18 | 1 | 2 |
| 9 | 0x4b8b7c | 0x4b8b80 | 1 | 1 |
| 10 | 0x4b8b1c | 0x4b8b28 | 1 | 1 |
| 11 | 0x4b8b84 | 0x4b8bb0 | 2 | 2 |
| 12 | 0x4b8bb0 | 0x4b8bb0 | 1 | 1 |
| 13 | 0x4b8bb0 | 0x4b8bec | 2 | 2 |
| 14 | 0x4b8bf0 | 0x4b8c34 | 1 | 2 |
| 15 | 0x4b8c38 | 0x4b8c40 | 1 | 2 |
| 16 | 0x4b8c44 | 0x4b8c64 | 2 | 2 |
| 17 | 0x4b8c68 | 0x4b8c6c | 1 | 2 |
| 18 | 0x4b8c88 | 0x4b8c98 | 4 | 2 |
| 19 | 0x4b8c9c | 0x4b8d1c | 1 | 2 |
| 20 | 0x4b8d20 | 0x4b8d30 | 1 | 2 |
| 21 | 0x4b8d34 | 0x4b8d40 | 1 | 2 |
| 22 | 0x4b8d44 | 0x4b8d50 | 1 | 2 |
| 23 | 0x4b8d54 | 0x4b8d64 | 1 | 2 |
| 24 | 0x4b8e58 | 0x4b8e84 | 3 | 1 |
| 25 | 0x4b8d68 | 0x4b8d70 | 3 | 1 |
| 26 | 0x4b8d78 | 0x4b8df8 | 2 | 1 |
| 27 | 0x4b8e04 | 0x4b8e0c | 2 | 2 |
| 28 | 0x4b8e10 | 0x4b8e18 | 1 | 2 |
| 29 | 0x4b8dfc | 0x4b8e00 | 2 | 1 |
| 30 | 0x4b8e1c | 0x4b8e38 | 1 | 2 |
| 31 | 0x4b8e3c | 0x4b8e40 | 1 | 2 |
| 32 | 0x4b8e44 | 0x4b8e4c | 1 | 2 |
| 33 | 0x4b8e50 | 0x4b8e54 | 2 | 1 |
| 34 | 0x4b8e88 | 0x4b8e88 | 2 | 1 |
| 35 | 0x4b8e8c | 0x4b8e98 | 2 | 1 |
| 36 | 0x4b8c70 | 0x4b8c84 | 1 | 1 |
| 37 | 0x4b8e9c | 0x4b8f18 | 2 | 1 |
| 38 | 0x4b8f1c | 0x4b8f24 | 2 | 2 |
| 39 | 0x4b8f28 | 0x4b8f38 | 1 | 2 |
| 40 | 0x4b8f98 | 0x4b8fa0 | 2 | 1 |
| 41 | 0x4b8f3c | 0x4b8f80 | 1 | 2 |
| 42 | 0x4b8fa4 | 0x4b8fa4 | 1 | 2 |
| 43 | 0x4b8fc4 | 0x4b8fc8 | 1 | 1 |
| 44 | 0x4b8fa8 | 0x4b8fbc | 1 | 2 |
| 45 | 0x4b8fcc | 0x4b8fd0 | 2 | 1 |
| 46 | 0x4b8f84 | 0x4b8f88 | 1 | 1 |
| 47 | 0x4b8f8c | 0x4b8f94 | 2 | 1 |
| 48 | 0x4b8fd4 | 0x4b8fd8 | 2 | 1 |
| 49 | 0x4b8fdc | 0x4b8fe8 | 2 | 2 |
| 50 | 0x4b8fec | 0x4b9028 | 1 | 1 |
| 51 | 0x4b902c | 0x4b9030 | 2 | 2 |
| 52 | 0x4b9180 | 0x4b918c | 1 | 1 |
| 53 | 0x4b9034 | 0x4b9080 | 1 | 2 |
| 54 | 0x4b9084 | 0x4b909c | 1 | 2 |
| 55 | 0x4b9190 | 0x4b91ac | 2 | 2 |
| 56 | 0x4b91b0 | 0x4b91fc | 1 | 1 |
| 57 | 0x4b9200 | 0x4b920c | 2 | 2 |
| 58 | 0x4b9210 | 0x4b925c | 1 | 1 |
| 59 | 0x4b9260 | 0x4b926c | 2 | 2 |
| 60 | 0x4b9270 | 0x4b92bc | 1 | 1 |
| 61 | 0x4b92c0 | 0x4b92cc | 2 | 2 |
| 62 | 0x4b92d0 | 0x4b931c | 1 | 1 |
| 63 | 0x4b9320 | 0x4b93a8 | 2 | 2 |
| 64 | 0x4b93a8 | 0x4b93a8 | 1 | 1 |
| 65 | 0x4b93a8 | 0x4b93d8 | 2 | 2 |
| 66 | 0x4b93e4 | 0x4b93ec | 1 | 2 |
| 67 | 0x4b9410 | 0x4b9410 | 1 | 1 |
| 68 | 0x4b93f0 | 0x4b940c | 1 | 1 |
| 69 | 0x4b93dc | 0x4b93e0 | 1 | 1 |
| 70 | 0x4b9414 | 0x4b9478 | 3 | 1 |
| 71 | 0x4b90a0 | 0x4b90b4 | 1 | 2 |
| 72 | 0x4b90b8 | 0x4b9108 | 1 | 1 |
| 73 | 0x4b910c | 0x4b9140 | 2 | 2 |
| 74 | 0x4b9140 | 0x4b9140 | 1 | 1 |
| 75 | 0x4b9140 | 0x4b9174 | 2 | 2 |
| 76 | 0x4b947c | 0x4b9484 | 1 | 2 |
| 77 | 0x4b94b0 | 0x4b94b0 | 1 | 1 |
| 78 | 0x4b9488 | 0x4b94ac | 1 | 1 |
| 79 | 0x4b9178 | 0x4b917c | 1 | 1 |
| 80 | 0x4b94b4 | 0x4b9524 | 3 | 1 |
| 81 | 0x4b9528 | 0x4b955c | 2 | 1 |
| 82 | 0x4b955c | 0x4b955c | 2 | 2 |
| 83 | 0x4b9568 | 0x4b9570 | 1 | 1 |
| 84 | 0x4b9580 | 0x4b9580 | 2 | 2 |
| 85 | 0x4b958c | 0x4b9594 | 1 | 1 |
| 86 | 0x4b9598 | 0x4b95d0 | 1 | 2 |
| 87 | 0x4b95d0 | 0x4b95d0 | 1 | 1 |
| 88 | 0x4b95d4 | 0x4b95e0 | 2 | 2 |
| 89 | 0x4b95e0 | 0x4b95e0 | 1 | 1 |
| 90 | 0x4b95e4 | 0x4b95f4 | 2 | 2 |
| 91 | 0x4b95f4 | 0x4b95f4 | 1 | 1 |
| 92 | 0x4b95f8 | 0x4b95fc | 2 | 2 |
| 93 | 0x4b9610 | 0x4b9610 | 1 | 1 |
| 94 | 0x4b9600 | 0x4b960c | 1 | 1 |
| 95 | 0x4b9614 | 0x4b9640 | 2 | 2 |
| 96 | 0x4b9644 | 0x4b9650 | 1 | 2 |
| 97 | 0x4b9660 | 0x4b9664 | 2 | 2 |
| 98 | 0x4b9690 | 0x4b96a4 | 1 | 2 |
| 99 | 0x4b9708 | 0x4b9710 | 1 | 1 |
| 100 | 0x4b96a8 | 0x4b96b4 | 1 | 1 |
| 101 | 0x4b9714 | 0x4b9718 | 2 | 1 |
| 102 | 0x4b9668 | 0x4b9680 | 1 | 2 |
| 103 | 0x4b96b8 | 0x4b96c0 | 1 | 2 |
| 104 | 0x4b96c0 | 0x4b96c0 | 1 | 1 |
| 105 | 0x4b96c4 | 0x4b96e0 | 2 | 2 |
| 106 | 0x4b96e4 | 0x4b96ec | 1 | 2 |
| 107 | 0x4b96f0 | 0x4b96f8 | 1 | 2 |
| 108 | 0x4b96fc | 0x4b9704 | 1 | 1 |
| 109 | 0x4b9654 | 0x4b965c | 1 | 1 |
| 110 | 0x4b9684 | 0x4b968c | 2 | 1 |
| 111 | 0x4b971c | 0x4b9724 | 6 | 1 |
| 112 | 0x4b8b2c | 0x4b8b38 | 8 | 1 |
| 113 | 0x4b8b3c | 0x4b8b48 | 3 | 2 |
| 114 | 0x4b8b4c | 0x4b8b78 | 1 | 0 |
| 115 | 0x4b9728 | 0x4b9728 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 105 | **Edges:** 160

```mermaid
flowchart TD
    BB0["Block 0\n0x4b8a24\n0x4b8a7f"]
    BB1["Block 1\n0x4b8a80\n0x4b8a97"]
    BB2["Block 2\n0x4b8a98\n0x4b8aa7"]
    BB3["Block 3\n0x4b8aa8\n0x4b8ab7"]
    BB4["Block 4\n0x4b8ab8\n0x4b8ac3"]
    BB5["Block 5\n0x4b8ac4\n0x4b8ad3"]
    BB6["Block 6\n0x4b8ad4\n0x4b8adf"]
    BB7["Block 7\n0x4b8ae0\n0x4b8aef"]
    BB8["Block 8\n0x4b8af0\n0x4b8b1b"]
    BB9["Block 9\n0x4b8b1c\n0x4b8b2b"]
    BB10["Block 10\n0x4b8b2c\n0x4b8b3b"]
    BB11["Block 11\n0x4b8b3c\n0x4b8b4b"]
    BB12["Block 12\n0x4b8b4c\n0x4b8b7b"]
    BB13["Block 13\n0x4b8b7c\n0x4b8b83"]
    BB14["Block 14\n0x4b8b84\n0x4b8bef"]
    BB15["Block 15\n0x4b8bf0\n0x4b8c37"]
    BB16["Block 16\n0x4b8c38\n0x4b8c43"]
    BB17["Block 17\n0x4b8c44\n0x4b8c67"]
    BB18["Block 18\n0x4b8c68\n0x4b8c6f"]
    BB19["Block 19\n0x4b8c70\n0x4b8c87"]
    BB20["Block 20\n0x4b8c88\n0x4b8c9b"]
    BB21["Block 21\n0x4b8c9c\n0x4b8d1f"]
    BB22["Block 22\n0x4b8d20\n0x4b8d33"]
    BB23["Block 23\n0x4b8d34\n0x4b8d43"]
    BB24["Block 24\n0x4b8d44\n0x4b8d53"]
    BB25["Block 25\n0x4b8d54\n0x4b8d67"]
    BB26["Block 26\n0x4b8d68\n0x4b8d73"]
    BB27["Block 27\n0x4b8d74\n0x4b8d77"]
    BB28["Block 28\n0x4b8d78\n0x4b8dfb"]
    BB29["Block 29\n0x4b8dfc\n0x4b8e03"]
    BB30["Block 30\n0x4b8e04\n0x4b8e0f"]
    BB31["Block 31\n0x4b8e10\n0x4b8e1b"]
    BB32["Block 32\n0x4b8e1c\n0x4b8e3b"]
    BB33["Block 33\n0x4b8e3c\n0x4b8e43"]
    BB34["Block 34\n0x4b8e44\n0x4b8e4f"]
    BB35["Block 35\n0x4b8e50\n0x4b8e57"]
    BB36["Block 36\n0x4b8e58\n0x4b8e87"]
    BB37["Block 37\n0x4b8e88\n0x4b8e8b"]
    BB38["Block 38\n0x4b8e8c\n0x4b8e9b"]
    BB39["Block 39\n0x4b8e9c\n0x4b8f1b"]
    BB40["Block 40\n0x4b8f1c\n0x4b8f27"]
    BB41["Block 41\n0x4b8f28\n0x4b8f3b"]
    BB42["Block 42\n0x4b8f3c\n0x4b8f83"]
    BB43["Block 43\n0x4b8f84\n0x4b8f8b"]
    BB44["Block 44\n0x4b8f8c\n0x4b8f97"]
    BB45["Block 45\n0x4b8f98\n0x4b8fa3"]
    BB46["Block 46\n0x4b8fa4\n0x4b8fa7"]
    BB47["Block 47\n0x4b8fa8\n0x4b8fbf"]
    BB48["Block 48\n0x4b8fc0\n0x4b8fc3"]
    BB49["Block 49\n0x4b8fc4\n0x4b8fcb"]
    BB50["Block 50\n0x4b8fcc\n0x4b8fd3"]
    BB51["Block 51\n0x4b8fd4\n0x4b8fdb"]
    BB52["Block 52\n0x4b8fdc\n0x4b8feb"]
    BB53["Block 53\n0x4b8fec\n0x4b902b"]
    BB54["Block 54\n0x4b902c\n0x4b9033"]
    BB55["Block 55\n0x4b9034\n0x4b9083"]
    BB56["Block 56\n0x4b9084\n0x4b909f"]
    BB57["Block 57\n0x4b90a0\n0x4b90b7"]
    BB58["Block 58\n0x4b90b8\n0x4b910b"]
    BB59["Block 59\n0x4b910c\n0x4b9177"]
    BB60["Block 60\n0x4b9178\n0x4b917f"]
    BB61["Block 61\n0x4b9180\n0x4b918f"]
    BB62["Block 62\n0x4b9190\n0x4b91af"]
    BB63["Block 63\n0x4b91b0\n0x4b91ff"]
    BB64["Block 64\n0x4b9200\n0x4b920f"]
    BB65["Block 65\n0x4b9210\n0x4b925f"]
    BB66["Block 66\n0x4b9260\n0x4b926f"]
    BB67["Block 67\n0x4b9270\n0x4b92bf"]
    BB68["Block 68\n0x4b92c0\n0x4b92cf"]
    BB69["Block 69\n0x4b92d0\n0x4b931f"]
    BB70["Block 70\n0x4b9320\n0x4b93db"]
    BB71["Block 71\n0x4b93dc\n0x4b93e3"]
    BB72["Block 72\n0x4b93e4\n0x4b93ef"]
    BB73["Block 73\n0x4b93f0\n0x4b940f"]
    BB74["Block 74\n0x4b9410\n0x4b9413"]
    BB75["Block 75\n0x4b9414\n0x4b947b"]
    BB76["Block 76\n0x4b947c\n0x4b9487"]
    BB77["Block 77\n0x4b9488\n0x4b94af"]
    BB78["Block 78\n0x4b94b0\n0x4b94b3"]
    BB79["Block 79\n0x4b94b4\n0x4b9527"]
    BB80["Block 80\n0x4b9528\n0x4b955f"]
    BB81["Block 81\n0x4b9560\n0x4b9567"]
    BB82["Block 82\n0x4b9568\n0x4b9573"]
    BB83["Block 83\n0x4b9574\n0x4b9583"]
    BB84["Block 84\n0x4b9584\n0x4b958b"]
    BB85["Block 85\n0x4b958c\n0x4b9597"]
    BB86["Block 86\n0x4b9598\n0x4b95ff"]
    BB87["Block 87\n0x4b9600\n0x4b960f"]
    BB88["Block 88\n0x4b9610\n0x4b9613"]
    BB89["Block 89\n0x4b9614\n0x4b9643"]
    BB90["Block 90\n0x4b9644\n0x4b9653"]
    BB91["Block 91\n0x4b9654\n0x4b965f"]
    BB92["Block 92\n0x4b9660\n0x4b9667"]
    BB93["Block 93\n0x4b9668\n0x4b9683"]
    BB94["Block 94\n0x4b9684\n0x4b968f"]
    BB95["Block 95\n0x4b9690\n0x4b96a7"]
    BB96["Block 96\n0x4b96a8\n0x4b96b7"]
    BB97["Block 97\n0x4b96b8\n0x4b96e3"]
    BB98["Block 98\n0x4b96e4\n0x4b96ef"]
    BB99["Block 99\n0x4b96f0\n0x4b96fb"]
    BB100["Block 100\n0x4b96fc\n0x4b9707"]
    BB101["Block 101\n0x4b9708\n0x4b9713"]
    BB102["Block 102\n0x4b9714\n0x4b971b"]
    BB103["Block 103\n0x4b971c\n0x4b9727"]
    BB104["Block 104\n0x4b9728\n0x4b972b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB104
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB39
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB36
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB36
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB36
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB29
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB29
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB38
    BB36 -->|"UNCONDITIONAL JUMP"| BB11
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB45
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB51
    BB45 -->|"UNCONDITIONAL JUMP"| BB52
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB44
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB50
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB40
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB61
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB54
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB62
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB76
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB79
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB75
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB75
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB80
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB79
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB83
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB86
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB88
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB89
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB92
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB94
    BB92 -->|"CONDITIONAL JUMP"| BB95
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB97
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"UNCONDITIONAL JUMP"| BB103
    BB95 -->|"CONDITIONAL JUMP"| BB101
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB102
    BB97 -->|"CONDITIONAL JUMP"| BB103
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB103
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB103
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b8a24 | 0x4b8a7f | 23 |
| 1 | 0x4b8a80 | 0x4b8a97 | 6 |
| 2 | 0x4b8a98 | 0x4b8aa7 | 4 |
| 3 | 0x4b8aa8 | 0x4b8ab7 | 4 |
| 4 | 0x4b8ab8 | 0x4b8ac3 | 3 |
| 5 | 0x4b8ac4 | 0x4b8ad3 | 4 |
| 6 | 0x4b8ad4 | 0x4b8adf | 3 |
| 7 | 0x4b8ae0 | 0x4b8aef | 4 |
| 8 | 0x4b8af0 | 0x4b8b1b | 11 |
| 9 | 0x4b8b1c | 0x4b8b2b | 4 |
| 10 | 0x4b8b2c | 0x4b8b3b | 4 |
| 11 | 0x4b8b3c | 0x4b8b4b | 4 |
| 12 | 0x4b8b4c | 0x4b8b7b | 12 |
| 13 | 0x4b8b7c | 0x4b8b83 | 2 |
| 14 | 0x4b8b84 | 0x4b8bef | 27 |
| 15 | 0x4b8bf0 | 0x4b8c37 | 18 |
| 16 | 0x4b8c38 | 0x4b8c43 | 3 |
| 17 | 0x4b8c44 | 0x4b8c67 | 9 |
| 18 | 0x4b8c68 | 0x4b8c6f | 2 |
| 19 | 0x4b8c70 | 0x4b8c87 | 6 |
| 20 | 0x4b8c88 | 0x4b8c9b | 5 |
| 21 | 0x4b8c9c | 0x4b8d1f | 33 |
| 22 | 0x4b8d20 | 0x4b8d33 | 5 |
| 23 | 0x4b8d34 | 0x4b8d43 | 4 |
| 24 | 0x4b8d44 | 0x4b8d53 | 4 |
| 25 | 0x4b8d54 | 0x4b8d67 | 5 |
| 26 | 0x4b8d68 | 0x4b8d73 | 3 |
| 27 | 0x4b8d74 | 0x4b8d77 | 1 |
| 28 | 0x4b8d78 | 0x4b8dfb | 33 |
| 29 | 0x4b8dfc | 0x4b8e03 | 2 |
| 30 | 0x4b8e04 | 0x4b8e0f | 3 |
| 31 | 0x4b8e10 | 0x4b8e1b | 3 |
| 32 | 0x4b8e1c | 0x4b8e3b | 8 |
| 33 | 0x4b8e3c | 0x4b8e43 | 2 |
| 34 | 0x4b8e44 | 0x4b8e4f | 3 |
| 35 | 0x4b8e50 | 0x4b8e57 | 2 |
| 36 | 0x4b8e58 | 0x4b8e87 | 12 |
| 37 | 0x4b8e88 | 0x4b8e8b | 1 |
| 38 | 0x4b8e8c | 0x4b8e9b | 4 |
| 39 | 0x4b8e9c | 0x4b8f1b | 32 |
| 40 | 0x4b8f1c | 0x4b8f27 | 3 |
| 41 | 0x4b8f28 | 0x4b8f3b | 5 |
| 42 | 0x4b8f3c | 0x4b8f83 | 18 |
| 43 | 0x4b8f84 | 0x4b8f8b | 2 |
| 44 | 0x4b8f8c | 0x4b8f97 | 3 |
| 45 | 0x4b8f98 | 0x4b8fa3 | 3 |
| 46 | 0x4b8fa4 | 0x4b8fa7 | 1 |
| 47 | 0x4b8fa8 | 0x4b8fbf | 6 |
| 48 | 0x4b8fc0 | 0x4b8fc3 | 1 |
| 49 | 0x4b8fc4 | 0x4b8fcb | 2 |
| 50 | 0x4b8fcc | 0x4b8fd3 | 2 |
| 51 | 0x4b8fd4 | 0x4b8fdb | 2 |
| 52 | 0x4b8fdc | 0x4b8feb | 4 |
| 53 | 0x4b8fec | 0x4b902b | 16 |
| 54 | 0x4b902c | 0x4b9033 | 2 |
| 55 | 0x4b9034 | 0x4b9083 | 20 |
| 56 | 0x4b9084 | 0x4b909f | 7 |
| 57 | 0x4b90a0 | 0x4b90b7 | 6 |
| 58 | 0x4b90b8 | 0x4b910b | 21 |
| 59 | 0x4b910c | 0x4b9177 | 27 |
| 60 | 0x4b9178 | 0x4b917f | 2 |
| 61 | 0x4b9180 | 0x4b918f | 4 |
| 62 | 0x4b9190 | 0x4b91af | 8 |
| 63 | 0x4b91b0 | 0x4b91ff | 20 |
| 64 | 0x4b9200 | 0x4b920f | 4 |
| 65 | 0x4b9210 | 0x4b925f | 20 |
| 66 | 0x4b9260 | 0x4b926f | 4 |
| 67 | 0x4b9270 | 0x4b92bf | 20 |
| 68 | 0x4b92c0 | 0x4b92cf | 4 |
| 69 | 0x4b92d0 | 0x4b931f | 20 |
| 70 | 0x4b9320 | 0x4b93db | 47 |
| 71 | 0x4b93dc | 0x4b93e3 | 2 |
| 72 | 0x4b93e4 | 0x4b93ef | 3 |
| 73 | 0x4b93f0 | 0x4b940f | 8 |
| 74 | 0x4b9410 | 0x4b9413 | 1 |
| 75 | 0x4b9414 | 0x4b947b | 26 |
| 76 | 0x4b947c | 0x4b9487 | 3 |
| 77 | 0x4b9488 | 0x4b94af | 10 |
| 78 | 0x4b94b0 | 0x4b94b3 | 1 |
| 79 | 0x4b94b4 | 0x4b9527 | 29 |
| 80 | 0x4b9528 | 0x4b955f | 14 |
| 81 | 0x4b9560 | 0x4b9567 | 2 |
| 82 | 0x4b9568 | 0x4b9573 | 3 |
| 83 | 0x4b9574 | 0x4b9583 | 4 |
| 84 | 0x4b9584 | 0x4b958b | 2 |
| 85 | 0x4b958c | 0x4b9597 | 3 |
| 86 | 0x4b9598 | 0x4b95ff | 26 |
| 87 | 0x4b9600 | 0x4b960f | 4 |
| 88 | 0x4b9610 | 0x4b9613 | 1 |
| 89 | 0x4b9614 | 0x4b9643 | 12 |
| 90 | 0x4b9644 | 0x4b9653 | 4 |
| 91 | 0x4b9654 | 0x4b965f | 3 |
| 92 | 0x4b9660 | 0x4b9667 | 2 |
| 93 | 0x4b9668 | 0x4b9683 | 7 |
| 94 | 0x4b9684 | 0x4b968f | 3 |
| 95 | 0x4b9690 | 0x4b96a7 | 6 |
| 96 | 0x4b96a8 | 0x4b96b7 | 4 |
| 97 | 0x4b96b8 | 0x4b96e3 | 11 |
| 98 | 0x4b96e4 | 0x4b96ef | 3 |
| 99 | 0x4b96f0 | 0x4b96fb | 3 |
| 100 | 0x4b96fc | 0x4b9707 | 3 |
| 101 | 0x4b9708 | 0x4b9713 | 3 |
| 102 | 0x4b9714 | 0x4b971b | 2 |
| 103 | 0x4b971c | 0x4b9727 | 3 |
| 104 | 0x4b9728 | 0x4b972b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 13 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 19 | 24 |
| 21 | 25 |
| 18 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 31 | 34 |
| 30 | 35 |
| 17 | 36 |
| 13 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 39 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 42 | 45 |
| 41 | 46 |
| 41 | 47 |
| 41 | 48 |
| 38 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 51 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 65 | 69 |
| 65 | 70 |
| 54 | 71 |
| 71 | 72 |
| 71 | 73 |
| 75 | 76 |
| 76 | 77 |
| 76 | 78 |
| 75 | 79 |
| 75 | 80 |
| 81 | 82 |
| 82 | 83 |
| 82 | 84 |
| 84 | 85 |
| 84 | 86 |
| 86 | 87 |
| 86 | 88 |
| 88 | 89 |
| 88 | 90 |
| 90 | 91 |
| 90 | 92 |
| 92 | 93 |
| 92 | 94 |
| 92 | 95 |
| 95 | 96 |
| 95 | 97 |
| 97 | 98 |
| 98 | 99 |
| 98 | 100 |
| 98 | 101 |
| 97 | 102 |
| 102 | 103 |
| 103 | 104 |
| 103 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 96 | 109 |
| 95 | 110 |
| 95 | 111 |
| 0 | 112 |
| 113 | 114 |
| 113 | 115 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSteerAngle | float * |
| parameter | pVehicle | CVehicle * |
| parameter | pBrakePedal | float * |
| parameter | pGasPedal | float * |
| parameter | pHandBrake | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0x10001969, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c0c0, 8) |
| call_arg | callee: (ram, 0x325ca0, 8) |
| call_arg | callee: (ram, 0x325ca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100012a2, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325ca0, 8) |
| global_write | addr: (unique, 0x10000a1a, 8) |
| global_write | addr: (unique, 0x10000a32, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000aca, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x4b7884, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x31bff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100013ba, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x4bc674, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x4bce0c, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x32e0f0, 8) |

## Call Graph

```mermaid
flowchart LR
    SteerAICarWithPhysicsFollowPath_Racing["SteerAICarWithPhysicsFollowPath_Racing"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> SteerAICarWithPhysicsFollowPath_Racing
    None_callee[""]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| None_callee
    DoPathSearch_callee["DoPathSearch"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| DoPathSearch_callee
    RemoveOnePathNode_callee["RemoveOnePathNode"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| RemoveOnePathNode_callee
    RemoveOnePathNode_callee["RemoveOnePathNode"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| RemoveOnePathNode_callee
    RemoveOnePathNode_callee["RemoveOnePathNode"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| RemoveOnePathNode_callee
    SteerAICarWithPhysicsHeadingForTarget_callee["SteerAICarWithPhysicsHeadingForTarget"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| SteerAICarWithPhysicsHeadingForTarget_callee
    FindLinkBetweenNodes_callee["FindLinkBetweenNodes"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| FindLinkBetweenNodes_callee
    DealWithBend_Racing_callee["DealWithBend_Racing"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| DealWithBend_Racing_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| GetATanOfXY_callee
    ClipTargetOrientationToLink_callee["ClipTargetOrientationToLink"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| ClipTargetOrientationToLink_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| None_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| GetATanOfXY_callee
    ClipTargetOrientationToLink_callee["ClipTargetOrientationToLink"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| ClipTargetOrientationToLink_callee
    ClipTargetOrientationToLink_callee["ClipTargetOrientationToLink"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| ClipTargetOrientationToLink_callee
    ClipTargetOrientationToLink_callee["ClipTargetOrientationToLink"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| ClipTargetOrientationToLink_callee
    ClipTargetOrientationToLink_callee["ClipTargetOrientationToLink"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| ClipTargetOrientationToLink_callee
    ClipTargetOrientationToLink_callee["ClipTargetOrientationToLink"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| ClipTargetOrientationToLink_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| None_callee
    ClipTargetOrientationToLink_callee["ClipTargetOrientationToLink"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| ClipTargetOrientationToLink_callee
    FindAngleToWeaveThroughTraffic_callee["FindAngleToWeaveThroughTraffic"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| FindAngleToWeaveThroughTraffic_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| None_callee
    ShouldCarStopForBridge_callee["ShouldCarStopForBridge"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| ShouldCarStopForBridge_callee
    CarHasReasonToStop_callee["CarHasReasonToStop"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| CarHasReasonToStop_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| None_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| None_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| None_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    SteerAICarWithPhysicsFollowPath_Racing -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4b8a54` | No | No |  |
| `DoPathSearch` | `CPathFind` | `0x32c0c0` | `0x4b8d10` | No | Yes | DoPathSearch |
| `RemoveOnePathNode` | `CAutoPilot` | `0x325ca0` | `0x4b8d24` | No | Yes | RemoveOnePathNode |
| `RemoveOnePathNode` | `CAutoPilot` | `0x325ca0` | `0x4b8d58` | No | Yes | RemoveOnePathNode |
| `RemoveOnePathNode` | `CAutoPilot` | `0x325ca0` | `0x4b8d8c` | No | Yes | RemoveOnePathNode |
| `SteerAICarWithPhysicsHeadingForTarget` | `CCarCtrl` | `0x4b7884` | `0x4b8e80` | No | No |  |
| `FindLinkBetweenNodes` | `CPathFind` | `0x31bff0` | `0x4b8f70` | No | Yes | FindLinkBetweenNodes |
| `DealWithBend_Racing` | `CCarCtrl` | `0x4bc674` | `0x4b9078` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b908c` | No | Yes | GetATanOfXY |
| `ClipTargetOrientationToLink` | `CCarCtrl` | `0x4bce0c` | `0x4b9104` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4b9154` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b9188` | No | Yes | GetATanOfXY |
| `ClipTargetOrientationToLink` | `CCarCtrl` | `0x4bce0c` | `0x4b91fc` | No | No |  |
| `ClipTargetOrientationToLink` | `CCarCtrl` | `0x4bce0c` | `0x4b925c` | No | No |  |
| `ClipTargetOrientationToLink` | `CCarCtrl` | `0x4bce0c` | `0x4b92bc` | No | No |  |
| `ClipTargetOrientationToLink` | `CCarCtrl` | `0x4bce0c` | `0x4b931c` | No | No |  |
| `ClipTargetOrientationToLink` | `CCarCtrl` | `0x4bce0c` | `0x4b9370` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4b93b8` | No | No |  |
| `ClipTargetOrientationToLink` | `CCarCtrl` | `0x4bce0c` | `0x4b9528` | No | No |  |
| `FindAngleToWeaveThroughTraffic` | `CCarCtrl` | `0x4b2e3c` | `0x4b9544` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b95d4` | No | No |  |
| `ShouldCarStopForBridge` | `CTrafficLights` | `0x32d850` | `0x4b95f8` | No | Yes | ShouldCarStopForBridge |
| `CarHasReasonToStop` | `CCarAI` | `0x32de20` | `0x4b9604` | No | Yes | CarHasReasonToStop |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b9628` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4b962c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b96cc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b9714` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4b9728` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871460` | — | — | INDIRECTION | No | Yes |
| `0x8b2f20` | — | — | DATA | No | Yes |
| `0x4b6f9c` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

