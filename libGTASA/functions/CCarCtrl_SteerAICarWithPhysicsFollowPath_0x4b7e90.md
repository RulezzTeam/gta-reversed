# Function: `SteerAICarWithPhysicsFollowPath`

> **Qualified Name:** `CCarCtrl::SteerAICarWithPhysicsFollowPath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b7e90` |
| **Signature** | `void SteerAICarWithPhysicsFollowPath(CVehicle * pVehicle, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 741 |
| **Body Range** | `0x4b7e90` .. `0x4b8a23` |

## Function Metadata

**Comment:**

carctrl.cpp:7510
DWARF DIE: 4fc039
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b7e90
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAICarWithPhysicsFollowPath(CVehicle * pVehicle, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OneWayLaneOffset @ 0x331670 | CCarPathLink
 * CALLEE: PickNextNodeAccordingStrategy @ 0x4b1188 | CCarCtrl
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: FindAngleToWeaveThroughTraffic @ 0x4b2e3c | CCarCtrl
 * CALLEE: FindMaximumSpeedForThisCarInTraffic @ 0x4b17a8 | CCarCtrl
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ShouldCarStopForLight @ 0x31f6d0 | CTrafficLights
 * CALLEE: CarHasReasonToStop @ 0x32de20 | CCarAI
 * CALLEE: ShouldCarStopForBridge @ 0x32d850 | CTrafficLights
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: SteerAICarWithPhysicsHeadingForTarget @ 0x4b7884 | CCarCtrl
 * TYPE: bool | bool
 * TYPE: float * | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CCarPathLink * | CCarPathLink
 * TYPE: CVehicle * | CVehicle
 * TYPE: char | char
 * TYPE: CEntity * | CEntity
 * TYPE: short * | short
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: ulong | ulong
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: ushort | ushort
 * TYPE: undefined1 * | undefined1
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
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:7510
   DWARF DIE: 4fc039
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAICarWithPhysicsFollowPath
               (CVehicle *pVehicle,float *pSteerAngle,float *pGasPedal,float *pBrakePedal,
               bool *pHandBrake)

{
  undefined1 *puVar1;
  CSimpleTransform *pCVar2;
  ushort uVar3;
  ushort uVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  bool bVar10;
  UInt8 UVar11;
  CCarPathLink *this;
  CVehicle *pVehicle_00;
  byte bVar12;
  Int8 IVar13;
  ulong uVar14;
  CSimpleTransform *pCVar15;
  CEntity *pCVar16;
  short *psVar17;
  long lVar18;
  CMatrix *pCVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float X;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  CVector CVar34;
  float local_d8;
  float fStack_d4;
  
                    /* Unresolved local var: float CarDirY@[???]
                       Unresolved local var: float CarDirX@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: float OldDirX@[???]
                       Unresolved local var: float OldDirY@[???]
                       Unresolved local var: float OldLaneOffset@[???]
                       Unresolved local var: float NewLaneOffset@[???]
                       Unresolved local var: float OldLinkCoorsY@[???]
                       Unresolved local var: float OldLinkCoorsX@[???]
                       Unresolved local var: float dY@[???]
                       Unresolved local var: float dX@[???]
                       Unresolved local var: float DistanceToLink@[???]
                       Unresolved local var: float NewDirX@[???]
                       Unresolved local var: float NewDirY@[???]
                       Unresolved local var: float NewLinkCoorsY@[???]
                       Unresolved local var: float NewLinkCoorsX@[???]
                       Unresolved local var: float dY2@[???]
                       Unresolved local var: float dX2@[???]
                       Unresolved local var: float DotP@[???]
                       Unresolved local var: float DistanceToNewLink@[???]
                       Unresolved local var: float TargetOrientation@[???]
                       Unresolved local var: float CarOrientation@[???]
                       Unresolved local var: float AngleDiff@[???]
                       Unresolved local var: float SpeedMultiplierTraffic@[???]
                       Unresolved local var: float CarToFirstNode@[???]
                       Unresolved local var: float MaxSteerAngle@[???]
                       Unresolved local var: float SpeedMultiplier@[???]
                       Unresolved local var: float OrientationOldLink@[???]
                       Unresolved local var: float OrientationNewLink@[???]
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float SpeedMultiplierBend@[???]
                       Unresolved local var: float ReqSpeed@[???]
                       Unresolved local var: float SpeedDiff@[???]
                       Unresolved local var: CVector TargetCoors@[???]
                       Unresolved local var: CVector SpeedVector@[???]
                       Unresolved local var: CVector Target@[???] */
                    /* Begin: inline bool StopCarIfNodesAreInvalid(CVehicle * pVehicle)
                       Begin: inline bool IsEmpty(CLinkAddress * this) */
  uVar3 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
  if (((ulong)uVar3 == 0xffff) || (ThePaths.pNodes[uVar3 >> 10] == (CPathNode *)0x0)) {
LAB_004b7f7c:
    puVar1 = &(pVehicle->AutoPilot).field_0x4b;
    *(ushort *)puVar1 = *(ushort *)puVar1 | 0x100;
    return;
  }
                    /* Begin: inline bool IsEmpty(CLinkAddress * this) */
  uVar4 = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  if ((((ulong)uVar4 == 0xffff) ||
      (((ThePaths.pNodes[uVar4 >> 10] == (CPathNode *)0x0 ||
        ((pVehicle->AutoPilot).OldNode.Region == 0xffff)) ||
       (ThePaths.pNodes[(pVehicle->AutoPilot).OldNode.Region] == (CPathNode *)0x0)))) ||
     (((pVehicle->AutoPilot).NewNode.Region == 0xffff ||
      (ThePaths.pNodes[(pVehicle->AutoPilot).NewNode.Region] == (CPathNode *)0x0))))
  goto LAB_004b7f7c;
  pCVar19 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar20 = pCVar19->xy;
  fVar32 = pCVar19->yy;
  fVar23 = SQRT(fVar32 * fVar32 + fVar20 * fVar20);
  if (fVar23 == 0.0) {
    fVar20 = 1.0;
  }
  else {
    fVar20 = fVar20 / fVar23;
    fVar32 = fVar32 / fVar23;
  }
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
  uVar14 = (ulong)uVar4 & 0x3ff;
  this = ThePaths.pLinks[uVar3 >> 10] + ((ulong)uVar3 & 0x3ff);
  cVar5 = (pVehicle->AutoPilot).InvertDirNewLink;
  cVar6 = (pVehicle->AutoPilot).OldLane;
  cVar7 = ThePaths.pLinks[uVar4 >> 10][uVar14].DirXb;
  cVar8 = ThePaths.pLinks[uVar4 >> 10][uVar14].DirYb;
  fVar23 = (float)(int)(pVehicle->AutoPilot).InvertDirOldLink;
  X = (float)(int)this->DirXb * 0.01 * fVar23;
  fVar23 = (float)(int)this->DirYb * 0.01 * fVar23;
  fVar21 = CCarPathLink::OneWayLaneOffset(this);
  uVar3 = (pVehicle->AutoPilot).NewLink.Address;
  cVar9 = (pVehicle->AutoPilot).NewLane;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
  fVar29 = (fVar21 + (float)(int)cVar6) * 5.4;
  fVar21 = CCarPathLink::OneWayLaneOffset
                     ((CCarPathLink *)
                      (*(long *)((long)ThePaths.pLinks + ((ulong)(uVar3 >> 7) & 0x1f8)) +
                      ((ulong)uVar3 & 0x3ff) * 0xe));
  uVar3 = (pVehicle->AutoPilot).OldLink.Address;
  uVar14 = (ulong)uVar3;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar19 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
  psVar17 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar3 >> 7) & 0x1f8)) +
                     (uVar14 & 0x3ff) * 0xe);
  fVar22 = (fVar21 + (float)(int)cVar9) * 5.4;
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
  pCVar15 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  fVar21 = fVar29 + 1.4580001;
  fVar24 = fVar22 + 1.4580001;
  if (pVehicle->m_vehicleType != 10) {
    fVar21 = fVar29;
    fVar24 = fVar22;
  }
  pCVar2 = pCVar15;
  if (pCVar19 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar19->tx;
  }
  fVar29 = (float)(int)psVar17[1] * 0.125 - X * fVar21;
  fVar22 = (float)(int)*psVar17 * 0.125 + fVar21 * fVar23;
  fVar27 = (pCVar2->m_translate).super_RwV3d.y - fVar29;
  fVar26 = (pCVar2->m_translate).super_RwV3d.x - fVar22;
  fVar31 = SQRT(fVar27 * fVar27 + fVar26 * fVar26);
  if (5.0 <= fVar31) {
    uVar4 = (pVehicle->AutoPilot).NewLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    local_d8 = (float)(int)cVar5;
    fStack_d4 = (float)(int)cVar7 * 0.01 * local_d8;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    psVar17 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar4 >> 7) & 0x1f8)) +
                       ((ulong)uVar4 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
    local_d8 = (float)(int)cVar8 * 0.01 * local_d8;
    fVar29 = ((float)(int)psVar17[1] * 0.125 - fStack_d4 * fVar24) - fVar29;
    fVar22 = ((float)(int)*psVar17 * 0.125 + fVar24 * local_d8) - fVar22;
    fVar24 = fVar29 * fVar27 + fVar26 * fVar22;
    if (((fVar24 <= 0.0) || (8.0 <= fVar31)) &&
       ((fVar24 / (fVar31 * SQRT(fVar29 * fVar29 + fVar22 * fVar22)) <= 0.7 && (uVar4 != uVar3))))
    goto LAB_004b8374;
  }
  bVar10 = PickNextNodeAccordingStrategy((CCarCtrl *)pVehicle,pVehicle_00);
  if (!bVar10) {
switchD_004b81c4_caseD_3:
    uVar3 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
    uVar4 = uVar3 >> 10;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
    if ((ThePaths.pNodes[uVar4] == (CPathNode *)0x0) ||
       (*(long *)((long)ThePaths.pNodes +
                 ((ulong)((pVehicle->AutoPilot).NewLink.Address >> 7) & 0x1f8)) == 0)) {
      *pBrakePedal = 1.0;
      *pGasPedal = 0.0;
      *pSteerAngle = 0.0;
      *pHandBrake = false;
      return;
    }
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    cVar5 = (pVehicle->AutoPilot).OldLane;
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
    fVar21 = CCarPathLink::OneWayLaneOffset(ThePaths.pLinks[uVar4] + ((ulong)uVar3 & 0x3ff));
    uVar3 = (pVehicle->AutoPilot).OldLink.Address;
    uVar14 = (ulong)uVar3;
    uVar4 = (pVehicle->AutoPilot).NewLink.Address;
    fVar21 = (fVar21 + (float)(int)cVar5) * 5.4;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    psVar17 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar3 >> 7) & 0x1f8)) +
                       (uVar14 & 0x3ff) * 0xe);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar19 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
    lVar18 = *(long *)((long)ThePaths.pLinks + ((ulong)(uVar4 >> 7) & 0x1f8)) +
             ((ulong)uVar4 & 0x3ff) * 0xe;
    pCVar2 = pCVar15;
    if (pCVar19 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar19->tx;
    }
    fVar22 = ((float)(int)psVar17[1] * 0.125 - X * fVar21) - (pCVar2->m_translate).super_RwV3d.y;
    fVar24 = ((float)(int)*psVar17 * 0.125 + fVar21 * fVar23) - (pCVar2->m_translate).super_RwV3d.x;
    fVar23 = (float)(int)(pVehicle->AutoPilot).InvertDirOldLink;
    local_d8 = (float)(int)(pVehicle->AutoPilot).InvertDirNewLink;
    X = (float)(int)(char)psVar17[4] * 0.01 * fVar23;
    fVar23 = (float)(int)*(char *)((long)psVar17 + 9) * 0.01 * fVar23;
    fStack_d4 = (float)(int)*(char *)(lVar18 + 8) * 0.01 * local_d8;
    fVar31 = SQRT(fVar22 * fVar22 + fVar24 * fVar24);
    local_d8 = (float)(int)*(char *)(lVar18 + 9) * 0.01 * local_d8;
LAB_004b8374:
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    psVar17 = (short *)(*(long *)((long)ThePaths.pLinks + (uVar14 >> 7 & 0x1f8)) +
                       (uVar14 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
    fVar24 = (float)(int)psVar17[1] * 0.125 - fVar21 * X;
    fVar21 = (float)(int)*psVar17 * 0.125 + fVar23 * fVar21;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    if (fVar31 <= 40.0) {
      fVar21 = fVar21 - X * fVar31 * 0.35;
      fVar24 = fVar24 - fVar23 * fVar31 * 0.35;
    }
    pCVar2 = pCVar15;
    if (pCVar19 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar19->tx;
    }
    fVar21 = CGeneral::GetATanOfXY
                       (fVar21 - (pCVar2->m_translate).super_RwV3d.x,
                        fVar24 - (pCVar2->m_translate).super_RwV3d.y);
    fVar20 = CGeneral::GetATanOfXY(fVar20,fVar32);
    bVar12 = (pVehicle->AutoPilot).DrivingMode;
    if ((bVar12 < 7) && ((1 << (ulong)(bVar12 & 0x1f) & 100U) != 0)) {
      fVar21 = FindAngleToWeaveThroughTraffic(pVehicle,(CPhysical *)0x0,fVar21,fVar20,1.0);
    }
    for (fVar21 = fVar21 - fVar20; fVar21 < -3.1415927; fVar21 = fVar21 + 6.2831855) {
    }
    for (; 3.1415927 < fVar21; fVar21 = fVar21 + -6.2831855) {
    }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    pCVar19 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float FindMaxSteerAngle(CVehicle * pVehicle)
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float MaxForSpeed@[???]
                       Unresolved local var: float BaseVal@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar28 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar33 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar32 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar29 = pCVar19->xy;
    bVar12 = (pVehicle->AutoPilot).DrivingMode;
    fVar26 = pCVar19->yy;
    fVar27 = pCVar19->zy;
    fVar22 = SQRT(fVar33 * fVar33 + fVar28 * fVar28 + fVar32 * fVar32);
    fVar24 = 0.2;
    if (fVar22 <= 0.7) {
      fVar24 = 0.9 - fVar22;
    }
    fVar22 = 1.0;
    if ((bVar12 < 7) && (fVar22 = 1.0, (1 << (ulong)((int)(char)bVar12 & 0x1f) & 0x53U) != 0)) {
      fVar22 = FindMaximumSpeedForThisCarInTraffic(pVehicle);
      bVar12 = (pVehicle->AutoPilot).DrivingMode;
      fVar25 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).CruiseSpeed);
      fVar22 = fVar22 / fVar25;
    }
    if ((((uint)(int)(char)bVar12 < 7) && ((1 << (ulong)((int)(char)bVar12 & 0x1f) & 99U) != 0)) &&
       (UVar11 = CTrafficLights::ShouldCarStopForLight(pVehicle,false), UVar11 != '\0')) {
      CCarAI::CarHasReasonToStop(pVehicle);
      fVar22 = 0.0;
    }
    bVar10 = CTrafficLights::ShouldCarStopForBridge(pVehicle);
    if (bVar10) {
      CCarAI::CarHasReasonToStop(pVehicle);
      fVar22 = 0.0;
    }
    uVar3 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    cVar5 = (pVehicle->AutoPilot).OldLane;
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
    fVar25 = CCarPathLink::OneWayLaneOffset
                       ((CCarPathLink *)
                        (*(long *)((long)ThePaths.pLinks + ((ulong)(uVar3 >> 7) & 0x1f8)) +
                        ((ulong)uVar3 & 0x3ff) * 0xe));
    uVar3 = (pVehicle->AutoPilot).OldLink.Address;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar19 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar25 = (fVar25 + (float)(int)cVar5) * 5.4;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    psVar17 = (short *)(*(long *)((long)ThePaths.pLinks + ((ulong)(uVar3 >> 7) & 0x1f8)) +
                       ((ulong)uVar3 & 0x3ff) * 0xe);
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
    pCVar2 = pCVar15;
    if (pCVar19 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar19->tx;
    }
    fVar25 = CGeneral::GetATanOfXY
                       (((float)(int)*psVar17 * 0.125 + fVar25 * fVar23) -
                        (pCVar2->m_translate).super_RwV3d.x,
                        ((float)(int)psVar17[1] * 0.125 - X * fVar25) -
                        (pCVar2->m_translate).super_RwV3d.y);
                    /* Begin: inline float FindSpeedMultiplier(float Angle, float MaxAngle, float
                       MinAngle, float MinSpeed)
                       Unresolved local var: float Result@[???] */
    for (fVar25 = fVar25 - fVar20; fVar25 < -3.1415927; fVar25 = fVar25 + 6.2831855) {
    }
    for (; 3.1415927 < fVar25; fVar25 = fVar25 + -6.2831855) {
    }
    uVar30 = NEON_fminnm(fVar24,0x3f333333);
    fVar20 = ABS(fVar25) + -0.4;
    if (fVar20 <= 0.0) {
      fVar20 = 0.0;
    }
    fVar24 = 0.4;
    if (fVar20 <= 0.8000001) {
      fVar24 = (fVar20 / 0.8000001) * -0.6 + 1.0;
    }
    fVar20 = CGeneral::GetATanOfXY(X,fVar23);
    fVar23 = CGeneral::GetATanOfXY(fStack_d4,local_d8);
                    /* Begin: inline float FindSpeedMultiplier(float Angle, float MaxAngle, float
                       MinAngle, float MinSpeed)
                       Unresolved local var: float Result@[???] */
    for (fVar20 = fVar20 - fVar23; fVar20 < -3.1415927; fVar20 = fVar20 + 6.2831855) {
    }
    for (; 3.1415927 < fVar20; fVar20 = fVar20 + -6.2831855) {
    }
    bVar12 = (pVehicle->AutoPilot).CruiseSpeed;
    fVar32 = (fVar33 * fVar26 + fVar29 * fVar28 + fVar27 * fVar32) * 60.0;
    fVar23 = 1.0;
    if ((fVar31 <= 40.0) && (fVar23 = 1.0, 0xb < bVar12)) {
      fVar20 = ABS(fVar20) + -0.1;
      if (fVar20 <= 0.0) {
        fVar20 = 0.0;
      }
      fVar23 = 0.6;
      if (fVar20 <= 1.1) {
        fVar23 = 1.0 - (1.0 - (fVar20 / 1.1) * 0.6);
      }
      fVar23 = 1.0 - fVar23 * (fVar31 / -40.0 + 1.0);
    }
    fVar21 = (float)NEON_fminnm(fVar21,uVar30);
    uVar30 = NEON_fminnm(fVar24,fVar23);
    fVar20 = (float)NEON_fminnm(uVar30,fVar22);
    fVar20 = fVar20 * (float)bVar12;
    fVar23 = fVar20 - fVar32;
    *pBrakePedal = 0.0;
    if ((0.05 <= fVar20) || (0.03 <= fVar23)) {
      if (fVar23 <= 0.0) {
        fVar20 = (float)NEON_fminnm(fVar23 / -12.0,0x3f000000);
        *pGasPedal = 0.0;
        *pBrakePedal = fVar20;
      }
      else {
        fVar20 = 0.25;
        if (2.0 <= fVar32) {
          fVar20 = 0.125;
        }
        fVar20 = (float)NEON_fminnm(fVar20 * fVar23,0x3f800000);
        *pGasPedal = fVar20;
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
                    /* Begin: lexical_block_41
                       Unresolved local var: CBmx * pBmx@[???] */
        if (((3.0 < fVar23) && (pVehicle->m_vehicleType == 10)) &&
           (*(float *)&pVehicle[1].m_VehicleAudioEntity.m_EngineSounds[3].field_0x4 <= 0.0)) {
          *(undefined4 *)&pVehicle[1].m_VehicleAudioEntity.m_EngineSounds[3].field_0x4 = 0x41200000;
        }
      }
    }
    else {
      *pBrakePedal = 1.0;
      *pGasPedal = 0.0;
    }
    *pSteerAngle = fVar21;
    *pHandBrake = false;
    if ((byte)((pVehicle->AutoPilot).Mission | 4U) != 0xc) {
      return;
    }
    if ((pVehicle->AutoPilot).TempAction != '\0') {
      return;
    }
                    /* Begin: lexical_block_43
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar19 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    if (pCVar19 != (CMatrix *)0x0) {
      pCVar15 = (CSimpleTransform *)&pCVar19->tx;
    }
    fVar32 = (pCVar15->m_translate).super_RwV3d.x;
    fVar20 = (pCVar15->m_translate).super_RwV3d.y;
    fVar21 = (pCVar15->m_translate).super_RwV3d.z;
    fVar24 = fVar20 - (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y;
    fVar23 = fVar32 - (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar22 = fVar21 - (pVehicle->AutoPilot).TargetCoors.super_RwV3d.z;
    fVar23 = SQRT(fVar24 * fVar24 + fVar23 * fVar23 + fVar22 * fVar22);
    if (8.0 <= fVar23) {
      return;
    }
                    /* Begin: lexical_block_43_3
                       Unresolved local var: float Forward@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if (0.2 <= ABS(fVar20 * pCVar19->yy + pCVar19->xy * fVar32 + pCVar19->zy * fVar21) / fVar23) {
      return;
    }
    (pVehicle->AutoPilot).TempAction = '\x03';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (pVehicle->AutoPilot).TempActionFinish = CTimer::m_snTimeInMilliseconds + 2000;
    return;
  }
  cVar5 = (pVehicle->AutoPilot).Mission;
  switch(cVar5) {
  case '\x02':
    IVar13 = '\x03';
    break;
  default:
    goto switchD_004b81c4_caseD_3;
  case '\x04':
    IVar13 = '\x05';
    break;
  case '\b':
    fVar20 = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x;
    fVar23 = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y;
    IVar13 = '\t';
    goto LAB_004b8990;
  case '\f':
    fVar20 = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x;
    fVar23 = (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y;
    IVar13 = '\r';
LAB_004b8990:
    (pVehicle->AutoPilot).Mission = IVar13;
    goto LAB_004b89dc;
  case '\x0f':
    pCVar16 = (pVehicle->AutoPilot).pTargetEntity;
    IVar13 = '\x10';
    goto LAB_004b89ac;
  case '\x11':
    pCVar16 = (pVehicle->AutoPilot).pTargetEntity;
    IVar13 = '\x12';
LAB_004b89ac:
    (pVehicle->AutoPilot).Mission = IVar13;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar19 = (pCVar16->super_CPlaceable).m_pMat;
    pCVar15 = &(pCVar16->super_CPlaceable).m_transform;
    if (pCVar19 != (CMatrix *)0x0) {
      pCVar15 = (CSimpleTransform *)&pCVar19->tx;
    }
LAB_004b89c4:
    fVar20 = (pCVar15->m_translate).super_RwV3d.x;
    fVar23 = (pCVar15->m_translate).super_RwV3d.y;
    goto LAB_004b89dc;
  case '+':
    IVar13 = ',';
    break;
  case 'A':
  case 'B':
  case 'C':
  case 'D':
    pCVar16 = (pVehicle->AutoPilot).pTargetEntity;
    (pVehicle->AutoPilot).Mission = cVar5 + -0x24;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar19 = (pCVar16->super_CPlaceable).m_pMat;
    pCVar15 = &(pCVar16->super_CPlaceable).m_transform;
    if (pCVar19 != (CMatrix *)0x0) {
      pCVar15 = (CSimpleTransform *)&pCVar19->tx;
    }
    goto LAB_004b89c4;
  }
  (pVehicle->AutoPilot).Mission = IVar13;
  CVar34 = FindPlayerCoors(-1);
  fVar23 = CVar34.super_RwV3d.y;
  fVar20 = CVar34.super_RwV3d.x;
LAB_004b89dc:
  SteerAICarWithPhysicsHeadingForTarget
            (pVehicle,(CPhysical *)0x0,fVar20,fVar23,pSteerAngle,pGasPedal,pBrakePedal,pHandBrake);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b7ec4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000865, 8)` | Load value from memory address |
| 1 | `0x4b7ec4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4b7ec4` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b7ec4` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b7ec4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000855, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b7ed8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0xffff, 8)` | Integer equality comparison (==) |
| 6 | `0x4b7ee0` | **CBRANCH** | `` | `(ram, 0x4b7f7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4b7eec` | **INT_RIGHT** | `(unique, 0x10000540, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x4b7eec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000540, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x4b7eec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000540, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4b7ef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4b7ef4` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4b7ef4` | **PTRSUB** | `(unique, 0x10000ee5, 8)` | `(unique, 0x10000745, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b7ef4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000ee5, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4b7ef8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x4b7ef8` | **CBRANCH** | `` | `(ram, 0x4b7f7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4b7efc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000885, 8)` | Load value from memory address |
| 17 | `0x4b7efc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4b7efc` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4b7efc` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4b7efc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000875, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4b7f04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Integer equality comparison (==) |
| 22 | `0x4b7f08` | **CBRANCH** | `` | `(ram, 0x4b7f7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4b7f0c` | **INT_RIGHT** | `(unique, 0x1000054a, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 24 | `0x4b7f0c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000054a, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4b7f0c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000054a, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x4b7f14` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x4b7f14` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4b7f14` | **PTRSUB** | `(unique, 0x10000efd, 8)` | `(unique, 0x10000755, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4b7f14` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000efd, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4b7f18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x4b7f18` | **CBRANCH** | `` | `(ram, 0x4b7f7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4b7f1c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100010b7, 8)` | Load value from memory address |
| 33 | `0x4b7f1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4b7f1c` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b7f1c` | **PTRSUB** | `(unique, 0x100010b7, 8)` | `(unique, 0x1000089d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b7f20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 37 | `0x4b7f24` | **CBRANCH** | `` | `(ram, 0x4b7f7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4b7f28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100010bf, 8)` | Load value from memory address |
| 39 | `0x4b7f28` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 40 | `0x4b7f28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4b7f28` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4b7f28` | **PTRSUB** | `(unique, 0x100010bf, 8)` | `(unique, 0x100008ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4b7f30` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x4b7f30` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4b7f30` | **PTRSUB** | `(unique, 0x10000f15, 8)` | `(unique, 0x10000765, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4b7f30` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f15, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4b7f34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x4b7f34` | **CBRANCH** | `` | `(ram, 0x4b7f7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4b7f38` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100008cd, 8)` | Load value from memory address |
| 50 | `0x4b7f38` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4b7f38` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4b7f38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4b7f3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 54 | `0x4b7f40` | **CBRANCH** | `` | `(ram, 0x4b7f7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4b7f44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100008e5, 8)` | Load value from memory address |
| 56 | `0x4b7f44` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 57 | `0x4b7f44` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4b7f44` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4b7f44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4b7f4c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x4b7f4c` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4b7f4c` | **PTRSUB** | `(unique, 0x10000f2d, 8)` | `(unique, 0x10000775, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4b7f4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f2d, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4b7f50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x4b7f50` | **CBRANCH** | `` | `(ram, 0x4b7f7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4b7f54` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x4b7f54` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4b7f54` | **PTRSUB** | `(unique, 0x100010e7, 8)` | `(unique, 0x100008f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4b7f54` | **PTRSUB** | `(unique, 0x10001414, 8)` | `(unique, 0x100010e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4b7f54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001414, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4b7f58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 72 | `0x4b7f58` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 73 | `0x4b7f58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4b7f58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4060, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4b7f5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 76 | `0x4b7f60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 77 | `0x4b7f60` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x4b7f64` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 79 | `0x4b7f68` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 80 | `0x4b7f6c` | **CBRANCH** | `` | `(ram, 0x4b7fbc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4b7f70` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 82 | `0x4b7f74` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point division |
| 83 | `0x4b7f78` | **BRANCH** | `` | `(ram, 0x4b7fc0, 1)` | Unconditional jump to target address |
| 84 | `0x4b7f7c` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4b7f7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000915, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4b7f80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100016ee, 8)` | Load value from memory address |
| 87 | `0x4b7f80` | **CAST** | `(unique, 0x100016ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x4b7f84` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x100, 2)` | Bitwise OR |
| 89 | `0x4b7f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016f6, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 90 | `0x4b7f88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4b7f88` | **CAST** | `(unique, 0x100016f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x4b7f8c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 93 | `0x4b7fb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x4b7fb8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 95 | `0x4b7fb8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 96 | `0x4b7fb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x4b7fb8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 98 | `0x4b7fb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 99 | `0x4b7fb8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 100 | `0x4b7fb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x4b7fb8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 102 | `0x4b7fb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x4b7fb8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 104 | `0x4b7fb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 105 | `0x4b7fb8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 106 | `0x4b7fb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 107 | `0x4b7fbc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 108 | `0x4b7fc0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4b7fc0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4b7fcc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 111 | `0x4b7fcc` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4b7fcc` | **PTRSUB** | `(unique, 0x10000f45, 8)` | `(unique, 0x100007b5, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4b7fcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f45, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x4b7fd0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 115 | `0x4b7fd0` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4b7fd0` | **PTRSUB** | `(unique, 0x10000f5d, 8)` | `(unique, 0x100007c5, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4b7fd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f5d, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x4b7fd4` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 119 | `0x4b7fdc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 120 | `0x4b7fe0` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4b7fe8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x4b7fe8` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4b7fe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000935, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4b7fec` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x4b7fec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4b7ff4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x4b7ff4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4b7ffc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x4b7ffc` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4b7ffc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000955, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4b8000` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 132 | `0x4b8004` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 133 | `0x4b8004` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 134 | `0x4b8008` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 135 | `0x4b8008` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4b8008` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000965, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4b800c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x4b800c` | **PTRADD** | `(unique, 0x1000144c, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4b800c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000144c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4b8010` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x4b8010` | **PTRADD** | `(unique, 0x1000145c, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x4b8010` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000145c, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4b8014` | **INT2FLOAT** | `(unique, 0x100001b2, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 144 | `0x4b8014` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 145 | `0x4b8018` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4068, 4)` | P-code operation |
| 146 | `0x4b8018` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 147 | `0x4b801c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 148 | `0x4b8020` | **FLOAT_MULT** | `(unique, 0x100001b6, 4)` | `(unique, 0x100001b2, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 149 | `0x4b8024` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 150 | `0x4b8028` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(unique, 0x100001b6, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 151 | `0x4b802c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 152 | `0x4b802c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 153 | `0x4b8030` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 154 | `0x4b8030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4b8034` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000985, 8)` | Load value from memory address |
| 156 | `0x4b8034` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 157 | `0x4b8034` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4b8034` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4b8034` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000975, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4b8040` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 161 | `0x4b8040` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4b8040` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000098d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4b8044` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000054f, 2)` | Zero-extend integer to a larger bit-width |
| 164 | `0x4b8044` | **INT_RIGHT** | `(unique, 0x1000054f, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 165 | `0x4b8048` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 166 | `0x4b804c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 167 | `0x4b804c` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4b804c` | **PTRSUB** | `(unique, 0x10000f75, 8)` | `(unique, 0x100007d5, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4b804c` | **INT_ADD** | `(unique, 0x10001706, 8)` | `(unique, 0x100016fe, 8), (register, 0x4050, 8)` | Integer addition |
| 170 | `0x4b804c` | **CAST** | `(unique, 0x100016fe, 8)` | `(unique, 0x10000f75, 8)` | Type cast without changing bit representation |
| 171 | `0x4b804c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001706, 8)` | Type cast without changing bit representation |
| 172 | `0x4b8050` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 173 | `0x4b8054` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point addition |
| 174 | `0x4b8058` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 175 | `0x4b805c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 176 | `0x4b805c` | **INT_ADD** | `(unique, 0x1000170e, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 177 | `0x4b805c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000170e, 8)` | Type cast without changing bit representation |
| 178 | `0x4b8060` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 179 | `0x4b8060` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 180 | `0x4b8064` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 181 | `0x4b8064` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4b8064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4b8068` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100009b5, 8)` | Load value from memory address |
| 184 | `0x4b8068` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 185 | `0x4b8068` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4b8068` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4b8068` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009a5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4b8074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x4b8074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4b8078` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000551, 2)` | Zero-extend integer to a larger bit-width |
| 191 | `0x4b8078` | **INT_RIGHT** | `(unique, 0x10000551, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 192 | `0x4b807c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 193 | `0x4b8080` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 194 | `0x4b8080` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4b8080` | **PTRSUB** | `(unique, 0x10000f8d, 8)` | `(unique, 0x100007e5, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4b8080` | **INT_ADD** | `(unique, 0x1000171e, 8)` | `(unique, 0x10001716, 8), (register, 0x4048, 8)` | Integer addition |
| 197 | `0x4b8080` | **CAST** | `(unique, 0x10001716, 8)` | `(unique, 0x10000f8d, 8)` | Type cast without changing bit representation |
| 198 | `0x4b8080` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000171e, 8)` | Type cast without changing bit representation |
| 199 | `0x4b8084` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x4b8084` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4b8084` | **PTRSUB** | `(unique, 0x1000113f, 8)` | `(unique, 0x100009cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4b8084` | **PTRSUB** | `(unique, 0x1000146c, 8)` | `(unique, 0x1000113f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4b8084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000146c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4b8088` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point addition |
| 205 | `0x4b808c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 206 | `0x4b8090` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 207 | `0x4b8094` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe, 8)` | Integer multiplication |
| 208 | `0x4b8094` | **INT_ADD** | `(unique, 0x10001726, 8)` | `(register, 0x4058, 8), (unique, 0x51700, 8)` | Integer addition |
| 209 | `0x4b8094` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10001726, 8)` | Type cast without changing bit representation |
| 210 | `0x4b8098` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 211 | `0x4b809c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 212 | `0x4b80a0` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 213 | `0x4b80a0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x4b80a4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (const, 0x3fba9fbf, 4)` | Floating-point addition |
| 215 | `0x4b80a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3fba9fbf, 4)` | Floating-point addition |
| 216 | `0x4b80ac` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4b80ac` | **PTRSUB** | `(unique, 0x1000114f, 8)` | `(unique, 0x100009e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4b80ac` | **PTRSUB** | `(unique, 0x1000147c, 8)` | `(unique, 0x1000114f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4b80ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000147c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4b80b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4b80b4` | **CBRANCH** | `` | `(ram, 0x4b80b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x4b80b4` | **COPY** | `(unique, 0x1000169e, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 223 | `0x4b80b4` | **COPY** | `(unique, 0x100016de, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 224 | `0x4b80b8` | **COPY** | `(unique, 0x100016a2, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 225 | `0x4b80b8` | **COPY** | `(unique, 0x100016e2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 226 | `0x4b80bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x4b80bc` | **MULTIEQUAL** | `(unique, 0x1000055f, 4)` | `(unique, 0x1000169e, 4), (unique, 0x100016a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x4b80bc` | **MULTIEQUAL** | `(unique, 0x100006c9, 4)` | `(unique, 0x100016de, 4), (unique, 0x100016e2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x4b80c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x4b80c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000166e, 8), (unique, 0x10001676, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x4b80c4` | **COPY** | `(unique, 0x1000166e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 232 | `0x4b80c4` | **COPY** | `(unique, 0x10001676, 8)` | `(unique, 0x1000172e, 8)` | Direct copy/assignment of a value |
| 233 | `0x4b80c4` | **CAST** | `(unique, 0x1000172e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 234 | `0x4b80c8` | **LOAD** | `(unique, 0x100004a8, 4)` | `(const, 0x1b1, 4), (unique, 0x1000148c, 8)` | Load value from memory address |
| 235 | `0x4b80c8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 236 | `0x4b80c8` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4b80c8` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4b80c8` | **PTRSUB** | `(unique, 0x1000115f, 8)` | `(unique, 0x100009fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4b80c8` | **PTRSUB** | `(unique, 0x10001167, 8)` | `(unique, 0x10000a05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4b80c8` | **PTRSUB** | `(unique, 0x1000148c, 8)` | `(unique, 0x1000115f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4b80c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001167, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4b80d8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (unique, 0x1000055f, 4)` | Floating-point multiplication |
| 243 | `0x4b80dc` | **INT2FLOAT** | `(unique, 0x100001be, 4)` | `(unique, 0x100000b2, 4)` | P-code operation |
| 244 | `0x4b80dc` | **INT_SEXT** | `(unique, 0x100000b2, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 245 | `0x4b80e0` | **INT2FLOAT** | `(unique, 0x10000390, 4)` | `(unique, 0x10000260, 4)` | P-code operation |
| 246 | `0x4b80e0` | **INT_SEXT** | `(unique, 0x10000260, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 247 | `0x4b80e4` | **FLOAT_MULT** | `(unique, 0x100001c2, 4)` | `(unique, 0x100001be, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 248 | `0x4b80e8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000390, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 249 | `0x4b80e8` | **FLOAT_SUB** | `(unique, 0x10000394, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 250 | `0x4b80ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000055f, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 251 | `0x4b80ec` | **FLOAT_ADD** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001c2, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 252 | `0x4b80f0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x10000394, 4)` | Floating-point subtraction |
| 253 | `0x4b80f4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x100004a8, 4), (unique, 0x100001c6, 4)` | Floating-point subtraction |
| 254 | `0x4b80f8` | **FLOAT_MULT** | `(unique, 0x100004ac, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 255 | `0x4b80fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 256 | `0x4b80fc` | **FLOAT_ADD** | `(unique, 0x100004b0, 4)` | `(unique, 0x100004ac, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 257 | `0x4b8100` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(unique, 0x100004b0, 4)` | Floating-point square root |
| 258 | `0x4b810c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40a00000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 259 | `0x4b8110` | **CBRANCH** | `` | `(ram, 0x4b8198, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 260 | `0x4b8114` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a25, 8)` | Load value from memory address |
| 261 | `0x4b8114` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 262 | `0x4b8114` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4b8114` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4b8114` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a15, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4b811c` | **INT2FLOAT** | `(unique, 0x100004b8, 4)` | `(register, 0x40e0, 4)` | P-code operation |
| 266 | `0x4b811c` | **INT_SEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 267 | `0x4b8120` | **FLOAT_MULT** | `(unique, 0x100004bc, 4)` | `(unique, 0x100004b8, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 268 | `0x4b8124` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 269 | `0x4b8128` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 270 | `0x4b812c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000566, 2)` | Zero-extend integer to a larger bit-width |
| 271 | `0x4b812c` | **INT_RIGHT** | `(unique, 0x10000566, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 272 | `0x4b8130` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 273 | `0x4b8134` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 274 | `0x4b8134` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4b8134` | **PTRSUB** | `(unique, 0x10000fa5, 8)` | `(unique, 0x100007f5, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4b8134` | **INT_ADD** | `(unique, 0x1000173e, 8)` | `(unique, 0x10001736, 8), (register, 0x4058, 8)` | Integer addition |
| 277 | `0x4b8134` | **CAST** | `(unique, 0x10001736, 8)` | `(unique, 0x10000fa5, 8)` | Type cast without changing bit representation |
| 278 | `0x4b8134` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000173e, 8)` | Type cast without changing bit representation |
| 279 | `0x4b8138` | **INT2FLOAT** | `(unique, 0x10000512, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 280 | `0x4b8138` | **INT_SEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 281 | `0x4b813c` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(unique, 0x100004bc, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 282 | `0x4b8140` | **FLOAT_MULT** | `(unique, 0x10000516, 4)` | `(unique, 0x10000512, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 283 | `0x4b8144` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0xe, 8)` | Integer multiplication |
| 284 | `0x4b8144` | **INT_ADD** | `(unique, 0x10001746, 8)` | `(register, 0x4058, 8), (unique, 0x51700, 8)` | Integer addition |
| 285 | `0x4b8144` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10001746, 8)` | Type cast without changing bit representation |
| 286 | `0x4b8148` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 287 | `0x4b8148` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x4b814c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(unique, 0x10000516, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 289 | `0x4b8150` | **LOAD** | `(register, 0x5200, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 290 | `0x4b8154` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (unique, 0x100006c9, 4)` | Floating-point multiplication |
| 291 | `0x4b815c` | **INT2FLOAT** | `(unique, 0x100004c4, 4)` | `(unique, 0x10000458, 4)` | P-code operation |
| 292 | `0x4b815c` | **INT_SEXT** | `(unique, 0x10000458, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 293 | `0x4b8160` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100004c4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 294 | `0x4b8160` | **FLOAT_SUB** | `(unique, 0x100004c8, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 295 | `0x4b8164` | **INT_SEXT** | `(register, 0x50e0, 4)` | `(register, 0x5200, 2)` | Sign-extend integer to a larger bit-width |
| 296 | `0x4b8168` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | P-code operation |
| 297 | `0x4b816c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 298 | `0x4b8170` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100006c9, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 299 | `0x4b8170` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 300 | `0x4b8174` | **FLOAT_SUB** | `(unique, 0x10000398, 4)` | `(unique, 0x100004c8, 4), (unique, 0x10000394, 4)` | Floating-point subtraction |
| 301 | `0x4b8178` | **FLOAT_SUB** | `(unique, 0x100001ca, 4)` | `(register, 0x5020, 4), (unique, 0x100001c6, 4)` | Floating-point subtraction |
| 302 | `0x4b817c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000398, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 303 | `0x4b8180` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x100001ca, 4)` | Floating-point multiplication |
| 304 | `0x4b8180` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 305 | `0x4b8188` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 306 | `0x4b8188` | **CBRANCH** | `` | `(ram, 0x4b8340, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 307 | `0x4b8190` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41000000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 308 | `0x4b8194` | **CBRANCH** | `` | `(ram, 0x4b8340, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 309 | `0x4b819c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4b1188, 8), (unique, 0x1000174e, 8), (register, 0x4008, 8)` | Direct function call |
| 310 | `0x4b819c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4b819c` | **CAST** | `(unique, 0x1000174e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 312 | `0x4b81a0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 313 | `0x4b81a0` | **CBRANCH** | `` | `(ram, 0x4b81f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 314 | `0x4b81a4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 315 | `0x4b81a4` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4b81a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a3d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4b81c4` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 318 | `0x4b81c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x4b81c8` | **PTRSUB** | `(unique, 0x10000a4d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4b81c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a4d, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4b81d0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4ab00, 1), (const, 0xdc, 1)` | Integer addition |
| 322 | `0x4b81d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 323 | `0x4b81d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4b81d4` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4b81d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a5d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4b81d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x4b81d8` | **PTRSUB** | `(unique, 0x10000a6d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4b81d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a6d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x4b81dc` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x4b81dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a7d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4b81e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x4b81e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 333 | `0x4b81e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 334 | `0x4b81e8` | **COPY** | `(unique, 0x1000167e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 335 | `0x4b81e8` | **COPY** | `(unique, 0x10001686, 8)` | `(unique, 0x10001756, 8)` | Direct copy/assignment of a value |
| 336 | `0x4b81e8` | **CAST** | `(unique, 0x10001756, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 337 | `0x4b81f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000aa5, 8)` | Load value from memory address |
| 338 | `0x4b81f0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 339 | `0x4b81f0` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4b81f0` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4b81f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a95, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x4b81f4` | **INT_RIGHT** | `(unique, 0x10000581, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 343 | `0x4b81f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000581, 2)` | Zero-extend integer to a larger bit-width |
| 344 | `0x4b81f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000581, 2)` | Zero-extend integer to a larger bit-width |
| 345 | `0x4b81fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 346 | `0x4b81fc` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x4b81fc` | **PTRSUB** | `(unique, 0x10000fbd, 8)` | `(unique, 0x10000785, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4b81fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000fbd, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x4b8200` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 350 | `0x4b8200` | **CBRANCH** | `` | `(ram, 0x4b8328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 351 | `0x4b8204` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ac5, 8)` | Load value from memory address |
| 352 | `0x4b8204` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x4b8204` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x4b8204` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ab5, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x4b8208` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000583, 2)` | Zero-extend integer to a larger bit-width |
| 356 | `0x4b8208` | **INT_RIGHT** | `(unique, 0x10000583, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 357 | `0x4b820c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 358 | `0x4b8214` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 359 | `0x4b8214` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x4b8214` | **PTRSUB** | `(unique, 0x10000fd5, 8)` | `(unique, 0x10000795, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x4b8214` | **INT_ADD** | `(unique, 0x1000176e, 8)` | `(unique, 0x10001766, 8), (register, 0x4050, 8)` | Integer addition |
| 362 | `0x4b8214` | **CAST** | `(unique, 0x10001766, 8)` | `(unique, 0x10000fd5, 8)` | Type cast without changing bit representation |
| 363 | `0x4b8214` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000176e, 8)` | Type cast without changing bit representation |
| 364 | `0x4b8218` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 365 | `0x4b8218` | **CBRANCH** | `` | `(ram, 0x4b8328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 366 | `0x4b8224` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 367 | `0x4b8224` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x4b8224` | **PTRSUB** | `(unique, 0x10000fed, 8)` | `(unique, 0x10000805, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x4b8224` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000fed, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x4b8228` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 371 | `0x4b8228` | **PTRSUB** | `(unique, 0x10000add, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x4b8228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000add, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x4b822c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 374 | `0x4b8234` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x4b8238` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 376 | `0x4b8238` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 377 | `0x4b823c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 378 | `0x4b823c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4b8240` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000afd, 8)` | Load value from memory address |
| 380 | `0x4b8240` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 381 | `0x4b8240` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4b8240` | **PTRSUB** | `(unique, 0x10000afd, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x4b8240` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000aed, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x4b8244` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000b15, 8)` | Load value from memory address |
| 385 | `0x4b8244` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 386 | `0x4b8244` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4b8244` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4b8244` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b05, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x4b8248` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point addition |
| 390 | `0x4b824c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 391 | `0x4b8250` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000585, 2)` | Zero-extend integer to a larger bit-width |
| 392 | `0x4b8250` | **INT_RIGHT** | `(unique, 0x10000585, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 393 | `0x4b8254` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 394 | `0x4b8258` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000587, 2)` | Zero-extend integer to a larger bit-width |
| 395 | `0x4b8258` | **INT_RIGHT** | `(unique, 0x10000587, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 396 | `0x4b825c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 397 | `0x4b825c` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4b825c` | **PTRSUB** | `(unique, 0x10001005, 8)` | `(unique, 0x10000815, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4b825c` | **INT_ADD** | `(unique, 0x1000177e, 8)` | `(unique, 0x10001776, 8), (register, 0x4048, 8)` | Integer addition |
| 400 | `0x4b825c` | **CAST** | `(unique, 0x10001776, 8)` | `(unique, 0x10001005, 8)` | Type cast without changing bit representation |
| 401 | `0x4b825c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000177e, 8)` | Type cast without changing bit representation |
| 402 | `0x4b8260` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 403 | `0x4b8264` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 404 | `0x4b8264` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x4b8264` | **PTRSUB** | `(unique, 0x1000101d, 8)` | `(unique, 0x10000825, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4b8264` | **INT_ADD** | `(unique, 0x1000178e, 8)` | `(unique, 0x10001786, 8), (register, 0x4058, 8)` | Integer addition |
| 407 | `0x4b8264` | **CAST** | `(unique, 0x10001786, 8)` | `(unique, 0x1000101d, 8)` | Type cast without changing bit representation |
| 408 | `0x4b8264` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000178e, 8)` | Type cast without changing bit representation |
| 409 | `0x4b8268` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 410 | `0x4b826c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4060, 8), (const, 0xe, 8)` | Integer multiplication |
| 411 | `0x4b826c` | **INT_ADD** | `(unique, 0x10001796, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 412 | `0x4b826c` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10001796, 8)` | Type cast without changing bit representation |
| 413 | `0x4b8270` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 414 | `0x4b8270` | **PTRSUB** | `(unique, 0x10000b2d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4b8270` | **PTRSUB** | `(unique, 0x100011df, 8)` | `(unique, 0x10000b2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x4b8270` | **PTRSUB** | `(unique, 0x100014a4, 8)` | `(unique, 0x100011df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x4b8270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014a4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4b8274` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 419 | `0x4b8278` | **LOAD** | `(unique, 0x1000162c, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 420 | `0x4b8278` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x4b8278` | **SUBPIECE** | `(unique, 0x4ab00, 1)` | `(unique, 0x1000162c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 422 | `0x4b827c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 423 | `0x4b8280` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 424 | `0x4b8280` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x4b8284` | **INT_ADD** | `(unique, 0x100017a6, 8)` | `(unique, 0x1000179e, 8), (const, 0x9, 8)` | Integer addition |
| 426 | `0x4b8284` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 427 | `0x4b8284` | **CAST** | `(unique, 0x1000179e, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 428 | `0x4b8284` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100017a6, 8)` | Type cast without changing bit representation |
| 429 | `0x4b828c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0xe, 8)` | Integer multiplication |
| 430 | `0x4b828c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (unique, 0x51700, 8)` | Integer addition |
| 431 | `0x4b8294` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4068, 4)` | P-code operation |
| 432 | `0x4b8294` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 433 | `0x4b8298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4b829c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 435 | `0x4b82a0` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 436 | `0x4b82a0` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 437 | `0x4b82a4` | **INT_ADD** | `(unique, 0x100017ae, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 438 | `0x4b82a4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 439 | `0x4b82a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100017ae, 8)` | Type cast without changing bit representation |
| 440 | `0x4b82a8` | **INT_ADD** | `(unique, 0x100017b6, 8)` | `(register, 0x4050, 8), (const, 0x9, 8)` | Integer addition |
| 441 | `0x4b82a8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 442 | `0x4b82a8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100017b6, 8)` | Type cast without changing bit representation |
| 443 | `0x4b82b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 444 | `0x4b82b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 445 | `0x4b82b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000165e, 8), (unique, 0x10001666, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x4b82b4` | **COPY** | `(unique, 0x1000165e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 447 | `0x4b82b4` | **COPY** | `(unique, 0x10001666, 8)` | `(unique, 0x100017be, 8)` | Direct copy/assignment of a value |
| 448 | `0x4b82b4` | **CAST** | `(unique, 0x100017be, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 449 | `0x4b82b8` | **INT2FLOAT** | `(unique, 0x100003a0, 4)` | `(unique, 0x10000274, 4)` | P-code operation |
| 450 | `0x4b82b8` | **INT_SEXT** | `(unique, 0x10000274, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 451 | `0x4b82bc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100003a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 452 | `0x4b82bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 453 | `0x4b82c0` | **LOAD** | `(unique, 0x100003a4, 4)` | `(const, 0x1b1, 4), (unique, 0x100014b4, 8)` | Load value from memory address |
| 454 | `0x4b82c0` | **LOAD** | `(unique, 0x1000051a, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 455 | `0x4b82c0` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x4b82c0` | **PTRSUB** | `(unique, 0x10000b5d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x4b82c0` | **PTRSUB** | `(unique, 0x100011ef, 8)` | `(unique, 0x10000b55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x4b82c0` | **PTRSUB** | `(unique, 0x100011f7, 8)` | `(unique, 0x10000b5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4b82c0` | **PTRSUB** | `(unique, 0x100014b4, 8)` | `(unique, 0x100011ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x4b82c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100011f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4b82c8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 462 | `0x4b82c8` | **PTRSUB** | `(unique, 0x10000b6d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4b82c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b6d, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x4b82cc` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 465 | `0x4b82cc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 466 | `0x4b82d0` | **INT2FLOAT** | `(unique, 0x100001d2, 4)` | `(unique, 0x100000ca, 4)` | P-code operation |
| 467 | `0x4b82d0` | **INT_SEXT** | `(unique, 0x100000ca, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 468 | `0x4b82d4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 469 | `0x4b82d4` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x4b82d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b7d, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x4b82d8` | **FLOAT_MULT** | `(unique, 0x100001d6, 4)` | `(unique, 0x100001d2, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 472 | `0x4b82dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 473 | `0x4b82dc` | **FLOAT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x100001d6, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 474 | `0x4b82e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x1000051a, 4)` | Floating-point subtraction |
| 475 | `0x4b82e4` | **INT2FLOAT** | `(unique, 0x100004cc, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 476 | `0x4b82e4` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 477 | `0x4b82e8` | **FLOAT_SUB** | `(unique, 0x100001de, 4)` | `(unique, 0x100001da, 4), (unique, 0x100003a4, 4)` | Floating-point subtraction |
| 478 | `0x4b82ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 479 | `0x4b82f0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 480 | `0x4b82f4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 481 | `0x4b82f8` | **FLOAT_MULT** | `(unique, 0x100004d0, 4)` | `(unique, 0x100004cc, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 482 | `0x4b82fc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 483 | `0x4b8300` | **INT2FLOAT** | `(unique, 0x1000051e, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 484 | `0x4b8300` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 485 | `0x4b8304` | **INT2FLOAT** | `(unique, 0x100003a8, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 486 | `0x4b8304` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 487 | `0x4b8308` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100001de, 4), (unique, 0x100001de, 4)` | Floating-point multiplication |
| 488 | `0x4b8308` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 489 | `0x4b830c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (unique, 0x1000051e, 4)` | Floating-point multiplication |
| 490 | `0x4b8310` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x50a0, 4), (unique, 0x1000051e, 4)` | Floating-point multiplication |
| 491 | `0x4b8314` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x100004d0, 4), (unique, 0x100003a8, 4)` | Floating-point multiplication |
| 492 | `0x4b8318` | **FLOAT_SQRT** | `(register, 0x5160, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 493 | `0x4b831c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x100003a8, 4)` | Floating-point multiplication |
| 494 | `0x4b8324` | **BRANCH** | `` | `(ram, 0x4b8374, 1)` | Unconditional jump to target address |
| 495 | `0x4b832c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 496 | `0x4b832c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4b8330` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 498 | `0x4b8330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4b8334` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4)` | Store value to memory address |
| 500 | `0x4b8334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4b8338` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1)` | Store value to memory address |
| 502 | `0x4b8338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4b8340` | **FLOAT_MULT** | `(unique, 0x100003ac, 4)` | `(unique, 0x10000398, 4), (unique, 0x10000398, 4)` | Floating-point multiplication |
| 504 | `0x4b8348` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100001ca, 4), (unique, 0x100001ca, 4)` | Floating-point multiplication |
| 505 | `0x4b8348` | **FLOAT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x100003ac, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 506 | `0x4b8350` | **FLOAT_SQRT** | `(unique, 0x100001e6, 4)` | `(unique, 0x100001e2, 4)` | Floating-point square root |
| 507 | `0x4b8354` | **FLOAT_MULT** | `(unique, 0x100001ea, 4)` | `(register, 0x5160, 4), (unique, 0x100001e6, 4)` | Floating-point multiplication |
| 508 | `0x4b8358` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100001ea, 4)` | Floating-point division |
| 509 | `0x4b8360` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 510 | `0x4b8360` | **CBRANCH** | `` | `(ram, 0x4b8198, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 511 | `0x4b8364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 512 | `0x4b8368` | **CBRANCH** | `` | `(ram, 0x4b8198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 513 | `0x4b8374` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 514 | `0x4b8374` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x4b8374` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x4b8374` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x4b8374` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000055f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x4b8374` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x4b8374` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x4b8374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x4b8374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4b8374` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x4b8378` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 524 | `0x4b8380` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 525 | `0x4b8380` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4b8380` | **PTRSUB** | `(unique, 0x10001035, 8)` | `(unique, 0x100007a5, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x4b8380` | **INT_ADD** | `(unique, 0x100017ce, 8)` | `(unique, 0x100017c6, 8), (register, 0x4050, 8)` | Integer addition |
| 528 | `0x4b8380` | **CAST** | `(unique, 0x100017c6, 8)` | `(unique, 0x10001035, 8)` | Type cast without changing bit representation |
| 529 | `0x4b8380` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100017ce, 8)` | Type cast without changing bit representation |
| 530 | `0x4b8384` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 531 | `0x4b838c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 532 | `0x4b8390` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 533 | `0x4b8390` | **INT_ADD** | `(unique, 0x100017d6, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 534 | `0x4b8390` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100017d6, 8)` | Type cast without changing bit representation |
| 535 | `0x4b8394` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 536 | `0x4b8398` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 537 | `0x4b8398` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x4b83a4` | **INT_SEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 539 | `0x4b83ac` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 540 | `0x4b83b0` | **INT2FLOAT** | `(unique, 0x100003b8, 4)` | `(unique, 0x10000288, 4)` | P-code operation |
| 541 | `0x4b83b0` | **INT_SEXT** | `(unique, 0x10000288, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 542 | `0x4b83b4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 543 | `0x4b83b8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 544 | `0x4b83bc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100003b8, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 545 | `0x4b83bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 546 | `0x4b83c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 547 | `0x4b83c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 548 | `0x4b83d0` | **FLOAT_MULT** | `(unique, 0x100001ee, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 549 | `0x4b83d4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 550 | `0x4b83d4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 551 | `0x4b83d8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100001ee, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| 552 | `0x4b83d8` | **FLOAT_SUB** | `(unique, 0x100001f2, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 553 | `0x4b83e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x4b83e4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5160, 4), (const, 0x42200000, 4)` | Floating-point less-than-or-equal |
| 555 | `0x4b83e4` | **CBRANCH** | `` | `(ram, 0x4b83e8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 556 | `0x4b83e4` | **COPY** | `(unique, 0x100016a6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 557 | `0x4b83e4` | **COPY** | `(unique, 0x100016e6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 558 | `0x4b83e8` | **COPY** | `(unique, 0x100016aa, 4)` | `(unique, 0x100001f2, 4)` | Direct copy/assignment of a value |
| 559 | `0x4b83e8` | **COPY** | `(unique, 0x100016ea, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 560 | `0x4b83ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 561 | `0x4b83ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100016a6, 4), (unique, 0x100016aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x4b83ec` | **MULTIEQUAL** | `(unique, 0x100006cd, 4)` | `(unique, 0x100016e6, 4), (unique, 0x100016ea, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x4b83f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 564 | `0x4b83f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000164e, 8), (unique, 0x10001656, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x4b83f0` | **COPY** | `(unique, 0x1000164e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 566 | `0x4b83f0` | **COPY** | `(unique, 0x10001656, 8)` | `(unique, 0x100017de, 8)` | Direct copy/assignment of a value |
| 567 | `0x4b83f0` | **CAST** | `(unique, 0x100017de, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 568 | `0x4b83f4` | **LOAD** | `(unique, 0x100001f6, 4)` | `(const, 0x1b1, 4), (unique, 0x100014c4, 8)` | Load value from memory address |
| 569 | `0x4b83f4` | **LOAD** | `(unique, 0x100003c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 570 | `0x4b83f4` | **PTRSUB** | `(unique, 0x10000ba5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x4b83f4` | **PTRSUB** | `(unique, 0x10000bad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x4b83f4` | **PTRSUB** | `(unique, 0x10001217, 8)` | `(unique, 0x10000ba5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x4b83f4` | **PTRSUB** | `(unique, 0x1000121f, 8)` | `(unique, 0x10000bad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4b83f4` | **PTRSUB** | `(unique, 0x100014c4, 8)` | `(unique, 0x10001217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x4b83f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000121f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x4b83f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100001f6, 4)` | Floating-point subtraction |
| 577 | `0x4b83fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100006cd, 4), (unique, 0x100003c0, 4)` | Floating-point subtraction |
| 578 | `0x4b8400` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 579 | `0x4b8400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4b8410` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5180, 4)` | Direct function call |
| 581 | `0x4b8410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4b8414` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 583 | `0x4b8414` | **PTRSUB** | `(unique, 0x10000bbd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x4b8414` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bbd, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x4b8424` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 586 | `0x4b8424` | **CBRANCH** | `` | `(ram, 0x4b8458, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 587 | `0x4b842c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 588 | `0x4b842c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 589 | `0x4b842c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 590 | `0x4b842c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 591 | `0x4b8434` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x64, 4)` | Bitwise AND |
| 592 | `0x4b8438` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 593 | `0x4b8438` | **CBRANCH** | `` | `(ram, 0x4b8458, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 594 | `0x4b8450` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4b2e3c, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 595 | `0x4b8450` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4b8458` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x4b8458` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x4b8460` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 599 | `0x4b8464` | **FLOAT_LESS** | `(unique, 0x10001079, 1)` | `(unique, 0x10001075, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 600 | `0x4b8468` | **CBRANCH** | `` | `(ram, 0x4b8480, 1), (unique, 0x10001079, 1)` | Conditional branch based on boolean condition |
| 601 | `0x4b8468` | **MULTIEQUAL** | `(unique, 0x10001075, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x4b8474` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(unique, 0x10001075, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 603 | `0x4b8490` | **FLOAT_LESS** | `(unique, 0x1000107a, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000108e, 4)` | Floating-point less-than |
| 604 | `0x4b8490` | **CBRANCH** | `` | `(ram, 0x4b84a8, 1), (unique, 0x1000107a, 1)` | Conditional branch based on boolean condition |
| 605 | `0x4b8490` | **MULTIEQUAL** | `(unique, 0x1000108e, 4)` | `(register, 0x51c0, 4), (unique, 0x10001075, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x4b849c` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(unique, 0x1000108e, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 607 | `0x4b84a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 608 | `0x4b84a8` | **PTRSUB** | `(unique, 0x10000bcd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x4b84a8` | **PTRSUB** | `(unique, 0x10001237, 8)` | `(unique, 0x10000bcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x4b84a8` | **PTRSUB** | `(unique, 0x100014d4, 8)` | `(unique, 0x10001237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x4b84a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014d4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x4b84b0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001247, 8)` | Load value from memory address |
| 613 | `0x4b84b0` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 614 | `0x4b84b0` | **PTRSUB** | `(unique, 0x10000bdd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x4b84b0` | **PTRSUB** | `(unique, 0x10000bed, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x4b84b0` | **PTRSUB** | `(unique, 0x10000bf5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x4b84b0` | **PTRSUB** | `(unique, 0x10001247, 8)` | `(unique, 0x10000bed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x4b84b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000bdd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x4b84b0` | **PTRSUB** | `(unique, 0x10001257, 8)` | `(unique, 0x10000bf5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x4b84b0` | **PTRSUB** | `(unique, 0x100014e4, 8)` | `(unique, 0x10001257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x4b84b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100014e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x4b84b4` | **LOAD** | `(unique, 0x100003c4, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 623 | `0x4b84b4` | **PTRSUB** | `(unique, 0x10000c05, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x4b84b4` | **PTRSUB** | `(unique, 0x10001267, 8)` | `(unique, 0x10000c05, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x4b84b4` | **PTRSUB** | `(unique, 0x100014f4, 8)` | `(unique, 0x10001267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x4b84b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x4b84b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 628 | `0x4b84b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x4b84c0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 630 | `0x4b84c0` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x4b84c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c1d, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x4b84cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 633 | `0x4b84cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x4b84d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 635 | `0x4b84dc` | **COPY** | `(unique, 0x100001fe, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 636 | `0x4b84e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 637 | `0x4b84e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 638 | `0x4b84e8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 639 | `0x4b84e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x4b84ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100003c4, 4), (unique, 0x100003c4, 4)` | Floating-point multiplication |
| 641 | `0x4b84ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 642 | `0x4b84f0` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 643 | `0x4b84f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f666666, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 644 | `0x4b8500` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 645 | `0x4b8500` | **CBRANCH** | `` | `(ram, 0x4b8504, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 646 | `0x4b8500` | **COPY** | `(unique, 0x100016ae, 4)` | `(unique, 0x100001fe, 4)` | Direct copy/assignment of a value |
| 647 | `0x4b8500` | **COPY** | `(unique, 0x100016b2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 648 | `0x4b8504` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x100017e6, 1)` | Sign-extend integer to a larger bit-width |
| 649 | `0x4b8504` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100016ae, 4), (unique, 0x100016b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x4b8504` | **CAST** | `(unique, 0x100017e6, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 651 | `0x4b8508` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 652 | `0x4b8508` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 653 | `0x4b8520` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4ab00, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 654 | `0x4b8520` | **CBRANCH** | `` | `(ram, 0x4b8550, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 655 | `0x4b8520` | **COPY** | `(unique, 0x100016b6, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 656 | `0x4b8528` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 657 | `0x4b8528` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 658 | `0x4b8528` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 659 | `0x4b8530` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x53, 4)` | Bitwise AND |
| 660 | `0x4b8534` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 661 | `0x4b8534` | **CBRANCH** | `` | `(ram, 0x4b8550, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 662 | `0x4b8534` | **COPY** | `(unique, 0x100016ba, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 663 | `0x4b853c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4b17a8, 8), (register, 0x4000, 8)` | Direct function call |
| 664 | `0x4b853c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4b8540` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 666 | `0x4b8540` | **PTRSUB** | `(unique, 0x10000c3d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x4b8540` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c3d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x4b8544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 669 | `0x4b8544` | **PTRSUB** | `(unique, 0x10000c4d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x4b8544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c4d, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x4b8548` | **CALLOTHER** | `(unique, 0x100017e7, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 672 | `0x4b8548` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 673 | `0x4b8548` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100017e7, 4)` | Type cast without changing bit representation |
| 674 | `0x4b854c` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 675 | `0x4b8550` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x100017eb, 1)` | Sign-extend integer to a larger bit-width |
| 676 | `0x4b8550` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100016b6, 4), (unique, 0x100016ba, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x4b8550` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x4b8550` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x4b8550` | **CAST** | `(unique, 0x100017eb, 1)` | `(register, 0x4040, 1)` | Type cast without changing bit representation |
| 680 | `0x4b8558` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100017ec, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 681 | `0x4b8558` | **CBRANCH** | `` | `(ram, 0x4b8590, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 682 | `0x4b8558` | **CAST** | `(unique, 0x100017ec, 4)` | `(unique, 0x7c200, 4)` | Type cast without changing bit representation |
| 683 | `0x4b8560` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x7c200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 684 | `0x4b8560` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 685 | `0x4b8560` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 686 | `0x4b8568` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x63, 4)` | Bitwise AND |
| 687 | `0x4b856c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 688 | `0x4b856c` | **CBRANCH** | `` | `(ram, 0x4b8590, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 689 | `0x4b8578` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f6d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 690 | `0x4b8578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4b8580` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 692 | `0x4b8580` | **CBRANCH** | `` | `(ram, 0x4b8590, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 693 | `0x4b8588` | **CALL** | `` | `(ram, 0x32de20, 8), (register, 0x4000, 8)` | Direct function call |
| 694 | `0x4b8588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4b858c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 696 | `0x4b8590` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x4b8590` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x4b8594` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d850, 8), (register, 0x4000, 8)` | Direct function call |
| 699 | `0x4b8594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4b8598` | **CBRANCH** | `` | `(ram, 0x4b85a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 701 | `0x4b85a0` | **CALL** | `` | `(ram, 0x32de20, 8), (register, 0x4000, 8)` | Direct function call |
| 702 | `0x4b85a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4b85a4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 704 | `0x4b85a8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x4b85a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x4b85ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c6d, 8)` | Load value from memory address |
| 707 | `0x4b85ac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 708 | `0x4b85ac` | **PTRSUB** | `(unique, 0x10000c5d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x4b85ac` | **PTRSUB** | `(unique, 0x10000c6d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x4b85ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c5d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x4b85b8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 712 | `0x4b85b8` | **PTRSUB** | `(unique, 0x10000c75, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x4b85b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c75, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x4b85bc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100005f1, 2)` | Zero-extend integer to a larger bit-width |
| 715 | `0x4b85bc` | **INT_RIGHT** | `(unique, 0x100005f1, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 716 | `0x4b85c0` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 717 | `0x4b85c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 718 | `0x4b85c4` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x4b85c4` | **PTRSUB** | `(unique, 0x1000104d, 8)` | `(unique, 0x10000835, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x4b85c4` | **INT_ADD** | `(unique, 0x100017f8, 8)` | `(unique, 0x100017f0, 8), (register, 0x4058, 8)` | Integer addition |
| 721 | `0x4b85c4` | **CAST** | `(unique, 0x100017f0, 8)` | `(unique, 0x1000104d, 8)` | Type cast without changing bit representation |
| 722 | `0x4b85c4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100017f8, 8)` | Type cast without changing bit representation |
| 723 | `0x4b85c8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 724 | `0x4b85d0` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 725 | `0x4b85d0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 726 | `0x4b85d4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 727 | `0x4b85d4` | **INT_ADD** | `(unique, 0x10001800, 8)` | `(register, 0x4050, 8), (unique, 0x51700, 8)` | Integer addition |
| 728 | `0x4b85d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001800, 8)` | Type cast without changing bit representation |
| 729 | `0x4b85d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x331670, 8), (register, 0x4000, 8)` | Direct function call |
| 730 | `0x4b85d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4b85dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c9d, 8)` | Load value from memory address |
| 732 | `0x4b85dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 733 | `0x4b85dc` | **PTRSUB** | `(unique, 0x10000c8d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x4b85dc` | **PTRSUB** | `(unique, 0x10000c9d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x4b85dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c8d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x4b85e0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 737 | `0x4b85e0` | **PTRSUB** | `(unique, 0x10000ca5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x4b85e0` | **PTRSUB** | `(unique, 0x100012a7, 8)` | `(unique, 0x10000ca5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x4b85e0` | **PTRSUB** | `(unique, 0x10001504, 8)` | `(unique, 0x100012a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x4b85e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001504, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x4b85e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point addition |
| 742 | `0x4b85e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 743 | `0x4b85ec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100005f3, 2)` | Zero-extend integer to a larger bit-width |
| 744 | `0x4b85ec` | **INT_RIGHT** | `(unique, 0x100005f3, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 745 | `0x4b85f0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1f8, 8)` | Bitwise AND |
| 746 | `0x4b85f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 747 | `0x4b85f4` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x4b85f4` | **PTRSUB** | `(unique, 0x10001065, 8)` | `(unique, 0x10000845, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x4b85f4` | **INT_ADD** | `(unique, 0x10001810, 8)` | `(unique, 0x10001808, 8), (register, 0x4048, 8)` | Integer addition |
| 750 | `0x4b85f4` | **CAST** | `(unique, 0x10001808, 8)` | `(unique, 0x10001065, 8)` | Type cast without changing bit representation |
| 751 | `0x4b85f4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001810, 8)` | Type cast without changing bit representation |
| 752 | `0x4b85f8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 753 | `0x4b8600` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 754 | `0x4b8604` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 755 | `0x4b8604` | **INT_ADD** | `(unique, 0x10001818, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 756 | `0x4b8604` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001818, 8)` | Type cast without changing bit representation |
| 757 | `0x4b8608` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 758 | `0x4b8608` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x4b860c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 760 | `0x4b8610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x4b8614` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 762 | `0x4b8620` | **INT2FLOAT** | `(unique, 0x10000206, 4)` | `(unique, 0x100000f6, 4)` | P-code operation |
| 763 | `0x4b8620` | **INT_SEXT** | `(unique, 0x100000f6, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 764 | `0x4b8628` | **INT2FLOAT** | `(unique, 0x100003cc, 4)` | `(unique, 0x100002a8, 4)` | P-code operation |
| 765 | `0x4b8628` | **INT_SEXT** | `(unique, 0x100002a8, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 766 | `0x4b862c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 767 | `0x4b862c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000163e, 8), (unique, 0x10001646, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x4b862c` | **COPY** | `(unique, 0x1000163e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 769 | `0x4b862c` | **COPY** | `(unique, 0x10001646, 8)` | `(unique, 0x10001820, 8)` | Direct copy/assignment of a value |
| 770 | `0x4b862c` | **CAST** | `(unique, 0x10001820, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 771 | `0x4b8630` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000206, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 772 | `0x4b8630` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 773 | `0x4b8634` | **FLOAT_MULT** | `(unique, 0x100003d0, 4)` | `(unique, 0x100003cc, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 774 | `0x4b863c` | **LOAD** | `(unique, 0x1000020a, 4)` | `(const, 0x1b1, 4), (unique, 0x10001514, 8)` | Load value from memory address |
| 775 | `0x4b863c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 776 | `0x4b863c` | **PTRSUB** | `(unique, 0x10000ccd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x4b863c` | **PTRSUB** | `(unique, 0x10000cd5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x4b863c` | **PTRSUB** | `(unique, 0x100012b7, 8)` | `(unique, 0x10000ccd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x4b863c` | **PTRSUB** | `(unique, 0x100012bf, 8)` | `(unique, 0x10000cd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x4b863c` | **PTRSUB** | `(unique, 0x10001514, 8)` | `(unique, 0x100012b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x4b863c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100012bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x4b8640` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 783 | `0x4b8640` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100003d0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 784 | `0x4b8644` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000020a, 4)` | Floating-point subtraction |
| 785 | `0x4b8648` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 786 | `0x4b864c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 787 | `0x4b864c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4b8654` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 789 | `0x4b8658` | **FLOAT_LESS** | `(unique, 0x10001083, 1)` | `(unique, 0x1000107f, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 790 | `0x4b865c` | **CBRANCH** | `` | `(ram, 0x4b8674, 1), (unique, 0x10001083, 1)` | Conditional branch based on boolean condition |
| 791 | `0x4b865c` | **MULTIEQUAL** | `(unique, 0x1000107f, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x4b8668` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000107f, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 793 | `0x4b867c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 794 | `0x4b8680` | **FLOAT_LESS** | `(unique, 0x10001084, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10001092, 4)` | Floating-point less-than |
| 795 | `0x4b8680` | **CBRANCH** | `` | `(ram, 0x4b8698, 1), (unique, 0x10001084, 1)` | Conditional branch based on boolean condition |
| 796 | `0x4b8680` | **MULTIEQUAL** | `(unique, 0x10001092, 4)` | `(unique, 0x1000107f, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x4b868c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001092, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 798 | `0x4b86a8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(unique, 0x10001092, 4)` | Floating-point absolute value |
| 799 | `0x4b86ac` | **CALLOTHER** | `(register, 0x5140, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f333333, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 800 | `0x4b86b8` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 801 | `0x4b86b8` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 802 | `0x4b86c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 803 | `0x4b86c0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 804 | `0x4b86dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbecccccd, 4)` | Floating-point addition |
| 805 | `0x4b86e0` | **COPY** | `(unique, 0x1000021e, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 806 | `0x4b86e4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 807 | `0x4b86e4` | **CBRANCH** | `` | `(ram, 0x4b86e8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 808 | `0x4b86e4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 809 | `0x4b86e8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f4cccce, 4)` | Floating-point division |
| 810 | `0x4b86e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x4b86ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbf19999a, 4)` | Floating-point multiplication |
| 812 | `0x4b86ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 813 | `0x4b86f4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3f4cccce, 4)` | Floating-point less-than-or-equal |
| 814 | `0x4b86f4` | **CBRANCH** | `` | `(ram, 0x4b86f8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 815 | `0x4b86f4` | **COPY** | `(unique, 0x100016c6, 4)` | `(unique, 0x1000021e, 4)` | Direct copy/assignment of a value |
| 816 | `0x4b86f4` | **COPY** | `(unique, 0x100016ca, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 817 | `0x4b86f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100016c6, 4), (unique, 0x100016ca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x4b8704` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 819 | `0x4b8704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4b8710` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (stack, 0xffffffffffffff2c, 4), (stack, 0xfffffff...` | Direct function call |
| 821 | `0x4b8710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4b8714` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 823 | `0x4b8718` | **FLOAT_LESS** | `(unique, 0x1000108d, 1)` | `(unique, 0x10001089, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 824 | `0x4b871c` | **CBRANCH** | `` | `(ram, 0x4b8734, 1), (unique, 0x1000108d, 1)` | Conditional branch based on boolean condition |
| 825 | `0x4b871c` | **MULTIEQUAL** | `(unique, 0x10001089, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x4b8728` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10001089, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 827 | `0x4b8748` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x100003c4, 4)` | Floating-point multiplication |
| 828 | `0x4b8748` | **FLOAT_ADD** | `(unique, 0x100003e4, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 829 | `0x4b874c` | **FLOAT_LESS** | `(unique, 0x1000140f, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10001410, 4)` | Floating-point less-than |
| 830 | `0x4b874c` | **CBRANCH** | `` | `(ram, 0x4b8774, 1), (unique, 0x1000140f, 1)` | Conditional branch based on boolean condition |
| 831 | `0x4b874c` | **MULTIEQUAL** | `(unique, 0x10001410, 4)` | `(unique, 0x10001089, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x4b8764` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10001410, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 833 | `0x4b8780` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 834 | `0x4b8780` | **PTRSUB** | `(unique, 0x10000ce5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x4b8780` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ce5, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x4b878c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100003e4, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 837 | `0x4b8790` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5160, 4), (const, 0x42200000, 4)` | Floating-point less-than-or-equal |
| 838 | `0x4b8790` | **CBRANCH** | `` | `(ram, 0x4b87f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 839 | `0x4b8790` | **COPY** | `(unique, 0x100016be, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 840 | `0x4b8794` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xb, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 841 | `0x4b8798` | **CBRANCH** | `` | `(ram, 0x4b87f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 842 | `0x4b8798` | **COPY** | `(unique, 0x100016c2, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 843 | `0x4b87b8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(unique, 0x10001410, 4)` | Floating-point absolute value |
| 844 | `0x4b87bc` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 845 | `0x4b87c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 846 | `0x4b87c8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 847 | `0x4b87c8` | **CBRANCH** | `` | `(ram, 0x4b87cc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 848 | `0x4b87c8` | **COPY** | `(unique, 0x100002dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 849 | `0x4b87cc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100002dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x4b87d0` | **FLOAT_DIV** | `(unique, 0x100003ec, 4)` | `(register, 0x5020, 4), (const, 0x3f8ccccd, 4)` | Floating-point division |
| 851 | `0x4b87d8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100003ec, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 852 | `0x4b87d8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 853 | `0x4b87dc` | **FLOAT_DIV** | `(unique, 0x100004dc, 4)` | `(register, 0x5160, 4), (const, 0xc2200000, 4)` | Floating-point division |
| 854 | `0x4b87e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 855 | `0x4b87e4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x3f8ccccd, 4)` | Floating-point less-than-or-equal |
| 856 | `0x4b87e4` | **CBRANCH** | `` | `(ram, 0x4b87e8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 857 | `0x4b87e4` | **COPY** | `(unique, 0x100016ce, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 858 | `0x4b87e4` | **COPY** | `(unique, 0x100016d2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 859 | `0x4b87e8` | **FLOAT_ADD** | `(unique, 0x100003f0, 4)` | `(unique, 0x100004dc, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 860 | `0x4b87e8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100016ce, 4), (unique, 0x100016d2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x4b87ec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (unique, 0x100003f0, 4)` | Floating-point multiplication |
| 862 | `0x4b87ec` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 863 | `0x4b87f0` | **CALLOTHER** | `(unique, 0x10001828, 4)` | `(const, 0xa9, 4), (unique, 0x1000108e, 4), (register, 0x5140, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 864 | `0x4b87f0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x100016be, 4), (unique, 0x100016c2, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x4b87f0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001828, 4)` | Type cast without changing bit representation |
| 866 | `0x4b8800` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x1000071f, 4)` | P-code operation |
| 867 | `0x4b8800` | **INT_ZEXT** | `(unique, 0x1000071f, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 868 | `0x4b8804` | **CALLOTHER** | `(unique, 0x10000232, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5180, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 869 | `0x4b8808` | **CALLOTHER** | `(unique, 0x1000182c, 4)` | `(const, 0xa9, 4), (unique, 0x10000232, 4), (register, 0x5120, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 870 | `0x4b8808` | **CAST** | `(unique, 0x10000236, 4)` | `(unique, 0x1000182c, 4)` | Type cast without changing bit representation |
| 871 | `0x4b880c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x10000236, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 872 | `0x4b8810` | **FLOAT_SUB** | `(unique, 0x1000023a, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 873 | `0x4b8814` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d4ccccd, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 874 | `0x4b8818` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 875 | `0x4b8818` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4b881c` | **CBRANCH** | `` | `(ram, 0x4b8840, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 877 | `0x4b8828` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3cf5c28f, 4), (unique, 0x1000023a, 4)` | Floating-point less-than-or-equal |
| 878 | `0x4b882c` | **CBRANCH** | `` | `(ram, 0x4b8840, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 879 | `0x4b8834` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 880 | `0x4b8834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4b8838` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 882 | `0x4b8838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4b883c` | **BRANCH** | `` | `(ram, 0x4b88b0, 1)` | Unconditional jump to target address |
| 884 | `0x4b8844` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x1000023a, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 885 | `0x4b8844` | **CBRANCH** | `` | `(ram, 0x4b8898, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 886 | `0x4b8850` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 887 | `0x4b8854` | **CBRANCH** | `` | `(ram, 0x4b8858, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 888 | `0x4b8854` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 889 | `0x4b8854` | **COPY** | `(unique, 0x10000502, 4)` | `(const, 0x3e000000, 4)` | Direct copy/assignment of a value |
| 890 | `0x4b8854` | **COPY** | `(unique, 0x100016d6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 891 | `0x4b8854` | **COPY** | `(unique, 0x100016da, 4)` | `(unique, 0x10000502, 4)` | Direct copy/assignment of a value |
| 892 | `0x4b8858` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100016d6, 4), (unique, 0x100016da, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x4b8860` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000023a, 4)` | Floating-point multiplication |
| 894 | `0x4b8864` | **CALLOTHER** | `(unique, 0x10001834, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 895 | `0x4b8864` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001834, 4)` | Type cast without changing bit representation |
| 896 | `0x4b886c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 897 | `0x4b886c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4b8870` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40400000, 4), (unique, 0x1000023a, 4)` | Floating-point less-than |
| 899 | `0x4b8870` | **CBRANCH** | `` | `(ram, 0x4b88b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 900 | `0x4b8874` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 901 | `0x4b8874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x4b8878` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 903 | `0x4b887c` | **CBRANCH** | `` | `(ram, 0x4b88b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 904 | `0x4b8880` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001838, 8)` | Load value from memory address |
| 905 | `0x4b8880` | **PTRADD** | `(unique, 0x10000cfd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 906 | `0x4b8880` | **PTRSUB** | `(unique, 0x10000d05, 8)` | `(unique, 0x10000cfd, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x4b8880` | **PTRSUB** | `(unique, 0x100012d7, 8)` | `(unique, 0x10000d05, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x4b8880` | **PTRADD** | `(unique, 0x10001524, 8)` | `(unique, 0x100012d7, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 909 | `0x4b8880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001524, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x4b8880` | **CAST** | `(unique, 0x10001838, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 911 | `0x4b8888` | **CBRANCH** | `` | `(ram, 0x4b88b0, 1), (unique, 0x100006c8, 1)` | Conditional branch based on boolean condition |
| 912 | `0x4b8888` | **FLOAT_LESSEQUAL** | `(unique, 0x100006c8, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 913 | `0x4b8890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001840, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 914 | `0x4b8890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x4b8890` | **PTRADD** | `(unique, 0x10000d15, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 916 | `0x4b8890` | **PTRSUB** | `(unique, 0x10000d1d, 8)` | `(unique, 0x10000d15, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x4b8890` | **PTRSUB** | `(unique, 0x100012e7, 8)` | `(unique, 0x10000d1d, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x4b8890` | **PTRADD** | `(unique, 0x10001534, 8)` | `(unique, 0x100012e7, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 919 | `0x4b8890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001534, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x4b8890` | **CAST** | `(unique, 0x10001840, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 921 | `0x4b8894` | **BRANCH** | `` | `(ram, 0x4b88b0, 1)` | Unconditional jump to target address |
| 922 | `0x4b889c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x1000023a, 4), (const, 0xc1400000, 4)` | Floating-point division |
| 923 | `0x4b88a4` | **CALLOTHER** | `(unique, 0x10001830, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 924 | `0x4b88a4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001830, 4)` | Type cast without changing bit representation |
| 925 | `0x4b88a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 926 | `0x4b88a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4b88ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 928 | `0x4b88ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x4b88b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5020, 4)` | Store value to memory address |
| 930 | `0x4b88b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x4b88b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x4b88b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1)` | Store value to memory address |
| 933 | `0x4b88b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4b88b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 935 | `0x4b88b8` | **PTRSUB** | `(unique, 0x10000d2d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x4b88b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d2d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x4b88bc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 938 | `0x4b88c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001848, 1), (const, 0xc, 1)` | Integer inequality comparison (!=) |
| 939 | `0x4b88c0` | **CAST** | `(unique, 0x10001848, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 940 | `0x4b88c4` | **CBRANCH** | `` | `(ram, 0x4b7f8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 941 | `0x4b88c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 942 | `0x4b88c8` | **PTRSUB** | `(unique, 0x10000d3d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x4b88c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d3d, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x4b88cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 945 | `0x4b88cc` | **CBRANCH** | `` | `(ram, 0x4b7f8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 946 | `0x4b88d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 947 | `0x4b88d0` | **PTRSUB** | `(unique, 0x10000d4d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x4b88d0` | **PTRSUB** | `(unique, 0x10001307, 8)` | `(unique, 0x10000d4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x4b88d0` | **PTRSUB** | `(unique, 0x10001544, 8)` | `(unique, 0x10001307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x4b88d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001544, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x4b88d4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 952 | `0x4b88d4` | **PTRSUB** | `(unique, 0x10000d5d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x4b88d4` | **PTRSUB** | `(unique, 0x10001317, 8)` | `(unique, 0x10000d5d, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x4b88d4` | **PTRSUB** | `(unique, 0x10001554, 8)` | `(unique, 0x10001317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x4b88d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001554, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x4b88d8` | **LOAD** | `(unique, 0x10000400, 4)` | `(const, 0x1b1, 4), (unique, 0x10001327, 8)` | Load value from memory address |
| 957 | `0x4b88d8` | **PTRSUB** | `(unique, 0x10000d6d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x4b88d8` | **PTRSUB** | `(unique, 0x10000d7d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x4b88d8` | **PTRSUB** | `(unique, 0x10001327, 8)` | `(unique, 0x10000d7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x4b88d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d6d, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x4b88dc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 962 | `0x4b88dc` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x4b88dc` | **PTRSUB** | `(unique, 0x10001337, 8)` | `(unique, 0x10000d85, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x4b88dc` | **PTRSUB** | `(unique, 0x10001564, 8)` | `(unique, 0x10001337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x4b88dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001564, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x4b88e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x4b88e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 968 | `0x4b88e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 969 | `0x4b88e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000162e, 8), (unique, 0x10001636, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x4b88e8` | **COPY** | `(unique, 0x1000162e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 971 | `0x4b88e8` | **COPY** | `(unique, 0x10001636, 8)` | `(unique, 0x10001849, 8)` | Direct copy/assignment of a value |
| 972 | `0x4b88e8` | **CAST** | `(unique, 0x10001849, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 973 | `0x4b88ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001574, 8)` | Load value from memory address |
| 974 | `0x4b88ec` | **LOAD** | `(unique, 0x10000242, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 975 | `0x4b88ec` | **PTRSUB** | `(unique, 0x10000d9d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x4b88ec` | **PTRSUB** | `(unique, 0x10000da5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x4b88ec` | **PTRSUB** | `(unique, 0x10001347, 8)` | `(unique, 0x10000d9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x4b88ec` | **PTRSUB** | `(unique, 0x1000134f, 8)` | `(unique, 0x10000da5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x4b88ec` | **PTRSUB** | `(unique, 0x10001574, 8)` | `(unique, 0x10001347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x4b88ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000134f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x4b88f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 982 | `0x4b88f0` | **PTRSUB** | `(unique, 0x10000db5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x4b88f0` | **PTRSUB** | `(unique, 0x1000135f, 8)` | `(unique, 0x10000db5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x4b88f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000135f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x4b88f4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x10000242, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 986 | `0x4b88f8` | **FLOAT_SUB** | `(unique, 0x10000404, 4)` | `(register, 0x5000, 4), (unique, 0x10000400, 4)` | Floating-point subtraction |
| 987 | `0x4b88fc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 988 | `0x4b8900` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 989 | `0x4b8904` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000404, 4), (unique, 0x10000404, 4)` | Floating-point multiplication |
| 990 | `0x4b8904` | **FLOAT_ADD** | `(unique, 0x10000408, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 991 | `0x4b8908` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 992 | `0x4b8908` | **FLOAT_ADD** | `(unique, 0x1000040c, 4)` | `(unique, 0x10000408, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 993 | `0x4b890c` | **FLOAT_SQRT** | `(unique, 0x10000410, 4)` | `(unique, 0x1000040c, 4)` | Floating-point square root |
| 994 | `0x4b8914` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41000000, 4), (unique, 0x10000410, 4)` | Floating-point less-than-or-equal |
| 995 | `0x4b8918` | **CBRANCH** | `` | `(ram, 0x4b7f8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 996 | `0x4b891c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 997 | `0x4b891c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 998 | `0x4b891c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x4b891c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x4b8920` | **LOAD** | `(unique, 0x100004e4, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1001 | `0x4b8920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x4b8924` | **FLOAT_MULT** | `(unique, 0x10000246, 4)` | `(unique, 0x10000242, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1003 | `0x4b8928` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1004 | `0x4b8928` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000246, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1005 | `0x4b892c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100004e4, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1006 | `0x4b892c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1007 | `0x4b8934` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1008 | `0x4b8938` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000410, 4)` | Floating-point division |
| 1009 | `0x4b893c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1010 | `0x4b8940` | **CBRANCH** | `` | `(ram, 0x4b7f8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1011 | `0x4b8948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 1012 | `0x4b8948` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4b8948` | **PTRSUB** | `(unique, 0x10000ddd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x4b8948` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ddd, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x4b8958` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 1016 | `0x4b895c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1017 | `0x4b895c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4b895c` | **PTRSUB** | `(unique, 0x10000ded, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x4b895c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ded, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x4b8964` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 1021 | `0x4b8968` | **BRANCH** | `` | `(ram, 0x4b89d0, 1)` | Unconditional jump to target address |
| 1022 | `0x4b896c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 1023 | `0x4b8970` | **BRANCH** | `` | `(ram, 0x4b89d0, 1)` | Unconditional jump to target address |
| 1024 | `0x4b8974` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000137f, 8)` | Load value from memory address |
| 1025 | `0x4b8974` | **PTRSUB** | `(unique, 0x10000dfd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x4b8974` | **PTRSUB** | `(unique, 0x10000e0d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x4b8974` | **PTRSUB** | `(unique, 0x1000137f, 8)` | `(unique, 0x10000e0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x4b8974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dfd, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x4b8978` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1030 | `0x4b8978` | **PTRSUB** | `(unique, 0x10000e15, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x4b8978` | **PTRSUB** | `(unique, 0x1000138f, 8)` | `(unique, 0x10000e15, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x4b8978` | **PTRSUB** | `(unique, 0x1000158c, 8)` | `(unique, 0x1000138f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x4b8978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000158c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x4b897c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 1035 | `0x4b8980` | **BRANCH** | `` | `(ram, 0x4b8990, 1)` | Unconditional jump to target address |
| 1036 | `0x4b8984` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000139f, 8)` | Load value from memory address |
| 1037 | `0x4b8984` | **PTRSUB** | `(unique, 0x10000e25, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x4b8984` | **PTRSUB** | `(unique, 0x10000e35, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x4b8984` | **PTRSUB** | `(unique, 0x1000139f, 8)` | `(unique, 0x10000e35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x4b8984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e25, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x4b8988` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1042 | `0x4b8988` | **PTRSUB** | `(unique, 0x10000e3d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x4b8988` | **PTRSUB** | `(unique, 0x100013af, 8)` | `(unique, 0x10000e3d, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x4b8988` | **PTRSUB** | `(unique, 0x1000159c, 8)` | `(unique, 0x100013af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x4b8988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000159c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x4b898c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 1047 | `0x4b8990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 1048 | `0x4b8990` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x4b8990` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x4b8990` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x4b8990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x4b8990` | **PTRSUB** | `(unique, 0x10000e4d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x4b8990` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e4d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x4b8994` | **BRANCH** | `` | `(ram, 0x4b89dc, 1)` | Unconditional jump to target address |
| 1055 | `0x4b8998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1056 | `0x4b8998` | **PTRSUB** | `(unique, 0x10000e5d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x4b8998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e5d, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x4b899c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 1059 | `0x4b89a0` | **BRANCH** | `` | `(ram, 0x4b89ac, 1)` | Unconditional jump to target address |
| 1060 | `0x4b89a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1061 | `0x4b89a4` | **PTRSUB** | `(unique, 0x10000e6d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x4b89a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e6d, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x4b89a8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x12, 1)` | Direct copy/assignment of a value |
| 1064 | `0x4b89ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 1065 | `0x4b89ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x4b89ac` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x4b89ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4b89ac` | **PTRSUB** | `(unique, 0x10000e7d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x4b89ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e7d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x4b89b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1071 | `0x4b89b0` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x4b89b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e8d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x4b89b4` | **PTRSUB** | `(unique, 0x10000e9d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x4b89b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e9d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x4b89b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x4b89bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1077 | `0x4b89c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1078 | `0x4b89c0` | **COPY** | `(unique, 0x1000168e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1079 | `0x4b89c0` | **COPY** | `(unique, 0x10001696, 8)` | `(unique, 0x1000175e, 8)` | Direct copy/assignment of a value |
| 1080 | `0x4b89c0` | **CAST** | `(unique, 0x1000175e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1081 | `0x4b89c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100015ac, 8)` | Load value from memory address |
| 1082 | `0x4b89c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1083 | `0x4b89c4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000167e, 8), (unique, 0x10001686, 8), (unique, 0x1000168e...` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x4b89c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x4b89c4` | **PTRSUB** | `(unique, 0x10000eb5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x4b89c4` | **PTRSUB** | `(unique, 0x10000ebd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x4b89c4` | **PTRSUB** | `(unique, 0x100013ef, 8)` | `(unique, 0x10000eb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x4b89c4` | **PTRSUB** | `(unique, 0x100013f7, 8)` | `(unique, 0x10000ebd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x4b89c4` | **PTRSUB** | `(unique, 0x100015ac, 8)` | `(unique, 0x100013ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x4b89c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100013f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x4b89c8` | **BRANCH** | `` | `(ram, 0x4b89dc, 1)` | Unconditional jump to target address |
| 1092 | `0x4b89cc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2c, 1)` | Direct copy/assignment of a value |
| 1093 | `0x4b89d0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x4b89d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 1095 | `0x4b89d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4b89d4` | **PTRSUB** | `(unique, 0x10000ecd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x4b89d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ecd, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x4b89d8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1099 | `0x4b89d8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1100 | `0x4b89d8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1101 | `0x4b89d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x4b89dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x4b89dc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x4b89dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x4b8a20` | **CALL** | `` | `(ram, 0x4b7884, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 1106 | `0x4b8a20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1107 | `0x4b8a20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x4b8a20` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ABS | Floating-point absolute value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar10 | (register, 0x4000, 1) | ? | — | 759 | 762 | 3 |
| bVar10 | (register, 0x4000, 1) | ? | — | 1682 | 1687 | 5 |
| pGasPedal | (register, 0x4010, 8) | ? | — | 2497 | 3206 | 709 |
| UVar11 | (register, 0x4000, 1) | ? | — | 1666 | 1669 | 3 |
| pSteerAngle | (register, 0x4008, 8) | ? | — | 2500 | 3206 | 706 |
| pHandBrake | (register, 0x4020, 8) | ? | — | 2504 | 3206 | 702 |
| this | (register, 0x4000, 8) | ? | — | 335 | 10639 | 10304 |
| pBrakePedal | (register, 0x4018, 8) | ? | — | 2466 | 3206 | 740 |
| pVehicle_00 | (register, 0x4008, 8) | ? | — | 759 | 4216 | 3457 |
| cVar6 | (unique, 0x4ab00, 1) | ? | — | 291 | 4425 | 4134 |
| cVar7 | (unique, 0x4ab00, 1) | ? | — | 294 | 4616 | 4322 |
| cVar8 | (unique, 0x4ab00, 1) | ? | — | 297 | 4608 | 4311 |
| cVar9 | (unique, 0x4ab00, 1) | ? | — | 347 | 4426 | 4079 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 4419 | 10452 | 6033 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 3216 | 4419 | 1203 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 3252 | 4419 | 1167 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 3060 | 10320 | 7260 |
| psVar17 | (register, 0x4040, 8) | ? | — | 1132 | 10799 | 9667 |
| psVar17 | (register, 0x4040, 8) | ? | — | 1775 | 10810 | 9035 |
| psVar17 | (register, 0x4050, 8) | ? | — | 422 | 10777 | 10355 |
| psVar17 | (register, 0x4058, 8) | ? | — | 658 | 10781 | 10123 |
| psVar17 | (register, 0x4060, 8) | ? | — | 907 | 10792 | 9885 |
| lVar18 | (register, 0x4050, 8) | ? | — | 922 | 955 | 33 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 3074 | 10322 | 7248 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 2528 | 10427 | 7899 |
| pCVar19 | (register, 0x4048, 8) | ? | — | 1264 | 10356 | 9092 |
| pCVar19 | (register, 0x4048, 8) | ? | — | 901 | 10346 | 9445 |
| pCVar19 | (register, 0x4048, 8) | ? | — | 397 | 10303 | 9906 |
| pCVar19 | (register, 0x4048, 8) | ? | — | 3222 | 10454 | 7232 |
| pCVar19 | (register, 0x4050, 8) | ? | — | 1465 | 10375 | 8910 |
| pCVar19 | (register, 0x4050, 8) | ? | — | 1737 | 10393 | 8656 |
| pCVar19 | (register, 0x4060, 8) | ? | — | 185 | 10274 | 10089 |
| bVar12 | (unique, 0x4a100, 1) | ? | — | 1312 | 4344 | 3032 |
| bVar12 | (unique, 0x4a100, 1) | ? | — | 1628 | 9167 | 7539 |
| bVar12 | (unique, 0x4a100, 1) | ? | — | 2261 | 10126 | 7865 |
| bVar12 | (unique, 0x4ab00, 1) | ? | — | 1498 | 10801 | 9303 |
| bVar12 | (register, 0x4040, 1) | ? | — | 9167 | 10803 | 1636 |
| IVar13 | (register, 0x4040, 1) | ? | — | 3212 | 10166 | 6954 |
| IVar13 | (register, 0x4040, 1) | ? | — | 10163 | 10166 | 3 |
| IVar13 | (register, 0x4040, 1) | ? | — | 10164 | 10166 | 2 |
| IVar13 | (register, 0x4040, 1) | ? | — | 10165 | 10166 | 1 |
| IVar13 | (register, 0x4040, 1) | ? | — | 3270 | 9119 | 5849 |
| IVar13 | (register, 0x4040, 1) | ? | — | 9119 | 9121 | 2 |
| IVar13 | (register, 0x4040, 1) | ? | — | 9119 | 9120 | 1 |
| IVar13 | (register, 0x4048, 1) | ? | — | 3220 | 9129 | 5909 |
| IVar13 | (register, 0x4048, 1) | ? | — | 9129 | 9131 | 2 |
| IVar13 | (register, 0x4048, 1) | ? | — | 9129 | 9130 | 1 |
| uVar14 | (register, 0x4040, 8) | ? | — | 259 | 10646 | 10387 |
| uVar14 | (register, 0x4040, 8) | ? | — | 1109 | 4421 | 3312 |
| uVar14 | (register, 0x4040, 8) | ? | — | 869 | 4421 | 3552 |
| uVar14 | (register, 0x4040, 8) | ? | — | 378 | 4421 | 4043 |
| pCVar15 | (unique, 0x23700, 8) | ? | — | 10692 | 10744 | 52 |
| pCVar15 | (unique, 0x3b500, 8) | ? | — | 3632 | 10423 | 6791 |
| pCVar15 | (unique, 0x1000162e, 8) | ? | — | 3632 | 10736 | 7104 |
| pCVar15 | (unique, 0x10001636, 8) | ? | — | 3632 | 10737 | 7105 |
| pCVar15 | (unique, 0x1000167e, 8) | ? | — | 4416 | 10746 | 6330 |
| pCVar15 | (unique, 0x10001686, 8) | ? | — | 4416 | 10747 | 6331 |
| pCVar15 | (unique, 0x1000168e, 8) | ? | — | 4416 | 10748 | 6332 |
| pCVar15 | (unique, 0x10001696, 8) | ? | — | 4416 | 10749 | 6333 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 4416 | 10456 | 6040 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3642 | 10305 | 6663 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3638 | 10348 | 6710 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3637 | 10358 | 6721 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3634 | 10395 | 6761 |
| pCVar2 | (unique, 0x1000163e, 8) | ? | — | 3634 | 10738 | 7104 |
| pCVar2 | (unique, 0x10001646, 8) | ? | — | 3634 | 10739 | 7105 |
| pCVar2 | (unique, 0x1000164e, 8) | ? | — | 3637 | 10740 | 7103 |
| pCVar2 | (unique, 0x10001656, 8) | ? | — | 3637 | 10741 | 7104 |
| pCVar2 | (unique, 0x1000165e, 8) | ? | — | 3638 | 10742 | 7104 |
| pCVar2 | (unique, 0x10001666, 8) | ? | — | 3638 | 10743 | 7105 |
| pCVar2 | (unique, 0x1000166e, 8) | ? | — | 3642 | 10744 | 7102 |
| pCVar2 | (unique, 0x10001676, 8) | ? | — | 3642 | 10745 | 7103 |
| local_d8 | (unique, 0x100003a8, 4) | ? | — | 1072 | 1099 | 27 |
| local_d8 | (register, 0x5020, 4) | ? | — | 1099 | 9238 | 8139 |
| local_d8 | (register, 0x50e0, 4) | ? | — | 617 | 652 | 35 |
| local_d8 | (register, 0x5240, 4) | ? | — | 652 | 9238 | 8586 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 2128 | 9238 | 7110 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 62 | 8408 | 8346 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 337 | 8463 | 8126 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 377 | 8474 | 8097 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 807 | 8552 | 7745 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 868 | 8560 | 7692 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 1700 | 8776 | 7076 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 1734 | 8784 | 7050 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 98 | 8410 | 8312 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 601 | 8517 | 7916 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 871 | 8561 | 7690 |
| uVar4 | (unique, 0x10000581, 2) | ? | — | 8552 | 10734 | 2182 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 265 | 4516 | 4251 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 766 | 8545 | 7779 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 852 | 4479 | 3627 |
| cVar5 | (unique, 0x4ab00, 1) | ? | — | 1711 | 4441 | 2730 |
| fStack_d4 | (register, 0x5080, 4) | ? | — | 1089 | 9263 | 8174 |
| fStack_d4 | (register, 0x5220, 4) | ? | — | 634 | 9263 | 8629 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 2128 | 9263 | 7135 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 10536 | 10771 | 235 |
| fVar24 | (unique, 0x100001de, 4) | ? | — | 1037 | 1077 | 40 |
| fVar24 | (unique, 0x100006c9, 4) | ? | — | 663 | 9188 | 8525 |
| fVar24 | (unique, 0x100006cd, 4) | ? | — | 1290 | 9189 | 7899 |
| fVar24 | (unique, 0x100016ae, 4) | ? | — | 8749 | 10754 | 2005 |
| fVar24 | (unique, 0x100016b2, 4) | ? | — | 8749 | 10755 | 2006 |
| fVar24 | (unique, 0x100016c6, 4) | ? | — | 8884 | 10760 | 1876 |
| fVar24 | (unique, 0x100016ca, 4) | ? | — | 8884 | 10761 | 1877 |
| fVar24 | (unique, 0x100016de, 4) | ? | — | 9188 | 10766 | 1578 |
| fVar24 | (unique, 0x100016e2, 4) | ? | — | 9188 | 10767 | 1579 |
| fVar24 | (unique, 0x100016e6, 4) | ? | — | 9189 | 10768 | 1579 |
| fVar24 | (unique, 0x100016ea, 4) | ? | — | 9189 | 10769 | 1580 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1995 | 8749 | 6754 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2440 | 8884 | 6444 |
| fVar24 | (register, 0x5020, 4) | ? | — | 721 | 3002 | 2281 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1180 | 10768 | 9588 |
| fVar24 | (register, 0x5080, 4) | ? | — | 2586 | 2596 | 10 |
| fVar25 | (unique, 0x1000107f, 4) | ? | — | 1903 | 10522 | 8619 |
| fVar25 | (unique, 0x10001092, 4) | ? | — | 1946 | 10522 | 8576 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1732 | 1738 | 6 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1743 | 1857 | 114 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1877 | 10515 | 8638 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1903 | 10515 | 8612 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1955 | 10522 | 8567 |
| fVar25 | (register, 0x5000, 4) | ? | — | 1870 | 1877 | 7 |
| fVar25 | (register, 0x5020, 4) | ? | — | 1631 | 10802 | 9171 |
| fVar26 | (register, 0x5080, 4) | ? | — | 561 | 720 | 159 |
| fVar26 | (register, 0x5080, 4) | ? | — | 1504 | 1940 | 436 |
| fVar27 | (register, 0x5080, 4) | ? | — | 1532 | 2209 | 677 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 556 | 715 | 159 |
| fVar20 | (unique, 0x10000236, 4) | ? | — | 2442 | 10813 | 8371 |
| fVar20 | (unique, 0x10000242, 4) | ? | — | 2575 | 2652 | 77 |
| fVar20 | (unique, 0x100002dc, 4) | ? | — | 6015 | 8975 | 2960 |
| fVar20 | (unique, 0x10001089, 4) | ? | — | 2155 | 10636 | 8481 |
| fVar20 | (unique, 0x10001410, 4) | ? | — | 2212 | 10636 | 8424 |
| fVar20 | (unique, 0x100016d6, 4) | ? | — | 9027 | 10764 | 1737 |
| fVar20 | (unique, 0x100016da, 4) | ? | — | 9027 | 10765 | 1738 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1310 | 8429 | 7119 |
| fVar20 | (register, 0x5000, 4) | ? | — | 224 | 8429 | 8205 |
| fVar20 | (register, 0x5000, 4) | ? | — | 8429 | 8430 | 1 |
| fVar20 | (register, 0x5000, 4) | ? | — | 187 | 224 | 37 |
| fVar20 | (register, 0x5000, 4) | ? | — | 3206 | 9104 | 5898 |
| fVar20 | (register, 0x5000, 4) | ? | — | 3105 | 9104 | 5999 |
| fVar20 | (register, 0x5000, 4) | ? | — | 3334 | 9104 | 5770 |
| fVar20 | (register, 0x5000, 4) | ? | — | 9104 | 9125 | 21 |
| fVar20 | (register, 0x5000, 4) | ? | — | 3256 | 9125 | 5869 |
| fVar20 | (register, 0x5000, 4) | ? | — | 3273 | 9125 | 5852 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1310 | 1877 | 567 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2065 | 8870 | 6805 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2042 | 8870 | 6828 |
| fVar20 | (register, 0x5000, 4) | ? | — | 8870 | 8871 | 1 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2111 | 2129 | 18 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2944 | 10814 | 7870 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2859 | 9027 | 6168 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2878 | 10815 | 7937 |
| fVar20 | (register, 0x5020, 4) | ? | — | 2129 | 10519 | 8390 |
| fVar20 | (register, 0x5020, 4) | ? | — | 2155 | 10519 | 8364 |
| fVar20 | (register, 0x5020, 4) | ? | — | 2238 | 10636 | 8398 |
| fVar20 | (register, 0x5020, 4) | ? | — | 2369 | 8975 | 6606 |
| fVar20 | (register, 0x5020, 4) | ? | — | 2347 | 8975 | 6628 |
| fVar20 | (register, 0x5080, 4) | ? | — | 2442 | 9002 | 6560 |
| fVar21 | (unique, 0x1000055f, 4) | ? | — | 528 | 8495 | 7967 |
| fVar21 | (unique, 0x10001075, 4) | ? | — | 1393 | 10521 | 9128 |
| fVar21 | (unique, 0x1000108e, 4) | ? | — | 1434 | 10521 | 9087 |
| fVar21 | (unique, 0x1000169e, 4) | ? | — | 8495 | 10750 | 2255 |
| fVar21 | (unique, 0x100016a2, 4) | ? | — | 8495 | 10751 | 2256 |
| fVar21 | (unique, 0x100016a6, 4) | ? | — | 8645 | 10752 | 2107 |
| fVar21 | (unique, 0x100016aa, 4) | ? | — | 8645 | 10753 | 2108 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1124 | 8491 | 7367 |
| fVar21 | (register, 0x5000, 4) | ? | — | 878 | 8491 | 7613 |
| fVar21 | (register, 0x5000, 4) | ? | — | 335 | 357 | 22 |
| fVar21 | (register, 0x5000, 4) | ? | — | 375 | 398 | 23 |
| fVar21 | (register, 0x5000, 4) | ? | — | 866 | 873 | 7 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1285 | 8645 | 7360 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1194 | 10752 | 9558 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1296 | 8656 | 7360 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1356 | 8656 | 7300 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2500 | 10812 | 8312 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2581 | 2659 | 78 |
| fVar21 | (register, 0x51c0, 4) | ? | — | 1443 | 10521 | 9078 |
| fVar21 | (register, 0x51c0, 4) | ? | — | 1367 | 10511 | 9144 |
| fVar21 | (register, 0x51c0, 4) | ? | — | 1393 | 10511 | 9118 |
| fVar21 | (register, 0x51c0, 4) | ? | — | 1367 | 8656 | 7289 |
| fVar22 | (unique, 0x100001c6, 4) | ? | — | 555 | 710 | 155 |
| fVar22 | (unique, 0x100001ca, 4) | ? | — | 710 | 2984 | 2274 |
| fVar22 | (unique, 0x100016b6, 4) | ? | — | 8755 | 10756 | 2001 |
| fVar22 | (unique, 0x100016ba, 4) | ? | — | 8755 | 10757 | 2002 |
| fVar22 | (register, 0x5000, 4) | ? | — | 416 | 10767 | 10351 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1620 | 1631 | 11 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1027 | 1042 | 15 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1539 | 1565 | 26 |
| fVar22 | (register, 0x50a0, 4) | ? | — | 2601 | 2608 | 7 |
| fVar22 | (register, 0x5120, 4) | ? | — | 2441 | 8757 | 6316 |
| fVar22 | (register, 0x5120, 4) | ? | — | 8756 | 8757 | 1 |
| fVar22 | (register, 0x5120, 4) | ? | — | 8755 | 8756 | 1 |
| fVar22 | (register, 0x5120, 4) | ? | — | 1631 | 8755 | 7124 |
| fVar22 | (register, 0x5120, 4) | ? | — | 7177 | 8756 | 1579 |
| fVar22 | (register, 0x5120, 4) | ? | — | 7179 | 8757 | 1578 |
| fVar23 | (unique, 0x1000023a, 4) | ? | — | 2447 | 9008 | 6561 |
| fVar23 | (unique, 0x10000404, 4) | ? | — | 2591 | 2606 | 15 |
| fVar23 | (unique, 0x10000410, 4) | ? | — | 2610 | 9076 | 6466 |
| fVar23 | (unique, 0x1000051e, 4) | ? | — | 1067 | 1084 | 17 |
| fVar23 | (unique, 0x100016be, 4) | ? | — | 8859 | 10758 | 1899 |
| fVar23 | (unique, 0x100016c2, 4) | ? | — | 8859 | 10759 | 1900 |
| fVar23 | (unique, 0x100016ce, 4) | ? | — | 8995 | 10762 | 1767 |
| fVar23 | (unique, 0x100016d2, 4) | ? | — | 8995 | 10763 | 1768 |
| fVar23 | (register, 0x5000, 4) | ? | — | 304 | 324 | 20 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2128 | 2129 | 1 |
| fVar23 | (register, 0x5020, 4) | ? | — | 205 | 8424 | 8219 |
| fVar23 | (register, 0x5020, 4) | ? | — | 3206 | 9111 | 5905 |
| fVar23 | (register, 0x5020, 4) | ? | — | 3111 | 9111 | 6000 |
| fVar23 | (register, 0x5020, 4) | ? | — | 3333 | 9111 | 5778 |
| fVar23 | (register, 0x5020, 4) | ? | — | 9111 | 9126 | 15 |
| fVar23 | (register, 0x5020, 4) | ? | — | 3262 | 9126 | 5864 |
| fVar23 | (register, 0x5020, 4) | ? | — | 3279 | 9126 | 5847 |
| fVar23 | (register, 0x5020, 4) | ? | — | 2418 | 8995 | 6577 |
| fVar23 | (register, 0x5120, 4) | ? | — | 1174 | 8456 | 7282 |
| fVar23 | (register, 0x5120, 4) | ? | — | 1084 | 8456 | 7372 |
| fVar23 | (register, 0x5180, 4) | ? | — | 2440 | 8859 | 6419 |
| fVar23 | (register, 0x5180, 4) | ? | — | 2419 | 8859 | 6440 |
| fVar23 | (register, 0x51a0, 4) | ? | — | 324 | 8456 | 8132 |
| fVar31 | (register, 0x5160, 4) | ? | — | 1174 | 8509 | 7335 |
| fVar31 | (register, 0x5160, 4) | ? | — | 1094 | 8509 | 7415 |
| fVar31 | (register, 0x5160, 4) | ? | — | 573 | 8537 | 7964 |
| fVar32 | (unique, 0x100003c4, 4) | ? | — | 1480 | 2209 | 729 |
| fVar32 | (register, 0x5000, 4) | ? | — | 2287 | 9024 | 6737 |
| fVar32 | (register, 0x5000, 4) | ? | — | 2569 | 2657 | 88 |
| fVar32 | (register, 0x5180, 4) | ? | — | 1310 | 8439 | 7129 |
| fVar32 | (register, 0x5180, 4) | ? | — | 229 | 8439 | 8210 |
| fVar32 | (register, 0x5180, 4) | ? | — | 193 | 8439 | 8246 |
| fVar33 | (register, 0x5180, 4) | ? | — | 1474 | 1940 | 466 |
| CVar34 | (VARIABLE, 0x0, 12) | ? | — | 3214 | 3334 | 120 |
| fVar28 | (register, 0x50a0, 4) | ? | — | 1468 | 2014 | 546 |
| X | (register, 0x5100, 4) | ? | — | 1124 | 8601 | 7477 |
| X | (register, 0x5100, 4) | ? | — | 1079 | 8601 | 7522 |
| X | (register, 0x5100, 4) | ? | — | 319 | 8601 | 8282 |
| fVar29 | (unique, 0x10000394, 4) | ? | — | 549 | 705 | 156 |
| fVar29 | (unique, 0x10000398, 4) | ? | — | 705 | 2978 | 2273 |
| fVar29 | (register, 0x5080, 4) | ? | — | 1486 | 2014 | 528 |
| fVar29 | (register, 0x5120, 4) | ? | — | 362 | 10751 | 10389 |
| pVehicle | (register, 0x4000, 8) | ? | — | 1356 | 10782 | 9426 |
| uVar30 | (unique, 0x10000232, 4) | ? | — | 2440 | 2441 | 1 |
| uVar30 | (register, 0x5140, 4) | ? | — | 1995 | 2420 | 425 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGasPedal | float * | 1 |
| pSteerAngle | float * | 1 |
| pHandBrake | bool * | 1 |
| pBrakePedal | float * | 1 |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar16 | (register, 0x4040, 8) | 0x4b89ac | PTRSUB@0x4b89b0, PTRSUB@0x4b89b4 |
| pCVar19 | (register, 0x4048, 8) | 0x4b8374 | PTRSUB@0x4b83e0, INT_NOTEQUAL@0x4b83ec |
| bVar12 | (register, 0x4040, 1) | 0x4b8550 | CAST@0x4b8550 |
| IVar13 | (register, 0x4040, 1) | 0x4b89d0 | STORE@0x4b89d4 |
| IVar13 | (register, 0x4040, 1) | 0x4b8990 | STORE@0x4b8990 |
| IVar13 | (register, 0x4048, 1) | 0x4b89ac | STORE@0x4b89ac |
| uVar14 | (register, 0x4040, 8) | 0x4b8374 | INT_RIGHT@0x4b8374, INT_AND@0x4b8384 |
| pCVar15 | (unique, 0x3b500, 8) | 0x4b88e8 | PTRSUB@0x4b88ec, PTRSUB@0x4b88ec, PTRSUB@0x4b88f0 |
| pCVar15 | (register, 0x4040, 8) | 0x4b89c4 | PTRSUB@0x4b89c4, PTRSUB@0x4b89c4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b80c4 | PTRSUB@0x4b80c8, PTRSUB@0x4b80c8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b82b4 | PTRSUB@0x4b82c0, PTRSUB@0x4b82c0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b83f0 | PTRSUB@0x4b83f4, PTRSUB@0x4b83f4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b862c | PTRSUB@0x4b863c, PTRSUB@0x4b863c |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x4b8374 | CALL@0x4b8710 |
| fStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x4b8374 | CALL@0x4b8710 |
| fVar24 | (unique, 0x100006c9, 4) | 0x4b80bc | FLOAT_MULT@0x4b8154, FLOAT_MULT@0x4b8170 |
| fVar24 | (unique, 0x100006cd, 4) | 0x4b83ec | FLOAT_SUB@0x4b83fc |
| fVar24 | (register, 0x5000, 4) | 0x4b8504 | CALLOTHER@0x4b86ac |
| fVar24 | (register, 0x5000, 4) | 0x4b86f8 | CALLOTHER@0x4b8804 |
| fVar25 | (unique, 0x1000107f, 4) | 0x4b865c | FLOAT_LESS@0x4b8658, FLOAT_ADD@0x4b8668, MULTIEQUAL@0x4b8680 |
| fVar25 | (unique, 0x10001092, 4) | 0x4b8680 | FLOAT_LESS@0x4b8680, FLOAT_ADD@0x4b868c, FLOAT_ABS@0x4b86a8 |
| fVar20 | (unique, 0x10001089, 4) | 0x4b871c | FLOAT_LESS@0x4b8718, FLOAT_ADD@0x4b8728, MULTIEQUAL@0x4b874c |
| fVar20 | (unique, 0x10001410, 4) | 0x4b874c | FLOAT_LESS@0x4b874c, FLOAT_ADD@0x4b8764, FLOAT_ABS@0x4b87b8 |
| fVar20 | (register, 0x5000, 4) | 0x4b7fc0 | CALL@0x4b8410 |
| fVar20 | (register, 0x5000, 4) | 0x4b89dc | CALL@0x4b8a20 |
| fVar20 | (register, 0x5000, 4) | 0x4b8990 | MULTIEQUAL@0x4b89dc |
| fVar20 | (register, 0x5000, 4) | 0x4b86e8 | FLOAT_DIV@0x4b86e8, FLOAT_LESSEQUAL@0x4b86f4 |
| fVar20 | (register, 0x5000, 4) | 0x4b8858 | FLOAT_MULT@0x4b8860 |
| fVar20 | (register, 0x5020, 4) | 0x4b87cc | FLOAT_DIV@0x4b87d0, FLOAT_LESSEQUAL@0x4b87e4 |
| fVar21 | (unique, 0x1000055f, 4) | 0x4b80bc | FLOAT_MULT@0x4b80d8, FLOAT_MULT@0x4b80ec, MULTIEQUAL@0x4b8374 |
| fVar21 | (unique, 0x10001075, 4) | 0x4b8468 | FLOAT_LESS@0x4b8464, FLOAT_ADD@0x4b8474, MULTIEQUAL@0x4b8490 |
| fVar21 | (unique, 0x1000108e, 4) | 0x4b8490 | FLOAT_LESS@0x4b8490, FLOAT_ADD@0x4b849c, CALLOTHER@0x4b87f0 |
| fVar21 | (register, 0x5000, 4) | 0x4b8374 | FLOAT_MULT@0x4b838c, FLOAT_MULT@0x4b83c8 |
| fVar21 | (register, 0x5000, 4) | 0x4b83ec | FLOAT_SUB@0x4b83f8 |
| fVar21 | (register, 0x51c0, 4) | 0x4b8458 | FLOAT_SUB@0x4b8460 |
| fVar22 | (register, 0x5120, 4) | 0x4b85a8 | CALLOTHER@0x4b8808 |
| fVar22 | (register, 0x5120, 4) | 0x4b8590 | MULTIEQUAL@0x4b85a8 |
| fVar22 | (register, 0x5120, 4) | 0x4b8550 | MULTIEQUAL@0x4b8590, MULTIEQUAL@0x4b8590, MULTIEQUAL@0x4b8590 |
| fVar23 | (register, 0x5020, 4) | 0x4b89dc | CALL@0x4b8a20 |
| fVar23 | (register, 0x5020, 4) | 0x4b8990 | MULTIEQUAL@0x4b89dc |
| fVar23 | (register, 0x5020, 4) | 0x4b87e8 | FLOAT_MULT@0x4b87ec |
| fVar23 | (register, 0x5120, 4) | 0x4b8374 | FLOAT_MULT@0x4b83b8, FLOAT_MULT@0x4b83c8, FLOAT_MULT@0x4b8640, CALL@0x4b8704 |
| fVar23 | (register, 0x5180, 4) | 0x4b87f0 | CALLOTHER@0x4b8804 |
| fVar31 | (register, 0x5160, 4) | 0x4b8374 | FLOAT_MULT@0x4b83b8, FLOAT_MULT@0x4b83d0, FLOAT_LESSEQUAL@0x4b83e4, FLOAT_LESSEQUAL@0x4... |
| fVar32 | (register, 0x5180, 4) | 0x4b7fc0 | CALL@0x4b8410 |
| X | (register, 0x5100, 4) | 0x4b8374 | FLOAT_MULT@0x4b838c, FLOAT_MULT@0x4b83d0, FLOAT_MULT@0x4b8600, CALL@0x4b8704 |

### SSA Def-Use Graph

Nodes: 238 | Edges: 711

## Decompiler AST

Nodes: 2333 | Edges: 2332

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b7e90 | — |
| block_1 | BlockNode | B1 | 0x4b7ee4 | — |
| block_2 | BlockNode | B2 | 0x4b7efc | — |
| block_3 | BlockNode | B3 | 0x4b7f0c | — |
| block_4 | BlockNode | B4 | 0x4b7f1c | — |
| block_5 | BlockNode | B5 | 0x4b7f28 | — |
| block_6 | BlockNode | B6 | 0x4b7f38 | — |
| block_7 | BlockNode | B7 | 0x4b7f44 | — |
| block_8 | BlockNode | B8 | 0x4b7f7c | — |
| block_9 | BlockNode | B9 | 0x4b7f54 | — |
| block_10 | BlockNode | B10 | 0x4b7fbc | — |
| block_11 | BlockNode | B11 | 0x4b7f70 | — |
| block_12 | BlockNode | B12 | 0x4b7fc0 | — |
| block_13 | BlockNode | B13 | 0x4b80b4 | — |
| block_14 | BlockNode | B14 | 0x4b80bc | — |
| block_15 | BlockNode | B15 | 0x4b80c4 | — |
| block_16 | BlockNode | B16 | 0x4b80c4 | — |
| block_17 | BlockNode | B17 | 0x4b8114 | — |
| block_18 | BlockNode | B18 | 0x4b818c | — |
| block_19 | BlockNode | B19 | 0x4b8340 | — |
| block_20 | BlockNode | B20 | 0x4b8364 | — |
| block_21 | BlockNode | B21 | 0x4b8198 | — |
| block_22 | BlockNode | B22 | 0x4b81a4 | — |
| block_23 | BlockNode | B23 | 0x4b81c8 | — |
| block_24 | BlockNode | B24 | 0x4b81e8 | — |
| block_25 | BlockNode | B25 | 0x4b89cc | — |
| block_26 | BlockNode | B26 | 0x4b89a4 | — |
| block_27 | BlockNode | B27 | 0x4b8998 | — |
| block_28 | BlockNode | B28 | 0x4b89ac | — |
| block_29 | BlockNode | B29 | 0x4b89c0 | — |
| block_30 | BlockNode | B30 | 0x4b89c4 | — |
| block_31 | BlockNode | B31 | 0x4b8984 | — |
| block_32 | BlockNode | B32 | 0x4b8974 | — |
| block_33 | BlockNode | B33 | 0x4b8990 | — |
| block_34 | BlockNode | B34 | 0x4b896c | — |
| block_35 | BlockNode | B35 | 0x4b81f0 | — |
| block_36 | BlockNode | B36 | 0x4b8204 | — |
| block_37 | BlockNode | B37 | 0x4b7f8c | — |
| block_38 | BlockNode | B38 | 0x4b821c | — |
| block_39 | BlockNode | B39 | 0x4b82b4 | — |
| block_40 | BlockNode | B40 | 0x4b82b4 | — |
| block_41 | BlockNode | B41 | 0x4b8374 | — |
| block_42 | BlockNode | B42 | 0x4b83e4 | — |
| block_43 | BlockNode | B43 | 0x4b83ec | — |
| block_44 | BlockNode | B44 | 0x4b83f0 | — |
| block_45 | BlockNode | B45 | 0x4b83f0 | — |
| block_46 | BlockNode | B46 | 0x4b8428 | — |
| block_47 | BlockNode | B47 | 0x4b843c | — |
| block_48 | BlockNode | B48 | 0x4b8458 | — |
| block_49 | BlockNode | B49 | 0x4b8468 | — |
| block_50 | BlockNode | B50 | 0x4b8474 | — |
| block_51 | BlockNode | B51 | 0x4b8490 | — |
| block_52 | BlockNode | B52 | 0x4b849c | — |
| block_53 | BlockNode | B53 | 0x4b84a8 | — |
| block_54 | BlockNode | B54 | 0x4b8500 | — |
| block_55 | BlockNode | B55 | 0x4b8504 | — |
| block_56 | BlockNode | B56 | 0x4b8524 | — |
| block_57 | BlockNode | B57 | 0x4b8538 | — |
| block_58 | BlockNode | B58 | 0x4b8550 | — |
| block_59 | BlockNode | B59 | 0x4b855c | — |
| block_60 | BlockNode | B60 | 0x4b8570 | — |
| block_61 | BlockNode | B61 | 0x4b8584 | — |
| block_62 | BlockNode | B62 | 0x4b8590 | — |
| block_63 | BlockNode | B63 | 0x4b859c | — |
| block_64 | BlockNode | B64 | 0x4b85a8 | — |
| block_65 | BlockNode | B65 | 0x4b862c | — |
| block_66 | BlockNode | B66 | 0x4b862c | — |
| block_67 | BlockNode | B67 | 0x4b865c | — |
| block_68 | BlockNode | B68 | 0x4b8668 | — |
| block_69 | BlockNode | B69 | 0x4b8674 | — |
| block_70 | BlockNode | B70 | 0x4b8680 | — |
| block_71 | BlockNode | B71 | 0x4b868c | — |
| block_72 | BlockNode | B72 | 0x4b8698 | — |
| block_73 | BlockNode | B73 | 0x4b86e4 | — |
| block_74 | BlockNode | B74 | 0x4b86e8 | — |
| block_75 | BlockNode | B75 | 0x4b86f4 | — |
| block_76 | BlockNode | B76 | 0x4b86f8 | — |
| block_77 | BlockNode | B77 | 0x4b871c | — |
| block_78 | BlockNode | B78 | 0x4b8728 | — |
| block_79 | BlockNode | B79 | 0x4b8734 | — |
| block_80 | BlockNode | B80 | 0x4b874c | — |
| block_81 | BlockNode | B81 | 0x4b8764 | — |
| block_82 | BlockNode | B82 | 0x4b8780 | — |
| block_83 | BlockNode | B83 | 0x4b8794 | — |
| block_84 | BlockNode | B84 | 0x4b879c | — |
| block_85 | BlockNode | B85 | 0x4b87c8 | — |
| block_86 | BlockNode | B86 | 0x4b87cc | — |
| block_87 | BlockNode | B87 | 0x4b87e4 | — |
| block_88 | BlockNode | B88 | 0x4b87e8 | — |
| block_89 | BlockNode | B89 | 0x4b87f0 | — |
| block_90 | BlockNode | B90 | 0x4b8820 | — |
| block_91 | BlockNode | B91 | 0x4b8840 | — |
| block_92 | BlockNode | B92 | 0x4b8898 | — |
| block_93 | BlockNode | B93 | 0x4b8848 | — |
| block_94 | BlockNode | B94 | 0x4b8854 | — |
| block_95 | BlockNode | B95 | 0x4b8858 | — |
| block_96 | BlockNode | B96 | 0x4b8874 | — |
| block_97 | BlockNode | B97 | 0x4b8880 | — |
| block_98 | BlockNode | B98 | 0x4b888c | — |
| block_99 | BlockNode | B99 | 0x4b8830 | — |
| block_100 | BlockNode | B100 | 0x4b88b0 | — |
| block_101 | BlockNode | B101 | 0x4b88c8 | — |
| block_102 | BlockNode | B102 | 0x4b88d0 | — |
| block_103 | BlockNode | B103 | 0x4b88e8 | — |
| block_104 | BlockNode | B104 | 0x4b88e8 | — |
| block_105 | BlockNode | B105 | 0x4b891c | — |
| block_106 | BlockNode | B106 | 0x4b7f8c | — |
| block_107 | BlockNode | B107 | 0x4b7f8c | — |
| block_108 | BlockNode | B108 | 0x4b7f8c | — |
| block_109 | BlockNode | B109 | 0x4b7f8c | — |
| block_110 | BlockNode | B110 | 0x4b7f8c | — |
| block_111 | BlockNode | B111 | 0x4b8964 | — |
| block_112 | BlockNode | B112 | 0x4b89d0 | — |
| block_113 | BlockNode | B113 | 0x4b89dc | — |
| stmt_0 | StmtNode | load | 0x4b7ec4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000865, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b7ec4 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b7ec4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000855, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b7ec4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000865, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b7ec4 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000855, 8), (const, 0x14, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b7ed8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0xffff, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4b7ee0 | 6 |
| expr_13 | ExprNode | None (ram, 0x4b7f7c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b7eec | 7 |
| expr_15 | ExprNode | (unique, 0x10000540, 2) (unique, 0x4a500, 2), (const, 0xa, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b7eec | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x10000540, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b7eec | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (unique, 0x10000540, 2) | — | — |
| stmt_20 | StmtNode | load | 0x4b7ef4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b7ef4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000745, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b7ef4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000ee5, 8) (unique, 0x10000745, 8), (const, 0x1008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b7ef4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ee5, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x4b7ef8 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4b7ef8 | 15 |
| expr_31 | ExprNode | None (ram, 0x4b7f7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4b7efc | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000885, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b7efc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b7efc | 18 |
| expr_37 | ExprNode | (unique, 0x10000875, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b7efc | 19 |
| expr_39 | ExprNode | (unique, 0x10000885, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b7efc | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000875, 8), (const, 0x16, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b7f04 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffff, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4b7f08 | 22 |
| expr_45 | ExprNode | None (ram, 0x4b7f7c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b7f0c | 23 |
| expr_47 | ExprNode | (unique, 0x1000054a, 2) (unique, 0x4a500, 2), (const, 0xa, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b7f0c | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (unique, 0x1000054a, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b7f0c | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (unique, 0x1000054a, 2) | — | — |
| stmt_52 | StmtNode | load | 0x4b7f14 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b7f14 | 27 |
| expr_55 | ExprNode | (unique, 0x10000755, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b7f14 | 28 |
| expr_57 | ExprNode | (unique, 0x10000efd, 8) (unique, 0x10000755, 8), (const, 0x1008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b7f14 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000efd, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x4b7f18 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4b7f18 | 31 |
| expr_63 | ExprNode | None (ram, 0x4b7f7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x4b7f1c | 32 |
| expr_65 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100010b7, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b7f1c | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b7f1c | 34 |
| expr_69 | ExprNode | (unique, 0x1000089d, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b7f1c | 35 |
| expr_71 | ExprNode | (unique, 0x100010b7, 8) (unique, 0x1000089d, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b7f20 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x4b7f24 | 37 |
| expr_75 | ExprNode | None (ram, 0x4b7f7c, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x4b7f28 | 38 |
| expr_77 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100010bf, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b7f28 | 39 |
| expr_79 | ExprNode | (register, 0x4060, 8) (unique, 0x4a500, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b7f28 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b7f28 | 41 |
| expr_83 | ExprNode | (unique, 0x100008ad, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b7f28 | 42 |
| expr_85 | ExprNode | (unique, 0x100010bf, 8) (unique, 0x100008ad, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4b7f30 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b7f30 | 44 |
| expr_89 | ExprNode | (unique, 0x10000765, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b7f30 | 45 |
| expr_91 | ExprNode | (unique, 0x10000f15, 8) (unique, 0x10000765, 8), (const, 0x1008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b7f30 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000f15, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x4b7f34 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x4b7f34 | 48 |
| expr_97 | ExprNode | None (ram, 0x4b7f7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x4b7f38 | 49 |
| expr_99 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100008cd, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b7f38 | 50 |
| expr_101 | ExprNode | (unique, 0x100008bd, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b7f38 | 51 |
| expr_103 | ExprNode | (unique, 0x100008cd, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b7f38 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100008bd, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b7f3c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_108 | StmtNode | branch | 0x4b7f40 | 54 |
| expr_109 | ExprNode | None (ram, 0x4b7f7c, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | load | 0x4b7f44 | 55 |
| expr_111 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100008e5, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b7f44 | 56 |
| expr_113 | ExprNode | (register, 0x4060, 8) (unique, 0x4a500, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b7f44 | 57 |
| expr_115 | ExprNode | (unique, 0x100008d5, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b7f44 | 58 |
| expr_117 | ExprNode | (unique, 0x100008e5, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b7f44 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100008d5, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4b7f4c | 60 |
| expr_121 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b7f4c | 61 |
| expr_123 | ExprNode | (unique, 0x10000775, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b7f4c | 62 |
| expr_125 | ExprNode | (unique, 0x10000f2d, 8) (unique, 0x10000775, 8), (const, 0x1008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b7f4c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000f2d, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x4b7f50 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x4b7f50 | 65 |
| expr_131 | ExprNode | None (ram, 0x4b7f7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x4b7f54 | 66 |
| expr_133 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b7f54 | 67 |
| expr_135 | ExprNode | (unique, 0x100008f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b7f54 | 68 |
| expr_137 | ExprNode | (unique, 0x100010e7, 8) (unique, 0x100008f5, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b7f54 | 69 |
| expr_139 | ExprNode | (unique, 0x10001414, 8) (unique, 0x100010e7, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b7f54 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001414, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4b7f58 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_144 | StmtNode | load | 0x4b7f58 | 72 |
| expr_145 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b7f58 | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b7f58 | 74 |
| expr_149 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4060, 8), (const, 0x14, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b7f5c | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b7f60 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b7f60 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b7f64 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b7f68 | 79 |
| expr_159 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x4b7f6c | 80 |
| expr_161 | ExprNode | None (ram, 0x4b7fbc, 1), (register, 0x101, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b7f70 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b7f74 | 82 |
| expr_165 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x4b7f78 | 83 |
| expr_167 | ExprNode | None (ram, 0x4b7fc0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b7f7c | 84 |
| expr_169 | ExprNode | (unique, 0x10000915, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b7f7c | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000915, 8), (const, 0x4b, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4b7f80 | 86 |
| expr_173 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100016ee, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b7f80 | 87 |
| expr_175 | ExprNode | (unique, 0x100016ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b7f84 | 88 |
| expr_177 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x100, 2) | — | — |
| stmt_178 | StmtNode | store | 0x4b7f88 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100016f6, 8), (unique, 0x59b00, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b7f88 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbf2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b7f88 | 91 |
| expr_183 | ExprNode | (unique, 0x100016f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b7f8c | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_186 | StmtNode | return | 0x4b7fb8 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b7fb8 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b7fb8 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_192 | StmtNode | return | 0x4b7fb8 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b7fb8 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_196 | StmtNode | return | 0x4b7fb8 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b7fb8 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_200 | StmtNode | return | 0x4b7fb8 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b7fb8 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_204 | StmtNode | return | 0x4b7fb8 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b7fb8 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | return | 0x4b7fb8 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b7fb8 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_212 | StmtNode | return | 0x4b7fb8 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b7fbc | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b7fc0 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b7fc0 | 109 |
| expr_219 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_220 | StmtNode | load | 0x4b7fcc | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b7fcc | 111 |
| expr_223 | ExprNode | (unique, 0x100007b5, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b7fcc | 112 |
| expr_225 | ExprNode | (unique, 0x10000f45, 8) (unique, 0x100007b5, 8), (const, 0x1248, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b7fcc | 113 |
| expr_227 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000f45, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_228 | StmtNode | load | 0x4b7fd0 | 114 |
| expr_229 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b7fd0 | 115 |
| expr_231 | ExprNode | (unique, 0x100007c5, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b7fd0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000f5d, 8) (unique, 0x100007c5, 8), (const, 0x1248, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b7fd0 | 117 |
| expr_235 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000f5d, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_236 | StmtNode | assignment | 0x4b7fd4 | 118 |
| expr_237 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x3ff, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b7fdc | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3ff, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b7fe0 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_242 | StmtNode | load | 0x4b7fe8 | 121 |
| expr_243 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b7fe8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000935, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b7fe8 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000935, 8), (const, 0x26, 8) | — | — |
| stmt_248 | StmtNode | load | 0x4b7fec | 124 |
| expr_249 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b7fec | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | load | 0x4b7ff4 | 126 |
| expr_253 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b7ff4 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_256 | StmtNode | load | 0x4b7ffc | 128 |
| expr_257 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b7ffc | 129 |
| expr_259 | ExprNode | (unique, 0x10000955, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b7ffc | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000955, 8), (const, 0x25, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4b8000 | 131 |
| expr_263 | ExprNode | (register, 0x4058, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4b8004 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (register, 0x4048, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b8004 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_268 | StmtNode | load | 0x4b8008 | 134 |
| expr_269 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b8008 | 135 |
| expr_271 | ExprNode | (unique, 0x10000965, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b8008 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000965, 8), (const, 0x27, 8) | — | — |
| stmt_274 | StmtNode | load | 0x4b800c | 137 |
| expr_275 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4b800c | 138 |
| expr_277 | ExprNode | (unique, 0x1000144c, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_278 | StmtNode | assignment | 0x4b800c | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000144c, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | load | 0x4b8010 | 140 |
| expr_281 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b8010 | 141 |
| expr_283 | ExprNode | (unique, 0x1000145c, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_284 | StmtNode | assignment | 0x4b8010 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000145c, 8), (const, 0x9, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4b8014 | 143 |
| expr_287 | ExprNode | (unique, 0x100001b2, 4) (register, 0x4050, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b8014 | 144 |
| expr_289 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b8018 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (register, 0x4068, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b8018 | 146 |
| expr_293 | ExprNode | (register, 0x4068, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x4b801c | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4b8020 | 148 |
| expr_297 | ExprNode | (unique, 0x100001b6, 4) (unique, 0x100001b2, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4b8024 | 149 |
| expr_299 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4b8028 | 150 |
| expr_301 | ExprNode | (register, 0x51a0, 4) (unique, 0x100001b6, 4), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4b802c | 151 |
| expr_303 | ExprNode | (register, 0x5120, 4) (register, 0x4048, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4b802c | 152 |
| expr_305 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_306 | StmtNode | call | 0x4b8030 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (ram, 0x331670, 8), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4b8030 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14f, 4) | — | — |
| stmt_310 | StmtNode | load | 0x4b8034 | 155 |
| expr_311 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000985, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b8034 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b8034 | 157 |
| expr_315 | ExprNode | (unique, 0x10000975, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4b8034 | 158 |
| expr_317 | ExprNode | (unique, 0x10000985, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4b8034 | 159 |
| expr_319 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000975, 8), (const, 0x16, 8) | — | — |
| stmt_320 | StmtNode | load | 0x4b8040 | 160 |
| expr_321 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b8040 | 161 |
| expr_323 | ExprNode | (unique, 0x1000098d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4b8040 | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000098d, 8), (const, 0x28, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4b8044 | 163 |
| expr_327 | ExprNode | (register, 0x4050, 8) (unique, 0x1000054f, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x4b8044 | 164 |
| expr_329 | ExprNode | (unique, 0x1000054f, 2) (unique, 0x4a500, 2), (const, 0x7, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4b8048 | 165 |
| expr_331 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1f8, 8) | — | — |
| stmt_332 | StmtNode | load | 0x4b804c | 166 |
| expr_333 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4b804c | 167 |
| expr_335 | ExprNode | (unique, 0x100007d5, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4b804c | 168 |
| expr_337 | ExprNode | (unique, 0x10000f75, 8) (unique, 0x100007d5, 8), (const, 0x1248, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4b804c | 169 |
| expr_339 | ExprNode | (unique, 0x10001706, 8) (unique, 0x100016fe, 8), (register, 0x4050, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4b804c | 170 |
| expr_341 | ExprNode | (unique, 0x100016fe, 8) (unique, 0x10000f75, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4b804c | 171 |
| expr_343 | ExprNode | (unique, 0xe300, 8) (unique, 0x10001706, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b8050 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3ff, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4b8054 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4b8058 | 174 |
| expr_349 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x40accccd, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4b805c | 175 |
| expr_351 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xe, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b805c | 176 |
| expr_353 | ExprNode | (unique, 0x1000170e, 8) (register, 0x4050, 8), (unique, 0x51700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4b805c | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (unique, 0x1000170e, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4b8060 | 178 |
| expr_357 | ExprNode | (register, 0x5160, 4) (register, 0x4048, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4b8060 | 179 |
| expr_359 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_360 | StmtNode | call | 0x4b8064 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (ram, 0x331670, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4b8064 | 181 |
| expr_363 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x177, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4b8064 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x177, 4) | — | — |
| stmt_366 | StmtNode | load | 0x4b8068 | 183 |
| expr_367 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100009b5, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4b8068 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x4b8068 | 185 |
| expr_371 | ExprNode | (unique, 0x100009a5, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4b8068 | 186 |
| expr_373 | ExprNode | (unique, 0x100009b5, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4b8068 | 187 |
| expr_375 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100009a5, 8), (const, 0x14, 8) | — | — |
| stmt_376 | StmtNode | load | 0x4b8074 | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4b8074 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4b8078 | 190 |
| expr_381 | ExprNode | (register, 0x4048, 8) (unique, 0x10000551, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x4b8078 | 191 |
| expr_383 | ExprNode | (unique, 0x10000551, 2) (unique, 0x4a500, 2), (const, 0x7, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4b807c | 192 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b7ec4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000865, 8) | exact |
| 1 | 0x4b7ec4 | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 2 | 0x4b7ec4 | (unique, 0x10000855, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000855, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x4b7ec4 | (unique, 0x10000865, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000865, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4b7ec4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000855, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000855, 8), (const, 0x14, 8) | inferred |
| 5 | 0x4b7ed8 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (const, 0xffff, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0xffff, 8) | inferred |
| 6 | 0x4b7ee0 | if ((register, 0x108, 1)) goto (ram, 0x4b7f7c, 1) |  | (ram, 0x4b7f7c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x4b7eec | (unique, 0x10000540, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x10000540, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 8 | 0x4b7eec | (register, 0x4048, 8) = int_zext((unique, 0x10000540, 2)) | (register, 0x4048, 8) | (unique, 0x10000540, 2) | inferred |
| 9 | 0x4b7eec | (register, 0x4048, 8) = int_zext((unique, 0x10000540, 2)) | (register, 0x4048, 8) | (unique, 0x10000540, 2) | inferred |
| 10 | 0x4b7ef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4b7ef4 | (unique, 0x10000745, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000745, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 12 | 0x4b7ef4 | (unique, 0x10000ee5, 8) = ptrsub((unique, 0x10000745, 8), (const, 0x1008, 8)) | (unique, 0x10000ee5, 8) | (unique, 0x10000745, 8), (const, 0x1008, 8) | inferred |
| 13 | 0x4b7ef4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000ee5, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ee5, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4b7ef8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4b7ef8 | if ((unique, 0x31600, 1)) goto (ram, 0x4b7f7c, 1) |  | (ram, 0x4b7f7c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x4b7efc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000885, 8) | exact |
| 17 | 0x4b7efc | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 18 | 0x4b7efc | (unique, 0x10000875, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000875, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 19 | 0x4b7efc | (unique, 0x10000885, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000885, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4b7efc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000875, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000875, 8), (const, 0x16, 8) | inferred |
| 21 | 0x4b7f04 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffff, 8) | inferred |
| 22 | 0x4b7f08 | if ((register, 0x108, 1)) goto (ram, 0x4b7f7c, 1) |  | (ram, 0x4b7f7c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4b7f0c | (unique, 0x1000054a, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x1000054a, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 24 | 0x4b7f0c | (register, 0x4058, 8) = int_zext((unique, 0x1000054a, 2)) | (register, 0x4058, 8) | (unique, 0x1000054a, 2) | inferred |
| 25 | 0x4b7f0c | (register, 0x4058, 8) = int_zext((unique, 0x1000054a, 2)) | (register, 0x4058, 8) | (unique, 0x1000054a, 2) | inferred |
| 26 | 0x4b7f14 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x4b7f14 | (unique, 0x10000755, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000755, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 28 | 0x4b7f14 | (unique, 0x10000efd, 8) = ptrsub((unique, 0x10000755, 8), (const, 0x1008, 8)) | (unique, 0x10000efd, 8) | (unique, 0x10000755, 8), (const, 0x1008, 8) | inferred |
| 29 | 0x4b7f14 | (unique, 0xc200, 8) = ptradd((unique, 0x10000efd, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000efd, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4b7f18 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4b7f18 | if ((unique, 0x31600, 1)) goto (ram, 0x4b7f7c, 1) |  | (ram, 0x4b7f7c, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x4b7f1c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100010b7, 8) | exact |
| 33 | 0x4b7f1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 34 | 0x4b7f1c | (unique, 0x1000089d, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000089d, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4b7f1c | (unique, 0x100010b7, 8) = ptrsub((unique, 0x1000089d, 8), (const, 0x0, 8)) | (unique, 0x100010b7, 8) | (unique, 0x1000089d, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4b7f20 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 37 | 0x4b7f24 | if ((register, 0x108, 1)) goto (ram, 0x4b7f7c, 1) |  | (ram, 0x4b7f7c, 1), (register, 0x108, 1) | inferred |
| 38 | 0x4b7f28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100010bf, 8) | exact |
| 39 | 0x4b7f28 | (register, 0x4060, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 8) | (unique, 0x4a500, 2) | inferred |
| 40 | 0x4b7f28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 41 | 0x4b7f28 | (unique, 0x100008ad, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100008ad, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4b7f28 | (unique, 0x100010bf, 8) = ptrsub((unique, 0x100008ad, 8), (const, 0x0, 8)) | (unique, 0x100010bf, 8) | (unique, 0x100008ad, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4b7f30 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x4b7f30 | (unique, 0x10000765, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000765, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 45 | 0x4b7f30 | (unique, 0x10000f15, 8) = ptrsub((unique, 0x10000765, 8), (const, 0x1008, 8)) | (unique, 0x10000f15, 8) | (unique, 0x10000765, 8), (const, 0x1008, 8) | inferred |
| 46 | 0x4b7f30 | (unique, 0xc200, 8) = ptradd((unique, 0x10000f15, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f15, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 47 | 0x4b7f34 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4b7f34 | if ((unique, 0x31600, 1)) goto (ram, 0x4b7f7c, 1) |  | (ram, 0x4b7f7c, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x4b7f38 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100008cd, 8) | exact |
| 50 | 0x4b7f38 | (unique, 0x100008bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100008bd, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 51 | 0x4b7f38 | (unique, 0x100008cd, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100008cd, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4b7f38 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008bd, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008bd, 8), (const, 0x4, 8) | inferred |
| 53 | 0x4b7f3c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 54 | 0x4b7f40 | if ((register, 0x108, 1)) goto (ram, 0x4b7f7c, 1) |  | (ram, 0x4b7f7c, 1), (register, 0x108, 1) | inferred |
| 55 | 0x4b7f44 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100008e5, 8) | exact |
| 56 | 0x4b7f44 | (register, 0x4060, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 8) | (unique, 0x4a500, 2) | inferred |
| 57 | 0x4b7f44 | (unique, 0x100008d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100008d5, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 58 | 0x4b7f44 | (unique, 0x100008e5, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100008e5, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4b7f44 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008d5, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008d5, 8), (const, 0x4, 8) | inferred |
| 60 | 0x4b7f4c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x4b7f4c | (unique, 0x10000775, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000775, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 62 | 0x4b7f4c | (unique, 0x10000f2d, 8) = ptrsub((unique, 0x10000775, 8), (const, 0x1008, 8)) | (unique, 0x10000f2d, 8) | (unique, 0x10000775, 8), (const, 0x1008, 8) | inferred |
| 63 | 0x4b7f4c | (unique, 0xc200, 8) = ptradd((unique, 0x10000f2d, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f2d, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 64 | 0x4b7f50 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4b7f50 | if ((unique, 0x31600, 1)) goto (ram, 0x4b7f7c, 1) |  | (ram, 0x4b7f7c, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x4b7f54 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x4b7f54 | (unique, 0x100008f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4b7f54 | (unique, 0x100010e7, 8) = ptrsub((unique, 0x100008f5, 8), (const, 0x0, 8)) | (unique, 0x100010e7, 8) | (unique, 0x100008f5, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4b7f54 | (unique, 0x10001414, 8) = ptrsub((unique, 0x100010e7, 8), (const, 0x0, 8)) | (unique, 0x10001414, 8) | (unique, 0x100010e7, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4b7f54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001414, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10001414, 8), (const, 0x18, 8) | inferred |
| 71 | 0x4b7f58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 72 | 0x4b7f58 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 73 | 0x4b7f58 | (unique, 0xef00, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 74 | 0x4b7f58 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 75 | 0x4b7f5c | (register, 0x5020, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 76 | 0x4b7f60 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x4b7f60 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x4b7f64 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 79 | 0x4b7f68 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 80 | 0x4b7f6c | if ((register, 0x101, 1)) goto (ram, 0x4b7fbc, 1) |  | (ram, 0x4b7fbc, 1), (register, 0x101, 1) | inferred |
| 81 | 0x4b7f70 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x4b7f74 | (register, 0x5180, 4) = float_div((register, 0x5180, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x4b7f78 | branch((ram, 0x4b7fc0, 1)) |  | (ram, 0x4b7fc0, 1) | inferred |
| 84 | 0x4b7f7c | (unique, 0x10000915, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000915, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 85 | 0x4b7f7c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000915, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x10000915, 8), (const, 0x4b, 8) | inferred |
| 86 | 0x4b7f80 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100016ee, 8) | exact |
| 87 | 0x4b7f80 | (unique, 0x100016ee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100016ee, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x4b7f84 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x100, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x100, 2) | inferred |
| 89 | 0x4b7f88 | *((unique, 0x100016f6, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x100016f6, 8), (unique, 0x59b00, 2) | exact |
| 90 | 0x4b7f88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbf2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbf2, 4) | inferred |
| 91 | 0x4b7f88 | (unique, 0x100016f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100016f6, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x4b7f8c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 93 | 0x4b7fb8 | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x4b7fb8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 95 | 0x4b7fb8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 96 | 0x4b7fb8 | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x4b7fb8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 98 | 0x4b7fb8 | return  |  | (const, 0x0, 8) | inferred |
| 99 | 0x4b7fb8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 100 | 0x4b7fb8 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x4b7fb8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 102 | 0x4b7fb8 | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x4b7fb8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 104 | 0x4b7fb8 | return  |  | (const, 0x0, 8) | inferred |
| 105 | 0x4b7fb8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 106 | 0x4b7fb8 | return  |  | (const, 0x0, 8) | inferred |
| 107 | 0x4b7fbc | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 108 | 0x4b7fc0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x4b7fc0 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 110 | 0x4b7fcc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 111 | 0x4b7fcc | (unique, 0x100007b5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100007b5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 112 | 0x4b7fcc | (unique, 0x10000f45, 8) = ptrsub((unique, 0x100007b5, 8), (const, 0x1248, 8)) | (unique, 0x10000f45, 8) | (unique, 0x100007b5, 8), (const, 0x1248, 8) | inferred |
| 113 | 0x4b7fcc | (unique, 0xe300, 8) = ptradd((unique, 0x10000f45, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000f45, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 114 | 0x4b7fd0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 115 | 0x4b7fd0 | (unique, 0x100007c5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100007c5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 116 | 0x4b7fd0 | (unique, 0x10000f5d, 8) = ptrsub((unique, 0x100007c5, 8), (const, 0x1248, 8)) | (unique, 0x10000f5d, 8) | (unique, 0x100007c5, 8), (const, 0x1248, 8) | inferred |
| 117 | 0x4b7fd0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000f5d, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000f5d, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 118 | 0x4b7fd4 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x3ff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x3ff, 8) | inferred |
| 119 | 0x4b7fdc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 120 | 0x4b7fe0 | (register, 0x4000, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0xe, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0xe, 8) | inferred |
| 121 | 0x4b7fe8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x4b7fe8 | (unique, 0x10000935, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000935, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 123 | 0x4b7fe8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000935, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000935, 8), (const, 0x26, 8) | inferred |
| 124 | 0x4b7fec | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x4b7fec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 126 | 0x4b7ff4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x4b7ff4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 128 | 0x4b7ffc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x4b7ffc | (unique, 0x10000955, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000955, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 130 | 0x4b7ffc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000955, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000955, 8), (const, 0x25, 8) | inferred |
| 131 | 0x4b8000 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 132 | 0x4b8004 | (register, 0x5020, 4) = int2float((register, 0x4048, 4)) | (register, 0x5020, 4) | (register, 0x4048, 4) | inferred |
| 133 | 0x4b8004 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 134 | 0x4b8008 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 135 | 0x4b8008 | (unique, 0x10000965, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000965, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 136 | 0x4b8008 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000965, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000965, 8), (const, 0x27, 8) | inferred |
| 137 | 0x4b800c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x4b800c | (unique, 0x1000144c, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0xe, 8)) | (unique, 0x1000144c, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0xe, 8) | inferred |
| 139 | 0x4b800c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000144c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000144c, 8), (const, 0x8, 8) | inferred |
| 140 | 0x4b8010 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x4b8010 | (unique, 0x1000145c, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0xe, 8)) | (unique, 0x1000145c, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0xe, 8) | inferred |
| 142 | 0x4b8010 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000145c, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000145c, 8), (const, 0x9, 8) | inferred |
| 143 | 0x4b8014 | (unique, 0x100001b2, 4) = int2float((register, 0x4050, 4)) | (unique, 0x100001b2, 4) | (register, 0x4050, 4) | inferred |
| 144 | 0x4b8014 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 145 | 0x4b8018 | (register, 0x5000, 4) = int2float((register, 0x4068, 4)) | (register, 0x5000, 4) | (register, 0x4068, 4) | inferred |
| 146 | 0x4b8018 | (register, 0x4068, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4068, 4) | (unique, 0x4ab00, 1) | inferred |
| 147 | 0x4b801c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 148 | 0x4b8020 | (unique, 0x100001b6, 4) = float_mult((unique, 0x100001b2, 4), (const, 0x3c23d70a, 4)) | (unique, 0x100001b6, 4) | (unique, 0x100001b2, 4), (const, 0x3c23d70a, 4) | inferred |
| 149 | 0x4b8024 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x4b8028 | (register, 0x51a0, 4) = float_mult((unique, 0x100001b6, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (unique, 0x100001b6, 4), (register, 0x5000, 4) | inferred |
| 151 | 0x4b802c | (register, 0x5120, 4) = int2float((register, 0x4048, 4)) | (register, 0x5120, 4) | (register, 0x4048, 4) | inferred |
| 152 | 0x4b802c | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 153 | 0x4b8030 | (register, 0x5000, 4) = (ram, 0x331670, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x331670, 8), (register, 0x4000, 8) | inferred |
| 154 | 0x4b8030 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14f, 4) | inferred |
| 155 | 0x4b8034 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000985, 8) | exact |
| 156 | 0x4b8034 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 157 | 0x4b8034 | (unique, 0x10000975, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000975, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 158 | 0x4b8034 | (unique, 0x10000985, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000985, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 159 | 0x4b8034 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000975, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000975, 8), (const, 0x16, 8) | inferred |
| 160 | 0x4b8040 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 161 | 0x4b8040 | (unique, 0x1000098d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000098d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 162 | 0x4b8040 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000098d, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000098d, 8), (const, 0x28, 8) | inferred |
| 163 | 0x4b8044 | (register, 0x4050, 8) = int_zext((unique, 0x1000054f, 2)) | (register, 0x4050, 8) | (unique, 0x1000054f, 2) | inferred |
| 164 | 0x4b8044 | (unique, 0x1000054f, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x1000054f, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 165 | 0x4b8048 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x1f8, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1f8, 8) | inferred |
| 166 | 0x4b804c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 167 | 0x4b804c | (unique, 0x100007d5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100007d5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 168 | 0x4b804c | (unique, 0x10000f75, 8) = ptrsub((unique, 0x100007d5, 8), (const, 0x1248, 8)) | (unique, 0x10000f75, 8) | (unique, 0x100007d5, 8), (const, 0x1248, 8) | inferred |
| 169 | 0x4b804c | (unique, 0x10001706, 8) = (unique, 0x100016fe, 8) + (register, 0x4050, 8) | (unique, 0x10001706, 8) | (unique, 0x100016fe, 8), (register, 0x4050, 8) | exact |
| 170 | 0x4b804c | (unique, 0x100016fe, 8) = cast((unique, 0x10000f75, 8)) | (unique, 0x100016fe, 8) | (unique, 0x10000f75, 8) | inferred |
| 171 | 0x4b804c | (unique, 0xe300, 8) = cast((unique, 0x10001706, 8)) | (unique, 0xe300, 8) | (unique, 0x10001706, 8) | inferred |
| 172 | 0x4b8050 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 173 | 0x4b8054 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 174 | 0x4b8058 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 175 | 0x4b805c | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xe, 8) | inferred |
| 176 | 0x4b805c | (unique, 0x1000170e, 8) = (register, 0x4050, 8) + (unique, 0x51700, 8) | (unique, 0x1000170e, 8) | (register, 0x4050, 8), (unique, 0x51700, 8) | exact |
| 177 | 0x4b805c | (register, 0x4000, 8) = cast((unique, 0x1000170e, 8)) | (register, 0x4000, 8) | (unique, 0x1000170e, 8) | inferred |
| 178 | 0x4b8060 | (register, 0x5160, 4) = int2float((register, 0x4048, 4)) | (register, 0x5160, 4) | (register, 0x4048, 4) | inferred |
| 179 | 0x4b8060 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 180 | 0x4b8064 | (register, 0x5000, 4) = (ram, 0x331670, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x331670, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x4b8064 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x177, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x177, 4) | inferred |
| 182 | 0x4b8064 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x177, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x177, 4) | inferred |
| 183 | 0x4b8068 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100009b5, 8) | exact |
| 184 | 0x4b8068 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 185 | 0x4b8068 | (unique, 0x100009a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100009a5, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 186 | 0x4b8068 | (unique, 0x100009b5, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100009b5, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 187 | 0x4b8068 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100009a5, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009a5, 8), (const, 0x14, 8) | inferred |
| 188 | 0x4b8074 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x4b8074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 190 | 0x4b8078 | (register, 0x4048, 8) = int_zext((unique, 0x10000551, 2)) | (register, 0x4048, 8) | (unique, 0x10000551, 2) | inferred |
| 191 | 0x4b8078 | (unique, 0x10000551, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x10000551, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 192 | 0x4b807c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x1f8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1f8, 8) | inferred |
| 193 | 0x4b8080 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 194 | 0x4b8080 | (unique, 0x100007e5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100007e5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 195 | 0x4b8080 | (unique, 0x10000f8d, 8) = ptrsub((unique, 0x100007e5, 8), (const, 0x1248, 8)) | (unique, 0x10000f8d, 8) | (unique, 0x100007e5, 8), (const, 0x1248, 8) | inferred |
| 196 | 0x4b8080 | (unique, 0x1000171e, 8) = (unique, 0x10001716, 8) + (register, 0x4048, 8) | (unique, 0x1000171e, 8) | (unique, 0x10001716, 8), (register, 0x4048, 8) | exact |
| 197 | 0x4b8080 | (unique, 0x10001716, 8) = cast((unique, 0x10000f8d, 8)) | (unique, 0x10001716, 8) | (unique, 0x10000f8d, 8) | inferred |
| 198 | 0x4b8080 | (unique, 0xe300, 8) = cast((unique, 0x1000171e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000171e, 8) | inferred |
| 199 | 0x4b8084 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x4b8084 | (unique, 0x100009cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x4b8084 | (unique, 0x1000113f, 8) = ptrsub((unique, 0x100009cd, 8), (const, 0x0, 8)) | (unique, 0x1000113f, 8) | (unique, 0x100009cd, 8), (const, 0x0, 8) | inferred |
| 202 | 0x4b8084 | (unique, 0x1000146c, 8) = ptrsub((unique, 0x1000113f, 8), (const, 0x0, 8)) | (unique, 0x1000146c, 8) | (unique, 0x1000113f, 8), (const, 0x0, 8) | inferred |
| 203 | 0x4b8084 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000146c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000146c, 8), (const, 0x18, 8) | inferred |
| 204 | 0x4b8088 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 205 | 0x4b808c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 206 | 0x4b8090 | (register, 0x4050, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 207 | 0x4b8094 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0xe, 8) | inferred |
| 208 | 0x4b8094 | (unique, 0x10001726, 8) = (register, 0x4058, 8) + (unique, 0x51700, 8) | (unique, 0x10001726, 8) | (register, 0x4058, 8), (unique, 0x51700, 8) | exact |
| 209 | 0x4b8094 | (register, 0x4050, 8) = cast((unique, 0x10001726, 8)) | (register, 0x4050, 8) | (unique, 0x10001726, 8) | inferred |
| 210 | 0x4b8098 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 211 | 0x4b809c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 212 | 0x4b80a0 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 213 | 0x4b80a0 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 214 | 0x4b80a4 | (register, 0x5080, 4) = float_add((register, 0x5120, 4), (const, 0x3fba9fbf, 4)) | (register, 0x5080, 4) | (register, 0x5120, 4), (const, 0x3fba9fbf, 4) | inferred |
| 215 | 0x4b80a8 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x3fba9fbf, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3fba9fbf, 4) | inferred |
| 216 | 0x4b80ac | (unique, 0x100009e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x4b80ac | (unique, 0x1000114f, 8) = ptrsub((unique, 0x100009e5, 8), (const, 0x0, 8)) | (unique, 0x1000114f, 8) | (unique, 0x100009e5, 8), (const, 0x0, 8) | inferred |
| 218 | 0x4b80ac | (unique, 0x1000147c, 8) = ptrsub((unique, 0x1000114f, 8), (const, 0x0, 8)) | (unique, 0x1000147c, 8) | (unique, 0x1000114f, 8), (const, 0x0, 8) | inferred |
| 219 | 0x4b80ac | (unique, 0x23700, 8) = ptrsub((unique, 0x1000147c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000147c, 8), (const, 0x8, 8) | inferred |
| 220 | 0x4b80b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 221 | 0x4b80b4 | if ((register, 0x108, 1)) goto (ram, 0x4b80b8, 1) |  | (ram, 0x4b80b8, 1), (register, 0x108, 1) | inferred |
| 222 | 0x4b80b4 | (unique, 0x1000169e, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000169e, 4) | (register, 0x5080, 4) | inferred |
| 223 | 0x4b80b4 | (unique, 0x100016de, 4) = copy((register, 0x5020, 4)) | (unique, 0x100016de, 4) | (register, 0x5020, 4) | inferred |
| 224 | 0x4b80b8 | (unique, 0x100016a2, 4) = copy((register, 0x5120, 4)) | (unique, 0x100016a2, 4) | (register, 0x5120, 4) | inferred |
| 225 | 0x4b80b8 | (unique, 0x100016e2, 4) = copy((register, 0x5000, 4)) | (unique, 0x100016e2, 4) | (register, 0x5000, 4) | inferred |
| 226 | 0x4b80bc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 227 | 0x4b80bc | (unique, 0x1000055f, 4) = phi((unique, 0x1000169e, 4), (unique, 0x100016a2, 4)) | (unique, 0x1000055f, 4) | (unique, 0x1000169e, 4), (unique, 0x100016a2, 4) | inferred |
| 228 | 0x4b80bc | (unique, 0x100006c9, 4) = phi((unique, 0x100016de, 4), (unique, 0x100016e2, 4)) | (unique, 0x100006c9, 4) | (unique, 0x100016de, 4), (unique, 0x100016e2, 4) | inferred |
| 229 | 0x4b80c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 230 | 0x4b80c4 | (unique, 0x3b500, 8) = phi((unique, 0x1000166e, 8), (unique, 0x10001676, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000166e, 8), (unique, 0x10001676, 8) | inferred |
| 231 | 0x4b80c4 | (unique, 0x1000166e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000166e, 8) | (unique, 0x23700, 8) | inferred |
| 232 | 0x4b80c4 | (unique, 0x10001676, 8) = copy((unique, 0x1000172e, 8)) | (unique, 0x10001676, 8) | (unique, 0x1000172e, 8) | inferred |
| 233 | 0x4b80c4 | (unique, 0x1000172e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000172e, 8) | (unique, 0x23700, 8) | inferred |
| 234 | 0x4b80c8 | (unique, 0x100004a8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004a8, 4) | (const, 0x1b1, 4), (unique, 0x1000148c, 8) | exact |
| 235 | 0x4b80c8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 236 | 0x4b80c8 | (unique, 0x100009fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100009fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 237 | 0x4b80c8 | (unique, 0x10000a05, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a05, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 238 | 0x4b80c8 | (unique, 0x1000115f, 8) = ptrsub((unique, 0x100009fd, 8), (const, 0x0, 8)) | (unique, 0x1000115f, 8) | (unique, 0x100009fd, 8), (const, 0x0, 8) | inferred |
| 239 | 0x4b80c8 | (unique, 0x10001167, 8) = ptrsub((unique, 0x10000a05, 8), (const, 0x0, 8)) | (unique, 0x10001167, 8) | (unique, 0x10000a05, 8), (const, 0x0, 8) | inferred |
| 240 | 0x4b80c8 | (unique, 0x1000148c, 8) = ptrsub((unique, 0x1000115f, 8), (const, 0x0, 8)) | (unique, 0x1000148c, 8) | (unique, 0x1000115f, 8), (const, 0x0, 8) | inferred |
| 241 | 0x4b80c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001167, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001167, 8), (const, 0x4, 8) | inferred |
| 242 | 0x4b80d8 | (register, 0x5080, 4) = float_mult((register, 0x5100, 4), (unique, 0x1000055f, 4)) | (register, 0x5080, 4) | (register, 0x5100, 4), (unique, 0x1000055f, 4) | inferred |
| 243 | 0x4b80dc | (unique, 0x100001be, 4) = int2float((unique, 0x100000b2, 4)) | (unique, 0x100001be, 4) | (unique, 0x100000b2, 4) | inferred |
| 244 | 0x4b80dc | (unique, 0x100000b2, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000b2, 4) | (register, 0x5040, 2) | inferred |
| 245 | 0x4b80e0 | (unique, 0x10000390, 4) = int2float((unique, 0x10000260, 4)) | (unique, 0x10000390, 4) | (unique, 0x10000260, 4) | inferred |
| 246 | 0x4b80e0 | (unique, 0x10000260, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000260, 4) | (register, 0x5060, 2) | inferred |
| 247 | 0x4b80e4 | (unique, 0x100001c2, 4) = float_mult((unique, 0x100001be, 4), (const, 0x3e000000, 4)) | (unique, 0x100001c2, 4) | (unique, 0x100001be, 4), (const, 0x3e000000, 4) | inferred |
| 248 | 0x4b80e8 | (unique, 0x199c00, 4) = float_mult((unique, 0x10000390, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000390, 4), (const, 0x3e000000, 4) | inferred |
| 249 | 0x4b80e8 | (unique, 0x10000394, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (unique, 0x10000394, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 250 | 0x4b80ec | (unique, 0x176400, 4) = float_mult((unique, 0x1000055f, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (unique, 0x1000055f, 4), (register, 0x51a0, 4) | inferred |
| 251 | 0x4b80ec | (unique, 0x100001c6, 4) = float_add((unique, 0x100001c2, 4), (unique, 0x176400, 4)) | (unique, 0x100001c6, 4) | (unique, 0x100001c2, 4), (unique, 0x176400, 4) | inferred |
| 252 | 0x4b80f0 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (unique, 0x10000394, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x10000394, 4) | inferred |
| 253 | 0x4b80f4 | (register, 0x5080, 4) = float_sub((unique, 0x100004a8, 4), (unique, 0x100001c6, 4)) | (register, 0x5080, 4) | (unique, 0x100004a8, 4), (unique, 0x100001c6, 4) | inferred |
| 254 | 0x4b80f8 | (unique, 0x100004ac, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x100004ac, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 255 | 0x4b80fc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 256 | 0x4b80fc | (unique, 0x100004b0, 4) = float_add((unique, 0x100004ac, 4), (unique, 0x176400, 4)) | (unique, 0x100004b0, 4) | (unique, 0x100004ac, 4), (unique, 0x176400, 4) | inferred |
| 257 | 0x4b8100 | (register, 0x5160, 4) = float_sqrt((unique, 0x100004b0, 4)) | (register, 0x5160, 4) | (unique, 0x100004b0, 4) | inferred |
| 258 | 0x4b810c | (register, 0x100, 1) = float_lessequal((const, 0x40a00000, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x40a00000, 4), (register, 0x5160, 4) | inferred |
| 259 | 0x4b8110 | if ((register, 0x100, 1)) goto (ram, 0x4b8198, 1) |  | (ram, 0x4b8198, 1), (register, 0x100, 1) | inferred |
| 260 | 0x4b8114 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000a25, 8) | exact |
| 261 | 0x4b8114 | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 262 | 0x4b8114 | (unique, 0x10000a15, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a15, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 263 | 0x4b8114 | (unique, 0x10000a25, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000a25, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 264 | 0x4b8114 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a15, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a15, 8), (const, 0x16, 8) | inferred |
| 265 | 0x4b811c | (unique, 0x100004b8, 4) = int2float((register, 0x40e0, 4)) | (unique, 0x100004b8, 4) | (register, 0x40e0, 4) | inferred |
| 266 | 0x4b811c | (register, 0x40e0, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40e0, 4) | (unique, 0x4ab00, 1) | inferred |
| 267 | 0x4b8120 | (unique, 0x100004bc, 4) = float_mult((unique, 0x100004b8, 4), (const, 0x3c23d70a, 4)) | (unique, 0x100004bc, 4) | (unique, 0x100004b8, 4), (const, 0x3c23d70a, 4) | inferred |
| 268 | 0x4b8124 | (register, 0x4060, 8) = int_and((register, 0x4050, 8), (const, 0x3ff, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0x3ff, 8) | inferred |
| 269 | 0x4b8128 | (register, 0x50e0, 4) = int2float((register, 0x4058, 4)) | (register, 0x50e0, 4) | (register, 0x4058, 4) | inferred |
| 270 | 0x4b812c | (register, 0x4058, 8) = int_zext((unique, 0x10000566, 2)) | (register, 0x4058, 8) | (unique, 0x10000566, 2) | inferred |
| 271 | 0x4b812c | (unique, 0x10000566, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x10000566, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 272 | 0x4b8130 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0x1f8, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1f8, 8) | inferred |
| 273 | 0x4b8134 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 274 | 0x4b8134 | (unique, 0x100007f5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100007f5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 275 | 0x4b8134 | (unique, 0x10000fa5, 8) = ptrsub((unique, 0x100007f5, 8), (const, 0x1248, 8)) | (unique, 0x10000fa5, 8) | (unique, 0x100007f5, 8), (const, 0x1248, 8) | inferred |
| 276 | 0x4b8134 | (unique, 0x1000173e, 8) = (unique, 0x10001736, 8) + (register, 0x4058, 8) | (unique, 0x1000173e, 8) | (unique, 0x10001736, 8), (register, 0x4058, 8) | exact |
| 277 | 0x4b8134 | (unique, 0x10001736, 8) = cast((unique, 0x10000fa5, 8)) | (unique, 0x10001736, 8) | (unique, 0x10000fa5, 8) | inferred |
| 278 | 0x4b8134 | (unique, 0xe300, 8) = cast((unique, 0x1000173e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000173e, 8) | inferred |
| 279 | 0x4b8138 | (unique, 0x10000512, 4) = int2float((register, 0x40c0, 4)) | (unique, 0x10000512, 4) | (register, 0x40c0, 4) | inferred |
| 280 | 0x4b8138 | (register, 0x40c0, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40c0, 4) | (unique, 0x4ab00, 1) | inferred |
| 281 | 0x4b813c | (register, 0x5220, 4) = float_mult((unique, 0x100004bc, 4), (register, 0x50e0, 4)) | (register, 0x5220, 4) | (unique, 0x100004bc, 4), (register, 0x50e0, 4) | inferred |
| 282 | 0x4b8140 | (unique, 0x10000516, 4) = float_mult((unique, 0x10000512, 4), (const, 0x3c23d70a, 4)) | (unique, 0x10000516, 4) | (unique, 0x10000512, 4), (const, 0x3c23d70a, 4) | inferred |
| 283 | 0x4b8144 | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0xe, 8) | inferred |
| 284 | 0x4b8144 | (unique, 0x10001746, 8) = (register, 0x4058, 8) + (unique, 0x51700, 8) | (unique, 0x10001746, 8) | (register, 0x4058, 8), (unique, 0x51700, 8) | exact |
| 285 | 0x4b8144 | (register, 0x4058, 8) = cast((unique, 0x10001746, 8)) | (register, 0x4058, 8) | (unique, 0x10001746, 8) | inferred |
| 286 | 0x4b8148 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 287 | 0x4b8148 | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 288 | 0x4b814c | (register, 0x5240, 4) = float_mult((unique, 0x10000516, 4), (register, 0x50e0, 4)) | (register, 0x5240, 4) | (unique, 0x10000516, 4), (register, 0x50e0, 4) | inferred |
| 289 | 0x4b8150 | (register, 0x5200, 2) = *((const, 0x1b1, 4)) | (register, 0x5200, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 290 | 0x4b8154 | (register, 0x50e0, 4) = float_mult((register, 0x5220, 4), (unique, 0x100006c9, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (unique, 0x100006c9, 4) | inferred |
| 291 | 0x4b815c | (unique, 0x100004c4, 4) = int2float((unique, 0x10000458, 4)) | (unique, 0x100004c4, 4) | (unique, 0x10000458, 4) | inferred |
| 292 | 0x4b815c | (unique, 0x10000458, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x10000458, 4) | (register, 0x50c0, 2) | inferred |
| 293 | 0x4b8160 | (unique, 0x199c00, 4) = float_mult((unique, 0x100004c4, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x100004c4, 4), (const, 0x3e000000, 4) | inferred |
| 294 | 0x4b8160 | (unique, 0x100004c8, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (unique, 0x100004c8, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 295 | 0x4b8164 | (register, 0x50e0, 4) = int_sext((register, 0x5200, 2)) | (register, 0x50e0, 4) | (register, 0x5200, 2) | inferred |
| 296 | 0x4b8168 | (register, 0x50e0, 4) = int2float((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 297 | 0x4b816c | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (const, 0x3e000000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x3e000000, 4) | inferred |
| 298 | 0x4b8170 | (unique, 0x176400, 4) = float_mult((unique, 0x100006c9, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (unique, 0x100006c9, 4), (register, 0x5240, 4) | inferred |
| 299 | 0x4b8170 | (register, 0x5020, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 300 | 0x4b8174 | (unique, 0x10000398, 4) = float_sub((unique, 0x100004c8, 4), (unique, 0x10000394, 4)) | (unique, 0x10000398, 4) | (unique, 0x100004c8, 4), (unique, 0x10000394, 4) | inferred |
| 301 | 0x4b8178 | (unique, 0x100001ca, 4) = float_sub((register, 0x5020, 4), (unique, 0x100001c6, 4)) | (unique, 0x100001ca, 4) | (register, 0x5020, 4), (unique, 0x100001c6, 4) | inferred |
| 302 | 0x4b817c | (register, 0x5020, 4) = float_mult((unique, 0x10000398, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (unique, 0x10000398, 4), (register, 0x50a0, 4) | inferred |
| 303 | 0x4b8180 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (unique, 0x100001ca, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (unique, 0x100001ca, 4) | inferred |
| 304 | 0x4b8180 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 305 | 0x4b8188 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 306 | 0x4b8188 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b8340, 1) |  | (ram, 0x4b8340, 1), (unique, 0x2b00, 1) | inferred |
| 307 | 0x4b8190 | (register, 0x100, 1) = float_lessequal((const, 0x41000000, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x41000000, 4), (register, 0x5160, 4) | inferred |
| 308 | 0x4b8194 | if ((register, 0x100, 1)) goto (ram, 0x4b8340, 1) |  | (ram, 0x4b8340, 1), (register, 0x100, 1) | inferred |
| 309 | 0x4b819c | (register, 0x4000, 1) = (ram, 0x4b1188, 8)((unique, 0x1000174e, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x4b1188, 8), (unique, 0x1000174e, 8), (register, 0x4008, 8) | inferred |
| 310 | 0x4b819c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f7, 4) | inferred |
| 311 | 0x4b819c | (unique, 0x1000174e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000174e, 8) | (register, 0x4000, 8) | inferred |
| 312 | 0x4b81a0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 313 | 0x4b81a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b81f0, 1) |  | (ram, 0x4b81f0, 1), (unique, 0x30c00, 1) | inferred |
| 314 | 0x4b81a4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 315 | 0x4b81a4 | (unique, 0x10000a3d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a3d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 316 | 0x4b81a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a3d, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a3d, 8), (const, 0x2a, 8) | inferred |
| 317 | 0x4b81c4 | goto *((unique, 0x4ab00, 1)) |  | (unique, 0x4ab00, 1) | inferred |
| 318 | 0x4b81c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x4b81c8 | (unique, 0x10000a4d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a4d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 320 | 0x4b81c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a4d, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a4d, 8), (const, 0x90, 8) | inferred |
| 321 | 0x4b81d0 | (unique, 0x22f00, 1) = (unique, 0x4ab00, 1) + (const, 0xdc, 1) | (unique, 0x22f00, 1) | (unique, 0x4ab00, 1), (const, 0xdc, 1) | exact |
| 322 | 0x4b81d4 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 323 | 0x4b81d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc00, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc00, 4) | inferred |
| 324 | 0x4b81d4 | (unique, 0x10000a5d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a5d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 325 | 0x4b81d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a5d, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a5d, 8), (const, 0x2a, 8) | inferred |
| 326 | 0x4b81d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x4b81d8 | (unique, 0x10000a6d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000a6d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 328 | 0x4b81d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a6d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a6d, 8), (const, 0x18, 8) | inferred |
| 329 | 0x4b81dc | (unique, 0x10000a7d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000a7d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 330 | 0x4b81dc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a7d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a7d, 8), (const, 0x8, 8) | inferred |
| 331 | 0x4b81e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 332 | 0x4b81e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 333 | 0x4b81e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 334 | 0x4b81e8 | (unique, 0x1000167e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000167e, 8) | (unique, 0x23700, 8) | inferred |
| 335 | 0x4b81e8 | (unique, 0x10001686, 8) = copy((unique, 0x10001756, 8)) | (unique, 0x10001686, 8) | (unique, 0x10001756, 8) | inferred |
| 336 | 0x4b81e8 | (unique, 0x10001756, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001756, 8) | (unique, 0x23700, 8) | inferred |
| 337 | 0x4b81f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000aa5, 8) | exact |
| 338 | 0x4b81f0 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 339 | 0x4b81f0 | (unique, 0x10000a95, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000a95, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 340 | 0x4b81f0 | (unique, 0x10000aa5, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000aa5, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 341 | 0x4b81f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a95, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a95, 8), (const, 0x14, 8) | inferred |
| 342 | 0x4b81f4 | (unique, 0x10000581, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x10000581, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 343 | 0x4b81f4 | (register, 0x4048, 8) = int_zext((unique, 0x10000581, 2)) | (register, 0x4048, 8) | (unique, 0x10000581, 2) | inferred |
| 344 | 0x4b81f4 | (register, 0x4048, 8) = int_zext((unique, 0x10000581, 2)) | (register, 0x4048, 8) | (unique, 0x10000581, 2) | inferred |
| 345 | 0x4b81fc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 346 | 0x4b81fc | (unique, 0x10000785, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000785, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 347 | 0x4b81fc | (unique, 0x10000fbd, 8) = ptrsub((unique, 0x10000785, 8), (const, 0x1008, 8)) | (unique, 0x10000fbd, 8) | (unique, 0x10000785, 8), (const, 0x1008, 8) | inferred |
| 348 | 0x4b81fc | (unique, 0xc200, 8) = ptradd((unique, 0x10000fbd, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000fbd, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 349 | 0x4b8200 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 350 | 0x4b8200 | if ((unique, 0x31600, 1)) goto (ram, 0x4b8328, 1) |  | (ram, 0x4b8328, 1), (unique, 0x31600, 1) | inferred |
| 351 | 0x4b8204 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000ac5, 8) | exact |
| 352 | 0x4b8204 | (unique, 0x10000ab5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000ab5, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 353 | 0x4b8204 | (unique, 0x10000ac5, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000ac5, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 354 | 0x4b8204 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000ab5, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000ab5, 8), (const, 0x16, 8) | inferred |
| 355 | 0x4b8208 | (register, 0x4050, 8) = int_zext((unique, 0x10000583, 2)) | (register, 0x4050, 8) | (unique, 0x10000583, 2) | inferred |
| 356 | 0x4b8208 | (unique, 0x10000583, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x10000583, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 357 | 0x4b820c | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x1f8, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1f8, 8) | inferred |
| 358 | 0x4b8214 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 359 | 0x4b8214 | (unique, 0x10000795, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000795, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 360 | 0x4b8214 | (unique, 0x10000fd5, 8) = ptrsub((unique, 0x10000795, 8), (const, 0x1008, 8)) | (unique, 0x10000fd5, 8) | (unique, 0x10000795, 8), (const, 0x1008, 8) | inferred |
| 361 | 0x4b8214 | (unique, 0x1000176e, 8) = (unique, 0x10001766, 8) + (register, 0x4050, 8) | (unique, 0x1000176e, 8) | (unique, 0x10001766, 8), (register, 0x4050, 8) | exact |
| 362 | 0x4b8214 | (unique, 0x10001766, 8) = cast((unique, 0x10000fd5, 8)) | (unique, 0x10001766, 8) | (unique, 0x10000fd5, 8) | inferred |
| 363 | 0x4b8214 | (unique, 0xc200, 8) = cast((unique, 0x1000176e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000176e, 8) | inferred |
| 364 | 0x4b8218 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 365 | 0x4b8218 | if ((unique, 0x31600, 1)) goto (ram, 0x4b8328, 1) |  | (ram, 0x4b8328, 1), (unique, 0x31600, 1) | inferred |
| 366 | 0x4b8224 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 367 | 0x4b8224 | (unique, 0x10000805, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000805, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 368 | 0x4b8224 | (unique, 0x10000fed, 8) = ptrsub((unique, 0x10000805, 8), (const, 0x1248, 8)) | (unique, 0x10000fed, 8) | (unique, 0x10000805, 8), (const, 0x1248, 8) | inferred |
| 369 | 0x4b8224 | (unique, 0xe300, 8) = ptradd((unique, 0x10000fed, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000fed, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 370 | 0x4b8228 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 371 | 0x4b8228 | (unique, 0x10000add, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000add, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 372 | 0x4b8228 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000add, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000add, 8), (const, 0x27, 8) | inferred |
| 373 | 0x4b822c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 374 | 0x4b8234 | (register, 0x4000, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0xe, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0xe, 8) | inferred |
| 375 | 0x4b8238 | (register, 0x5160, 4) = int2float((register, 0x4050, 4)) | (register, 0x5160, 4) | (register, 0x4050, 4) | inferred |
| 376 | 0x4b8238 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 377 | 0x4b823c | (register, 0x5000, 4) = (ram, 0x331670, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x331670, 8), (register, 0x4000, 8) | inferred |
| 378 | 0x4b823c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x362, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x362, 4) | inferred |
| 379 | 0x4b8240 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000afd, 8) | exact |
| 380 | 0x4b8240 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 381 | 0x4b8240 | (unique, 0x10000aed, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000aed, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 382 | 0x4b8240 | (unique, 0x10000afd, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000afd, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 383 | 0x4b8240 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000aed, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000aed, 8), (const, 0x14, 8) | inferred |
| 384 | 0x4b8244 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000b15, 8) | exact |
| 385 | 0x4b8244 | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 386 | 0x4b8244 | (unique, 0x10000b05, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000b05, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 387 | 0x4b8244 | (unique, 0x10000b15, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000b15, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 388 | 0x4b8244 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b05, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b05, 8), (const, 0x16, 8) | inferred |
| 389 | 0x4b8248 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 390 | 0x4b824c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 391 | 0x4b8250 | (register, 0x4048, 8) = int_zext((unique, 0x10000585, 2)) | (register, 0x4048, 8) | (unique, 0x10000585, 2) | inferred |
| 392 | 0x4b8250 | (unique, 0x10000585, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x10000585, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 393 | 0x4b8254 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x1f8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1f8, 8) | inferred |
| 394 | 0x4b8258 | (register, 0x4058, 8) = int_zext((unique, 0x10000587, 2)) | (register, 0x4058, 8) | (unique, 0x10000587, 2) | inferred |
| 395 | 0x4b8258 | (unique, 0x10000587, 2) = int_right((unique, 0x4a500, 2), (const, 0x7, 8)) | (unique, 0x10000587, 2) | (unique, 0x4a500, 2), (const, 0x7, 8) | inferred |
| 396 | 0x4b825c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 397 | 0x4b825c | (unique, 0x10000815, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000815, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 398 | 0x4b825c | (unique, 0x10001005, 8) = ptrsub((unique, 0x10000815, 8), (const, 0x1248, 8)) | (unique, 0x10001005, 8) | (unique, 0x10000815, 8), (const, 0x1248, 8) | inferred |
| 399 | 0x4b825c | (unique, 0x1000177e, 8) = (unique, 0x10001776, 8) + (register, 0x4048, 8) | (unique, 0x1000177e, 8) | (unique, 0x10001776, 8), (register, 0x4048, 8) | exact |
| 400 | 0x4b825c | (unique, 0x10001776, 8) = cast((unique, 0x10001005, 8)) | (unique, 0x10001776, 8) | (unique, 0x10001005, 8) | inferred |
| 401 | 0x4b825c | (unique, 0xe300, 8) = cast((unique, 0x1000177e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000177e, 8) | inferred |
| 402 | 0x4b8260 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0x1f8, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1f8, 8) | inferred |
| 403 | 0x4b8264 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 404 | 0x4b8264 | (unique, 0x10000825, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000825, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 405 | 0x4b8264 | (unique, 0x1000101d, 8) = ptrsub((unique, 0x10000825, 8), (const, 0x1248, 8)) | (unique, 0x1000101d, 8) | (unique, 0x10000825, 8), (const, 0x1248, 8) | inferred |
| 406 | 0x4b8264 | (unique, 0x1000178e, 8) = (unique, 0x10001786, 8) + (register, 0x4058, 8) | (unique, 0x1000178e, 8) | (unique, 0x10001786, 8), (register, 0x4058, 8) | exact |
| 407 | 0x4b8264 | (unique, 0x10001786, 8) = cast((unique, 0x1000101d, 8)) | (unique, 0x10001786, 8) | (unique, 0x1000101d, 8) | inferred |
| 408 | 0x4b8264 | (unique, 0xe300, 8) = cast((unique, 0x1000178e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000178e, 8) | inferred |
| 409 | 0x4b8268 | (register, 0x4060, 8) = int_and((register, 0x4040, 8), (const, 0x3ff, 8)) | (register, 0x4060, 8) | (register, 0x4040, 8), (const, 0x3ff, 8) | inferred |
| 410 | 0x4b826c | (unique, 0x51700, 8) = int_mult((register, 0x4060, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4060, 8), (const, 0xe, 8) | inferred |
| 411 | 0x4b826c | (unique, 0x10001796, 8) = (register, 0x4048, 8) + (unique, 0x51700, 8) | (unique, 0x10001796, 8) | (register, 0x4048, 8), (unique, 0x51700, 8) | exact |
| 412 | 0x4b826c | (register, 0x4060, 8) = cast((unique, 0x10001796, 8)) | (register, 0x4060, 8) | (unique, 0x10001796, 8) | inferred |
| 413 | 0x4b8270 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 414 | 0x4b8270 | (unique, 0x10000b2d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b2d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 415 | 0x4b8270 | (unique, 0x100011df, 8) = ptrsub((unique, 0x10000b2d, 8), (const, 0x0, 8)) | (unique, 0x100011df, 8) | (unique, 0x10000b2d, 8), (const, 0x0, 8) | inferred |
| 416 | 0x4b8270 | (unique, 0x100014a4, 8) = ptrsub((unique, 0x100011df, 8), (const, 0x0, 8)) | (unique, 0x100014a4, 8) | (unique, 0x100011df, 8), (const, 0x0, 8) | inferred |
| 417 | 0x4b8270 | (unique, 0xc200, 8) = ptrsub((unique, 0x100014a4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100014a4, 8), (const, 0x18, 8) | inferred |
| 418 | 0x4b8274 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0x3ff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x3ff, 8) | inferred |
| 419 | 0x4b8278 | (unique, 0x1000162c, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000162c, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 420 | 0x4b8278 | (unique, 0xbc00, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 421 | 0x4b8278 | (unique, 0x4ab00, 1) = subpiece((unique, 0x1000162c, 2), (const, 0x0, 4)) | (unique, 0x4ab00, 1) | (unique, 0x1000162c, 2), (const, 0x0, 4) | inferred |
| 422 | 0x4b827c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 423 | 0x4b8280 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 424 | 0x4b8280 | (unique, 0xbe00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 425 | 0x4b8284 | (unique, 0x100017a6, 8) = (unique, 0x1000179e, 8) + (const, 0x9, 8) | (unique, 0x100017a6, 8) | (unique, 0x1000179e, 8), (const, 0x9, 8) | exact |
| 426 | 0x4b8284 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 427 | 0x4b8284 | (unique, 0x1000179e, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000179e, 8) | (register, 0x4060, 8) | inferred |
| 428 | 0x4b8284 | (unique, 0xbc00, 8) = cast((unique, 0x100017a6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100017a6, 8) | inferred |
| 429 | 0x4b828c | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0xe, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0xe, 8) | inferred |
| 430 | 0x4b828c | (register, 0x4050, 8) = (register, 0x4058, 8) + (unique, 0x51700, 8) | (register, 0x4050, 8) | (register, 0x4058, 8), (unique, 0x51700, 8) | exact |
| 431 | 0x4b8294 | (register, 0x5080, 4) = int2float((register, 0x4068, 4)) | (register, 0x5080, 4) | (register, 0x4068, 4) | inferred |
| 432 | 0x4b8294 | (register, 0x4068, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4068, 4) | (unique, 0x4ab00, 1) | inferred |
| 433 | 0x4b8298 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 434 | 0x4b829c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 435 | 0x4b82a0 | (register, 0x50a0, 4) = int2float((register, 0x4060, 4)) | (register, 0x50a0, 4) | (register, 0x4060, 4) | inferred |
| 436 | 0x4b82a0 | (register, 0x4060, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4060, 4) | (unique, 0x4ab00, 1) | inferred |
| 437 | 0x4b82a4 | (unique, 0x100017ae, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x100017ae, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 438 | 0x4b82a4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 439 | 0x4b82a4 | (unique, 0xbc00, 8) = cast((unique, 0x100017ae, 8)) | (unique, 0xbc00, 8) | (unique, 0x100017ae, 8) | inferred |
| 440 | 0x4b82a8 | (unique, 0x100017b6, 8) = (register, 0x4050, 8) + (const, 0x9, 8) | (unique, 0x100017b6, 8) | (register, 0x4050, 8), (const, 0x9, 8) | exact |
| 441 | 0x4b82a8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 442 | 0x4b82a8 | (unique, 0xbc00, 8) = cast((unique, 0x100017b6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100017b6, 8) | inferred |
| 443 | 0x4b82b0 | (register, 0x5020, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 444 | 0x4b82b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 445 | 0x4b82b4 | (unique, 0x3b500, 8) = phi((unique, 0x1000165e, 8), (unique, 0x10001666, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000165e, 8), (unique, 0x10001666, 8) | inferred |
| 446 | 0x4b82b4 | (unique, 0x1000165e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000165e, 8) | (unique, 0x23700, 8) | inferred |
| 447 | 0x4b82b4 | (unique, 0x10001666, 8) = copy((unique, 0x100017be, 8)) | (unique, 0x10001666, 8) | (unique, 0x100017be, 8) | inferred |
| 448 | 0x4b82b4 | (unique, 0x100017be, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100017be, 8) | (unique, 0x23700, 8) | inferred |
| 449 | 0x4b82b8 | (unique, 0x100003a0, 4) = int2float((unique, 0x10000274, 4)) | (unique, 0x100003a0, 4) | (unique, 0x10000274, 4) | inferred |
| 450 | 0x4b82b8 | (unique, 0x10000274, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000274, 4) | (register, 0x5060, 2) | inferred |
| 451 | 0x4b82bc | (unique, 0x199c00, 4) = float_mult((unique, 0x100003a0, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x100003a0, 4), (const, 0x3e000000, 4) | inferred |
| 452 | 0x4b82bc | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 453 | 0x4b82c0 | (unique, 0x100003a4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003a4, 4) | (const, 0x1b1, 4), (unique, 0x100014b4, 8) | exact |
| 454 | 0x4b82c0 | (unique, 0x1000051a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000051a, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 455 | 0x4b82c0 | (unique, 0x10000b55, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b55, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 456 | 0x4b82c0 | (unique, 0x10000b5d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b5d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 457 | 0x4b82c0 | (unique, 0x100011ef, 8) = ptrsub((unique, 0x10000b55, 8), (const, 0x0, 8)) | (unique, 0x100011ef, 8) | (unique, 0x10000b55, 8), (const, 0x0, 8) | inferred |
| 458 | 0x4b82c0 | (unique, 0x100011f7, 8) = ptrsub((unique, 0x10000b5d, 8), (const, 0x0, 8)) | (unique, 0x100011f7, 8) | (unique, 0x10000b5d, 8), (const, 0x0, 8) | inferred |
| 459 | 0x4b82c0 | (unique, 0x100014b4, 8) = ptrsub((unique, 0x100011ef, 8), (const, 0x0, 8)) | (unique, 0x100014b4, 8) | (unique, 0x100011ef, 8), (const, 0x0, 8) | inferred |
| 460 | 0x4b82c0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100011f7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100011f7, 8), (const, 0x4, 8) | inferred |
| 461 | 0x4b82c8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 462 | 0x4b82c8 | (unique, 0x10000b6d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000b6d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 463 | 0x4b82c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000b6d, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b6d, 8), (const, 0x25, 8) | inferred |
| 464 | 0x4b82cc | (register, 0x50e0, 4) = int2float((register, 0x4050, 4)) | (register, 0x50e0, 4) | (register, 0x4050, 4) | inferred |
| 465 | 0x4b82cc | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 466 | 0x4b82d0 | (unique, 0x100001d2, 4) = int2float((unique, 0x100000ca, 4)) | (unique, 0x100001d2, 4) | (unique, 0x100000ca, 4) | inferred |
| 467 | 0x4b82d0 | (unique, 0x100000ca, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000ca, 4) | (register, 0x5040, 2) | inferred |
| 468 | 0x4b82d4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 469 | 0x4b82d4 | (unique, 0x10000b7d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000b7d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 470 | 0x4b82d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000b7d, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b7d, 8), (const, 0x26, 8) | inferred |
| 471 | 0x4b82d8 | (unique, 0x100001d6, 4) = float_mult((unique, 0x100001d2, 4), (const, 0x3e000000, 4)) | (unique, 0x100001d6, 4) | (unique, 0x100001d2, 4), (const, 0x3e000000, 4) | inferred |
| 472 | 0x4b82dc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 473 | 0x4b82dc | (unique, 0x100001da, 4) = float_add((unique, 0x100001d6, 4), (unique, 0x176400, 4)) | (unique, 0x100001da, 4) | (unique, 0x100001d6, 4), (unique, 0x176400, 4) | inferred |
| 474 | 0x4b82e0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x1000051a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x1000051a, 4) | inferred |
| 475 | 0x4b82e4 | (unique, 0x100004cc, 4) = int2float((register, 0x4060, 4)) | (unique, 0x100004cc, 4) | (register, 0x4060, 4) | inferred |
| 476 | 0x4b82e4 | (register, 0x4060, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4060, 4) | (unique, 0x4ab00, 1) | inferred |
| 477 | 0x4b82e8 | (unique, 0x100001de, 4) = float_sub((unique, 0x100001da, 4), (unique, 0x100003a4, 4)) | (unique, 0x100001de, 4) | (unique, 0x100001da, 4), (unique, 0x100003a4, 4) | inferred |
| 478 | 0x4b82ec | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 479 | 0x4b82f0 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3c23d70a, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3c23d70a, 4) | inferred |
| 480 | 0x4b82f4 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3c23d70a, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3c23d70a, 4) | inferred |
| 481 | 0x4b82f8 | (unique, 0x100004d0, 4) = float_mult((unique, 0x100004cc, 4), (const, 0x3c23d70a, 4)) | (unique, 0x100004d0, 4) | (unique, 0x100004cc, 4), (const, 0x3c23d70a, 4) | inferred |
| 482 | 0x4b82fc | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (const, 0x3c23d70a, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x3c23d70a, 4) | inferred |
| 483 | 0x4b8300 | (unique, 0x1000051e, 4) = int2float((register, 0x4058, 4)) | (unique, 0x1000051e, 4) | (register, 0x4058, 4) | inferred |
| 484 | 0x4b8300 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 485 | 0x4b8304 | (unique, 0x100003a8, 4) = int2float((register, 0x4050, 4)) | (unique, 0x100003a8, 4) | (register, 0x4050, 4) | inferred |
| 486 | 0x4b8304 | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 487 | 0x4b8308 | (unique, 0x176400, 4) = float_mult((unique, 0x100001de, 4), (unique, 0x100001de, 4)) | (unique, 0x176400, 4) | (unique, 0x100001de, 4), (unique, 0x100001de, 4) | inferred |
| 488 | 0x4b8308 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 489 | 0x4b830c | (register, 0x5100, 4) = float_mult((register, 0x5080, 4), (unique, 0x1000051e, 4)) | (register, 0x5100, 4) | (register, 0x5080, 4), (unique, 0x1000051e, 4) | inferred |
| 490 | 0x4b8310 | (register, 0x5120, 4) = float_mult((register, 0x50a0, 4), (unique, 0x1000051e, 4)) | (register, 0x5120, 4) | (register, 0x50a0, 4), (unique, 0x1000051e, 4) | inferred |
| 491 | 0x4b8314 | (register, 0x5080, 4) = float_mult((unique, 0x100004d0, 4), (unique, 0x100003a8, 4)) | (register, 0x5080, 4) | (unique, 0x100004d0, 4), (unique, 0x100003a8, 4) | inferred |
| 492 | 0x4b8318 | (register, 0x5160, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4) | inferred |
| 493 | 0x4b831c | (register, 0x5020, 4) = float_mult((register, 0x50e0, 4), (unique, 0x100003a8, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (unique, 0x100003a8, 4) | inferred |
| 494 | 0x4b8324 | branch((ram, 0x4b8374, 1)) |  | (ram, 0x4b8374, 1) | inferred |
| 495 | 0x4b832c | *((register, 0x4018, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f800000, 4) | exact |
| 496 | 0x4b832c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb96, 4) | inferred |
| 497 | 0x4b8330 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 498 | 0x4b8330 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb99, 4) | inferred |
| 499 | 0x4b8334 | *((register, 0x4008, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 114 | **Edges:** 172

```mermaid
flowchart TD
    BB0["Block 0\n0x4b7e90\n0x4b7ee0"]
    BB1["Block 1\n0x4b7ee4\n0x4b7ef8"]
    BB2["Block 2\n0x4b7efc\n0x4b7f08"]
    BB3["Block 3\n0x4b7f0c\n0x4b7f18"]
    BB4["Block 4\n0x4b7f1c\n0x4b7f24"]
    BB5["Block 5\n0x4b7f28\n0x4b7f34"]
    BB6["Block 6\n0x4b7f38\n0x4b7f40"]
    BB7["Block 7\n0x4b7f44\n0x4b7f50"]
    BB8["Block 8\n0x4b7f7c\n0x4b7fb8"]
    BB9["Block 9\n0x4b7f54\n0x4b7f6c"]
    BB10["Block 10\n0x4b7fbc\n0x4b7fbc"]
    BB11["Block 11\n0x4b7f70\n0x4b7f78"]
    BB12["Block 12\n0x4b7fc0\n0x4b80b4"]
    BB13["Block 13\n0x4b80b4\n0x4b80b8"]
    BB14["Block 14\n0x4b80bc\n0x4b80c4"]
    BB15["Block 15\n0x4b80c4\n0x4b80c4"]
    BB16["Block 16\n0x4b80c4\n0x4b8110"]
    BB17["Block 17\n0x4b8114\n0x4b8188"]
    BB18["Block 18\n0x4b818c\n0x4b8194"]
    BB19["Block 19\n0x4b8340\n0x4b8360"]
    BB20["Block 20\n0x4b8364\n0x4b8368"]
    BB21["Block 21\n0x4b8198\n0x4b81a0"]
    BB22["Block 22\n0x4b81a4\n0x4b81c4"]
    BB23["Block 23\n0x4b81c8\n0x4b81e8"]
    BB24["Block 24\n0x4b81e8\n0x4b81e8"]
    BB25["Block 25\n0x4b89cc\n0x4b89cc"]
    BB26["Block 26\n0x4b89a4\n0x4b89a8"]
    BB27["Block 27\n0x4b8998\n0x4b89a0"]
    BB28["Block 28\n0x4b89ac\n0x4b89c0"]
    BB29["Block 29\n0x4b89c0\n0x4b89c0"]
    BB30["Block 30\n0x4b89c4\n0x4b89c8"]
    BB31["Block 31\n0x4b8984\n0x4b898c"]
    BB32["Block 32\n0x4b8974\n0x4b8980"]
    BB33["Block 33\n0x4b8990\n0x4b8994"]
    BB34["Block 34\n0x4b896c\n0x4b8970"]
    BB35["Block 35\n0x4b81f0\n0x4b8200"]
    BB36["Block 36\n0x4b8204\n0x4b8218"]
    BB37["Block 37\n0x4b7f8c\n0x4b833c"]
    BB38["Block 38\n0x4b821c\n0x4b82b4"]
    BB39["Block 39\n0x4b82b4\n0x4b82b4"]
    BB40["Block 40\n0x4b82b4\n0x4b8324"]
    BB41["Block 41\n0x4b8374\n0x4b83e4"]
    BB42["Block 42\n0x4b83e4\n0x4b83e8"]
    BB43["Block 43\n0x4b83ec\n0x4b83f0"]
    BB44["Block 44\n0x4b83f0\n0x4b83f0"]
    BB45["Block 45\n0x4b83f0\n0x4b8424"]
    BB46["Block 46\n0x4b8428\n0x4b8438"]
    BB47["Block 47\n0x4b843c\n0x4b8454"]
    BB48["Block 48\n0x4b8458\n0x4b8468"]
    BB49["Block 49\n0x4b8468\n0x4b8468"]
    BB50["Block 50\n0x4b8474\n0x4b847c"]
    BB51["Block 51\n0x4b8490\n0x4b8490"]
    BB52["Block 52\n0x4b849c\n0x4b84a4"]
    BB53["Block 53\n0x4b84a8\n0x4b8500"]
    BB54["Block 54\n0x4b8500\n0x4b8500"]
    BB55["Block 55\n0x4b8504\n0x4b8520"]
    BB56["Block 56\n0x4b8524\n0x4b8534"]
    BB57["Block 57\n0x4b8538\n0x4b854c"]
    BB58["Block 58\n0x4b8550\n0x4b8558"]
    BB59["Block 59\n0x4b855c\n0x4b856c"]
    BB60["Block 60\n0x4b8570\n0x4b8580"]
    BB61["Block 61\n0x4b8584\n0x4b858c"]
    BB62["Block 62\n0x4b8590\n0x4b8598"]
    BB63["Block 63\n0x4b859c\n0x4b85a4"]
    BB64["Block 64\n0x4b85a8\n0x4b862c"]
    BB65["Block 65\n0x4b862c\n0x4b862c"]
    BB66["Block 66\n0x4b862c\n0x4b865c"]
    BB67["Block 67\n0x4b865c\n0x4b865c"]
    BB68["Block 68\n0x4b8668\n0x4b8670"]
    BB69["Block 69\n0x4b8674\n0x4b8680"]
    BB70["Block 70\n0x4b8680\n0x4b8680"]
    BB71["Block 71\n0x4b868c\n0x4b8694"]
    BB72["Block 72\n0x4b8698\n0x4b86e4"]
    BB73["Block 73\n0x4b86e4\n0x4b86e4"]
    BB74["Block 74\n0x4b86e8\n0x4b86f4"]
    BB75["Block 75\n0x4b86f4\n0x4b86f4"]
    BB76["Block 76\n0x4b86f8\n0x4b871c"]
    BB77["Block 77\n0x4b871c\n0x4b871c"]
    BB78["Block 78\n0x4b8728\n0x4b8730"]
    BB79["Block 79\n0x4b8734\n0x4b874c"]
    BB80["Block 80\n0x4b874c\n0x4b874c"]
    BB81["Block 81\n0x4b8764\n0x4b876c"]
    BB82["Block 82\n0x4b8780\n0x4b8790"]
    BB83["Block 83\n0x4b8794\n0x4b8798"]
    BB84["Block 84\n0x4b879c\n0x4b87c8"]
    BB85["Block 85\n0x4b87c8\n0x4b87c8"]
    BB86["Block 86\n0x4b87cc\n0x4b87e4"]
    BB87["Block 87\n0x4b87e4\n0x4b87e4"]
    BB88["Block 88\n0x4b87e8\n0x4b87ec"]
    BB89["Block 89\n0x4b87f0\n0x4b881c"]
    BB90["Block 90\n0x4b8820\n0x4b882c"]
    BB91["Block 91\n0x4b8840\n0x4b8844"]
    BB92["Block 92\n0x4b8898\n0x4b88ac"]
    BB93["Block 93\n0x4b8848\n0x4b8854"]
    BB94["Block 94\n0x4b8854\n0x4b8854"]
    BB95["Block 95\n0x4b8858\n0x4b8870"]
    BB96["Block 96\n0x4b8874\n0x4b887c"]
    BB97["Block 97\n0x4b8880\n0x4b8888"]
    BB98["Block 98\n0x4b888c\n0x4b8894"]
    BB99["Block 99\n0x4b8830\n0x4b883c"]
    BB100["Block 100\n0x4b88b0\n0x4b88c4"]
    BB101["Block 101\n0x4b88c8\n0x4b88cc"]
    BB102["Block 102\n0x4b88d0\n0x4b88e8"]
    BB103["Block 103\n0x4b88e8\n0x4b88e8"]
    BB104["Block 104\n0x4b88e8\n0x4b8918"]
    BB105["Block 105\n0x4b891c\n0x4b8940"]
    BB106["Block 106\n0x4b7f8c\n0x4b8960"]
    BB107["Block 107\n0x4b7f8c\n0x4b7fb8"]
    BB108["Block 108\n0x4b7f8c\n0x4b7fb8"]
    BB109["Block 109\n0x4b7f8c\n0x4b7fb8"]
    BB110["Block 110\n0x4b7f8c\n0x4b7fb8"]
    BB111["Block 111\n0x4b8964\n0x4b8968"]
    BB112["Block 112\n0x4b89d0\n0x4b89d8"]
    BB113["Block 113\n0x4b89dc\n0x4b8a20"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB41
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB35
    BB22 -->|"switch case"| BB111
    BB22 -->|"switch case"| BB35
    BB22 -->|"switch case"| BB34
    BB22 -->|"switch case"| BB32
    BB22 -->|"switch case"| BB31
    BB22 -->|"switch case"| BB27
    BB22 -->|"switch case"| BB26
    BB22 -->|"switch case"| BB25
    BB22 -->|"switch case"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"fallthrough"| BB112
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB113
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB113
    BB34 -->|"fallthrough"| BB112
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB110
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB110
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB49
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB51
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB62
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB62
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB67
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB70
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB77
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB80
    BB82 -->|"branch false"| BB89
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB89
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB91
    BB90 -->|"branch false"| BB99
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB100
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB100
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB100
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB100
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB100
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB110
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB110
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB104
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB110
    BB105 -->|"branch false"| BB110
    BB105 -->|"branch true"| BB110
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"fallthrough"| BB113
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b7e90 | 0x4b7ee0 | 0 | 2 |
| 1 | 0x4b7ee4 | 0x4b7ef8 | 1 | 2 |
| 2 | 0x4b7efc | 0x4b7f08 | 1 | 2 |
| 3 | 0x4b7f0c | 0x4b7f18 | 1 | 2 |
| 4 | 0x4b7f1c | 0x4b7f24 | 1 | 2 |
| 5 | 0x4b7f28 | 0x4b7f34 | 1 | 2 |
| 6 | 0x4b7f38 | 0x4b7f40 | 1 | 2 |
| 7 | 0x4b7f44 | 0x4b7f50 | 1 | 2 |
| 8 | 0x4b7f7c | 0x4b7fb8 | 8 | 0 |
| 9 | 0x4b7f54 | 0x4b7f6c | 1 | 2 |
| 10 | 0x4b7fbc | 0x4b7fbc | 1 | 1 |
| 11 | 0x4b7f70 | 0x4b7f78 | 1 | 1 |
| 12 | 0x4b7fc0 | 0x4b80b4 | 2 | 2 |
| 13 | 0x4b80b4 | 0x4b80b8 | 1 | 1 |
| 14 | 0x4b80bc | 0x4b80c4 | 2 | 2 |
| 15 | 0x4b80c4 | 0x4b80c4 | 1 | 1 |
| 16 | 0x4b80c4 | 0x4b8110 | 2 | 2 |
| 17 | 0x4b8114 | 0x4b8188 | 1 | 2 |
| 18 | 0x4b818c | 0x4b8194 | 1 | 2 |
| 19 | 0x4b8340 | 0x4b8360 | 2 | 2 |
| 20 | 0x4b8364 | 0x4b8368 | 1 | 2 |
| 21 | 0x4b8198 | 0x4b81a0 | 4 | 2 |
| 22 | 0x4b81a4 | 0x4b81c4 | 1 | 9 |
| 23 | 0x4b81c8 | 0x4b81e8 | 1 | 2 |
| 24 | 0x4b81e8 | 0x4b81e8 | 1 | 1 |
| 25 | 0x4b89cc | 0x4b89cc | 1 | 1 |
| 26 | 0x4b89a4 | 0x4b89a8 | 1 | 1 |
| 27 | 0x4b8998 | 0x4b89a0 | 1 | 1 |
| 28 | 0x4b89ac | 0x4b89c0 | 2 | 2 |
| 29 | 0x4b89c0 | 0x4b89c0 | 1 | 1 |
| 30 | 0x4b89c4 | 0x4b89c8 | 4 | 1 |
| 31 | 0x4b8984 | 0x4b898c | 1 | 1 |
| 32 | 0x4b8974 | 0x4b8980 | 1 | 1 |
| 33 | 0x4b8990 | 0x4b8994 | 2 | 1 |
| 34 | 0x4b896c | 0x4b8970 | 1 | 1 |
| 35 | 0x4b81f0 | 0x4b8200 | 2 | 2 |
| 36 | 0x4b8204 | 0x4b8218 | 1 | 2 |
| 37 | 0x4b7f8c | 0x4b833c | 2 | 0 |
| 38 | 0x4b821c | 0x4b82b4 | 1 | 2 |
| 39 | 0x4b82b4 | 0x4b82b4 | 1 | 1 |
| 40 | 0x4b82b4 | 0x4b8324 | 2 | 1 |
| 41 | 0x4b8374 | 0x4b83e4 | 2 | 2 |
| 42 | 0x4b83e4 | 0x4b83e8 | 1 | 1 |
| 43 | 0x4b83ec | 0x4b83f0 | 2 | 2 |
| 44 | 0x4b83f0 | 0x4b83f0 | 1 | 1 |
| 45 | 0x4b83f0 | 0x4b8424 | 2 | 2 |
| 46 | 0x4b8428 | 0x4b8438 | 1 | 2 |
| 47 | 0x4b843c | 0x4b8454 | 1 | 1 |
| 48 | 0x4b8458 | 0x4b8468 | 3 | 1 |
| 49 | 0x4b8468 | 0x4b8468 | 2 | 2 |
| 50 | 0x4b8474 | 0x4b847c | 1 | 1 |
| 51 | 0x4b8490 | 0x4b8490 | 2 | 2 |
| 52 | 0x4b849c | 0x4b84a4 | 1 | 1 |
| 53 | 0x4b84a8 | 0x4b8500 | 1 | 2 |
| 54 | 0x4b8500 | 0x4b8500 | 1 | 1 |
| 55 | 0x4b8504 | 0x4b8520 | 2 | 2 |
| 56 | 0x4b8524 | 0x4b8534 | 1 | 2 |
| 57 | 0x4b8538 | 0x4b854c | 1 | 1 |
| 58 | 0x4b8550 | 0x4b8558 | 3 | 2 |
| 59 | 0x4b855c | 0x4b856c | 1 | 2 |
| 60 | 0x4b8570 | 0x4b8580 | 1 | 2 |
| 61 | 0x4b8584 | 0x4b858c | 1 | 1 |
| 62 | 0x4b8590 | 0x4b8598 | 4 | 2 |
| 63 | 0x4b859c | 0x4b85a4 | 1 | 1 |
| 64 | 0x4b85a8 | 0x4b862c | 2 | 2 |
| 65 | 0x4b862c | 0x4b862c | 1 | 1 |
| 66 | 0x4b862c | 0x4b865c | 2 | 1 |
| 67 | 0x4b865c | 0x4b865c | 2 | 2 |
| 68 | 0x4b8668 | 0x4b8670 | 1 | 1 |
| 69 | 0x4b8674 | 0x4b8680 | 1 | 1 |
| 70 | 0x4b8680 | 0x4b8680 | 2 | 2 |
| 71 | 0x4b868c | 0x4b8694 | 1 | 1 |
| 72 | 0x4b8698 | 0x4b86e4 | 1 | 2 |
| 73 | 0x4b86e4 | 0x4b86e4 | 1 | 1 |
| 74 | 0x4b86e8 | 0x4b86f4 | 2 | 2 |
| 75 | 0x4b86f4 | 0x4b86f4 | 1 | 1 |
| 76 | 0x4b86f8 | 0x4b871c | 2 | 1 |
| 77 | 0x4b871c | 0x4b871c | 2 | 2 |
| 78 | 0x4b8728 | 0x4b8730 | 1 | 1 |
| 79 | 0x4b8734 | 0x4b874c | 1 | 1 |
| 80 | 0x4b874c | 0x4b874c | 2 | 2 |
| 81 | 0x4b8764 | 0x4b876c | 1 | 1 |
| 82 | 0x4b8780 | 0x4b8790 | 1 | 2 |
| 83 | 0x4b8794 | 0x4b8798 | 1 | 2 |
| 84 | 0x4b879c | 0x4b87c8 | 1 | 2 |
| 85 | 0x4b87c8 | 0x4b87c8 | 1 | 1 |
| 86 | 0x4b87cc | 0x4b87e4 | 2 | 2 |
| 87 | 0x4b87e4 | 0x4b87e4 | 1 | 1 |
| 88 | 0x4b87e8 | 0x4b87ec | 2 | 1 |
| 89 | 0x4b87f0 | 0x4b881c | 3 | 2 |
| 90 | 0x4b8820 | 0x4b882c | 1 | 2 |
| 91 | 0x4b8840 | 0x4b8844 | 2 | 2 |
| 92 | 0x4b8898 | 0x4b88ac | 1 | 1 |
| 93 | 0x4b8848 | 0x4b8854 | 1 | 2 |
| 94 | 0x4b8854 | 0x4b8854 | 1 | 1 |
| 95 | 0x4b8858 | 0x4b8870 | 2 | 2 |
| 96 | 0x4b8874 | 0x4b887c | 1 | 2 |
| 97 | 0x4b8880 | 0x4b8888 | 1 | 2 |
| 98 | 0x4b888c | 0x4b8894 | 1 | 1 |
| 99 | 0x4b8830 | 0x4b883c | 1 | 1 |
| 100 | 0x4b88b0 | 0x4b88c4 | 6 | 2 |
| 101 | 0x4b88c8 | 0x4b88cc | 1 | 2 |
| 102 | 0x4b88d0 | 0x4b88e8 | 1 | 2 |
| 103 | 0x4b88e8 | 0x4b88e8 | 1 | 1 |
| 104 | 0x4b88e8 | 0x4b8918 | 2 | 2 |
| 105 | 0x4b891c | 0x4b8940 | 1 | 2 |
| 106 | 0x4b7f8c | 0x4b8960 | 1 | 0 |
| 107 | 0x4b7f8c | 0x4b7fb8 | 1 | 0 |
| 108 | 0x4b7f8c | 0x4b7fb8 | 1 | 0 |
| 109 | 0x4b7f8c | 0x4b7fb8 | 1 | 0 |
| 110 | 0x4b7f8c | 0x4b7fb8 | 1 | 0 |
| 111 | 0x4b8964 | 0x4b8968 | 1 | 1 |
| 112 | 0x4b89d0 | 0x4b89d8 | 3 | 1 |
| 113 | 0x4b89dc | 0x4b8a20 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 89 | **Edges:** 145

```mermaid
flowchart TD
    BB0["Block 0\n0x4b7e90\n0x4b7ee3"]
    BB1["Block 1\n0x4b7ee4\n0x4b7efb"]
    BB2["Block 2\n0x4b7efc\n0x4b7f0b"]
    BB3["Block 3\n0x4b7f0c\n0x4b7f1b"]
    BB4["Block 4\n0x4b7f1c\n0x4b7f27"]
    BB5["Block 5\n0x4b7f28\n0x4b7f37"]
    BB6["Block 6\n0x4b7f38\n0x4b7f43"]
    BB7["Block 7\n0x4b7f44\n0x4b7f53"]
    BB8["Block 8\n0x4b7f54\n0x4b7f6f"]
    BB9["Block 9\n0x4b7f70\n0x4b7f7b"]
    BB10["Block 10\n0x4b7f7c\n0x4b7f8b"]
    BB11["Block 11\n0x4b7f8c\n0x4b7fbb"]
    BB12["Block 12\n0x4b7fbc\n0x4b7fbf"]
    BB13["Block 13\n0x4b7fc0\n0x4b8113"]
    BB14["Block 14\n0x4b8114\n0x4b818b"]
    BB15["Block 15\n0x4b818c\n0x4b8197"]
    BB16["Block 16\n0x4b8198\n0x4b81a3"]
    BB17["Block 17\n0x4b81a4\n0x4b81b3"]
    BB18["Block 18\n0x4b81b4\n0x4b81c3"]
    BB19["Block 19\n0x4b81c4\n0x4b81c7"]
    BB20["Block 20\n0x4b81c8\n0x4b81ef"]
    BB21["Block 21\n0x4b81f0\n0x4b8203"]
    BB22["Block 22\n0x4b8204\n0x4b821b"]
    BB23["Block 23\n0x4b821c\n0x4b8327"]
    BB24["Block 24\n0x4b8328\n0x4b833f"]
    BB25["Block 25\n0x4b8340\n0x4b8363"]
    BB26["Block 26\n0x4b8364\n0x4b836b"]
    BB27["Block 27\n0x4b836c\n0x4b8373"]
    BB28["Block 28\n0x4b8374\n0x4b8427"]
    BB29["Block 29\n0x4b8428\n0x4b843b"]
    BB30["Block 30\n0x4b843c\n0x4b8457"]
    BB31["Block 31\n0x4b8458\n0x4b846b"]
    BB32["Block 32\n0x4b846c\n0x4b8473"]
    BB33["Block 33\n0x4b8474\n0x4b847f"]
    BB34["Block 34\n0x4b8480\n0x4b8493"]
    BB35["Block 35\n0x4b8494\n0x4b849b"]
    BB36["Block 36\n0x4b849c\n0x4b84a7"]
    BB37["Block 37\n0x4b84a8\n0x4b8523"]
    BB38["Block 38\n0x4b8524\n0x4b8537"]
    BB39["Block 39\n0x4b8538\n0x4b854f"]
    BB40["Block 40\n0x4b8550\n0x4b855b"]
    BB41["Block 41\n0x4b855c\n0x4b856f"]
    BB42["Block 42\n0x4b8570\n0x4b8583"]
    BB43["Block 43\n0x4b8584\n0x4b858f"]
    BB44["Block 44\n0x4b8590\n0x4b859b"]
    BB45["Block 45\n0x4b859c\n0x4b85a7"]
    BB46["Block 46\n0x4b85a8\n0x4b865f"]
    BB47["Block 47\n0x4b8660\n0x4b8667"]
    BB48["Block 48\n0x4b8668\n0x4b8673"]
    BB49["Block 49\n0x4b8674\n0x4b8683"]
    BB50["Block 50\n0x4b8684\n0x4b868b"]
    BB51["Block 51\n0x4b868c\n0x4b8697"]
    BB52["Block 52\n0x4b8698\n0x4b871f"]
    BB53["Block 53\n0x4b8720\n0x4b8727"]
    BB54["Block 54\n0x4b8728\n0x4b8733"]
    BB55["Block 55\n0x4b8734\n0x4b874f"]
    BB56["Block 56\n0x4b8750\n0x4b8763"]
    BB57["Block 57\n0x4b8764\n0x4b876f"]
    BB58["Block 58\n0x4b8770\n0x4b8773"]
    BB59["Block 59\n0x4b8774\n0x4b877f"]
    BB60["Block 60\n0x4b8780\n0x4b8793"]
    BB61["Block 61\n0x4b8794\n0x4b879b"]
    BB62["Block 62\n0x4b879c\n0x4b87ef"]
    BB63["Block 63\n0x4b87f0\n0x4b881f"]
    BB64["Block 64\n0x4b8820\n0x4b882f"]
    BB65["Block 65\n0x4b8830\n0x4b883f"]
    BB66["Block 66\n0x4b8840\n0x4b8847"]
    BB67["Block 67\n0x4b8848\n0x4b8873"]
    BB68["Block 68\n0x4b8874\n0x4b887f"]
    BB69["Block 69\n0x4b8880\n0x4b888b"]
    BB70["Block 70\n0x4b888c\n0x4b8897"]
    BB71["Block 71\n0x4b8898\n0x4b88af"]
    BB72["Block 72\n0x4b88b0\n0x4b88c7"]
    BB73["Block 73\n0x4b88c8\n0x4b88cf"]
    BB74["Block 74\n0x4b88d0\n0x4b891b"]
    BB75["Block 75\n0x4b891c\n0x4b8943"]
    BB76["Block 76\n0x4b8944\n0x4b8963"]
    BB77["Block 77\n0x4b8964\n0x4b896b"]
    BB78["Block 78\n0x4b896c\n0x4b8973"]
    BB79["Block 79\n0x4b8974\n0x4b8983"]
    BB80["Block 80\n0x4b8984\n0x4b898f"]
    BB81["Block 81\n0x4b8990\n0x4b8997"]
    BB82["Block 82\n0x4b8998\n0x4b89a3"]
    BB83["Block 83\n0x4b89a4\n0x4b89ab"]
    BB84["Block 84\n0x4b89ac\n0x4b89c3"]
    BB85["Block 85\n0x4b89c4\n0x4b89cb"]
    BB86["Block 86\n0x4b89cc\n0x4b89cf"]
    BB87["Block 87\n0x4b89d0\n0x4b89db"]
    BB88["Block 88\n0x4b89dc\n0x4b8a23"]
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
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB25
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"COMPUTED JUMP"| BB77
    BB19 -->|"COMPUTED JUMP"| BB21
    BB19 -->|"COMPUTED JUMP"| BB78
    BB19 -->|"COMPUTED JUMP"| BB79
    BB19 -->|"COMPUTED JUMP"| BB80
    BB19 -->|"COMPUTED JUMP"| BB82
    BB19 -->|"COMPUTED JUMP"| BB83
    BB19 -->|"COMPUTED JUMP"| BB86
    BB19 -->|"COMPUTED JUMP"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB85
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB28
    BB24 -->|"UNCONDITIONAL JUMP"| BB11
    BB25 -->|"CONDITIONAL JUMP"| BB16
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB16
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB72
    BB66 -->|"CONDITIONAL JUMP"| BB71
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB72
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB72
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB72
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB11
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB11
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB11
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB11
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB11
    BB77 -->|"UNCONDITIONAL JUMP"| BB87
    BB78 -->|"UNCONDITIONAL JUMP"| BB87
    BB79 -->|"UNCONDITIONAL JUMP"| BB81
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB88
    BB82 -->|"UNCONDITIONAL JUMP"| BB84
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB88
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b7e90 | 0x4b7ee3 | 21 |
| 1 | 0x4b7ee4 | 0x4b7efb | 6 |
| 2 | 0x4b7efc | 0x4b7f0b | 4 |
| 3 | 0x4b7f0c | 0x4b7f1b | 4 |
| 4 | 0x4b7f1c | 0x4b7f27 | 3 |
| 5 | 0x4b7f28 | 0x4b7f37 | 4 |
| 6 | 0x4b7f38 | 0x4b7f43 | 3 |
| 7 | 0x4b7f44 | 0x4b7f53 | 4 |
| 8 | 0x4b7f54 | 0x4b7f6f | 7 |
| 9 | 0x4b7f70 | 0x4b7f7b | 3 |
| 10 | 0x4b7f7c | 0x4b7f8b | 4 |
| 11 | 0x4b7f8c | 0x4b7fbb | 12 |
| 12 | 0x4b7fbc | 0x4b7fbf | 1 |
| 13 | 0x4b7fc0 | 0x4b8113 | 85 |
| 14 | 0x4b8114 | 0x4b818b | 30 |
| 15 | 0x4b818c | 0x4b8197 | 3 |
| 16 | 0x4b8198 | 0x4b81a3 | 3 |
| 17 | 0x4b81a4 | 0x4b81b3 | 4 |
| 18 | 0x4b81b4 | 0x4b81c3 | 4 |
| 19 | 0x4b81c4 | 0x4b81c7 | 1 |
| 20 | 0x4b81c8 | 0x4b81ef | 10 |
| 21 | 0x4b81f0 | 0x4b8203 | 5 |
| 22 | 0x4b8204 | 0x4b821b | 6 |
| 23 | 0x4b821c | 0x4b8327 | 67 |
| 24 | 0x4b8328 | 0x4b833f | 6 |
| 25 | 0x4b8340 | 0x4b8363 | 9 |
| 26 | 0x4b8364 | 0x4b836b | 2 |
| 27 | 0x4b836c | 0x4b8373 | 2 |
| 28 | 0x4b8374 | 0x4b8427 | 45 |
| 29 | 0x4b8428 | 0x4b843b | 5 |
| 30 | 0x4b843c | 0x4b8457 | 7 |
| 31 | 0x4b8458 | 0x4b846b | 5 |
| 32 | 0x4b846c | 0x4b8473 | 2 |
| 33 | 0x4b8474 | 0x4b847f | 3 |
| 34 | 0x4b8480 | 0x4b8493 | 5 |
| 35 | 0x4b8494 | 0x4b849b | 2 |
| 36 | 0x4b849c | 0x4b84a7 | 3 |
| 37 | 0x4b84a8 | 0x4b8523 | 31 |
| 38 | 0x4b8524 | 0x4b8537 | 5 |
| 39 | 0x4b8538 | 0x4b854f | 6 |
| 40 | 0x4b8550 | 0x4b855b | 3 |
| 41 | 0x4b855c | 0x4b856f | 5 |
| 42 | 0x4b8570 | 0x4b8583 | 5 |
| 43 | 0x4b8584 | 0x4b858f | 3 |
| 44 | 0x4b8590 | 0x4b859b | 3 |
| 45 | 0x4b859c | 0x4b85a7 | 3 |
| 46 | 0x4b85a8 | 0x4b865f | 46 |
| 47 | 0x4b8660 | 0x4b8667 | 2 |
| 48 | 0x4b8668 | 0x4b8673 | 3 |
| 49 | 0x4b8674 | 0x4b8683 | 4 |
| 50 | 0x4b8684 | 0x4b868b | 2 |
| 51 | 0x4b868c | 0x4b8697 | 3 |
| 52 | 0x4b8698 | 0x4b871f | 34 |
| 53 | 0x4b8720 | 0x4b8727 | 2 |
| 54 | 0x4b8728 | 0x4b8733 | 3 |
| 55 | 0x4b8734 | 0x4b874f | 7 |
| 56 | 0x4b8750 | 0x4b8763 | 5 |
| 57 | 0x4b8764 | 0x4b876f | 3 |
| 58 | 0x4b8770 | 0x4b8773 | 1 |
| 59 | 0x4b8774 | 0x4b877f | 3 |
| 60 | 0x4b8780 | 0x4b8793 | 5 |
| 61 | 0x4b8794 | 0x4b879b | 2 |
| 62 | 0x4b879c | 0x4b87ef | 21 |
| 63 | 0x4b87f0 | 0x4b881f | 12 |
| 64 | 0x4b8820 | 0x4b882f | 4 |
| 65 | 0x4b8830 | 0x4b883f | 4 |
| 66 | 0x4b8840 | 0x4b8847 | 2 |
| 67 | 0x4b8848 | 0x4b8873 | 11 |
| 68 | 0x4b8874 | 0x4b887f | 3 |
| 69 | 0x4b8880 | 0x4b888b | 3 |
| 70 | 0x4b888c | 0x4b8897 | 3 |
| 71 | 0x4b8898 | 0x4b88af | 6 |
| 72 | 0x4b88b0 | 0x4b88c7 | 6 |
| 73 | 0x4b88c8 | 0x4b88cf | 2 |
| 74 | 0x4b88d0 | 0x4b891b | 19 |
| 75 | 0x4b891c | 0x4b8943 | 10 |
| 76 | 0x4b8944 | 0x4b8963 | 8 |
| 77 | 0x4b8964 | 0x4b896b | 2 |
| 78 | 0x4b896c | 0x4b8973 | 2 |
| 79 | 0x4b8974 | 0x4b8983 | 4 |
| 80 | 0x4b8984 | 0x4b898f | 3 |
| 81 | 0x4b8990 | 0x4b8997 | 2 |
| 82 | 0x4b8998 | 0x4b89a3 | 3 |
| 83 | 0x4b89a4 | 0x4b89ab | 2 |
| 84 | 0x4b89ac | 0x4b89c3 | 6 |
| 85 | 0x4b89c4 | 0x4b89cb | 2 |
| 86 | 0x4b89cc | 0x4b89cf | 1 |
| 87 | 0x4b89d0 | 0x4b89db | 3 |
| 88 | 0x4b89dc | 0x4b8a23 | 18 |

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
| 0 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 16 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 22 | 26 |
| 22 | 27 |
| 22 | 28 |
| 28 | 29 |
| 22 | 30 |
| 22 | 31 |
| 22 | 32 |
| 22 | 33 |
| 22 | 34 |
| 21 | 35 |
| 35 | 36 |
| 36 | 38 |
| 41 | 42 |
| 41 | 43 |
| 45 | 46 |
| 46 | 47 |
| 45 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 56 | 57 |
| 55 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 58 | 62 |
| 62 | 63 |
| 62 | 64 |
| 66 | 67 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 72 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 77 | 78 |
| 77 | 79 |
| 79 | 80 |
| 80 | 81 |
| 80 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 84 | 86 |
| 86 | 87 |
| 86 | 88 |
| 82 | 89 |
| 89 | 90 |
| 89 | 91 |
| 91 | 92 |
| 91 | 93 |
| 93 | 94 |
| 93 | 95 |
| 95 | 96 |
| 96 | 97 |
| 97 | 98 |
| 90 | 99 |
| 89 | 100 |
| 100 | 101 |
| 101 | 102 |
| 104 | 105 |
| 22 | 111 |
| 22 | 112 |
| 22 | 113 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 22 | — | 9 | 0..8 | 111, 35, 34, 32, 31, 27, 26, 25, 23 | out_edges=9 |
| jump_table_candidate | 22 | 0x4b81c4 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGasPedal | float * |
| parameter | pSteerAngle | float * |
| parameter | pHandBrake | bool * |
| parameter | pBrakePedal | float * |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100016f6, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x4b1188, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x4b2e3c, 8) |
| call_arg | callee: (ram, 0x4b17a8, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31f6d0, 8) |
| call_arg | callee: (ram, 0x32de20, 8) |
| call_arg | callee: (ram, 0x32d850, 8) |
| call_arg | callee: (ram, 0x32de20, 8) |
| call_arg | callee: (ram, 0x331670, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32e0f0, 8) |

## Call Graph

```mermaid
flowchart LR
    SteerAICarWithPhysicsFollowPath["SteerAICarWithPhysicsFollowPath"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> SteerAICarWithPhysicsFollowPath
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    SteerAICarWithPhysicsFollowPath -->|"call"| OneWayLaneOffset_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    SteerAICarWithPhysicsFollowPath -->|"call"| OneWayLaneOffset_callee
    PickNextNodeAccordingStrategy_callee["PickNextNodeAccordingStrategy"]
    SteerAICarWithPhysicsFollowPath -->|"call"| PickNextNodeAccordingStrategy_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    SteerAICarWithPhysicsFollowPath -->|"call"| OneWayLaneOffset_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAICarWithPhysicsFollowPath -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAICarWithPhysicsFollowPath -->|"call"| GetATanOfXY_callee
    FindAngleToWeaveThroughTraffic_callee["FindAngleToWeaveThroughTraffic"]
    SteerAICarWithPhysicsFollowPath -->|"call"| FindAngleToWeaveThroughTraffic_callee
    FindMaximumSpeedForThisCarInTraffic_callee["FindMaximumSpeedForThisCarInTraffic"]
    SteerAICarWithPhysicsFollowPath -->|"call"| FindMaximumSpeedForThisCarInTraffic_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPath -->|"call"| None_callee
    ShouldCarStopForLight_callee["ShouldCarStopForLight"]
    SteerAICarWithPhysicsFollowPath -->|"call"| ShouldCarStopForLight_callee
    CarHasReasonToStop_callee["CarHasReasonToStop"]
    SteerAICarWithPhysicsFollowPath -->|"call"| CarHasReasonToStop_callee
    ShouldCarStopForBridge_callee["ShouldCarStopForBridge"]
    SteerAICarWithPhysicsFollowPath -->|"call"| ShouldCarStopForBridge_callee
    CarHasReasonToStop_callee["CarHasReasonToStop"]
    SteerAICarWithPhysicsFollowPath -->|"call"| CarHasReasonToStop_callee
    OneWayLaneOffset_callee["OneWayLaneOffset"]
    SteerAICarWithPhysicsFollowPath -->|"call"| OneWayLaneOffset_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAICarWithPhysicsFollowPath -->|"call"| GetATanOfXY_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPath -->|"call"| None_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAICarWithPhysicsFollowPath -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAICarWithPhysicsFollowPath -->|"call"| GetATanOfXY_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPath -->|"call"| None_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPath -->|"call"| None_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPath -->|"call"| None_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPath -->|"call"| None_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPath -->|"call"| None_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    SteerAICarWithPhysicsFollowPath -->|"call"| FindPlayerCoors_callee
    SteerAICarWithPhysicsHeadingForTarget_callee["SteerAICarWithPhysicsHeadingForTarget"]
    SteerAICarWithPhysicsFollowPath -->|"call"| SteerAICarWithPhysicsHeadingForTarget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4b8030` | No | Yes | OneWayLaneOffset |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4b8064` | No | Yes | OneWayLaneOffset |
| `PickNextNodeAccordingStrategy` | `CCarCtrl` | `0x4b1188` | `0x4b819c` | No | No |  |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4b823c` | No | Yes | OneWayLaneOffset |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b8400` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b8410` | No | Yes | GetATanOfXY |
| `FindAngleToWeaveThroughTraffic` | `CCarCtrl` | `0x4b2e3c` | `0x4b8450` | No | No |  |
| `FindMaximumSpeedForThisCarInTraffic` | `CCarCtrl` | `0x4b17a8` | `0x4b853c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4b8548` | No | No |  |
| `ShouldCarStopForLight` | `CTrafficLights` | `0x31f6d0` | `0x4b8578` | No | Yes | ShouldCarStopForLight |
| `CarHasReasonToStop` | `CCarAI` | `0x32de20` | `0x4b8588` | No | Yes | CarHasReasonToStop |
| `ShouldCarStopForBridge` | `CTrafficLights` | `0x32d850` | `0x4b8594` | No | Yes | ShouldCarStopForBridge |
| `CarHasReasonToStop` | `CCarAI` | `0x32de20` | `0x4b85a0` | No | Yes | CarHasReasonToStop |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` | `0x4b85d8` | No | Yes | OneWayLaneOffset |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b864c` | No | Yes | GetATanOfXY |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b86ac` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b8704` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b8710` | No | Yes | GetATanOfXY |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b87f0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b8804` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b8808` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b8864` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b88a4` | No | No |  |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4b89d8` | No | Yes | FindPlayerCoors |
| `SteerAICarWithPhysicsHeadingForTarget` | `CCarCtrl` | `0x4b7884` | `0x4b8a20` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871458` | — | — | INDIRECTION | No | Yes |
| `0x8b2ed8` | — | — | DATA | No | Yes |
| `0x4b686c` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

